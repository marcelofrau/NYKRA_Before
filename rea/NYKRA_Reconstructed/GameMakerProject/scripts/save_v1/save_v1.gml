// Save V1 (milestone 3.4c). NOT a reconstruction: designed from scratch in SAVE_MIGRATION_DESIGN.md (approved by the user on
// 23/12/2026, 9d8fe4d), because the original save system is not reproduced (AGENTS.md rule 9, SAVE_INVESTIGATION.md section 5).
// It implements the hook names the author's code already calls (save_game, load_game, load_GENERAL, load_CHARACTER, load_CONTROL),
// so the verbatim copies of oControl and oPlayer stay untouched.
//
// 3.4d1 (SAVE_MIGRATION_DESIGN.md section 9, approved by the user on 30/12/2026): one folder per Heptaverse profile,
// SAVE_V1/hept<PROFILE>/ (PROFILE 1..7 as in the original), in the sandbox (never PROFILES/). Each folder has:
// - current.json / current.bak: the rotating autosave (every save_game and game end), as slot0 was in 3.4c;
// - h000001.json, h000002.json, ...: the history. An entry is added when the saved room differs from the newest entry's room,
//   on game end and for a new game. Entries are never rewritten or deleted (user, 30/12: "o menos destrutivo possivel").
// Envelope {format, version, sha1, body}; body is a JSON string so the hash does not depend on key order. Every file is written
// to a .tmp, read back and checked, then renamed. A new game is a marker body { fresh: true, meta } (F8 now; CHAPTER SELECT later).
// Levels always come from the .rmlvl: the save only removes instances listed in levels.<room>.removed, keyed by
// "object@xstart,ystart" (the .rmlvl position; unique in all 183 levels, survey of 23/12).

#macro SAVE_V1_DIR "SAVE_V1"
#macro SAVE_V1_LEGACY "SAVE_V1/slot0.json"       // 3.4c slot: copied once into hept1 (save_v1_migrate), never written or deleted
#macro SAVE_V1_LEGACY_BAK "SAVE_V1/slot0.bak"
#macro SAVE_V1_SELFTEST "SAVE_V1/selftest.tmp"
#macro SAVE_V1_MAX_PROFILE 7
#macro SAVE_V1_FORMAT "nykra-save"
#macro SAVE_V1_VERSION 1
#macro SAVE_V1_FLUSH_FRAMES 10

/// @description save_v1_init(): session state, created on first use
function save_v1_init() {
    if (!variable_global_exists("save_v1_levels")) {
        global.save_v1_levels = {};        // room -> { removed: [keys], level_sha1 }
        global.save_v1_track_room = "";    // level whose removable instances are tracked
        global.save_v1_track = [];         // [key, instance] for the tracked level
        global.save_v1_body = undefined;   // body read at boot, used by load_CHARACTER / load_CONTROL
        global.save_v1_disabled = false;   // F8 turns writing off until the game restarts
        global.save_v1_quiet = false;      // true while save_v1_selftest feeds broken files to save_v1_parse
        global.save_v1_last_reject = "";
        global.save_v1_migrated = false;   // save_v1_migrate ran this session
        global.save_v1_hist_profile = -1;  // profile whose history is cached below
        global.save_v1_hist_next = 1;      // number of the next history entry
        global.save_v1_hist_room = "";     // room of the newest history entry ("" for none or a new-game marker)
    }
}

// ---- profiles and file names (design 9.3) ----

/// @description save_v1_profile(): the profile in use, global.PROFILE (oControl/Create_0.gml:26, the menu sets it) clamped to 1..7
function save_v1_profile() {
    var _p = variable_global_exists("PROFILE") ? global.PROFILE : 1;
    if (!is_numeric(_p)) _p = 1;
    return clamp(round(_p), 1, SAVE_V1_MAX_PROFILE);
}

function save_v1_dir(_p) { return SAVE_V1_DIR + "/hept" + string(_p); }
function save_v1_current(_p) { return save_v1_dir(_p) + "/current.json"; }
function save_v1_current_bak(_p) { return save_v1_dir(_p) + "/current.bak"; }
function save_v1_current_tmp(_p) { return save_v1_dir(_p) + "/current.tmp"; }
function save_v1_entry(_p, _seq) { return save_v1_dir(_p) + "/h" + string_replace_all(string_format(_seq, 6, 0), " ", "0") + ".json"; }

/// @description save_v1_ensure_dir(profile): creates SAVE_V1/ and SAVE_V1/hept<p>/
function save_v1_ensure_dir(_p) {
    if (!directory_exists(SAVE_V1_DIR)) directory_create(SAVE_V1_DIR);
    if (!directory_exists(save_v1_dir(_p))) directory_create(save_v1_dir(_p));
}

/// @description save_v1_history(profile): numbers of the history entries h??????.json, ascending
function save_v1_history(_p) {
    var _seqs = [];
    if (!directory_exists(save_v1_dir(_p))) return _seqs;
    var _f = file_find_first(save_v1_dir(_p) + "/h*.json", 0);
    while (_f != "") {
        var _num = string_digits(_f);
        if (string_length(_f) == 12 && string_length(_num) == 6) array_push(_seqs, real(_num));
        _f = file_find_next();
    }
    file_find_close();
    array_sort(_seqs, true);
    return _seqs;
}

/// @description save_v1_now(): local time as "YYYY-MM-DD HH:MM:SS" (no locale, the machine uses es-ES)
function save_v1_now() {
    var _two = function(_v) { return (_v < 10 ? "0" : "") + string(_v); };
    return string(current_year) + "-" + _two(current_month) + "-" + _two(current_day) + " "
        + _two(current_hour) + ":" + _two(current_minute) + ":" + _two(current_second);
}

/// @description save_v1_meta(reason, from): the meta block every body carries (inside the hash). reason: room, quit, new-game,
/// migrated, load; from: the history entry a load came from, else -1.
function save_v1_meta(_reason, _from = -1) {
    return { time: save_v1_now(), reason: _reason, from: _from };
}

/// @description save_v1_is_fresh(body): true for a new-game marker
function save_v1_is_fresh(_body) {
    return is_struct(_body) && ((_body[$ "fresh"] ?? false) == true);
}

/// @description save_v1_ensure_object(): the persistent object that flushes pending writes, saves on game end and reads F8
function save_v1_ensure_object() {
    if (!instance_exists(oSave_V1)) {
        instance_create_depth(0, 0, 0, oSave_V1);
    }
}

/// @description save_v1_removable(inst): the white list of classes whose disappearance is a level delta (design section 4)
function save_v1_removable(_inst) {
    var _o = _inst.object_index;
    if (_o == oBook || object_is_ancestor(_o, oBook)) return true;                  // picked-up book (oBook/Draw_0)
    if (object_is_ancestor(_o, parDialogue)) {                                      // dialogue that deletes itself after playing
        return variable_instance_exists(_inst, "one_off") && (_inst.one_off == 1);
    }
    return false;
}

/// @description save_v1_key(inst): stable key "object@x,y" from the creation position, which is the .rmlvl position
function save_v1_key(_inst) {
    return object_get_name(_inst.object_index) + "@" + string(round(_inst.xstart)) + "," + string(round(_inst.ystart));
}

/// @description save_v1_level_path(room): the level file the room is loaded from
function save_v1_level_path(_room) {
    return working_directory + "level_data/" + _room + ".rmlvl";
}

/// @description save_v1_capture(all_active): adds to levels.<room>.removed every tracked instance that no longer exists.
/// all_active is true when the caller knows nothing is deactivated (game end: the pause quit runs instance_activate_all first).
function save_v1_capture(_all_active = false) {
    save_v1_init();
    var _room = global.save_v1_track_room;
    if (_room == "") return;
    // The pause menu deactivates every instance (oControl_Pause Alarm_0), and instance_exists is false for deactivated ones.
    if (!_all_active && instance_number(oControl_Pause) > 0) {
        log_note("save: pause menu open, level deltas of " + _room + " not recomputed");
        return;
    }
    var _lv = global.save_v1_levels[$ _room];
    if (!is_struct(_lv)) {
        _lv = { removed: [], level_sha1: "" };
    }
    var _n = array_length(global.save_v1_track);
    for (var _i = 0; _i < _n; _i++) {
        var _e = global.save_v1_track[_i];
        if (!instance_exists(_e[1]) && !array_contains(_lv.removed, _e[0])) {
            array_push(_lv.removed, _e[0]);
        }
    }
    var _path = save_v1_level_path(_room);
    _lv.level_sha1 = file_exists(_path) ? sha1_file(_path) : "";
    global.save_v1_levels[$ _room] = _lv;
}

/// @description save_v1_read_text(path): whole text file as one string, or undefined
function save_v1_read_text(_path) {
    if (!file_exists(_path)) return undefined;
    var _f = file_text_open_read(_path);
    if (_f == -1) return undefined;
    var _s = "";
    while (!file_text_eof(_f)) {
        _s += file_text_read_string(_f);
        file_text_readln(_f);
    }
    file_text_close(_f);
    return _s;
}

/// @description save_v1_reject(name, why): logs a rejected file, except during the boot self-test
function save_v1_reject(_name, _why) {
    if (!global.save_v1_quiet) log_note("save: " + _name + " rejected, " + _why);
    global.save_v1_last_reject = _why;
}

/// @description save_v1_parse(text, name): checks the envelope and returns the body struct, or undefined (and logs why)
function save_v1_parse(_s, _name) {
    if (is_undefined(_s)) return undefined;
    var _env;
    try {
        _env = json_parse(_s);
    } catch (_err) {
        save_v1_reject(_name, "envelope is not JSON");
        return undefined;
    }
    if (!is_struct(_env) || _env[$ "format"] != SAVE_V1_FORMAT) {
        save_v1_reject(_name, "not a " + SAVE_V1_FORMAT + " file");
        return undefined;
    }
    if (_env[$ "version"] != SAVE_V1_VERSION) {
        save_v1_reject(_name, "version " + string(_env[$ "version"]) + " (this build reads " + string(SAVE_V1_VERSION) + ")");
        return undefined;
    }
    var _bs = _env[$ "body"];
    if (!is_string(_bs) || _env[$ "sha1"] != sha1_string_utf8(_bs)) {
        save_v1_reject(_name, "sha1 does not match the body");
        return undefined;
    }
    var _body;
    try {
        _body = json_parse(_bs);
    } catch (_err2) {
        save_v1_reject(_name, "body is not JSON");
        return undefined;
    }
    if (save_v1_is_fresh(_body)) return _body;   // new-game marker (design 9.3): no world, no player
    if (!is_struct(_body) || !is_struct(_body[$ "world"]) || !is_string(_body.world[$ "room"])) {
        save_v1_reject(_name, "body has no world.room");
        return undefined;
    }
    return _body;
}

/// @description save_v1_write_text(path, text): true when the file was written
function save_v1_write_text(_path, _s) {
    var _f = file_text_open_write(_path);
    if (_f == -1) return false;
    file_text_write_string(_f, _s);
    file_text_close(_f);
    return true;
}

/// @description save_v1_put_checked(tmp, text, name): writes text to the .tmp and reads it back through save_v1_parse.
/// On failure the .tmp is deleted and false returned; the caller then leaves every existing file as it was.
function save_v1_put_checked(_tmp, _s, _name) {
    if (!save_v1_write_text(_tmp, _s)) {
        log_note("save: cannot open " + _tmp);
        return false;
    }
    if (is_undefined(save_v1_parse(save_v1_read_text(_tmp), _name))) {
        log_note("save: read-back check of " + _tmp + " failed");
        file_delete(_tmp);
        return false;
    }
    return true;
}

/// @description save_v1_rotate(profile, text): current.tmp -> checked -> current.json, the previous current.json becomes
/// current.bak (design section 6, now per profile). Only current.* are ever replaced; the history is not touched here.
function save_v1_rotate(_p, _s) {
    var _cur = save_v1_current(_p);
    var _bak = save_v1_current_bak(_p);
    var _tmp = save_v1_current_tmp(_p);
    save_v1_ensure_dir(_p);
    if (!save_v1_put_checked(_tmp, _s, "current.tmp")) return false;
    if (file_exists(_bak)) file_delete(_bak);
    if (file_exists(_cur)) file_rename(_cur, _bak);
    file_rename(_tmp, _cur);
    return file_exists(_cur);
}

/// @description save_v1_hist_open(profile): caches the next entry number and the newest entry's room for this profile
function save_v1_hist_open(_p) {
    save_v1_init();
    if (global.save_v1_hist_profile == _p) return;
    var _seqs = save_v1_history(_p);
    var _n = array_length(_seqs);
    global.save_v1_hist_profile = _p;
    global.save_v1_hist_next = (_n > 0) ? _seqs[_n - 1] + 1 : 1;
    global.save_v1_hist_room = "";
    for (var _i = _n - 1; _i >= 0; _i--) {
        var _b = save_v1_parse(save_v1_read_text(save_v1_entry(_p, _seqs[_i])), "h" + string(_seqs[_i]));
        if (is_struct(_b)) {
            global.save_v1_hist_room = save_v1_is_fresh(_b) ? "" : _b.world.room;
            break;
        }
    }
}

/// @description save_v1_append(profile, text): adds a history entry and returns its number, or -1. Never overwrites: if the
/// name is taken the number moves on. Only its own .tmp is ever deleted.
function save_v1_append(_p, _s) {
    save_v1_hist_open(_p);
    save_v1_ensure_dir(_p);
    var _seq = global.save_v1_hist_next;
    var _path = save_v1_entry(_p, _seq);
    while (file_exists(_path)) {
        _seq += 1;
        _path = save_v1_entry(_p, _seq);
    }
    var _tmp = string_replace(_path, ".json", ".tmp");
    if (!save_v1_put_checked(_tmp, _s, "history tmp")) return -1;
    file_rename(_tmp, _path);
    if (!file_exists(_path)) {
        log_note("save: rename did not produce " + _path);
        return -1;
    }
    global.save_v1_hist_next = _seq + 1;
    return _seq;
}

/// @description save_v1_write(reason): builds the snapshot, rotates current.json and adds a history entry when the room changed
/// or the game is closing (design 9.2, user 30/12: "uma por sala e ao fechar o jogo")
function save_v1_write(_reason, _all_active = false) {
    save_v1_init();
    if (global.save_v1_disabled) {
        log_note("save: " + _reason + " skipped, saving is off until restart (F8)");
        return false;
    }
    if (!instance_exists(oPlayer) || !instance_exists(oControl)) {
        log_note("save: " + _reason + " skipped, no player or controller");
        return false;
    }
    if (oControl.game_start == 1) {
        log_note("save: " + _reason + " skipped, the intro has not finished");
        return false;
    }
    save_v1_capture(_all_active);

    var _p = oPlayer;
    // Resume where the player last stood on safe ground in this room (oPlayer/Step_1.gml:5-9); right after a transition that is
    // not set yet, so use the position the door or PATH gave.
    var _rx = _p.x;
    var _ry = _p.y;
    if (_p.SAVE_curr_rm == CURRENTROOM) {
        _rx = _p.SAVE_curr_x;
        _ry = _p.SAVE_curr_y;
    }
    var _books = [];
    for (var _i = 0; _i < ds_list_size(_p.books); _i++) {
        array_push(_books, _p.books[| _i]);
    }
    var _quit = (_reason == "game end");
    var _body = {
        meta: save_v1_meta(_quit ? "quit" : "room"),
        world: { room: CURRENTROOM, d_number: global.D_NUMBER, intro_done: true, flags: {} },
        player: {
            x: _rx, y: _ry, facing: _p.facing,
            checkpoint: { room: is_string(_p.SAVE_prev_rm) ? _p.SAVE_prev_rm : "", x: _p.SAVE_prev_x, y: _p.SAVE_prev_y },
            books: _books
        },
        levels: global.save_v1_levels
    };
    var _bs = json_stringify(_body);
    var _env = save_v1_envelope(_bs);

    var _prof = save_v1_profile();
    if (!save_v1_rotate(_prof, _env)) {
        log_note("save: " + _reason + " FAILED for hept" + string(_prof) + "; the previous files are kept");
        return false;
    }
    log_note("save: " + _reason + " -> hept" + string(_prof) + " " + CURRENTROOM + " (" + string(round(_rx)) + "," + string(round(_ry)) + "), "
        + string(array_length(_books)) + " books, " + string(array_length(variable_struct_get_names(global.save_v1_levels))) + " levels visited");
    save_v1_hist_open(_prof);
    if (_quit || CURRENTROOM != global.save_v1_hist_room) {
        var _seq = save_v1_append(_prof, _env);
        if (_seq >= 0) {
            global.save_v1_hist_room = CURRENTROOM;
            log_note("save: history " + save_v1_entry(_prof, _seq) + " (" + (_quit ? "quit" : "room") + ")");
        } else {
            log_note("save: history entry FAILED; current.json is saved");
        }
    }
    return true;
}

/// @description save_v1_new_game(reason): starts a new game in the current profile without deleting anything (design 9.4).
/// The state being left goes into the history if its newest entry is not that same file, then a new-game marker becomes
/// current.json and a history entry. F8 uses it now; CHAPTER SELECT -> 1-ORIGIN will (4.1c). Saving stays off for this run.
function save_v1_new_game(_reason) {
    save_v1_init();
    var _prof = save_v1_profile();
    save_v1_hist_open(_prof);
    var _cur_s = save_v1_read_text(save_v1_current(_prof));
    var _cur = save_v1_parse(_cur_s, "current.json");
    if (is_struct(_cur) && !save_v1_is_fresh(_cur)) {
        var _seqs = save_v1_history(_prof);
        var _n = array_length(_seqs);
        var _last_s = (_n > 0) ? save_v1_read_text(save_v1_entry(_prof, _seqs[_n - 1])) : undefined;
        if (is_undefined(_last_s) || _last_s != _cur_s) {
            var _kept = save_v1_append(_prof, _cur_s);
            log_note("save: the state being left is kept as " + ((_kept >= 0) ? save_v1_entry(_prof, _kept) : "nothing (FAILED)"));
        }
    }
    var _env = save_v1_envelope(json_stringify({ fresh: true, meta: save_v1_meta("new-game") }));
    var _ok = save_v1_rotate(_prof, _env);
    var _seq = save_v1_append(_prof, _env);
    global.save_v1_hist_room = "";
    global.save_v1_levels = {};
    global.save_v1_body = undefined;
    global.save_v1_disabled = true;
    log_note("save: " + _reason + ", new game in hept" + string(_prof) + " (marker " + ((_seq >= 0) ? save_v1_entry(_prof, _seq) : "FAILED")
        + (_ok ? "" : ", current.json FAILED") + "); nothing deleted; saving is off until the game restarts");
}

/// @description save_v1_read_profile(profile): the newest valid state of a profile, { body, src }, or undefined. Order:
/// current.json, current.bak, then the history from the newest entry down (design 9.2).
function save_v1_read_profile(_p) {
    var _paths = [save_v1_current(_p), save_v1_current_bak(_p)];
    var _seqs = save_v1_history(_p);
    for (var _i = array_length(_seqs) - 1; _i >= 0; _i--) array_push(_paths, save_v1_entry(_p, _seqs[_i]));
    for (var _k = 0; _k < array_length(_paths); _k++) {
        var _b = save_v1_parse(save_v1_read_text(_paths[_k]), _paths[_k]);
        if (is_struct(_b)) return { body: _b, src: _paths[_k] };
    }
    return undefined;
}

/// @description save_v1_profile_state(profile): "game" (a state to resume), "fresh" (newest is a new-game marker) or "empty".
/// Quiet: load_GENERAL logs the rejections when it reads the profile.
function save_v1_profile_state(_p) {
    save_v1_init();
    global.save_v1_quiet = true;
    var _r = save_v1_read_profile(_p);
    global.save_v1_quiet = false;
    if (is_undefined(_r)) return "empty";
    return save_v1_is_fresh(_r.body) ? "fresh" : "game";
}

/// @description save_v1_migrate(): once per session. If hept1 has no files and the 3.4c slot0.json (or .bak) is valid, its body
/// becomes hept1/current.json and h000001 with reason "migrated" (design 9.5). slot0.* are only read, never changed.
function save_v1_migrate() {
    save_v1_init();
    if (global.save_v1_migrated) return;
    global.save_v1_migrated = true;
    if (file_exists(save_v1_current(1)) || file_exists(save_v1_current_bak(1)) || array_length(save_v1_history(1)) > 0) return;
    var _src = "slot0.json";
    var _b = save_v1_parse(save_v1_read_text(SAVE_V1_LEGACY), _src);
    if (is_undefined(_b)) {
        _src = "slot0.bak";
        _b = save_v1_parse(save_v1_read_text(SAVE_V1_LEGACY_BAK), _src);
    }
    if (is_undefined(_b) || save_v1_is_fresh(_b)) return;
    _b.meta = save_v1_meta("migrated");
    var _env = save_v1_envelope(json_stringify(_b));
    var _ok = save_v1_rotate(1, _env);
    var _seq = save_v1_append(1, _env);
    log_note("save: copied " + _src + " into hept1 (current " + (_ok ? "ok" : "FAILED") + ", history "
        + ((_seq >= 0) ? save_v1_entry(1, _seq) : "FAILED") + "); slot0.* left untouched");
}

// ---- hooks called by the author's code ----

/// @description save_game(): the original calls it on goto_map(..., 1), doors and PATH, before map_load clears the level.
/// It records the deltas of the level being left now and writes after the next level is loaded, so the saved room is the
/// destination (fixes S5). It never destroys instances (S5, section 5.9).
function save_game() {
    save_v1_init();
    save_v1_capture();
    save_v1_ensure_object();
    oSave_V1.pending = SAVE_V1_FLUSH_FRAMES;
}

/// @description load_game(): map_load calls it after spawning the level objects. Tracks the removable instances of this
/// level and removes those the save lists.
function load_game() {
    save_v1_init();
    var _room = CURRENTROOM;
    global.save_v1_track_room = _room;
    global.save_v1_track = [];
    var _list = global.obj_list;   // globalvar obj_list (oControl/Create_0.gml:285), filled by map_load
    for (var _i = 0; _i < ds_list_size(_list); _i++) {
        var _inst = _list[| _i];
        if (instance_exists(_inst) && save_v1_removable(_inst)) {
            array_push(global.save_v1_track, [save_v1_key(_inst), _inst]);
        }
    }
    var _lv = global.save_v1_levels[$ _room];
    if (!is_struct(_lv) || !is_array(_lv[$ "removed"])) return;
    var _path = save_v1_level_path(_room);
    if (is_string(_lv[$ "level_sha1"]) && _lv.level_sha1 != "" && file_exists(_path) && sha1_file(_path) != _lv.level_sha1) {
        log_note("save: " + _room + ".rmlvl changed since the save; applying the deltas by key anyway");
    }
    var _hit = 0;
    var _n = array_length(_lv.removed);
    for (var _k = 0; _k < _n; _k++) {
        var _key = _lv.removed[_k];
        var _found = false;
        for (var _j = 0; _j < array_length(global.save_v1_track); _j++) {
            var _e = global.save_v1_track[_j];
            if (_e[0] == _key && instance_exists(_e[1])) {
                instance_destroy(_e[1], false);
                _found = true;
                _hit += 1;
                break;
            }
        }
        if (!_found) log_note("save: " + _room + " has no " + string(_key) + " any more; delta ignored");
    }
    log_note("save: " + _room + " removed " + string(_hit) + "/" + string(_n) + " saved instances");
}

/// @description save_v1_envelope(body_text): the envelope save_v1_write produces
function save_v1_envelope(_bs) {
    return json_stringify({ format: SAVE_V1_FORMAT, version: SAVE_V1_VERSION, sha1: sha1_string_utf8(_bs), body: _bs });
}

/// @description save_v1_selftest(): runs at boot (load_GENERAL). Feeds a valid file and six broken ones to save_v1_parse, checks
/// a new-game marker, a file round trip in SAVE_V1/ and that file_find sees the file in the sandbox (the history listing needs it,
/// design 9.3), so a corrupted save is covered on every F5 (user, 28/12) without editing files by hand.
function save_v1_selftest() {
    save_v1_init();
    var _ok = 0, _n = 0, _fail = "";
    var _bs = json_stringify({ world: { room: "rmMal_1", d_number: 1234, intro_done: true, flags: {} }, player: { x: 1, y: 2, books: [4] }, levels: {} });
    var _good = save_v1_envelope(_bs);
    // [text, expected reject reason prefix or "" for valid]
    var _cases = [
        [_good, ""],
        ["{not json", "envelope is not JSON"],
        [string_replace(_good, SAVE_V1_FORMAT, "other-save"), "not a "],
        [json_stringify({ format: SAVE_V1_FORMAT, version: SAVE_V1_VERSION + 1, sha1: sha1_string_utf8(_bs), body: _bs }), "version "],
        [json_stringify({ format: SAVE_V1_FORMAT, version: SAVE_V1_VERSION, sha1: sha1_string_utf8(_bs), body: string_replace(_bs, "1234", "1235") }), "sha1 does not match"],
        [save_v1_envelope("not json either"), "body is not JSON"],
        [save_v1_envelope(json_stringify({ player: {} })), "body has no world.room"]
    ];
    global.save_v1_quiet = true;
    for (var _i = 0; _i < array_length(_cases); _i++) {
        _n += 1;
        global.save_v1_last_reject = "";
        var _r = save_v1_parse(_cases[_i][0], "selftest");
        var _want = _cases[_i][1];
        var _pass = (_want == "") ? (is_struct(_r) && _r.world.room == "rmMal_1" && _r.player.books[0] == 4)
                                  : (is_undefined(_r) && string_pos(_want, global.save_v1_last_reject) == 1);
        if (_pass) _ok += 1; else _fail += " case" + string(_i);
    }
    // new-game marker (3.4d1): valid without world/player
    _n += 1;
    var _fr = save_v1_parse(save_v1_envelope(json_stringify({ fresh: true, meta: save_v1_meta("new-game") })), "selftest");
    if (save_v1_is_fresh(_fr) && _fr.meta.reason == "new-game") _ok += 1; else _fail += " fresh";
    global.save_v1_quiet = false;
    // file round trip, on a name no profile uses
    _n += 1;
    if (!directory_exists(SAVE_V1_DIR)) directory_create(SAVE_V1_DIR);
    if (save_v1_write_text(SAVE_V1_SELFTEST, _good) && save_v1_read_text(SAVE_V1_SELFTEST) == _good) _ok += 1; else _fail += " file";
    // file_find in the sandbox (3.4d1, "to confirm" in design 9.3)
    _n += 1;
    var _found = file_find_first(SAVE_V1_DIR + "/selftest*.tmp", 0);
    file_find_close();
    if (_found == "selftest.tmp") _ok += 1; else _fail += " find(" + _found + ")";
    if (file_exists(SAVE_V1_SELFTEST)) file_delete(SAVE_V1_SELFTEST);
    log_note("save: selftest " + string(_ok) + "/" + string(_n) + ((_fail == "") ? " ok" : " FAILED:" + _fail));
    return _ok == _n;
}

/// @description load_GENERAL(): oControl/Other_4 (rmMAIN) calls it before choosing the level. With a valid save in the profile
/// (global.PROFILE) it sets CURRENTROOM, so the original loads that level, and ends the intro (oControl.game_start = 0) before
/// map_load creates oOrigin. A new-game marker or no save leaves the new game the menu started.
function load_GENERAL() {
    save_v1_init();
    save_v1_ensure_object();
    save_v1_selftest();
    save_v1_migrate();
    var _prof = save_v1_profile();
    var _r = save_v1_read_profile(_prof);
    if (is_undefined(_r)) {
        log_note("save: hept" + string(_prof) + " has no valid save, new game");
        return;
    }
    var _body = _r.body;
    var _src = _r.src;
    if (save_v1_is_fresh(_body)) {
        log_note("save: " + _src + " is a new-game marker, new game");
        return;
    }
    var _room = _body.world.room;
    if (_room == "" || !file_exists(save_v1_level_path(_room))) {
        log_note("save: " + _src + " points to level '" + _room + "' that is not in the project; new game");
        return;
    }
    global.save_v1_body = _body;
    global.save_v1_levels = is_struct(_body[$ "levels"]) ? _body.levels : {};
    CURRENTROOM = _room;
    oControl.game_start = 0;
    var _seqs = save_v1_history(_prof);
    log_note("save: loaded " + _src + " -> " + _room + " (" + string(array_length(_seqs)) + " history entries)");
}

/// @description load_CHARACTER(): oControl/Other_4 calls it after map_load of the saved level (F7 too, KeyRelease_118)
function load_CHARACTER() {
    save_v1_init();
    var _body = global.save_v1_body;
    if (is_undefined(_body)) {
        log_note("save: load_CHARACTER, nothing loaded");
        return;
    }
    var _pl = _body[$ "player"];
    if (!is_struct(_pl)) return;
    if (!instance_exists(oPlayer)) {
        // A new game gets the player from the oOrigin intro (oOrigin/Draw_0, instance_create_one at depth 0); a loaded game
        // skips the intro, so the player is created here (the original's load recreated it from the CHARACTER file).
        if (!is_real(_pl[$ "x"]) || !is_real(_pl[$ "y"])) {
            log_note("save: load_CHARACTER, no player and no saved position");
            return;
        }
        instance_create_depth(_pl.x, _pl.y, 0, oPlayer);
    }
    with (oPlayer) {
        if (is_real(_pl[$ "x"]) && is_real(_pl[$ "y"])) {
            obj_setpos(id, _pl.x, _pl.y);
        }
        if (is_real(_pl[$ "facing"])) facing = _pl.facing;
        if (is_array(_pl[$ "books"])) {
            ds_list_clear(books);
            for (var _i = 0; _i < array_length(_pl.books); _i++) {
                ds_list_add(books, _pl.books[_i]);
            }
        }
        var _cp = _pl[$ "checkpoint"];
        if (is_struct(_cp)) {
            SAVE_prev_rm = (is_string(_cp[$ "room"]) && _cp.room != "") ? _cp.room : -1;
            SAVE_prev_x = is_real(_cp[$ "x"]) ? _cp.x : -1;
            SAVE_prev_y = is_real(_cp[$ "y"]) ? _cp.y : -1;
        }
        // Mark the current room as entered, so oPlayer/Draw_73.gml:48 does not overwrite the loaded checkpoint.
        SAVE_curr_rm = CURRENTROOM;
        SAVE_curr_x = x;
        SAVE_curr_y = y;
        tSAVE_curr_rm = SAVE_curr_rm;
        tSAVE_curr_x = SAVE_curr_x;
        tSAVE_curr_y = SAVE_curr_y;
    }
    if (instance_exists(oEo)) {
        obj_setpos(oEo, oPlayer.x, oPlayer.y);
    }
    if (instance_exists(oCamera)) {   // same snap as map_load does for the player position
        oCamera.x = oPlayer.x;
        oCamera.y = oPlayer.y;
        oCamera.xx = oPlayer.x;
        oCamera.yy = oPlayer.y;
        camera_set_view_pos(cam, oCamera.x - (camera_get_view_width(cam) / 2), oCamera.y - (camera_get_view_height(cam) / 2));
        oCamera.alarm[0] = 1;
    }
    log_note("save: player at (" + string(round(oPlayer.x)) + "," + string(round(oPlayer.y)) + "), " + string(ds_list_size(oPlayer.books)) + " books");
}

/// @description load_CONTROL(): oControl/Other_4 calls it after load_CHARACTER
function load_CONTROL() {
    save_v1_init();
    var _body = global.save_v1_body;
    if (is_undefined(_body)) return;
    var _w = _body.world;
    if (is_real(_w[$ "d_number"])) global.D_NUMBER = _w.d_number;
    var _flags = _w[$ "flags"];
    if (is_struct(_flags)) {
        var _names = variable_struct_get_names(_flags);
        for (var _i = 0; _i < array_length(_names); _i++) {
            log_note("save: flag " + _names[_i] + " is not part of the slice schema; ignored");
        }
    }
}
