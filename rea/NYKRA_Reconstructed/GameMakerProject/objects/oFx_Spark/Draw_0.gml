// Reconstructed from gml_Object_oFx_Spark_Draw_0 @ 0x14131ad90 (NativeAnalysis/decompiled/spark_annotated, 761 lines).
// Ids: 0x1420da090 = gpu_set_blendmode (0x1420c96a8 = 1.0 = bm_add), func_0x0001416f15a0 = draw_set_colour (packs the colour into 0x1420f6e10),
// 0x1420dad40 = draw_line_width, FUN_1416cd450 = abs (ANDPS 0x7fffffff, cd450.asm), d9fe0 = sqrt, FUN_1416cda40 = min,
// FUN_140004520 = s / x, 0x1420d5a98 = speed, d5aa8 = direction, d5c98 / d5ca8 = xprevious / yprevious, 0x142182640 is .bss (read as 0, plan P54/P55).
// statements 1-2 (.c:187-200)
gpu_set_blendmode(bm_add);
draw_set_colour(colour2);
// The five segments share one width, sqrt(min(abs(speed), 1)) / 2 * thickness (the YYC computes it again for each segment, same value).
var _w = (sqrt(min(abs(speed), 1)) / 2) * thickness;
draw_line_width(pppppx, pppppy, ppppx, ppppy, _w);          // 3 (.c:201-271)
draw_line_width(ppppx, ppppy, pppx, pppy, _w);              // 4 (.c:272-339)
draw_line_width(pppx, pppy, ppx, ppy, _w);                  // 5 (.c:340-407)
draw_line_width(ppx, ppy, px, py, _w);                      // 6 (.c:408-475)
draw_set_colour(colour1);                                   // 7 (.c:476-484)
draw_line_width(px, py, x, y, _w);                          // 8 (.c:485-556)
gpu_set_blendmode(bm_normal);                               // 0xb (.c:557-566)
// statements 0xc-0x13 (.c:567-598): the history moves one step back
pppppx = ppppx;
pppppy = ppppy;
ppppx = pppx;
ppppy = pppy;
pppx = ppx;
pppy = ppy;
ppx = px;
ppy = py;
px = xprevious;                                             // 0x14
py = yprevious;                                             // 0x15
direction += dir;                                           // 0x16
dir *= 0.9;                                                 // 0x17
speed *= decrease;                                          // 0x18
if (speed < 0.01) {                                         // 0x1a (.c:634-653)
    instance_destroy();
}
