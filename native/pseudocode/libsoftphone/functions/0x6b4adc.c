// rea decompile_all
// name: _INIT_88
// address: 0x6b4adc
// body: available
// range: 0x6b4adc-0x6b4f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_88(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.event.history.StreamQuery";
  local_48 = 0x32;
  uStack_78 = 0;
  local_80 = (char *)0x0;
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
                    /* try { // try from 006b4b24 to 006b4b5b has its CatchHandler @ 006b4fb0 */
  FUN_0126eae8(&DAT_014301e0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/StreamQuery.cpp"
               ,0xb00000079,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 006b4b6c to 006b4b73 has its CatchHandler @ 006b4f80 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 006b4b88 to 006b4b8f has its CatchHandler @ 006b4f7c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014301e0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/StreamQuery.cpp"
  ;
  local_80 = "withStreamKeys";
  uStack_a8 = 0xd00000079;
  uStack_78._0_4_ = 0xe;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006b4be4 to 006b4c07 has its CatchHandler @ 006b4f9c */
  FUN_0126b128(&DAT_014302e0,&local_b0,1,0,&local_50,&DAT_014301e0);
  DAT_01430320 = &DAT_01423480;
  DAT_014302e0 = &PTR_FUN_013ac660;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014302e0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/StreamQuery.cpp"
  ;
  local_80 = "withoutStreamKeys";
  uStack_78._0_4_ = 0x11;
  uStack_a8 = 0xe00000079;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006b4c70 to 006b4c97 has its CatchHandler @ 006b4f98 */
  FUN_0126b128(&DAT_01430328,&local_b0,1,0,&local_50,&DAT_014301e0);
  DAT_01430368 = &DAT_01423480;
  DAT_01430328 = &PTR_FUN_013ac660;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01430328,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/StreamQuery.cpp"
  ;
  uStack_78._0_4_ = 0x11;
  uStack_a8 = 0xf00000079;
  local_80 = "lastActivityAfter";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006b4cec to 006b4d13 has its CatchHandler @ 006b4f94 */
  FUN_0126b128(&DAT_01430370,&local_b0,1,0,&local_50,&DAT_014301e0);
  DAT_01430370 = &PTR_FUN_013b0390;
  DAT_014303b0 = &DAT_01434468;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01430370,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/StreamQuery.cpp"
  ;
  local_80 = "lastActivityBefore";
  uStack_a8 = 0x1000000079;
  uStack_78._0_4_ = 0x12;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006b4d7c to 006b4da3 has its CatchHandler @ 006b4f90 */
  FUN_0126b128(&DAT_014303b8,&local_b0,1,0,&local_50,&DAT_014301e0);
  DAT_014303f8 = &DAT_01434468;
  DAT_014303b8 = &PTR_FUN_013b0390;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014303b8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/StreamQuery.cpp"
  ;
  local_80 = "withParties";
  uStack_a8 = 0x1100000079;
  uStack_78._0_4_ = 0xb;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006b4dfc to 006b4e23 has its CatchHandler @ 006b4f8c */
  FUN_0126b128(&DAT_01430400,&local_b0,1,0,&local_50,&DAT_014301e0);
  DAT_01430440 = &DAT_01423480;
  DAT_01430400 = &PTR_FUN_013ac660;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01430400,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/StreamQuery.cpp"
  ;
  local_80 = "state";
  uStack_a8 = 0x1200000079;
  uStack_78._0_4_ = 5;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006b4e7c to 006b4ea3 has its CatchHandler @ 006b4f88 */
  FUN_0126b128(&DAT_01430448,&local_b0,1,0,&local_50,&DAT_014301e0);
  DAT_01430448 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01430448,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/StreamQuery.cpp"
  ;
  local_80 = "legacyCallHistoryStreamKey";
  uStack_a8 = 0x1400000079;
  uStack_78 = CONCAT44(uStack_78._4_4_,0x1a);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006b4f00 to 006b4f2f has its CatchHandler @ 006b4f84 */
  FUN_0126d9bc(&DAT_01430488,&local_b0,&local_50,&DAT_014301e0,&LAB_006b46b8,0,0);
  DAT_014304d0 = &DAT_01430488;
  DAT_01430488 = &PTR_FUN_013b07f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01430488,&PTR_LOOP_013a9710);
  return;
}

