// rea decompile_all
// name: _INIT_171
// address: 0x74bb4c
// body: available
// range: 0x74bb4c-0x74c45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_171(void)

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
                    /* try { // try from 0074bbbc to 0074bbc7 has its CatchHandler @ 0074c4f8 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0074bbe8 to 0074bbf3 has its CatchHandler @ 0074c4f4 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0074bc18 to 0074bc23 has its CatchHandler @ 0074c4f0 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0074bc44 to 0074bc4f has its CatchHandler @ 0074c4ec */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0074bc74 to 0074bc7f has its CatchHandler @ 0074c4e8 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0074bca4 to 0074bcaf has its CatchHandler @ 0074c4e4 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0143ed90 = 0;
  DAT_0143ed98 = 0;
                    /* try { // try from 0074bcc4 to 0074bd4f has its CatchHandler @ 0074c51c */
  FUN_0065a2e4(&DAT_0143ed90,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0143ed90,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0143ed90,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0143ed90,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0143ed90,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0143ed90,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0143ed90,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0143ed90,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_0143eda0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143eda0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_0143edb0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143edb0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_0143edc0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143edc0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Instance$Audio";
  local_68 = 0x27;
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
                    /* try { // try from 0074be84 to 0074bebb has its CatchHandler @ 0074c494 */
  FUN_0126eae8(&DAT_0143edd0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
               ,0x110000006e,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0074becc to 0074bed3 has its CatchHandler @ 0074c464 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0074bee8 to 0074beef has its CatchHandler @ 0074c460 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143edd0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
  ;
  local_150 = "dtmfOn";
  uStack_98 = 0x140000006e;
  uStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0074bf44 to 0074bf6f has its CatchHandler @ 0074c488 */
  FUN_0126d9bc(&DAT_0143eed0,&local_a0,&pcStack_70,&DAT_0143edd0,&LAB_007490c0,0,0);
  DAT_0143f158 = &DAT_0143eed0;
  DAT_0143eed0 = &PTR_FUN_013b9428;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143eed0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
  ;
  local_150 = "dtmfOff";
  uStack_98 = 0x150000006e;
  uStack_148._0_4_ = 7;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0074bfd4 to 0074c003 has its CatchHandler @ 0074c484 */
  FUN_0126d9bc(&DAT_0143ef18,&local_a0,&pcStack_70,&DAT_0143edd0,&LAB_00749500,0,0);
  DAT_0143f160 = &DAT_0143ef18;
  DAT_0143ef18 = &PTR_FUN_013b9460;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ef18,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
  ;
  local_150 = "setMuted";
  uStack_98 = 0x160000006e;
  uStack_148._0_4_ = 8;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0074c068 to 0074c097 has its CatchHandler @ 0074c480 */
  FUN_0126d9bc(&DAT_0143ef60,&local_a0,&pcStack_70,&DAT_0143edd0,&LAB_0074987c,0,0);
  DAT_0143f168 = &DAT_0143ef60;
  DAT_0143ef60 = &PTR_FUN_013b9498;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ef60,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
  ;
  local_150 = "isMuted";
  uStack_98 = 0x170000006e;
  uStack_148._0_4_ = 7;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0074c0fc to 0074c12b has its CatchHandler @ 0074c47c */
  FUN_0126d9bc(&DAT_0143efa8,&local_a0,&pcStack_70,&DAT_0143edd0,&LAB_0074a044,0,0);
  DAT_0143f170 = &DAT_0143efa8;
  DAT_0143efa8 = &PTR_FUN_013b94d0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143efa8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
  ;
  local_150 = "setCallAudioRoute";
  uStack_148._0_4_ = 0x11;
  uStack_98 = 0x180000006e;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0074c190 to 0074c1bf has its CatchHandler @ 0074c478 */
  FUN_0126d9bc(&DAT_0143eff0,&local_a0,&pcStack_70,&DAT_0143edd0,&LAB_0074a590,0,0);
  DAT_0143f178 = &DAT_0143eff0;
  DAT_0143eff0 = &PTR_FUN_013b9508;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143eff0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
  ;
  uStack_148._0_4_ = 0x11;
  uStack_98 = 0x190000006e;
  local_150 = "getCallAudioRoute";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0074c220 to 0074c24f has its CatchHandler @ 0074c474 */
  FUN_0126d9bc(&DAT_0143f038,&local_a0,&pcStack_70,&DAT_0143edd0,&LAB_0074abd4,0,0);
  DAT_0143f180 = &DAT_0143f038;
  DAT_0143f038 = &PTR_FUN_013b9540;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f038,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
  ;
  local_150 = "getCurrentHardwareAudioRoute";
  uStack_98 = 0x1a0000006e;
  uStack_148._0_4_ = 0x1c;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0074c2b4 to 0074c2e3 has its CatchHandler @ 0074c470 */
  FUN_0126d9bc(&DAT_0143f080,&local_a0,&pcStack_70,&DAT_0143edd0,&LAB_0074b00c,0,0);
  DAT_0143f188 = &DAT_0143f080;
  DAT_0143f080 = &PTR_FUN_013b9578;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f080,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
  ;
  local_150 = "getAvailableCallAudioRoutes";
  uStack_98 = 0x1b0000006e;
  uStack_148._0_4_ = 0x1b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0074c348 to 0074c377 has its CatchHandler @ 0074c46c */
  FUN_0126d9bc(&DAT_0143f0c8,&local_a0,&pcStack_70,&DAT_0143edd0,&LAB_0074b360,0,0);
  DAT_0143f190 = &DAT_0143f0c8;
  DAT_0143f0c8 = &PTR_FUN_013b95b0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f0c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Audio.cpp"
  ;
  local_150 = "isDeviceMuted";
  uStack_98 = 0x1c0000006e;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xd);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0074c3dc to 0074c40b has its CatchHandler @ 0074c468 */
  FUN_0126d9bc(&DAT_0143f110,&local_a0,&pcStack_70,&DAT_0143edd0,&LAB_0074b7c0,0,0);
  DAT_0143f198 = &DAT_0143f110;
  DAT_0143f110 = &PTR_FUN_013b95e8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f110,&PTR_LOOP_013a9710);
  return;
}

