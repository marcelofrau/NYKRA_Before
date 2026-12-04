// Reconstructed from gml_Object_oOrigin_Step_1 @ 0x140a01ab0 (NativeAnalysis/decompiled/oorigin_annotated, 22.9 KB, .c:150-605).
// Statements 1-4: horizontal parallax for the arch (sOrigin): _UNK_141987d40 = 9.0.
// Then the intro cutscene (game_start == 1): start the camera, follow the arch, end of the sequence (P21).
// Object ids read from objects-metadata.json: 0x4e = 78 = oCamera, 0x4f = 79 = oControl.
var _cx = camera_get_view_x(cam);
var _cw = camera_get_view_width(cam);
_x = xstart + (mean(xstart, _cx + _cw / 2) - xstart) / 9;

// .c:292-408 (statements 8-0xc): first frame of the cutscene, once the control is in mode 3
if (game_start == 1) {
    if (start == 0) {
        if (oControl.mode == 3) {
            start = 1;                                                       // 8
            oCamera.x = x;                                                   // 9
            oCamera.y = y - 200;                                             // 10
            camera_set_view_pos(cam, oCamera.x - camera_get_view_width(cam) / 2,
                oCamera.y - camera_get_view_height(cam) / 2);                // 0xb (da3a0 = camera_set_view_pos)
            alarm[0] = 300;                                                  // 0xc; Alarm_0 then sets anim = 1
        }
    }
}

// .c:409-569 (statements 0x10-0x17): the camera follows the arch while the sequence runs.
// The YYC tests `end_hit <= 1` (FUN_1416d9df0 mode 1, `iVar1 < 1`).
if (start == 1) {
    if (end_hit <= 1) {
        oCamera.x = x;                                                       // 0x10
        oCamera.y = (y - 60) - (in_fade * 240);                              // 0x11
        if (anim > 0) {
            if (anim < 5) {
                cam_shake = max(cam_shake, 0.1);                             // 0x13; FUN_1416cd900 = max (reach branch with `-=`), 0x1420bbf20 = 0.1
            }
        }
        if (anim == 6) {
            oCamera.x = x;                                                   // 0x15
            oCamera.y = y - 60;                                              // 0x16
            camera_set_view_pos(cam, oCamera.x - camera_get_view_width(cam) / 2,
                oCamera.y - camera_get_view_height(cam) / 2);                // 0x17
        }
    }
}

// .c:570-605 (statements 0x1c-0x1e): the spawn sound reaches 7.141 s, the sequence moves on
if (anim == 4) {
    if (audio_sound_get_track_position(snd_spawn) >= 7.141) {
        fade_out = 1;                                                        // 0x1c
        anim = 5;                                                            // 0x1d
        cam_shake += 4;                                                      // 0x1e; FUN_140001c50 = `+=` int
    }
}

// PROVISIONAL DEBUG (plan P52, not in the YYC): logs the cutscene state changes to f5.log. It only reads state
// (dbg_* are its own variables) and runs after everything above. Delete the whole block to remove it.
if (!variable_instance_exists(id, "dbg_state")) {
    dbg_state = "";
    log_note("oOrigin: cutscene debug on; game_start=" + string(game_start) + " mode=" + string(oControl.mode) + " at (" + string(x) + "," + string(y) + ")");
}
var _dbg = "anim=" + string(anim) + " start=" + string(start) + " game_start=" + string(game_start) + " fade_out=" + string(fade_out)
    + " charge=" + string(charge) + " end_hit=" + string(floor(end_hit)) + " dark_fade/50=" + string(floor(dark_fade / 50)) + " snd=" + string(sound_1) + string(sound_2) + string(sound_3) + string(sound_4)
    + " snd_spawn=" + string(snd_spawn) + " LETTERBOX=" + string(LETTERBOX) + " alarms=" + string(alarm[0]) + "," + string(alarm[1]) + "," + string(alarm[2]) + "," + string(alarm[3]);
if (_dbg != dbg_state) {
    // alarm counters change every frame, so the line is only written when something other than the alarms changed or one fired
    var _core = string_copy(_dbg, 1, string_pos(" alarms=", _dbg));
    var _old = string_copy(dbg_state, 1, string_pos(" alarms=", dbg_state));
    if (_core != _old || dbg_state == "") log_note("oOrigin: " + _dbg + " | cam_shake=" + string(cam_shake) + " tick=" + string(tick));
    dbg_state = _dbg;
}

// PROVISIONAL DEBUG (plan P52b, not in the YYC): camera hand-over after anim == 6. Logs oCamera/oPlayer state every
// 60 frames while anim == 6 and whenever follow, mode or the player's control change. Only reads state. Delete with P52.
if (anim == 6) {
    if (!variable_instance_exists(id, "dbg_cam_t")) { dbg_cam_t = 0; dbg_cam_key = ""; }
    dbg_cam_t += 1;
    var _pl = instance_exists(oPlayer);
    var _key = string(oCamera.follow) + "|" + string(oControl.mode) + "|" + string(oControl.START_GAME)
        + "|" + (_pl ? string(oPlayer.control) + string(oPlayer.UI_OPEN) : "noplayer");
    if (_key != dbg_cam_key || dbg_cam_t mod 60 == 1) {
        dbg_cam_key = _key;
        log_note("oOrigin cam: t=" + string(dbg_cam_t) + " follow=" + string(oCamera.follow) + " mode=" + string(oControl.mode)
            + " START_GAME=" + string(oControl.START_GAME) + " start=" + string(start) + " game_start=" + string(game_start)
            + " cam x,y=" + string(oCamera.x) + "," + string(oCamera.y) + " xx,yy=" + string(oCamera.xx) + "," + string(oCamera.yy)
            + " | player " + (_pl ? string(oPlayer.x) + "," + string(oPlayer.y) + " control=" + string(oPlayer.control)
            + " UI_OPEN=" + string(oPlayer.UI_OPEN) + " hsp=" + string(oPlayer.hsp) : "none")
            + " view=" + string(camera_get_view_x(cam)) + "," + string(camera_get_view_y(cam)));
    }
}
