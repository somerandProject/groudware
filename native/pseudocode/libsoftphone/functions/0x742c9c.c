// rea decompile_all
// name: _INIT_166
// address: 0x742c9c
// body: available
// range: 0x742c9c-0x74354b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_166(void)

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
                    /* try { // try from 00742d0c to 00742d17 has its CatchHandler @ 007435c8 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 00742d38 to 00742d43 has its CatchHandler @ 007435c4 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 00742d68 to 00742d73 has its CatchHandler @ 007435c0 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 00742d94 to 00742d9f has its CatchHandler @ 007435bc */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 00742dc4 to 00742dcf has its CatchHandler @ 007435b8 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 00742df4 to 00742dff has its CatchHandler @ 007435b4 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0143dda0 = 0;
  DAT_0143dda8 = 0;
                    /* try { // try from 00742e14 to 00742e9f has its CatchHandler @ 007435ec */
  FUN_0065a2e4(&DAT_0143dda0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0143dda0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0143dda0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0143dda0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0143dda0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0143dda0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0143dda0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0143dda0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_0143ddb0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143ddb0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_0143ddc0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143ddc0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_0143ddd0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143ddd0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.telecom.ConnectionService";
  local_68 = 0x32;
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
                    /* try { // try from 00742fd4 to 0074300b has its CatchHandler @ 00743564 */
  FUN_0126eae8(&DAT_0143dde0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
               ,0x1100000079,0,&DAT_014aa2a0,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0074301c to 00743023 has its CatchHandler @ 00743550 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00743038 to 0074303f has its CatchHandler @ 0074354c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143dde0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_150 = "onNewConnection";
  uStack_98 = 0x1600000079;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00743094 to 007430bf has its CatchHandler @ 00743558 */
  FUN_0126d9bc(&DAT_0143dee0,&local_a0,&pcStack_70,&DAT_0143dde0,&LAB_0073fc28,0,0);
  DAT_0143e4a0 = &DAT_0143dee0;
  DAT_0143dee0 = &PTR_FUN_013b8d40;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143dee0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_150 = "onStateChanged";
  uStack_98 = 0x1700000079;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xe);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00743124 to 00743153 has its CatchHandler @ 00743554 */
  FUN_0126d9bc(&DAT_0143df28,&local_a0,&pcStack_70,&DAT_0143dde0,&LAB_0074046c,0,0);
  DAT_0143e4a8 = &DAT_0143df28;
  DAT_0143df28 = &PTR_FUN_013b8dc8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143df28,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "connectionForCall";
  uStack_148 = 0x1800000079;
  uStack_98._0_4_ = 0x11;
  FUN_0073e250(&DAT_0143df70,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143df70,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "getAllConnectionsArray";
  uStack_148 = 0x1900000079;
  uStack_98._0_4_ = 0x16;
  FUN_0073e36c(&DAT_0143dfc0,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143dfc0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "getConnectionCount";
  uStack_148 = 0x1a00000079;
  uStack_98._0_4_ = 0x12;
  FUN_0073e488(&DAT_0143e010,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143e010,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "getAllConferencesArray";
  uStack_148 = 0x1b00000079;
  uStack_98._0_4_ = 0x16;
  FUN_0073e5a4(&DAT_0143e060,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143e060,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "getCurrentAudioRoute";
  uStack_148 = 0x1c00000079;
  uStack_98._0_4_ = 0x14;
  FUN_0073e6c0(&DAT_0143e0b0,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143e0b0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "reportCall";
  uStack_148 = 0x1d00000079;
  uStack_98._0_4_ = 10;
  FUN_0073e7dc(&DAT_0143e100,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143e100,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "getInstance";
  uStack_148 = 0x1e00000079;
  uStack_98._0_4_ = 0xb;
  FUN_0073e8fc(&DAT_0143e150,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143e150,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "hasInstance";
  uStack_148 = 0x1f00000079;
  uStack_98._0_4_ = 0xb;
  FUN_0066e2dc(&DAT_0143e1a0,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143e1a0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "getState";
  uStack_148 = 0x2000000079;
  uStack_98._0_4_ = 8;
  FUN_0073ea1c(&DAT_0143e1f0,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143e1f0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.cpp"
  ;
  local_a0 = "telecomShouldManageAudio";
  uStack_148 = 0x2100000079;
  uStack_98 = CONCAT44(uStack_98._4_4_,0x18);
  FUN_0066e2dc(&DAT_0143e240,&local_150,1,&local_a0,&DAT_0143dde0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143e240,&PTR_LOOP_013a9710);
  return;
}

