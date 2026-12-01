// rea decompile_all
// name: _INIT_566
// address: 0x12a3f04
// body: available
// range: 0x12a3f04-0x12a4637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_566(void)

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
  local_50 = "cz.acrobits.ali.Pointer";
  local_48 = 0x17;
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
                    /* try { // try from 012a3f4c to 012a3f83 has its CatchHandler @ 012a46c4 */
  FUN_0126eae8(&DAT_0149e1b8,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp",
               0x1f0000003f,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 012a3f94 to 012a3f9b has its CatchHandler @ 012a4644 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 012a3fb0 to 012a3fb7 has its CatchHandler @ 012a4640 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149e1b8,&PTR_LOOP_013a9710);
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.ali.Pointer$ReadOnlyException";
  local_48 = 0x29;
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
                    /* try { // try from 012a4008 to 012a403f has its CatchHandler @ 012a467c */
  FUN_0126eae8(&DAT_0149e2b8,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp",
               0x200000003f,1,&DAT_014a1fd8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 012a4050 to 012a4057 has its CatchHandler @ 012a463c */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 012a406c to 012a4073 has its CatchHandler @ 012a4638 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149e2b8,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x2afa29;
  ppuStack_78 = (undefined **)0x240000003f;
  FUN_012a0b8c(&DAT_0149e3b8,&local_80,&DAT_0149e2b8,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149e3b8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_80 = (undefined **)0x2bc0c0;
  uStack_a8 = 0x270000003f;
  ppuStack_78._0_4_ = 8;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012a410c to 012a4133 has its CatchHandler @ 012a4668 */
  FUN_0126b128(&DAT_0149e408,&local_b0,1,0,&local_50,&DAT_0149e1b8);
  DAT_0149e408 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0149e408,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_80 = (undefined **)0x294e9c;
  uStack_a8 = 0x280000003f;
  ppuStack_78._0_4_ = 6;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012a4190 to 012a41b7 has its CatchHandler @ 012a4664 */
  FUN_0126b128(&DAT_0149e448,&local_b0,1,0,&local_50,&DAT_0149e1b8);
  DAT_0149e488 = &DAT_014a2be8;
  DAT_0149e448 = &PTR_FUN_013fa0b8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0149e448,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_80 = (undefined **)0x27e123;
  uStack_a8 = 0x2b0000003f;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,5);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012a422c to 012a425b has its CatchHandler @ 012a4660 */
  FUN_0126d9bc(&DAT_0149e490,&local_b0,&local_50,&DAT_0149e1b8,&LAB_012a1d30,&local_80,2);
  DAT_0149e688 = &DAT_0149e490;
  DAT_0149e490 = &PTR_FUN_013fa100;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e490,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_80 = (undefined **)0x27a58c;
  uStack_a8 = 0x2c0000003f;
  ppuStack_78._0_4_ = 0xc;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012a42c4 to 012a42f3 has its CatchHandler @ 012a465c */
  FUN_0126d9bc(&DAT_0149e4d8,&local_b0,&local_50,&DAT_0149e1b8,&LAB_012a2218,&local_80,1);
  DAT_0149e690 = &DAT_0149e4d8;
  DAT_0149e4d8 = &PTR_FUN_013fa138;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e4d8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_80 = (undefined **)0x2749bf;
  uStack_a8 = 0x2e0000003f;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,9);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012a435c to 012a438b has its CatchHandler @ 012a4658 */
  FUN_0126d9bc(&DAT_0149e520,&local_b0,&local_50,&DAT_0149e1b8,&LAB_012a25a8,&local_80,2);
  DAT_0149e698 = &DAT_0149e520;
  DAT_0149e520 = &PTR_FUN_013fa170;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e520,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_80 = (undefined **)0x26eff3;
  uStack_a8 = 0x300000003f;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,7);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012a43f4 to 012a4423 has its CatchHandler @ 012a4654 */
  FUN_0126d9bc(&DAT_0149e568,&local_b0,&local_50,&DAT_0149e1b8,&LAB_012a2aa0,&local_80,2);
  DAT_0149e6a0 = &DAT_0149e568;
  DAT_0149e568 = &PTR_FUN_013fa1a8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e568,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_80 = (undefined **)0x2a129c;
  uStack_a8 = 0x320000003f;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,8);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012a448c to 012a44bb has its CatchHandler @ 012a4650 */
  FUN_0126d9bc(&DAT_0149e5b0,&local_b0,&local_50,&DAT_0149e1b8,&LAB_012a2e68,&local_80,2);
  DAT_0149e6a8 = &DAT_0149e5b0;
  DAT_0149e5b0 = &PTR_FUN_013fa1e0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e5b0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_80 = (undefined **)0x2c4f3d;
  uStack_a8 = 0x340000003f;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,0xd);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012a4524 to 012a4553 has its CatchHandler @ 012a464c */
  FUN_0126d9bc(&DAT_0149e5f8,&local_b0,&local_50,&DAT_0149e1b8,&LAB_012a3250,&local_80,2);
  DAT_0149e6b0 = &DAT_0149e5f8;
  DAT_0149e5f8 = &PTR_FUN_013fa218;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e5f8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_80 = (undefined **)0x283ae2;
  uStack_a8 = 0x350000003f;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,8);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012a45bc to 012a45eb has its CatchHandler @ 012a4648 */
  FUN_0126d9bc(&DAT_0149e640,&local_b0,&local_50,&DAT_0149e1b8,&LAB_012a391c,&local_80,1);
  DAT_0149e6b8 = &DAT_0149e640;
  DAT_0149e640 = &PTR_FUN_013fa250;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e640,&PTR_LOOP_013a9710);
  return;
}

