// rea decompile_all
// name: _INIT_561
// address: 0x1287434
// body: available
// range: 0x1287434-0x1287ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_561(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined **local_80;
  undefined **ppuStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.ali.Json$Array";
  local_48 = 0x1a;
  ppuStack_78 = (undefined **)0x0;
  local_80 = (undefined **)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0128747c to 012874b3 has its CatchHandler @ 01288054 */
  FUN_0126eae8(&DAT_0149bf48,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp",
               0x1100000042,1,&DAT_0149e1b8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 012874c4 to 012874cb has its CatchHandler @ 01287ff8 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 012874e0 to 012874e7 has its CatchHandler @ 01287ff4 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149bf48,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x2af9e6;
  ppuStack_78 = (undefined **)0x1500000042;
  FUN_006b5f38(&DAT_0149c048,&local_80,&DAT_0149bf48,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149c048,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x2a9fe9;
  ppuStack_78._0_4_ = 5;
  uStack_a8 = 0x1700000042;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0128758c to 012875b7 has its CatchHandler @ 01288040 */
  FUN_0126d9bc(&DAT_0149c098,&local_b0,&local_50,&DAT_0149bf48,&LAB_012818dc,&local_80,1);
  DAT_0149c5a8 = &DAT_0149c098;
  DAT_0149c098 = &PTR_FUN_013f8c30;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c098,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  ppuStack_78._0_4_ = 5;
  local_80 = (undefined **)0x2c8aed;
  uStack_a8 = 0x1900000042;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0128761c to 0128764b has its CatchHandler @ 0128803c */
  FUN_0126d9bc(&DAT_0149c0e0,&local_b0,&local_50,&DAT_0149bf48,&LAB_01281edc,&local_80,1);
  DAT_0149c5b0 = &DAT_0149c0e0;
  DAT_0149c0e0 = &PTR_FUN_013f8c68;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c0e0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x2c8aed;
  ppuStack_78._0_4_ = 5;
  uStack_a8 = 0x1b00000042;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012876ac to 012876db has its CatchHandler @ 01288038 */
  FUN_0126d9bc(&DAT_0149c128,&local_b0,&local_50,&DAT_0149bf48,&LAB_012825bc,&local_80,1);
  DAT_0149c5b8 = &DAT_0149c128;
  DAT_0149c128 = &PTR_FUN_013f8ca0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c128,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x2c8aed;
  ppuStack_78._0_4_ = 5;
  uStack_a8 = 0x1d00000042;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287738 to 01287767 has its CatchHandler @ 01288034 */
  FUN_0126d9bc(&DAT_0149c170,&local_b0,&local_50,&DAT_0149bf48,&LAB_01282a8c,&local_80,1);
  DAT_0149c5c0 = &DAT_0149c170;
  DAT_0149c170 = &PTR_FUN_013f8cd8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c170,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)&DAT_002ac2db;
  uStack_a8 = 0x1e00000042;
  ppuStack_78._0_4_ = 4;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012877d0 to 012877ff has its CatchHandler @ 01288030 */
  FUN_0126d9bc(&DAT_0149c1b8,&local_b0,&local_50,&DAT_0149bf48,&LAB_01283014,&local_80,1);
  DAT_0149c5c8 = &DAT_0149c1b8;
  DAT_0149c1b8 = &PTR_FUN_013f8d10;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c1b8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x2a59b1;
  uStack_a8 = 0x1f00000042;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,6);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287870 to 0128789f has its CatchHandler @ 0128802c */
  FUN_0126d9bc(&DAT_0149c200,&local_b0,&local_50,&DAT_0149bf48,&LAB_01283788,&local_80,2);
  DAT_0149c5d0 = &DAT_0149c200;
  DAT_0149c200 = &PTR_FUN_013f8d48;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c200,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x283ae2;
  uStack_a8 = 0x2000000042;
  ppuStack_78._0_4_ = 8;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287908 to 01287937 has its CatchHandler @ 01288028 */
  FUN_0126d9bc(&DAT_0149c248,&local_b0,&local_50,&DAT_0149bf48,&LAB_01283c1c,&local_80,1);
  DAT_0149c5d8 = &DAT_0149c248;
  DAT_0149c248 = &PTR_FUN_013f8d80;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c248,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)&DAT_002a74cf;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  uStack_a8 = 0x2100000042;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012879a0 to 012879cf has its CatchHandler @ 01288024 */
  FUN_0126d9bc(&DAT_0149c290,&local_b0,&local_50,&DAT_0149bf48,&LAB_01284134,&local_80,2);
  DAT_0149c5e0 = &DAT_0149c290;
  DAT_0149c290 = &PTR_FUN_013f8db8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c290,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  uStack_a8 = 0x2200000042;
  local_80 = (undefined **)&DAT_00277f48;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287a34 to 01287a63 has its CatchHandler @ 01288020 */
  FUN_0126d9bc(&DAT_0149c2d8,&local_b0,&local_50,&DAT_0149bf48,&LAB_01284774,&local_80,2);
  DAT_0149c5e8 = &DAT_0149c2d8;
  DAT_0149c2d8 = &PTR_FUN_013f8df0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c2d8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x2bee04;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,7);
  uStack_a8 = 0x2300000042;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287acc to 01287afb has its CatchHandler @ 0128801c */
  FUN_0126d9bc(&DAT_0149c320,&local_b0,&local_50,&DAT_0149bf48,&LAB_01284c88,&local_80,2);
  DAT_0149c5f0 = &DAT_0149c320;
  DAT_0149c320 = &PTR_FUN_013f8e28;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c320,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,7);
  uStack_a8 = 0x2400000042;
  local_80 = (undefined **)0x2a9bde;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287b60 to 01287b8f has its CatchHandler @ 01288018 */
  FUN_0126d9bc(&DAT_0149c368,&local_b0,&local_50,&DAT_0149bf48,&LAB_01285118,&local_80,2);
  DAT_0149c5f8 = &DAT_0149c368;
  DAT_0149c368 = &PTR_FUN_013f8e60;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c368,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x2924cc;
  uStack_a8 = 0x2500000042;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,0xb);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287bf8 to 01287c27 has its CatchHandler @ 01288014 */
  FUN_0126d9bc(&DAT_0149c3b0,&local_b0,&local_50,&DAT_0149bf48,&LAB_012854f4,&local_80,2);
  DAT_0149c600 = &DAT_0149c3b0;
  DAT_0149c3b0 = &PTR_FUN_013f8e98;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c3b0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x2b66e7;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,6);
  uStack_a8 = 0x2800000042;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287c90 to 01287cbf has its CatchHandler @ 01288010 */
  FUN_0126d9bc(&DAT_0149c3f8,&local_b0,&local_50,&DAT_0149bf48,&LAB_01285884,&local_80,2);
  DAT_0149c608 = &DAT_0149c3f8;
  DAT_0149c3f8 = &PTR_FUN_013f8ed0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c3f8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x2b66e7;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,6);
  uStack_a8 = 0x2b00000042;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287d1c to 01287d4b has its CatchHandler @ 0128800c */
  FUN_0126d9bc(&DAT_0149c440,&local_b0,&local_50,&DAT_0149bf48,&LAB_01285ba4,&local_80,2);
  DAT_0149c610 = &DAT_0149c440;
  DAT_0149c440 = &PTR_FUN_013f8f08;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c440,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)&DAT_002a47a7;
  uStack_a8 = 0x2c00000042;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287db4 to 01287de3 has its CatchHandler @ 01288008 */
  FUN_0126d9bc(&DAT_0149c488,&local_b0,&local_50,&DAT_0149bf48,&LAB_01286028,&local_80,2);
  DAT_0149c618 = &DAT_0149c488;
  DAT_0149c488 = &PTR_FUN_013f8f40;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c488,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)&DAT_0029595f;
  uStack_a8 = 0x2d00000042;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,4);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287e4c to 01287e7b has its CatchHandler @ 01288004 */
  FUN_0126d9bc(&DAT_0149c4d0,&local_b0,&local_50,&DAT_0149bf48,&LAB_01286614,&local_80,2);
  DAT_0149c620 = &DAT_0149c4d0;
  DAT_0149c4d0 = &PTR_FUN_013f8f78;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c4d0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  local_80 = (undefined **)0x2b5fe3;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,9);
  uStack_a8 = 0x2e00000042;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287ee4 to 01287f13 has its CatchHandler @ 01288000 */
  FUN_0126d9bc(&DAT_0149c518,&local_b0,&local_50,&DAT_0149bf48,&LAB_012869e8,&local_80,2);
  DAT_0149c628 = &DAT_0149c518;
  DAT_0149c518 = &PTR_FUN_013f8fb0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c518,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Array.cpp";
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,9);
  uStack_a8 = 0x2f00000042;
  local_80 = (undefined **)0x274d7b;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01287f78 to 01287fa7 has its CatchHandler @ 01287ffc */
  FUN_0126d9bc(&DAT_0149c560,&local_b0,&local_50,&DAT_0149bf48,&LAB_01286f68,&local_80,2);
  DAT_0149c630 = &DAT_0149c560;
  DAT_0149c560 = &PTR_FUN_013f8fe8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c560,&PTR_LOOP_013a9710);
  return;
}

