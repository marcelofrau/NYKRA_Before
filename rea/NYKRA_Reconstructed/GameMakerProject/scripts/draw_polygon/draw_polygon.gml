// Reconstructed from gml_Script_draw_polygon @ 0x14008d490 (NativeAnalysis/decompiled/player_annotated, 1289 lines).
// draw_polygon(x, y, sides, ang, radius, colour, alpha, outline?, width?, drawn_amount?)
// The parameter list is the one commented in the original oPlayer/Draw_73; a missing argument reads as 0
// (the YYC reads DAT_1420b1000 when argument_count is too small).
// outline == 1: a ring (triangle strip), `width` thick, drawn_amount (0..1) of the way round.
// otherwise:    a filled polygon (triangle fan), drawn_amount of the way round.
// original: the ring branch ends with `exit` (the YYC jumps to the cleanup, statement 0x1f), so it does NOT
// restore draw_set_alpha(1); only the fan branch does (statement 0x2a). Kept as is.
function draw_polygon(_x = 0, _y = 0, _sides = 0, _ang = 0, _r = 0, _col = 0, _alpha = 0, _outline = 0, _w = 0, _drawn = 0) {
    if (_r > 0) {
        if (_outline == 1) {
            var _a = 0;
            draw_set_alpha(_alpha);
            draw_primitive_begin(pr_trianglestrip);
            draw_set_colour(_col);
            // __tsid is an instance variable in the original (var 0x186a7), not a local.
            for (__tsid = 0; !(__tsid > ceil(_sides * _drawn)); __tsid += 1) {
                _a = ((360 / _sides * __tsid) + _ang) - (360 / _sides);
                if (_drawn == 1) {
                    draw_vertex_colour(_x + lengthdir_x(_r - _w, _a), _y + lengthdir_y(_r - _w, _a), _col, _alpha);
                    draw_vertex_colour(_x + lengthdir_x(_r, _a), _y + lengthdir_y(_r, _a), _col, _alpha);
                } else {
                    var _t = clamp((_drawn * _sides) - (__tsid - 1), 0, 1);
                    var _a2 = _a + (360 / _sides);
                    draw_vertex_colour(
                        lerp(_x + lengthdir_x(_r - _w, _a), _x + lengthdir_x(_r - _w, _a2), _t),
                        lerp(_y + lengthdir_y(_r - _w, _a), _y + lengthdir_y(_r - _w, _a2), _t),
                        _col, _alpha);
                    draw_vertex_colour(
                        lerp(_x + lengthdir_x(_r, _a), _x + lengthdir_x(_r, _a2), _t),
                        lerp(_y + lengthdir_y(_r, _a), _y + lengthdir_y(_r, _a2), _t),
                        _col, _alpha);
                }
            }
            draw_primitive_end();
            exit;
        }
        draw_primitive_begin(pr_trianglefan);
        for (__tsid = 0; __tsid < round(_sides * _drawn); __tsid += 1) {
            var _af = (360 / _sides * __tsid) + _ang;
            draw_vertex_colour(_x + lengthdir_x(_r, _af), _y + lengthdir_y(_r, _af), _col, _alpha);
        }
        draw_primitive_end();
        draw_set_alpha(1);
    }
}
