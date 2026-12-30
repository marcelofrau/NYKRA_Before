// Reconstructed from gml_Object_oIntro_Controls_Draw_73 @ 0x14145e060 (NativeAnalysis/decompiled/ointro_controls_annotated,
// ointro_controls_asm for the arguments Ghidra loses). Source: the YYC only. Part A: statements 1-11. Part B: 0xd-0x10 (font,
// aligns, draw_text_color), 0x18-0x1a (fade, alarm, destroy). 0x16 and 0x1c reset the blend mode and the alpha.
// Life cycle: fade rises to 1, t = 1 and alarm[0] = 230, Alarm_0 sets anim = 2, fade falls to 0 and the object destroys itself.
// Statements 1-2 (.c:12-73): cam and FONT_MAIN are globals; cx/cy are the view centre.
var _vx = camera_get_view_x(cam), _vy = camera_get_view_y(cam);
var _vw = camera_get_view_width(cam), _vh = camera_get_view_height(cam);
var _cx = _vx + _vw / 2, _cy = _vy + _vh / 2;
// Statements 4-5: 0x1420cb3e0 = 3 = bm_subtract; draw_set_alpha(fade) is FUN_1416f1550.
gpu_set_blendmode(bm_subtract);
draw_set_alpha(fade);
// Statements 6-8: three edge bands. Colour = merge_colour(0, 8421504 [0x1420cb3f0], sqr(fade)); 0x142182970 is a .bss real 0.
// The arguments of draw_rectangle_color are read from the asm (ointro_controls_asm, 14145f1b3..14145f5ea): band 2 really uses
// mean(cx, vx) and the colour order 0, g, g, 0 (the YYC does, not a transcription slip); bands 1 and 2 have no +1 on y2.
var _g = merge_colour(0, 8421504, sqr(fade));
draw_rectangle_color(_vx - 1, _vy - 1, mean(_cx, _vx), _vy + _vh, _g, 0, 0, _g, false);
draw_rectangle_color(_vx + _vw + 1, _vy - 1, mean(_cx, _vx), _vy + _vh, 0, _g, _g, 0, false);
draw_rectangle_color(_vx - 1, mean(_cy, _vy + _vh), _vx + _vw + 1, _vy + _vh + 1, 0, 0, _g, _g, false);
// Statement 9: 0x1420cb400 = 1 = bm_add.
gpu_set_blendmode(bm_add);
// Statements 10-11: two arrows (FUN_1400d9120 = gml_Script_draw_ui_arrow, frame 0), turns 3 (0x1420cb3e0) on the left and 1
// (0x1420cb400) on the right. Colour: a random hue (random(255) from 0x141981c00, saturation and value 255 from 0x1420cb420)
// mixed 0.666666666666667 (0x1420cb430) with white (0x1420cb410), then merged with black by fade.
var _a = merge_colour(0, merge_colour(c_white, make_colour_hsv(random(255), 255, 255), 0.666666666666667), fade);
draw_ui_arrow(0, mean(_cx, _vx, _vx, _vx), _cy, 3, _a);
_a = merge_colour(0, merge_colour(c_white, make_colour_hsv(random(255), 255, 255), 0.666666666666667), fade);
draw_ui_arrow(0, mean(_cx, _vx + _vw, _vx + _vw, _vx + _vw), _cy, 1, _a);
// Statements 0xd-0xf: FONT_MAIN (global), halign 1 (fa_center), valign 2 (fa_bottom): func_0x0001416b8450/60/70 (YYC_HELPERS.md).
draw_set_font(FONT_MAIN);
draw_set_halign(fa_center);
draw_set_valign(fa_bottom);
// Statement 0x10 (.c:462-683): draw_text_color(cx, y, text, c1, c2, c3, c4, fade). y = mean(cy, six times the bottom edge) + 1.
// Each corner colour is a random hue (random(255), saturation and value 255) mixed 0.5 (0x1420cb440) with white, then merged
// with black by fade; the four hues are drawn in order c1..c4. The text depends on oControl.CONTROL_MODE (FUN_1416d0010 with
// object 0x4f = 79 = oControl; FUN_1416927d0 = "> 0.5"): true = chr(703) (U+02BF, bytes ca bf at 0x1420cb3c8) + "   - jump",
// false = "spacebar" (0x1420cb3d4).
var _b = _vy + _vh;
var _s = (oControl.CONTROL_MODE > 0.5) ? (chr(703) + " - jump") : "spacebar";   // P78 (user, 28/12): YYC "   - jump", 1 space instead of 3
var _c1 = merge_colour(0, merge_colour(c_white, make_colour_hsv(random(255), 255, 255), 0.5), fade);
var _c2 = merge_colour(0, merge_colour(c_white, make_colour_hsv(random(255), 255, 255), 0.5), fade);
var _c3 = merge_colour(0, merge_colour(c_white, make_colour_hsv(random(255), 255, 255), 0.5), fade);
var _c4 = merge_colour(0, merge_colour(c_white, make_colour_hsv(random(255), 255, 255), 0.5), fade);
draw_text_color(_cx, mean(_cy, _b, _b, _b, _b, _b, _b) + 1, _s, _c1, _c2, _c3, _c4, fade);
// Statement 0x16: blend mode back to normal (0x142182970 = real 0).
gpu_set_blendmode(bm_normal);
// Statement 0x18 (.c:692-709): fade = reach_tween(fade, anim == 0, 32) (FUN_1400b9c80 = gml_Script_reach_tween; 0x1420cb450 = 32;
// the goal is the real 1 or 0 the YYC builds from the comparison).
fade = reach_tween(fade, (anim == 0) ? 1 : 0, 32);
// Statement 0x19 (.c:712-729): once fade is 1, the first time arm the 230-frame wait (0x406cc00000000000 = 230).
if (fade == 1) {
    if (t == 0) {
        t = 1;
        alarm[0] = 230;
    }
}
// Statement 0x1a (.c:730-740): faded out after Alarm_0 set anim = 2 (compare mode 1 = "<=").
if (fade <= 0) {
    if (anim == 2) {
        instance_destroy();
    }
}
// Statement 0x1c: alpha back to 1.
draw_set_alpha(1);
