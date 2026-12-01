// rea decompile_all
// name: _INIT_84
// address: 0x6b227c
// body: available
// range: 0x6b227c-0x6b2847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_84(void)

{
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.libsoftphone.event.history.EventQuery";
  local_58 = 0x31;
  uStack_88 = 0;
  local_90 = (char *)0x0;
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
                    /* try { // try from 006b22c8 to 006b22ff has its CatchHandler @ 006b2884 */
  FUN_0126eae8(&DAT_0142f8a0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
               ,0x1000000078,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 006b2310 to 006b2317 has its CatchHandler @ 006b284c */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 006b232c to 006b2333 has its CatchHandler @ 006b2848 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142f8a0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
  ;
  local_90 = "streamKey";
  uStack_88._0_4_ = 9;
  uStack_b8 = 0x1200000078;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006b2388 to 006b23ab has its CatchHandler @ 006b2870 */
  FUN_0126b128(&DAT_0142f9a0,&local_c0,1,0,&local_60,&DAT_0142f8a0);
  DAT_0142f9a0 = &PTR_FUN_013aa0f8;
  DAT_0142f9e0 = &DAT_014a30c8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142f9a0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
  ;
  uStack_88._0_4_ = 9;
  uStack_b8 = 0x1300000078;
  local_90 = "eventType";
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006b2410 to 006b2437 has its CatchHandler @ 006b286c */
  FUN_0126b128(&DAT_0142f9e8,&local_c0,1,0,&local_60,&DAT_0142f8a0);
  DAT_0142f9e8 = &PTR_FUN_013b0518;
  DAT_0142fa28 = &DAT_014a1030;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142f9e8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
  ;
  local_90 = "newerThan";
  uStack_88._0_4_ = 9;
  uStack_b8 = 0x1400000078;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006b24a0 to 006b24c7 has its CatchHandler @ 006b2868 */
  FUN_0126b128(&DAT_0142fa30,&local_c0,1,0,&local_60,&DAT_0142f8a0);
  DAT_0142fa30 = &PTR_FUN_013b0390;
  DAT_0142fa70 = &DAT_01434468;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142fa30,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
  ;
  uStack_88._0_4_ = 9;
  uStack_b8 = 0x1500000078;
  local_90 = "olderThan";
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006b252c to 006b2553 has its CatchHandler @ 006b2864 */
  FUN_0126b128(&DAT_0142fa78,&local_c0,1,0,&local_60,&DAT_0142f8a0);
  DAT_0142fab8 = &DAT_01434468;
  DAT_0142fa78 = &PTR_FUN_013b0390;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142fa78,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
  ;
  local_90 = "eventIds";
  uStack_b8 = 0x1600000078;
  uStack_88._0_4_ = 8;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006b25ac to 006b25d3 has its CatchHandler @ 006b2860 */
  FUN_0126b128(&DAT_0142fac0,&local_c0,1,0,&local_60,&DAT_0142f8a0);
  DAT_0142fb00 = &DAT_0142fc28;
  DAT_0142fac0 = &PTR_FUN_013b0560;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142fac0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
  ;
  local_90 = "accountId";
  uStack_b8 = 0x1700000078;
  uStack_88._0_4_ = 9;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006b263c to 006b2663 has its CatchHandler @ 006b285c */
  FUN_0126b128(&DAT_0142fb08,&local_c0,1,0,&local_60,&DAT_0142f8a0);
  DAT_0142fb48 = &DAT_014a30c8;
  DAT_0142fb08 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142fb08,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
  ;
  local_90 = "directionMask";
  uStack_b8 = 0x1800000078;
  uStack_88._0_4_ = 0xd;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006b26bc to 006b26e3 has its CatchHandler @ 006b2858 */
  FUN_0126b128(&DAT_0142fb50,&local_c0,1,0,&local_60,&DAT_0142f8a0);
  DAT_0142fb50 = &PTR_FUN_013affd0;
  DAT_0142fb90 = &DAT_014a2278;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142fb50,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
  ;
  local_90 = "hidden";
  uStack_b8 = 0x1900000078;
  uStack_88._0_4_ = 6;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006b274c to 006b2773 has its CatchHandler @ 006b2854 */
  FUN_0126b128(&DAT_0142fb98,&local_c0,1,0,&local_60,&DAT_0142f8a0);
  DAT_0142fb98 = &PTR_FUN_013afb98;
  DAT_0142fbd8 = &DAT_014a0e90;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142fb98,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventQuery.cpp"
  ;
  local_90 = "remoteUserPattern";
  uStack_b8 = 0x1a00000078;
  uStack_88 = CONCAT44(uStack_88._4_4_,0x11);
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 006b27dc to 006b2803 has its CatchHandler @ 006b2850 */
  FUN_0126b128(&DAT_0142fbe0,&local_c0,1,0,&local_60,&DAT_0142f8a0);
  DAT_0142fc20 = &DAT_014a30c8;
  DAT_0142fbe0 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_0142fbe0,&PTR_LOOP_013a9710);
  return;
}

