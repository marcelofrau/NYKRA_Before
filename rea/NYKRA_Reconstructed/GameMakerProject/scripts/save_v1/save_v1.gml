// Save V1 (milestone 3.4c). NOT a reconstruction: designed from scratch in SAVE_MIGRATION_DESIGN.md (approved by the user on
// 23/12/2026, 9d8fe4d), because the original save system is not reproduced (AGENTS.md rule 9, SAVE_INVESTIGATION.md section 5).
// It implements the hook names the author's code already calls (save_game, load_game, load_GENERAL, load_CHARACTER, load_CONTROL),
// so the verbatim copies of oControl and oPlayer stay untouched.
//
// One slot: SAVE_V1/slot0.json in the sandbox (never PROFILES/). Envelope {format, version, sha1, body}; body is a JSON string so the
// hash does not depend on key order. Writes go to slot0.tmp, are read back and checked, then swapped in; the previous file becomes
// slot0.bak. Levels always come from the .rmlvl: the save only removes instances listed in levels.<room>.removed, keyed by
// "object@xstart,ystart" (the .rmlvl position; unique in all 183 levels, survey of 23/12).

#macro SAVE_V1_DIR "SAVE_V1"
#macro SAVE_V1_FILE "SAVE_V1/slot0.json"
#macro SAVE_V1_TMP "SAVE_V1/slot0.tmp"
#macro SAVE_V1_BAK "SAVE_V1/slot0.bak"
#macro SAVE_V1_SELFTEST "SAVE_V1/selftest.tmp"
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
    }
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

/// @description save_v1_write(reason): builds the snapshot and writes it safely (design section 6)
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
    var _body = {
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

    if (!directory_exists(SAVE_V1_DIR)) directory_create(SAVE_V1_DIR);
    if (!save_v1_write_text(SAVE_V1_TMP, _env)) {
        log_note("save: " + _reason + " FAILED, cannot open " + SAVE_V1_TMP);
        return false;
    }
    if (is_undefined(save_v1_parse(save_v1_read_text(SAVE_V1_TMP), "slot0.tmp"))) {
        log_note("save: " + _reason + " FAILED, read-back check; previous save kept");
        file_delete(SAVE_V1_TMP);
        return false;
    }
    if (file_exists(SAVE_V1_BAK)) file_delete(SAVE_V1_BAK);
    if (file_exists(SAVE_V1_FILE)) file_rename(SAVE_V1_FILE, SAVE_V1_BAK);
    file_rename(SAVE_V1_TMP, SAVE_V1_FILE);
    if (!file_exists(SAVE_V1_FILE)) {
        log_note("save: " + _reason + " FAILED, rename did not produce " + SAVE_V1_FILE);
        return false;
    }
    log_note("save: " + _reason + " -> " + CURRENTROOM + " (" + string(round(_rx)) + "," + string(round(_ry)) + "), "
        + string(array_length(_books)) + " books, " + string(array_length(variable_struct_get_names(global.save_v1_levels))) + " levels visited");
    return true;
}

/// @description save_v1_wipe(): F8 debug, deletes the slot and turns saving off for this run
function save_v1_wipe() {
    save_v1_init();
    if (file_exists(SAVE_V1_FILE)) file_delete(SAVE_V1_FILE);
    if (file_exists(SAVE_V1_BAK)) file_delete(SAVE_V1_BAK);
    if (file_exists(SAVE_V1_TMP)) file_delete(SAVE_V1_TMP);
    global.save_v1_levels = {};
    global.save_v1_body = undefined;
    global.save_v1_disabled = true;
    log_note("save: F8, save deleted; saving is off until the game restarts, which starts a new game");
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

/// @description save_v1_selftest(): runs at boot (load_GENERAL). Feeds a valid file and five broken ones to save_v1_parse and
/// checks a file round trip in SAVE_V1/, so a corrupted save is covered on every F5 (user, 28/12) without editing files by hand.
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
    global.save_v1_quiet = false;
    // file round trip, on a name the slot never uses
    _n += 1;
    if (!directory_exists(SAVE_V1_DIR)) directory_create(SAVE_V1_DIR);
    if (save_v1_write_text(SAVE_V1_SELFTEST, _good) && save_v1_read_text(SAVE_V1_SELFTEST) == _good) _ok += 1; else _fail += " file";
    if (file_exists(SAVE_V1_SELFTEST)) file_delete(SAVE_V1_SELFTEST);
    log_note("save: selftest " + string(_ok) + "/" + string(_n) + ((_fail == "") ? " ok" : " FAILED:" + _fail));
    return _ok == _n;
}

/// @description load_GENERAL(): oControl/Other_4 (rmMAIN) calls it before choosing the level. With a valid save it sets
/// CURRENTROOM, so the original loads that level, and ends the intro (oControl.game_start = 0) before map_load creates oOrigin.
function load_GENERAL() {
    save_v1_init();
    save_v1_ensure_object();
    save_v1_selftest();
    var _body = save_v1_parse(save_v1_read_text(SAVE_V1_FILE), "slot0.json");
    var _src = "slot0.json";
    if (is_undefined(_body)) {
        _body = save_v1_parse(save_v1_read_text(SAVE_V1_BAK), "slot0.bak");
        _src = "slot0.bak";
    }
    if (is_undefined(_body)) {
        log_note("save: no valid save, new game");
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
    log_note("save: loaded " + _src + " -> " + _room);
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
