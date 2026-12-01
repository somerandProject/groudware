// rea decompile_all
// name: _INIT_207
// address: 0x7cd128
// body: available
// range: 0x7cd128-0x7ce44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_207(void)

{
  char *local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined7 uStack_140;
  long *local_138;
  undefined4 local_130 [2];
  undefined1 auStack_128 [16];
  undefined4 local_118 [2];
  undefined1 auStack_110 [16];
  undefined4 local_100 [2];
  undefined1 auStack_f8 [16];
  undefined4 local_e8 [2];
  undefined1 auStack_e0 [16];
  undefined4 local_d0 [2];
  undefined1 auStack_c8 [24];
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_78;
  undefined4 local_70;
  
  local_160 = (char *)((ulong)local_160 & 0xffffffff00000000);
  uStack_a8._0_4_ = 4;
  local_b0 = "zero";
  FUN_0121c414(&uStack_158,&local_b0);
  local_148 = 1;
  local_b0 = "one";
  uStack_a8._0_4_ = 3;
                    /* try { // try from 007cd198 to 007cd1a3 has its CatchHandler @ 007ce4b8 */
  FUN_0121c414(&uStack_140,&local_b0);
  uStack_a8._0_4_ = 3;
  local_b0 = "two";
  local_130[0] = 2;
                    /* try { // try from 007cd1c4 to 007cd1cf has its CatchHandler @ 007ce4b4 */
  FUN_0121c414(auStack_128,&local_b0);
  local_118[0] = 3;
  local_b0 = "few";
  uStack_a8._0_4_ = 3;
                    /* try { // try from 007cd1f4 to 007cd1ff has its CatchHandler @ 007ce4b0 */
  FUN_0121c414(auStack_110,&local_b0);
  local_b0 = "many";
  local_100[0] = 4;
  uStack_a8._0_4_ = 4;
                    /* try { // try from 007cd220 to 007cd22b has its CatchHandler @ 007ce4ac */
  FUN_0121c414(auStack_f8,&local_b0);
  local_e8[0] = 5;
  local_b0 = "other";
  uStack_a8._0_4_ = 5;
                    /* try { // try from 007cd250 to 007cd25b has its CatchHandler @ 007ce4a8 */
  FUN_0121c414(auStack_e0,&local_b0);
  local_d0[0] = 6;
  local_b0 = "singular";
  uStack_a8 = CONCAT44(uStack_a8._4_4_,8);
                    /* try { // try from 007cd280 to 007cd28b has its CatchHandler @ 007ce4a4 */
  FUN_0121c414(auStack_c8,&local_b0);
  DAT_01446240 = 0;
  DAT_01446248 = 0;
                    /* try { // try from 007cd2a0 to 007cd32b has its CatchHandler @ 007ce4dc */
  FUN_0065a2e4(&DAT_01446240,&local_160,&uStack_158);
  FUN_0065a2e4(&DAT_01446240,&local_148,&uStack_140);
  FUN_0065a2e4(&DAT_01446240,local_130,auStack_128);
  FUN_0065a2e4(&DAT_01446240,local_118,auStack_110);
  FUN_0065a2e4(&DAT_01446240,local_100,auStack_f8);
  FUN_0065a2e4(&DAT_01446240,local_e8,auStack_e0);
  FUN_0065a2e4(&DAT_01446240,local_d0,auStack_c8);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_128);
  FUN_0121c4d4(&uStack_140);
  FUN_0121c4d4(&uStack_158);
  __cxa_atexit(&LAB_00658b80,&DAT_01446240,&PTR_LOOP_013a9710);
  uStack_158._0_4_ = 0x11;
  local_160 = "_default_override";
  FUN_0121c414(&DAT_01446250,&local_160);
  __cxa_atexit(FUN_00658b84,&DAT_01446250,&PTR_LOOP_013a9710);
  uStack_158._0_4_ = 8;
  local_160 = "_default";
  FUN_0121c414(&DAT_01446260,&local_160);
  __cxa_atexit(FUN_00658b84,&DAT_01446260,&PTR_LOOP_013a9710);
  uStack_158 = CONCAT44(uStack_158._4_4_,2);
  local_160 = "en";
  FUN_0121c414(&DAT_01446270,&local_160);
  __cxa_atexit(FUN_00658b84,&DAT_01446270,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  local_78 = "cz.acrobits.libsoftphone.Observer";
  local_70 = 0x21;
  uStack_158 = 0;
  local_160 = (char *)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 007cd464 to 007cd49b has its CatchHandler @ 007ce454 */
  FUN_0126eae8(&DAT_01446280,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
               ,0x3e00000068,1,&DAT_014a2be8,&local_78,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 007cd4ac to 007cd4b3 has its CatchHandler @ 007ce450 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 007cd4c8 to 007cd4cf has its CatchHandler @ 007ce44c */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01446280,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onNetworkChangeDetected";
  uStack_158 = 0x4100000068;
  uStack_a8._0_4_ = 0x17;
  FUN_007b58e0(&DAT_01446380,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446380,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onNetworkConditions";
  uStack_158 = 0x4300000068;
  uStack_a8._0_4_ = 0x13;
  FUN_007b59fc(&DAT_014463d0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014463d0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onSipMessageCapture";
  uStack_158 = 0x4500000068;
  uStack_a8._0_4_ = 0x13;
  FUN_007b5b18(&DAT_01446420,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446420,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onNewEvent";
  uStack_158 = 0x4700000068;
  uStack_a8._0_4_ = 10;
  FUN_007b5c34(&DAT_01446470,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446470,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onRegistrationStateChanged";
  uStack_158 = 0x4a00000068;
  uStack_a8._0_4_ = 0x1a;
  FUN_007b5d50(&DAT_014464c0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014464c0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onRegistrationErrorMessage";
  uStack_158 = 0x4d00000068;
  uStack_a8._0_4_ = 0x1a;
  FUN_007b5e6c(&DAT_01446510,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446510,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onSubscriptionStateChanged";
  uStack_158 = 0x5100000068;
  uStack_a8._0_4_ = 0x1a;
  FUN_007b5f88(&DAT_01446560,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446560,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onSubscriptionNotify";
  uStack_158 = 0x5600000068;
  uStack_a8._0_4_ = 0x14;
  FUN_007b60a4(&DAT_014465b0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014465b0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onCallThroughResult";
  uStack_158 = 0x5900000068;
  uStack_a8._0_4_ = 0x13;
  FUN_007b61c0(&DAT_01446600,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446600,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onCallStateChanged";
  uStack_158 = 0x5c00000068;
  uStack_a8._0_4_ = 0x12;
  FUN_007b62dc(&DAT_01446650,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446650,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onMissedCalls";
  uStack_158 = 0x5e00000068;
  uStack_a8._0_4_ = 0xd;
  FUN_007b63f8(&DAT_014466a0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014466a0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onMediaStatusChanged";
  uStack_158 = 0x6000000068;
  uStack_a8._0_4_ = 0x14;
  FUN_007b6514(&DAT_014466f0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014466f0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onCallHoldStateChanged";
  uStack_158 = 0x6300000068;
  uStack_a8._0_4_ = 0x16;
  FUN_007b6630(&DAT_01446740,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446740,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onAudioRouteChanged";
  uStack_158 = 0x6500000068;
  uStack_a8._0_4_ = 0x13;
  FUN_007b674c(&DAT_01446790,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446790,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onAudioAvailableRoutesChanged";
  uStack_158 = 0x6700000068;
  uStack_a8._0_4_ = 0x1d;
  FUN_007b6868(&DAT_014467e0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014467e0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onVideoFlowChanged";
  uStack_158 = 0x6900000068;
  uStack_a8._0_4_ = 0x12;
  FUN_007b6984(&DAT_01446830,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446830,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "getRingtone";
  uStack_158 = 0x6b00000068;
  uStack_a8._0_4_ = 0xb;
  FUN_007b6aa0(&DAT_01446880,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446880,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onDnsSrvQueryDone";
  uStack_158 = 0x6e00000068;
  uStack_a8._0_4_ = 0x11;
  FUN_007b6bbc(&DAT_014468d0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014468d0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onCallRate";
  uStack_158 = 0x7100000068;
  uStack_a8._0_4_ = 10;
  FUN_007b6cd8(&DAT_01446920,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446920,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onBalance";
  uStack_158 = 0x7400000068;
  uStack_a8._0_4_ = 9;
  FUN_007b6df4(&DAT_01446970,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446970,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onDndActiveChanged";
  uStack_158 = 0x7700000068;
  uStack_a8._0_4_ = 0x12;
  FUN_007b6f10(&DAT_014469c0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014469c0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onVoicemail";
  uStack_158 = 0x7a00000068;
  uStack_a8._0_4_ = 0xb;
  FUN_007b702c(&DAT_01446a10,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446a10,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onDialogEvent";
  uStack_158 = 0x7c00000068;
  uStack_a8._0_4_ = 0xd;
  FUN_007b7148(&DAT_01446a60,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446a60,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onEventsChanged";
  uStack_158 = 0x8000000068;
  uStack_a8._0_4_ = 0xf;
  FUN_007b7264(&DAT_01446ab0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446ab0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onSecurityStatusChanged";
  uStack_158 = 0x8200000068;
  uStack_a8._0_4_ = 0x17;
  FUN_007b6514(&DAT_01446b00,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446b00,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onCallRepositoryChanged";
  uStack_158 = 0x8400000068;
  uStack_a8._0_4_ = 0x17;
  FUN_007b7380(&DAT_01446b50,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446b50,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "overrideNetworkPriorities";
  uStack_158 = 0x8700000068;
  uStack_a8._0_4_ = 0x19;
  FUN_007b749c(&DAT_01446ba0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446ba0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onPushTestScheduled";
  uStack_158 = 0x8a00000068;
  uStack_a8._0_4_ = 0x13;
  FUN_007b75b8(&DAT_01446bf0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446bf0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onPushTestArrived";
  uStack_158 = 0x8c00000068;
  uStack_a8._0_4_ = 0x11;
  FUN_007b7148(&DAT_01446c40,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446c40,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onPushMessageArrived";
  uStack_158 = 0x8e00000068;
  uStack_a8._0_4_ = 0x14;
  FUN_007b76d4(&DAT_01446c90,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446c90,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onSmartContactsChanged";
  uStack_158 = 0x9000000068;
  uStack_a8._0_4_ = 0x16;
  FUN_007b7380(&DAT_01446ce0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446ce0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onContactsChanged";
  uStack_158 = 0x9200000068;
  uStack_a8._0_4_ = 0x11;
  FUN_007b77f0(&DAT_01446d30,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446d30,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onContactSourceLoginStateChanged";
  uStack_158 = 0x9400000068;
  uStack_a8._0_4_ = 0x20;
  FUN_007b77f0(&DAT_01446d80,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446d80,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onContactSourceStateChanged";
  uStack_158 = 0x9600000068;
  uStack_a8._0_4_ = 0x1b;
  FUN_007b77f0(&DAT_01446dd0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446dd0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onContactSourceIndexChanged";
  uStack_158 = 0x9800000068;
  uStack_a8._0_4_ = 0x1b;
  FUN_007b77f0(&DAT_01446e20,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446e20,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onTransferOffered";
  uStack_158 = 0x9b00000068;
  uStack_a8._0_4_ = 0x11;
  FUN_007b6514(&DAT_01446e70,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446e70,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onTransferResult";
  uStack_158 = 0x9d00000068;
  uStack_a8._0_4_ = 0x10;
  FUN_007b790c(&DAT_01446ec0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446ec0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onSimulatedMicrophoneStopped";
  uStack_158 = 0xa000000068;
  uStack_a8._0_4_ = 0x1c;
  FUN_007b7380(&DAT_01446f10,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446f10,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onComposingInfo";
  uStack_158 = 0xa200000068;
  uStack_a8._0_4_ = 0xf;
  FUN_007b7a28(&DAT_01446f60,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446f60,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onCertificateVerificationFailed";
  uStack_158 = 0xa400000068;
  uStack_a8._0_4_ = 0x1f;
  FUN_007b7b44(&DAT_01446fb0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01446fb0,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "handleThrowable";
  uStack_158 = 0xa600000068;
  uStack_a8._0_4_ = 0xf;
  FUN_007b7c60(&DAT_01447000,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01447000,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onPermissionRequested";
  uStack_158 = 0xa700000068;
  uStack_a8._0_4_ = 0x15;
  FUN_007b7d7c(&DAT_01447050,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01447050,&PTR_LOOP_013a9710);
  local_160 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Observer.cpp"
  ;
  local_b0 = "onSettingsChanged";
  uStack_158 = 0xa800000068;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0x11);
  FUN_007b7380(&DAT_014470a0,&local_160,1,&local_b0,&DAT_01446280,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014470a0,&PTR_LOOP_013a9710);
  return;
}

