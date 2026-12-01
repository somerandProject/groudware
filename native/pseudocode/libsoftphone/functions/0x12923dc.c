// rea decompile_all
// name: _INIT_562
// address: 0x12923dc
// body: available
// range: 0x12923dc-0x12933ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_562(void)

{
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined **local_90;
  undefined **ppuStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.ali.Json$Dict";
  local_58 = 0x19;
  ppuStack_88 = (undefined **)0x0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = (char *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 01292428 to 0129245b has its CatchHandler @ 01293470 */
  FUN_0126eae8(&DAT_0149c638,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp",
               0x1300000041,1,&DAT_0149e1b8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0129246c to 01292473 has its CatchHandler @ 012933b8 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 01292488 to 0129248f has its CatchHandler @ 012933b4 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149c638,&PTR_LOOP_013a9710);
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.ali.Json$Dict$Entry";
  local_58 = 0x1f;
  ppuStack_88 = (undefined **)0x0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = (char *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 012924e0 to 01292517 has its CatchHandler @ 01293428 */
  FUN_0126eae8(&DAT_0149c738,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp",
               0x1400000041,1,&DAT_0149e1b8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 01292528 to 0129252f has its CatchHandler @ 012933b0 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 01292544 to 0129254b has its CatchHandler @ 012933ac */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149c738,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x27a529;
  ppuStack_88 = (undefined **)0x1a00000041;
  FUN_0064b728(&DAT_0149c838,&local_90,&DAT_0149c738,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149c838,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x27d7c2;
  uStack_b8 = 0x1c00000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,6);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012925f8 to 01292623 has its CatchHandler @ 01293414 */
  FUN_0126d9bc(&DAT_0149c888,&local_c0,&local_60,&DAT_0149c738,&LAB_0128b27c,&local_90,2);
  DAT_0149cf50 = &DAT_0149c888;
  DAT_0149c888 = &PTR_FUN_013f9178;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c888,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x29e50a;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,8);
  uStack_b8 = 0x1d00000041;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129268c to 012926bb has its CatchHandler @ 01293410 */
  FUN_0126d9bc(&DAT_0149c8d0,&local_c0,&local_60,&DAT_0149c738,&LAB_0128b828,&local_90,2);
  DAT_0149cf58 = &DAT_0149c8d0;
  DAT_0149c8d0 = &PTR_FUN_013f91b0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c8d0,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,8);
  uStack_b8 = 0x1e00000041;
  local_90 = (undefined **)0x2acf4e;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292720 to 0129274f has its CatchHandler @ 0129340c */
  FUN_0126d9bc(&DAT_0149c918,&local_c0,&local_60,&DAT_0149c738,&LAB_0128be10,&local_90,2);
  DAT_0149cf60 = &DAT_0149c918;
  DAT_0149c918 = &PTR_FUN_013f91e8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c918,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x27a529;
  ppuStack_88 = (undefined **)0x2100000041;
  FUN_006b5f38(&DAT_0149c960,&local_90,&DAT_0149c638,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149c960,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2a9fe9;
  ppuStack_88._0_4_ = 5;
  uStack_b8 = 0x2300000041;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292804 to 0129282f has its CatchHandler @ 01293408 */
  FUN_0126d9bc(&DAT_0149c9b0,&local_c0,&local_60,&DAT_0149c638,&LAB_0128c390,&local_90,1);
  DAT_0149cf68 = &DAT_0149c9b0;
  DAT_0149c9b0 = &PTR_FUN_013f9220;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c9b0,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  ppuStack_88._0_4_ = 5;
  local_90 = (undefined **)0x2c8aed;
  uStack_b8 = 0x2500000041;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292894 to 012928c3 has its CatchHandler @ 01293404 */
  FUN_0126d9bc(&DAT_0149c9f8,&local_c0,&local_60,&DAT_0149c638,&LAB_0128c990,&local_90,1);
  DAT_0149cf70 = &DAT_0149c9f8;
  DAT_0149c9f8 = &PTR_FUN_013f9258;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149c9f8,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2c8aed;
  ppuStack_88._0_4_ = 5;
  uStack_b8 = 0x2600000041;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292924 to 01292953 has its CatchHandler @ 01293400 */
  FUN_0126d9bc(&DAT_0149ca40,&local_c0,&local_60,&DAT_0149c638,&LAB_0128ce9c,&local_90,1);
  DAT_0149cf78 = &DAT_0149ca40;
  DAT_0149ca40 = &PTR_FUN_013f9290;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ca40,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2c8aed;
  ppuStack_88._0_4_ = 5;
  uStack_b8 = 0x2700000041;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012929b0 to 012929df has its CatchHandler @ 012933fc */
  FUN_0126d9bc(&DAT_0149ca88,&local_c0,&local_60,&DAT_0149c638,&LAB_0128d36c,&local_90,1);
  DAT_0149cf80 = &DAT_0149ca88;
  DAT_0149ca88 = &PTR_FUN_013f92c8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ca88,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)&DAT_002ac2db;
  uStack_b8 = 0x2900000041;
  ppuStack_88._0_4_ = 4;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292a48 to 01292a77 has its CatchHandler @ 012933f8 */
  FUN_0126d9bc(&DAT_0149cad0,&local_c0,&local_60,&DAT_0149c638,&LAB_0128d8f4,&local_90,1);
  DAT_0149cf88 = &DAT_0149cad0;
  DAT_0149cad0 = &PTR_FUN_013f9300;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cad0,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2a59b1;
  uStack_b8 = 0x2a00000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,6);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292ae0 to 01292b0f has its CatchHandler @ 012933f4 */
  FUN_0126d9bc(&DAT_0149cb18,&local_c0,&local_60,&DAT_0149c638,&LAB_0128de4c,&local_90,2);
  DAT_0149cf90 = &DAT_0149cb18;
  DAT_0149cb18 = &PTR_FUN_013f9338;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cb18,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x283ae2;
  uStack_b8 = 0x2b00000041;
  ppuStack_88._0_4_ = 8;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292b78 to 01292ba7 has its CatchHandler @ 012933f0 */
  FUN_0126d9bc(&DAT_0149cb60,&local_c0,&local_60,&DAT_0149c638,&LAB_0128e2e0,&local_90,1);
  DAT_0149cf98 = &DAT_0149cb60;
  DAT_0149cb60 = &PTR_FUN_013f9370;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cb60,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2987b7;
  uStack_b8 = 0x2c00000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,5);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292c10 to 01292c3f has its CatchHandler @ 012933ec */
  FUN_0126d9bc(&DAT_0149cba8,&local_c0,&local_60,&DAT_0149c638,&LAB_0128e7f8,&local_90,2);
  DAT_0149cfa0 = &DAT_0149cba8;
  DAT_0149cba8 = &PTR_FUN_013f93a8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cba8,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2a3d71;
  uStack_b8 = 0x2d00000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,0xb);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292ca8 to 01292cd7 has its CatchHandler @ 012933e8 */
  FUN_0126d9bc(&DAT_0149cbf0,&local_c0,&local_60,&DAT_0149c638,&LAB_0128ed14,&local_90,2);
  DAT_0149cfa8 = &DAT_0149cbf0;
  DAT_0149cbf0 = &PTR_FUN_013f93e0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cbf0,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2a6ee6;
  uStack_b8 = 0x2e00000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,0xd);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292d40 to 01292d6f has its CatchHandler @ 012933e4 */
  FUN_0126d9bc(&DAT_0149cc38,&local_c0,&local_60,&DAT_0149c638,&LAB_0128f0a8,&local_90,2);
  DAT_0149cfb0 = &DAT_0149cc38;
  DAT_0149cc38 = &PTR_FUN_013f9418;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cc38,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2cb2f6;
  uStack_b8 = 0x2f00000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,8);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292dd8 to 01292e07 has its CatchHandler @ 012933e0 */
  FUN_0126d9bc(&DAT_0149cc80,&local_c0,&local_60,&DAT_0149c638,&LAB_0128f43c,&local_90,2);
  DAT_0149cfb8 = &DAT_0149cc80;
  DAT_0149cc80 = &PTR_FUN_013f9450;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cc80,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)&DAT_00277f48;
  uStack_b8 = 0x3000000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,3);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292e70 to 01292e9f has its CatchHandler @ 012933dc */
  FUN_0126d9bc(&DAT_0149ccc8,&local_c0,&local_60,&DAT_0149c638,&LAB_0128f8e4,&local_90,2);
  DAT_0149cfc0 = &DAT_0149ccc8;
  DAT_0149ccc8 = &PTR_FUN_013f9488;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ccc8,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2a9bde;
  uStack_b8 = 0x3100000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,7);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292f08 to 01292f37 has its CatchHandler @ 012933d8 */
  FUN_0126d9bc(&DAT_0149cd10,&local_c0,&local_60,&DAT_0149c638,&LAB_0128fe64,&local_90,2);
  DAT_0149cfc8 = &DAT_0149cd10;
  DAT_0149cd10 = &PTR_FUN_013f94c0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cd10,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x29af3c;
  uStack_b8 = 0x3200000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,6);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01292fa0 to 01292fcf has its CatchHandler @ 012933d4 */
  FUN_0126d9bc(&DAT_0149cd58,&local_c0,&local_60,&DAT_0149c638,&LAB_01290240,&local_90,2);
  DAT_0149cfd0 = &DAT_0149cd58;
  DAT_0149cd58 = &PTR_FUN_013f94f8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cd58,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)&DAT_002b4741;
  uStack_b8 = 0x3300000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,3);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01293038 to 01293067 has its CatchHandler @ 012933d0 */
  FUN_0126d9bc(&DAT_0149cda0,&local_c0,&local_60,&DAT_0149c638,&LAB_01290528,&local_90,2);
  DAT_0149cfd8 = &DAT_0149cda0;
  DAT_0149cda0 = &PTR_FUN_013f9530;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cda0,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2b66e7;
  uStack_b8 = 0x3400000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,6);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012930d0 to 012930ff has its CatchHandler @ 012933cc */
  FUN_0126d9bc(&DAT_0149cde8,&local_c0,&local_60,&DAT_0149c638,&LAB_01290d58,&local_90,2);
  DAT_0149cfe0 = &DAT_0149cde8;
  DAT_0149cde8 = &PTR_FUN_013f9568;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cde8,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)&DAT_0029595f;
  uStack_b8 = 0x3500000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,4);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01293168 to 01293197 has its CatchHandler @ 012933c8 */
  FUN_0126d9bc(&DAT_0149ce30,&local_c0,&local_60,&DAT_0149c638,&LAB_012910b0,&local_90,2);
  DAT_0149cfe8 = &DAT_0149ce30;
  DAT_0149ce30 = &PTR_FUN_013f95a0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ce30,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2bc0b9;
  uStack_b8 = 0x3600000041;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,6);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01293200 to 0129322f has its CatchHandler @ 012933c4 */
  FUN_0126d9bc(&DAT_0149ce78,&local_c0,&local_60,&DAT_0149c638,&LAB_01291484,&local_90,2);
  DAT_0149cff0 = &DAT_0149ce78;
  DAT_0149ce78 = &PTR_FUN_013f95d8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ce78,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  local_90 = (undefined **)0x2b5fe3;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,9);
  uStack_b8 = 0x3700000041;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01293298 to 012932c7 has its CatchHandler @ 012933c0 */
  FUN_0126d9bc(&DAT_0149cec0,&local_c0,&local_60,&DAT_0149c638,&LAB_0129192c,&local_90,2);
  DAT_0149cff8 = &DAT_0149cec0;
  DAT_0149cec0 = &PTR_FUN_013f9610;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cec0,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.Dict.cpp";
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,9);
  uStack_b8 = 0x3800000041;
  local_90 = (undefined **)0x274d7b;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129332c to 0129335b has its CatchHandler @ 012933bc */
  FUN_0126d9bc(&DAT_0149cf08,&local_c0,&local_60,&DAT_0149c638,&LAB_01291eac,&local_90,2);
  DAT_0149d000 = &DAT_0149cf08;
  DAT_0149cf08 = &PTR_FUN_013f9648;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149cf08,&PTR_LOOP_013a9710);
  return;
}

