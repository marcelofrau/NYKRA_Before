// Reconstructed from gml_Object_parControlsTut_Draw_73 @ 0x141457110 (NativeAnalysis/decompiled/ointro_controls_annotated,
// ocontrols_bag_asm). Source: the YYC only (the repo root has no parControlsTut). Sibling of oIntro_Controls/Draw_73 (same parent
// tutorial prompt): here one bottom band, no arrows, the text comes from T1/T2 and alpha is fade * fade_n.
// Life cycle: Create_0 of oControls_bag sets key = global.key_inv; holding the key sets anim = 2, fade falls to 0.
// This object never destroys itself and never arms alarm[0] (original: nothing here, so anim only changes through key or Alarm_0).
// Statements 1-: 0x40 = 64 = oPlayer (FUN_1416f8280 = instance_exists, YYC_HELPERS.md); the whole drawing block runs only when
// oPlayer.control == 1 and oPlayer.UI_OPEN == 0 (FUN_1416d9df0 mode 0 = "==", .c: "if (iVar2 != 0) goto code_r0x000141459d0b").
if (instance_exists(oPlayer) && oPlayer.control == 1 && oPlayer.UI_OPEN == 0) {
    // cam is a global; _cx/_cy are the view centre (FUN_140004520 = "/ 2", FUN_140003ca0 = "+").
    var _vx = camera_get_view_x(cam), _vy = camera_get_view_y(cam);
    var _vw = camera_get_view_width(cam), _vh = camera_get_view_height(cam);
    var _cx = _vx + _vw / 2, _cy = _vy + _vh / 2;
    // fade_n = reach_tween(fade_n, 1 [0x1420cb348], 7 [0x1420cb358]).
    fade_n = reach_tween(fade_n, 1, 7);
    // 0x1420cb368 = 3 = bm_subtract; alpha = fade * fade_n (FUN_140001fe0 = "*=", FUN_1416f1550 = draw_set_alpha).
    gpu_set_blendmode(bm_subtract);
    draw_set_alpha(fade * fade_n);
    // The band over the lower half (drawn twice, see below): colour order 0, 0, g, g (c1, c2, c3, c4); g = merge_colour(0, 8421504 [0x1420cb378], sqr(fade * fade_n)),
    // computed twice by the YYC. y1 = cy (not the top edge), x1 = vx - 1, x2 = vx + vw + 1, y2 = vy + vh + 1, outline = false (0x142182960 = .bss real 0).
    // Statements 0xf and 0x10 (.c:552-696 and 698-842, byte for byte the same block): the author draws the same band twice,
    // so under bm_subtract it is darker than one pass. Kept as in the YYC (found by nykra-checker, 22/12).
    draw_rectangle_color(_vx - 1, _cy, _vx + _vw + 1, _vy + _vh + 1, 0, 0, merge_colour(0, 8421504, sqr(fade * fade_n)), merge_colour(0, 8421504, sqr(fade * fade_n)), false);
    draw_rectangle_color(_vx - 1, _cy, _vx + _vw + 1, _vy + _vh + 1, 0, 0, merge_colour(0, 8421504, sqr(fade * fade_n)), merge_colour(0, 8421504, sqr(fade * fade_n)), false);
    // 0x1420cb348 = 1 = bm_add.
    gpu_set_blendmode(bm_add);
    // func_0x0001416b8450/60/70 (YYC_HELPERS.md): FONT_MAIN (global), halign 1 (fa_center), valign 2 (fa_bottom).
    draw_set_font(FONT_MAIN);
    draw_set_halign(fa_center);
    draw_set_valign(fa_bottom);
    // Statement 0x17: draw_text_color(cx, y, text, c1, c2, c3, c4, fade * fade_n). y = mean(cy, six times the bottom edge) + 1 (FUN_140001c50).
    // Each corner = merge_colour(0, merge_colour(16777215 [0x1420cb388], make_colour_hsv(random(255 [0x141981c00]), 255 [0x1420cb398], 255), 0.5 [0x1420cb3a8]), fade * fade_n).
    // The text: oControl.CONTROL_MODE (FUN_1416d0010 with 0x4f = 79 = oControl; FUN_1416927d0 = "> 0.5"): true = T1, false = T2.
    var _b = _vy + _vh;
    var _s = (oControl.CONTROL_MODE > 0.5) ? T1 : T2;
    var _c1 = merge_colour(0, merge_colour(16777215, make_colour_hsv(random(255), 255, 255), 0.5), fade * fade_n);
    var _c2 = merge_colour(0, merge_colour(16777215, make_colour_hsv(random(255), 255, 255), 0.5), fade * fade_n);
    var _c3 = merge_colour(0, merge_colour(16777215, make_colour_hsv(random(255), 255, 255), 0.5), fade * fade_n);
    var _c4 = merge_colour(0, merge_colour(16777215, make_colour_hsv(random(255), 255, 255), 0.5), fade * fade_n);
    draw_text_color(_cx, mean(_cy, _b, _b, _b, _b, _b, _b) + 1, _s, _c1, _c2, _c3, _c4, fade * fade_n);
    // Statement 0x1d: blend mode back to normal (0x142182960 = .bss real 0).
    gpu_set_blendmode(bm_normal);
}
// Statement 0x1f (label code_r0x000141459d0b): fade = reach_tween(fade, anim == 0, 16 [0x1420cb3b8]); the goal is the real 1 or 0 built from the comparison.
fade = reach_tween(fade, (anim == 0) ? 1 : 0, 16);
// Statement 0x20: once fade is 1, t = 1 (no alarm is armed here).
if (fade == 1) {
    if (t == 0) {
        t = 1;
    }
}
// Statement 0x22: FUN_1417099d0(key) = keyboard_check (same call as oCamera/Step_2 keyboard_check(ord("O")) = 0x4f); held key sets anim = 2.
if (keyboard_check(key)) {
    anim = 2;
}
// Statement 0x24: alpha back to 1.
draw_set_alpha(1);
