// rea decompile_all
// name: _INIT_563
// address: 0x129ba90
// body: available
// range: 0x129ba90-0x129c883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_563(void)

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
  local_50 = "cz.acrobits.ali.Json";
  local_48 = 0x14;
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
                    /* try { // try from 0129bad8 to 0129bb0f has its CatchHandler @ 0129c8f4 */
  FUN_0126eae8(&DAT_0149d008,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp",
               0xf0000003c,1,&DAT_0149e1b8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0129bb20 to 0129bb27 has its CatchHandler @ 0129c888 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0129bb3c to 0129bb43 has its CatchHandler @ 0129c884 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149d008,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x2ac9be;
  ppuStack_78 = (undefined **)0x140000003c;
  FUN_006b5f38(&DAT_0149d108,&local_80,&DAT_0149d008,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149d108,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)0x2a9fe9;
  ppuStack_78._0_4_ = 5;
  uStack_a8 = 0x160000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129bbe8 to 0129bc13 has its CatchHandler @ 0129c8e0 */
  FUN_0126d9bc(&DAT_0149d158,&local_b0,&local_50,&DAT_0149d008,&LAB_0129530c,&local_80,1);
  DAT_0149d788 = &DAT_0149d158;
  DAT_0149d158 = &PTR_FUN_013f9680;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d158,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  ppuStack_78._0_4_ = 5;
  local_80 = (undefined **)0x2c8aed;
  uStack_a8 = 0x180000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129bc78 to 0129bca7 has its CatchHandler @ 0129c8dc */
  FUN_0126d9bc(&DAT_0149d1a0,&local_b0,&local_50,&DAT_0149d008,&LAB_012958f8,&local_80,1);
  DAT_0149d790 = &DAT_0149d1a0;
  DAT_0149d1a0 = &PTR_FUN_013f96b8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d1a0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)0x2c8aed;
  ppuStack_78._0_4_ = 5;
  uStack_a8 = 0x1a0000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129bd08 to 0129bd37 has its CatchHandler @ 0129c8d8 */
  FUN_0126d9bc(&DAT_0149d1e8,&local_b0,&local_50,&DAT_0149d008,&LAB_01295dfc,&local_80,1);
  DAT_0149d798 = &DAT_0149d1e8;
  DAT_0149d1e8 = &PTR_FUN_013f96f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d1e8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)0x2c8aed;
  ppuStack_78._0_4_ = 5;
  uStack_a8 = 0x1c0000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129bd94 to 0129bdc3 has its CatchHandler @ 0129c8d4 */
  FUN_0126d9bc(&DAT_0149d230,&local_b0,&local_50,&DAT_0149d008,&LAB_012962c4,&local_80,1);
  DAT_0149d7a0 = &DAT_0149d230;
  DAT_0149d230 = &PTR_FUN_013f9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d230,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)&DAT_002ac2db;
  uStack_a8 = 0x1d0000003c;
  ppuStack_78._0_4_ = 4;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129be2c to 0129be5b has its CatchHandler @ 0129c8d0 */
  FUN_0126d9bc(&DAT_0149d278,&local_b0,&local_50,&DAT_0149d008,&LAB_0129684c,&local_80,1);
  DAT_0149d7a8 = &DAT_0149d278;
  DAT_0149d278 = &PTR_FUN_013f9760;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d278,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)0x2a59b1;
  uStack_a8 = 0x1e0000003c;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,6);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129becc to 0129befb has its CatchHandler @ 0129c8cc */
  FUN_0126d9bc(&DAT_0149d2c0,&local_b0,&local_50,&DAT_0149d008,&LAB_01296da4,&local_80,2);
  DAT_0149d7b0 = &DAT_0149d2c0;
  DAT_0149d2c0 = &PTR_FUN_013f9798;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d2c0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)0x283ae2;
  uStack_a8 = 0x1f0000003c;
  ppuStack_78._0_4_ = 8;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129bf64 to 0129bf93 has its CatchHandler @ 0129c8c8 */
  FUN_0126d9bc(&DAT_0149d308,&local_b0,&local_50,&DAT_0149d008,&LAB_01297230,&local_80,1);
  DAT_0149d7b8 = &DAT_0149d308;
  DAT_0149d308 = &PTR_FUN_013f97d0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d308,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)&DAT_00277f48;
  uStack_a8 = 0x200000003c;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129bffc to 0129c02b has its CatchHandler @ 0129c8c4 */
  FUN_0126d9bc(&DAT_0149d350,&local_b0,&local_50,&DAT_0149d008,&LAB_01297748,&local_80,2);
  DAT_0149d7c0 = &DAT_0149d350;
  DAT_0149d350 = &PTR_FUN_013f9808;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d350,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)0x2cb2ff;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,7);
  uStack_a8 = 0x210000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c094 to 0129c0c3 has its CatchHandler @ 0129c8c0 */
  FUN_0126d9bc(&DAT_0149d398,&local_b0,&local_50,&DAT_0149d008,&LAB_01297d30,&local_80,2);
  DAT_0149d7c8 = &DAT_0149d398;
  DAT_0149d398 = &PTR_FUN_013f9840;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d398,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,7);
  uStack_a8 = 0x220000003c;
  local_80 = (undefined **)0x29af43;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c128 to 0129c157 has its CatchHandler @ 0129c8bc */
  FUN_0126d9bc(&DAT_0149d3e0,&local_b0,&local_50,&DAT_0149d008,&LAB_0129810c,&local_80,2);
  DAT_0149d7d0 = &DAT_0149d3e0;
  DAT_0149d3e0 = &PTR_FUN_013f9878;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d3e0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)0x2c81da;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,9);
  uStack_a8 = 0x230000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c1c0 to 0129c1ef has its CatchHandler @ 0129c8b8 */
  FUN_0126d9bc(&DAT_0149d428,&local_b0,&local_50,&DAT_0149d008,&LAB_012984e4,&local_80,2);
  DAT_0149d7d8 = &DAT_0149d428;
  DAT_0149d428 = &PTR_FUN_013f98b0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d428,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,9);
  uStack_a8 = 0x240000003c;
  local_80 = (undefined **)0x2a752a;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c254 to 0129c283 has its CatchHandler @ 0129c8b4 */
  FUN_0126d9bc(&DAT_0149d470,&local_b0,&local_50,&DAT_0149d008,&LAB_012988c4,&local_80,2);
  DAT_0149d7e0 = &DAT_0149d470;
  DAT_0149d470 = &PTR_FUN_013f98e8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d470,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)&DAT_002a47a7;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  uStack_a8 = 0x270000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c2ec to 0129c31b has its CatchHandler @ 0129c8b0 */
  FUN_0126d9bc(&DAT_0149d4b8,&local_b0,&local_50,&DAT_0149d008,&LAB_01298d24,&local_80,2);
  DAT_0149d7e8 = &DAT_0149d4b8;
  DAT_0149d4b8 = &PTR_FUN_013f9920;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d4b8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)&DAT_002a47a7;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  uStack_a8 = 0x2a0000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c378 to 0129c3a7 has its CatchHandler @ 0129c8ac */
  FUN_0126d9bc(&DAT_0149d500,&local_b0,&local_50,&DAT_0149d008,&LAB_0129921c,&local_80,2);
  DAT_0149d7f0 = &DAT_0149d500;
  DAT_0149d500 = &PTR_FUN_013f9958;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d500,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)&DAT_002a47a7;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  uStack_a8 = 0x2d0000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c408 to 0129c437 has its CatchHandler @ 0129c8a8 */
  FUN_0126d9bc(&DAT_0149d548,&local_b0,&local_50,&DAT_0149d008,&LAB_01299848,&local_80,2);
  DAT_0149d7f8 = &DAT_0149d548;
  DAT_0149d548 = &PTR_FUN_013f9990;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d548,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)&DAT_002a47a7;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  uStack_a8 = 0x300000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c494 to 0129c4c3 has its CatchHandler @ 0129c8a4 */
  FUN_0126d9bc(&DAT_0149d590,&local_b0,&local_50,&DAT_0149d008,&LAB_01299cc8,&local_80,2);
  DAT_0149d800 = &DAT_0149d590;
  DAT_0149d590 = &PTR_FUN_013f99c8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d590,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)&DAT_002a47a7;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  uStack_a8 = 0x330000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c524 to 0129c553 has its CatchHandler @ 0129c8a0 */
  FUN_0126d9bc(&DAT_0149d5d8,&local_b0,&local_50,&DAT_0149d008,&LAB_0129a0e8,&local_80,2);
  DAT_0149d808 = &DAT_0149d5d8;
  DAT_0149d5d8 = &PTR_FUN_013f9a00;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d5d8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)&DAT_002a47a7;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,3);
  uStack_a8 = 0x360000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c5b0 to 0129c5df has its CatchHandler @ 0129c89c */
  FUN_0126d9bc(&DAT_0149d620,&local_b0,&local_50,&DAT_0149d008,&LAB_0129a504,&local_80,2);
  DAT_0149d810 = &DAT_0149d620;
  DAT_0149d620 = &PTR_FUN_013f9a38;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d620,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)0x2b92ed;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,7);
  uStack_a8 = 0x370000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c648 to 0129c677 has its CatchHandler @ 0129c898 */
  FUN_0126d9bc(&DAT_0149d668,&local_b0,&local_50,&DAT_0149d008,&LAB_0129a924,&local_80,2);
  DAT_0149d818 = &DAT_0149d668;
  DAT_0149d668 = &PTR_FUN_013f9a70;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d668,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,7);
  uStack_a8 = 0x380000003c;
  local_80 = (undefined **)0x2a9be6;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c6dc to 0129c70b has its CatchHandler @ 0129c894 */
  FUN_0126d9bc(&DAT_0149d6b0,&local_b0,&local_50,&DAT_0149d008,&LAB_0129acf4,&local_80,2);
  DAT_0149d820 = &DAT_0149d6b0;
  DAT_0149d6b0 = &PTR_FUN_013f9aa8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d6b0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  local_80 = (undefined **)0x2b5fe3;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,9);
  uStack_a8 = 0x390000003c;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c774 to 0129c7a3 has its CatchHandler @ 0129c890 */
  FUN_0126d9bc(&DAT_0149d6f8,&local_b0,&local_50,&DAT_0149d008,&LAB_0129b110,&local_80,2);
  DAT_0149d828 = &DAT_0149d6f8;
  DAT_0149d6f8 = &PTR_FUN_013f9ae0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d6f8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Json.cpp";
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,9);
  uStack_a8 = 0x3a0000003c;
  local_80 = (undefined **)0x274d7b;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0129c808 to 0129c837 has its CatchHandler @ 0129c88c */
  FUN_0126d9bc(&DAT_0149d740,&local_b0,&local_50,&DAT_0149d008,&LAB_0129b690,&local_80,2);
  DAT_0149d830 = &DAT_0149d740;
  DAT_0149d740 = &PTR_FUN_013f9b18;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149d740,&PTR_LOOP_013a9710);
  return;
}

