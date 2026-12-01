// rea decompile_all
// name: _INIT_229
// address: 0x7f20ec
// body: available
// range: 0x7f20ec-0x7f2a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_229(void)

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
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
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
                    /* try { // try from 007f215c to 007f2167 has its CatchHandler @ 007f2b04 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 007f2188 to 007f2193 has its CatchHandler @ 007f2b00 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007f21b8 to 007f21c3 has its CatchHandler @ 007f2afc */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007f21e4 to 007f21ef has its CatchHandler @ 007f2af8 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 007f2214 to 007f221f has its CatchHandler @ 007f2af4 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 007f2244 to 007f224f has its CatchHandler @ 007f2af0 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0144a3b0 = 0;
  DAT_0144a3b8 = 0;
                    /* try { // try from 007f2264 to 007f22ef has its CatchHandler @ 007f2b28 */
  FUN_0065a2e4(&DAT_0144a3b0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0144a3b0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0144a3b0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0144a3b0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0144a3b0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0144a3b0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0144a3b0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0144a3b0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_0144a3c0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144a3c0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_0144a3d0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144a3d0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_0144a3e0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144a3e0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.actionbutton.ActionButtonStorage";
  local_68 = 0x2c;
  uStack_148 = 0;
  local_150 = (char *)0x0;
  local_138 = 0;
  uStack_140 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 007f2424 to 007f245b has its CatchHandler @ 007f2aa0 */
  FUN_0126eae8(cz::acrobits::actionbutton::ActionButtonStorage::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
               ,0xc00000075,1,&DAT_0149e1b8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007f246c to 007f2473 has its CatchHandler @ 007f2a70 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 007f2488 to 007f248f has its CatchHandler @ 007f2a6c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::actionbutton::ActionButtonStorage::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_150 = "construct";
  uStack_98 = 0xe00000075;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007f24e4 to 007f250f has its CatchHandler @ 007f2a94 */
  FUN_0126d9bc(&DAT_0144a4f0,&local_a0,&pcStack_70,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,&LAB_007eee60,0,0);
  DAT_0144a7c8 = &DAT_0144a4f0;
  DAT_0144a4f0 = &PTR_FUN_013bfeb0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a4f0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_150 = "save";
  uStack_98 = 0xf00000075;
  uStack_148._0_4_ = 4;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007f2574 to 007f25a3 has its CatchHandler @ 007f2a90 */
  FUN_0126d9bc(&DAT_0144a538,&local_a0,&pcStack_70,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,&LAB_007ef388,0,0);
  DAT_0144a7d0 = &DAT_0144a538;
  DAT_0144a538 = &PTR_FUN_013bfee8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a538,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_150 = "getItemCount";
  uStack_98 = 0x1000000075;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007f2608 to 007f2637 has its CatchHandler @ 007f2a8c */
  FUN_0126d9bc(&DAT_0144a580,&local_a0,&pcStack_70,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,&LAB_007ef76c,0,0);
  DAT_0144a7d8 = &DAT_0144a580;
  DAT_0144a580 = &PTR_FUN_013bff20;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a580,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_150 = "getItem";
  uStack_98 = 0x1100000075;
  uStack_148._0_4_ = 7;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007f269c to 007f26cb has its CatchHandler @ 007f2a88 */
  FUN_0126d9bc(&DAT_0144a5c8,&local_a0,&pcStack_70,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,&LAB_007efcac,0,0);
  DAT_0144a7e0 = &DAT_0144a5c8;
  DAT_0144a5c8 = &PTR_FUN_013bff58;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a5c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_150 = "getItemIndex";
  uStack_98 = 0x1200000075;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007f2730 to 007f275f has its CatchHandler @ 007f2a84 */
  FUN_0126d9bc(&DAT_0144a610,&local_a0,&pcStack_70,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,&LAB_007f0280,0,0);
  DAT_0144a7e8 = &DAT_0144a610;
  DAT_0144a610 = &PTR_FUN_013c0110;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a610,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_150 = "getItemId";
  uStack_98 = 0x1300000075;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007f27c4 to 007f27f3 has its CatchHandler @ 007f2a80 */
  FUN_0126d9bc(&DAT_0144a658,&local_a0,&pcStack_70,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,&LAB_007f0724,0,0);
  DAT_0144a7f0 = &DAT_0144a658;
  DAT_0144a658 = &PTR_FUN_013c0148;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a658,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_150 = "deleteItem";
  uStack_98 = 0x1400000075;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007f2858 to 007f2887 has its CatchHandler @ 007f2a7c */
  FUN_0126d9bc(&DAT_0144a6a0,&local_a0,&pcStack_70,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,&LAB_007f0c2c,0,0);
  DAT_0144a7f8 = &DAT_0144a6a0;
  DAT_0144a6a0 = &PTR_FUN_013c0180;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a6a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_150 = "mergeItem";
  uStack_98 = 0x1500000075;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007f28ec to 007f291b has its CatchHandler @ 007f2a78 */
  FUN_0126d9bc(&DAT_0144a6e8,&local_a0,&pcStack_70,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,&LAB_007f11b4,0,0);
  DAT_0144a800 = &DAT_0144a6e8;
  DAT_0144a6e8 = &PTR_FUN_013c01b8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a6e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_150 = "moveItem";
  uStack_98 = 0x1600000075;
  uStack_148 = CONCAT44(uStack_148._4_4_,8);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007f2980 to 007f29af has its CatchHandler @ 007f2a74 */
  FUN_0126d9bc(&DAT_0144a730,&local_a0,&pcStack_70,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,&LAB_007f19d8,0,0);
  DAT_0144a808 = &DAT_0144a730;
  DAT_0144a730 = &PTR_FUN_013c01f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a730,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonStorage.cpp"
  ;
  local_a0 = "onStorageChanged";
  uStack_148 = 0x1800000075;
  uStack_98 = CONCAT44(uStack_98._4_4_,0x10);
  FUN_007edaac(&DAT_0144a778,&local_150,1,&local_a0,
               cz::acrobits::actionbutton::ActionButtonStorage::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144a778,&PTR_LOOP_013a9710);
  return;
}

