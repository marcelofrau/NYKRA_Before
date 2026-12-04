// Room Start of the PROVISIONAL oControl (plan section 7, P1): load rmMal_Origin through
// the reconstructed map_load, the way oControl/Other_4.gml does for a new game.
// START_GAME = 1 (as shipped), so map_load calls load_game(), a loud stub that reads nothing (P6).
if (boot_done) exit;
boot_done = true;

// The original calls set_game_screen at Game Start (oControl/Other_2.gml). It builds the camera, sets
// the window and creates oCamera when there is no player yet. The original Other_4 also sets mode = 3
// for a new game (below, provisional) because oControl/Draw_73:105 forces mode = 3 when START_GAME == 1.
set_game_screen();

var _room_name = "rmMal_Origin";
var _path = working_directory + "level_data/" + _room_name + ".rmlvl";
if (!file_exists(_path)) {
    level_report = ["Level file not found: " + _path];
    log_note("oControl: " + level_report[0]);
    exit;
}

map_load(_path, _room_name);

// Report what map_load created, grouped by object type.
var _counts = ds_map_create();
for (var _i = 0; _i < ds_list_size(obj_list); _i++) {
    var _inst = ds_list_find_value(obj_list, _i);
    if (instance_exists(_inst)) {
        var _name = object_get_name(_inst.object_index);
        _counts[? _name] = (ds_map_exists(_counts, _name) ? _counts[? _name] : 0) + 1;
    }
}
level_report = [
    "map_load: " + CURRENTROOM + " " + string(mw) + "x" + string(mh) + " planet " + string(planet),
    "objects in obj_list: " + string(ds_list_size(obj_list)) + " (declared in the level file: see log)",
    "decorative sprites aFRONT/aBACK: " + string(ds_list_size(asset_list[0])) + "/" + string(ds_list_size(asset_list[1]))
];
var _key = ds_map_find_first(_counts);
while (!is_undefined(_key)) {
    array_push(level_report, "  " + _key + " x" + string(_counts[? _key]));
    _key = ds_map_find_next(_counts, _key);
}
ds_map_destroy(_counts);
// The milestone line "map_load: <room> ..." is logged by map_load itself (every load, not only the boot);
// the per-type breakdown only at LOG_LEVEL 2 (the overlay in Draw_64 shows the same list on screen).
for (var _l = 3; _l < array_length(level_report); _l++) log_verbose("oControl: " + level_report[_l]);

// PROVISIONAL (plan P21, mode only): the player is no longer created here. The end of oOrigin/Draw_0
// (statement 0x96, instance_create_one(x - 4, y - 26.5, 0, oPlayer)) creates him, like the YYC. mode = 3 is
// what the original sets for a new game (where is unknown); oCamera releases the player's control in any
// other mode and follows him in mode 3.
var _origin = instance_find(oOrigin, 0);
if (_origin != noone && instance_number(oPlayer) < 1) {
    mode = 3;
}
