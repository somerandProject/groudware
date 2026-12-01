// rea decompile_all
// name: _INIT_242
// address: 0x819484
// body: available
// range: 0x819484-0x819b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_242(void)

{
  char *local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined7 uStack_130;
  long *local_128;
  undefined4 local_120 [2];
  undefined1 auStack_118 [16];
  undefined4 local_108 [2];
  undefined1 auStack_100 [16];
  undefined4 local_f0 [2];
  undefined1 auStack_e8 [16];
  undefined4 local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined4 local_c0 [2];
  undefined1 auStack_b8 [24];
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  long *local_78;
  char *pcStack_70;
  undefined4 local_68;
  
  local_150 = (char *)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&uStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 008194f8 to 00819503 has its CatchHandler @ 00819bc0 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 00819524 to 0081952f has its CatchHandler @ 00819bbc */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 00819554 to 0081955f has its CatchHandler @ 00819bb8 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 00819580 to 0081958b has its CatchHandler @ 00819bb4 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 008195b0 to 008195bb has its CatchHandler @ 00819bb0 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 008195e0 to 008195eb has its CatchHandler @ 00819bac */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0144d5e0 = 0;
  DAT_0144d5e8 = 0;
                    /* try { // try from 00819600 to 0081968b has its CatchHandler @ 00819be4 */
  FUN_0065a2e4(&DAT_0144d5e0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0144d5e0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0144d5e0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0144d5e0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0144d5e0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0144d5e0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0144d5e0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0144d5e0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_0144d5f0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144d5f0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_0144d600,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144d600,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_0144d610,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144d610,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.blf.BlfHelpers";
  local_68 = 0x1a;
  uStack_148 = 0;
  local_150 = (char *)0x0;
  local_138 = 0;
  uStack_140 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 008197c4 to 008197fb has its CatchHandler @ 00819b5c */
  FUN_0126eae8(cz::acrobits::blf::BlfHelpers::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/blf/BlfHelpers.cpp"
               ,0x1800000063,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0081980c to 00819813 has its CatchHandler @ 00819b3c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00819828 to 0081982f has its CatchHandler @ 00819b38 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::blf::BlfHelpers::theClass,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/blf/BlfHelpers.cpp"
  ;
  local_150 = "addBlfUri";
  uStack_98 = 0x1800000063;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00819884 to 008198af has its CatchHandler @ 00819b50 */
  FUN_0126d9bc(&DAT_0144d720,&local_a0,&pcStack_70,cz::acrobits::blf::BlfHelpers::theClass,
               &LAB_00817bb4,0,0);
  DAT_0144d888 = &DAT_0144d720;
  DAT_0144d720 = &PTR_FUN_013c1c10;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144d720,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/blf/BlfHelpers.cpp"
  ;
  uStack_98 = 0x1800000063;
  local_150 = "removeBlfUri";
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0081990c to 0081993b has its CatchHandler @ 00819b4c */
  FUN_0126d9bc(&DAT_0144d768,&local_a0,&pcStack_70,cz::acrobits::blf::BlfHelpers::theClass,
               &LAB_00818260,0,0);
  DAT_0144d890 = &DAT_0144d768;
  DAT_0144d768 = &PTR_FUN_013c1c48;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144d768,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/blf/BlfHelpers.cpp"
  ;
  uStack_98 = 0x1800000063;
  local_150 = "getAllBlfUris";
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00819998 to 008199c7 has its CatchHandler @ 00819b48 */
  FUN_0126d9bc(&DAT_0144d7b0,&local_a0,&pcStack_70,cz::acrobits::blf::BlfHelpers::theClass,
               &LAB_0081868c,0,0);
  DAT_0144d898 = &DAT_0144d7b0;
  DAT_0144d7b0 = &PTR_FUN_013c1c80;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144d7b0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/blf/BlfHelpers.cpp"
  ;
  uStack_98 = 0x1800000063;
  local_150 = "isReadOnly";
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00819a24 to 00819a53 has its CatchHandler @ 00819b44 */
  FUN_0126d9bc(&DAT_0144d7f8,&local_a0,&pcStack_70,cz::acrobits::blf::BlfHelpers::theClass,
               &LAB_00818c0c,0,0);
  DAT_0144d8a0 = &DAT_0144d7f8;
  DAT_0144d7f8 = &PTR_FUN_013c1cb8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144d7f8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/blf/BlfHelpers.cpp"
  ;
  uStack_98 = 0x1800000063;
  local_150 = "isEnabled";
  uStack_148 = CONCAT44(uStack_148._4_4_,9);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00819ab0 to 00819adf has its CatchHandler @ 00819b40 */
  FUN_0126d9bc(&DAT_0144d840,&local_a0,&pcStack_70,cz::acrobits::blf::BlfHelpers::theClass,
               &LAB_00818f7c,0,0);
  DAT_0144d8a8 = &DAT_0144d840;
  DAT_0144d840 = &PTR_FUN_013c1cf0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144d840,&PTR_LOOP_013a9710);
  return;
}

