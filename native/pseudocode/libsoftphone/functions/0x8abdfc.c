// rea decompile_all
// name: _INIT_313
// address: 0x8abdfc
// body: available
// range: 0x8abdfc-0x8ac397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_313(void)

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
                    /* try { // try from 008abe6c to 008abe77 has its CatchHandler @ 008ac418 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 008abe98 to 008abea3 has its CatchHandler @ 008ac414 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 008abec8 to 008abed3 has its CatchHandler @ 008ac410 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 008abef4 to 008abeff has its CatchHandler @ 008ac40c */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 008abf24 to 008abf2f has its CatchHandler @ 008ac408 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 008abf54 to 008abf5f has its CatchHandler @ 008ac404 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01458a10 = 0;
  DAT_01458a18 = 0;
                    /* try { // try from 008abf74 to 008abfff has its CatchHandler @ 008ac43c */
  FUN_0065a2e4(&DAT_01458a10,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01458a10,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01458a10,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01458a10,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01458a10,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01458a10,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01458a10,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01458a10,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01458a20,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01458a20,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01458a30,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01458a30,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01458a40,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01458a40,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.softphone.tracking.firebase.FirebaseTracking";
  local_68 = 0x38;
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
                    /* try { // try from 008ac134 to 008ac16b has its CatchHandler @ 008ac3b4 */
  FUN_0126eae8(cz::acrobits::softphone::tracking::firebase::FirebaseTracking::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/tracking/firebase/FirebaseTracking.cpp"
               ,0x70000008b,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 008ac17c to 008ac183 has its CatchHandler @ 008ac39c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 008ac198 to 008ac19f has its CatchHandler @ 008ac398 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::softphone::tracking::firebase::FirebaseTracking::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/tracking/firebase/FirebaseTracking.cpp"
  ;
  local_150 = "isFirebaseEnabled";
  uStack_148._0_4_ = 0x11;
  uStack_98 = 0x80000008b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008ac1f4 to 008ac21f has its CatchHandler @ 008ac3a8 */
  FUN_0126d9bc(&DAT_01458b50,&local_a0,&pcStack_70,
               cz::acrobits::softphone::tracking::firebase::FirebaseTracking::theClass,&LAB_008aac30
               ,0,0);
  DAT_01458c28 = &DAT_01458b50;
  DAT_01458b50 = &PTR_FUN_013c82b8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01458b50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/tracking/firebase/FirebaseTracking.cpp"
  ;
  uStack_148._0_4_ = 0x11;
  uStack_98 = 0x90000008b;
  local_150 = "raiseTestingEvent";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008ac280 to 008ac2af has its CatchHandler @ 008ac3a4 */
  FUN_0126d9bc(&DAT_01458b98,&local_a0,&pcStack_70,
               cz::acrobits::softphone::tracking::firebase::FirebaseTracking::theClass,&LAB_008ab118
               ,0,0);
  DAT_01458c30 = &DAT_01458b98;
  DAT_01458b98 = &PTR_FUN_013c82f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01458b98,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/tracking/firebase/FirebaseTracking.cpp"
  ;
  local_150 = "recordException";
  uStack_98 = 0xa0000008b;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xf);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008ac314 to 008ac343 has its CatchHandler @ 008ac3a0 */
  FUN_0126d9bc(&DAT_01458be0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::tracking::firebase::FirebaseTracking::theClass,&LAB_008ab4e8
               ,0,0);
  DAT_01458c38 = &DAT_01458be0;
  DAT_01458be0 = &PTR_FUN_013c8328;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01458be0,&PTR_LOOP_013a9710);
  return;
}

