// Copied unchanged from the original oControl/Draw_73.gml (lines 38-48): the letterbox bars and the decay of LETTERBOX.
// The rest of that event (touch debug, F1 fps, editor, map view) is not imported yet (plan section 7, P1).
// shortcut: the original forces depth = -1000 (oControl/Step_1.gml:234), so the bars draw after the other Draw_73 events;
// here oControl keeps the Instances layer depth (26) so its provisional Draw_72 sky stays first (plan P63). Upgrade with milestone 4.1.
var cx = camera_get_view_x(cam), cy = camera_get_view_y(cam), cw = camera_get_view_width(cam), ch = camera_get_view_height(cam);

anim1 = reach(anim1,LETTERBOX>0,abs(LETTERBOX-anim1)/9);
//if LETTERBOX {
	if anim1>0 {
		draw_set_colour(c_black);
		draw_set_alpha(1);
		draw_rectangle(cx-1,cy-1,cx+cw+1,(cy-1)+((ch/11)*anim1),0);
		draw_rectangle(cx-1,(cy+ch+1)-((ch/11)*anim1),cx+cw+1,cy+ch+1,0);
		LETTERBOX -= (1/(ceil(fps)/4));
	};
	LETTERBOX = clamp(LETTERBOX,0,1);
//};
