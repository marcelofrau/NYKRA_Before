// Reconstructed from gml_Script_iiem_shake @ 0x1400b8cc0 (NativeAnalysis/decompiled/mainmenu_fn_annotated).
// Returns random_range(choose(0, -0.5, 0, 0), choose(0, 0.5, 0, 0)) * choose(0, 1, 0, 0), so most calls return 0.
// Evaluation order follows the .c: the sign choose first (.c:137), then the upper bound (.c:138), then the lower bound (.c:145),
// then random_range (FUN_1416cdc60, .c:152) and the multiplication (FUN_140001fe0, .c:154).
// Constants: 0x1420b2a10 = -0.5, 0x1420b2a20 = 0.5, 0x1420b2a30 = 1.0 (read_consts, .c:115,123,131); each choose has 4 arguments
// (FUN_1416cd660(ret, 4, args), .c:137-145) with the constant in the 2nd slot and 0x14217f140 in the other three (.c:113-135).
// shortcut: 0x14217f140 (.bss, never written by any `mov`; find_rip_refs.py finds only the 9 `lea` in this function) is read as the
// zeroed RValue = real 0, as in the YYC_HELPERS note on zeroed RValues. Upgrade if a load-time writer is ever found.
function iiem_shake() {
    var _sign = choose(0, 1.0, 0, 0);     // .c:137, uStack_c8/b8/a8/98
    var _hi = choose(0, 0.5, 0, 0);       // .c:138, uStack_108/f8/e8/d8
    var _lo = choose(0, -0.5, 0, 0);      // .c:145, uStack_148/138/128/118
    return random_range(_lo, _hi) * _sign;
}
