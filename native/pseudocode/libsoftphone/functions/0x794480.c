// rea decompile_all
// name: _INIT_191
// address: 0x794480
// body: available
// range: 0x794480-0x794c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_191(void)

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
  local_50 = "cz.acrobits.libsoftphone.Instance$Playback";
  local_48 = 0x2a;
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
                    /* try { // try from 007944c8 to 007944ff has its CatchHandler @ 00794c84 */
  FUN_0126eae8(&DAT_014433c8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
               ,0xc00000071,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00794510 to 00794517 has its CatchHandler @ 00794c40 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0079452c to 00794533 has its CatchHandler @ 00794c3c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014433c8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "start";
  uStack_78._0_4_ = 5;
  uStack_a8 = 0xe00000071;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00794588 to 007945b3 has its CatchHandler @ 00794c70 */
  FUN_0126d9bc(&DAT_014434c8,&local_b0,&local_50,&DAT_014433c8,&LAB_007907fc,0,0);
  DAT_01443828 = &DAT_014434c8;
  DAT_014434c8 = &PTR_FUN_013bbcd0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_014434c8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "start";
  uStack_78._0_4_ = 5;
  uStack_a8 = 0xf00000071;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0079460c to 0079463b has its CatchHandler @ 00794c6c */
  FUN_0126d9bc(&DAT_01443510,&local_b0,&local_50,&DAT_014433c8,&LAB_00790f34,0,0);
  DAT_01443830 = &DAT_01443510;
  DAT_01443510 = &PTR_FUN_013bbd08;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01443510,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "getDuration";
  uStack_78._0_4_ = 0xb;
  uStack_a8 = 0x1000000071;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 007946a0 to 007946cf has its CatchHandler @ 00794c68 */
  FUN_0126d9bc(&DAT_01443558,&local_b0,&local_50,&DAT_014433c8,&LAB_0079165c,0,0);
  DAT_01443838 = &DAT_01443558;
  DAT_01443558 = &PTR_FUN_013bbd40;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01443558,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "getDuration";
  uStack_78._0_4_ = 0xb;
  uStack_a8 = 0x1100000071;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00794728 to 00794757 has its CatchHandler @ 00794c64 */
  FUN_0126d9bc(&DAT_014435a0,&local_b0,&local_50,&DAT_014433c8,&LAB_00791b24,0,0);
  DAT_01443840 = &DAT_014435a0;
  DAT_014435a0 = &PTR_FUN_013bbd78;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_014435a0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "getDuration";
  uStack_a8 = 0x1200000071;
  uStack_78._0_4_ = 0xb;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 007947b4 to 007947e3 has its CatchHandler @ 00794c60 */
  FUN_0126d9bc(&DAT_014435e8,&local_b0,&local_50,&DAT_014433c8,&LAB_007921fc,0,0);
  DAT_01443848 = &DAT_014435e8;
  DAT_014435e8 = &PTR_FUN_013bbdb0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_014435e8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "stop";
  uStack_a8 = 0x1300000071;
  uStack_78._0_4_ = 4;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00794848 to 00794877 has its CatchHandler @ 00794c5c */
  FUN_0126d9bc(&DAT_01443630,&local_b0,&local_50,&DAT_014433c8,&LAB_00792588,0,0);
  DAT_01443850 = &DAT_01443630;
  DAT_01443630 = &PTR_FUN_013bbde8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01443630,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "pause";
  uStack_a8 = 0x1400000071;
  uStack_78._0_4_ = 5;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 007948dc to 0079490b has its CatchHandler @ 00794c58 */
  FUN_0126d9bc(&DAT_01443678,&local_b0,&local_50,&DAT_014433c8,&LAB_00792904,0,0);
  DAT_01443858 = &DAT_01443678;
  DAT_01443678 = &PTR_FUN_013bbe20;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01443678,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "resume";
  uStack_a8 = 0x1500000071;
  uStack_78._0_4_ = 6;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00794970 to 0079499f has its CatchHandler @ 00794c54 */
  FUN_0126d9bc(&DAT_014436c0,&local_b0,&local_50,&DAT_014433c8,&LAB_00792c80,0,0);
  DAT_01443860 = &DAT_014436c0;
  DAT_014436c0 = &PTR_FUN_013bbe58;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_014436c0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "setSpeed";
  uStack_a8 = 0x1600000071;
  uStack_78._0_4_ = 8;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00794a04 to 00794a33 has its CatchHandler @ 00794c50 */
  FUN_0126d9bc(&DAT_01443708,&local_b0,&local_50,&DAT_014433c8,&LAB_00792ffc,0,0);
  DAT_01443868 = &DAT_01443708;
  DAT_01443708 = &PTR_FUN_013bbe90;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01443708,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "seek";
  uStack_a8 = 0x1700000071;
  uStack_78._0_4_ = 4;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00794a98 to 00794ac7 has its CatchHandler @ 00794c4c */
  FUN_0126d9bc(&DAT_01443750,&local_b0,&local_50,&DAT_014433c8,&LAB_007933c8,0,0);
  DAT_01443870 = &DAT_01443750;
  DAT_01443750 = &PTR_FUN_013bbec8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01443750,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "getPosition";
  uStack_a8 = 0x1800000071;
  uStack_78._0_4_ = 0xb;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00794b2c to 00794b5b has its CatchHandler @ 00794c48 */
  FUN_0126d9bc(&DAT_01443798,&local_b0,&local_50,&DAT_014433c8,&LAB_007936cc,0,0);
  DAT_01443878 = &DAT_01443798;
  DAT_01443798 = &PTR_FUN_013bbf00;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01443798,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Playback.cpp"
  ;
  local_80 = "isPlaying";
  uStack_a8 = 0x1900000071;
  uStack_78 = CONCAT44(uStack_78._4_4_,9);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00794bc0 to 00794bef has its CatchHandler @ 00794c44 */
  FUN_0126d9bc(&DAT_014437e0,&local_b0,&local_50,&DAT_014433c8,&LAB_00793a58,0,0);
  DAT_01443880 = &DAT_014437e0;
  DAT_014437e0 = &PTR_FUN_013bbf38;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_014437e0,&PTR_LOOP_013a9710);
  return;
}

