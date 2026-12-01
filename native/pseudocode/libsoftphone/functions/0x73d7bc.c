// rea decompile_all
// name: _INIT_163
// address: 0x73d7bc
// body: available
// range: 0x73d7bc-0x73e14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_163(void)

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
                    /* try { // try from 0073d82c to 0073d837 has its CatchHandler @ 0073e1d8 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0073d858 to 0073d863 has its CatchHandler @ 0073e1d4 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0073d888 to 0073d893 has its CatchHandler @ 0073e1d0 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0073d8b4 to 0073d8bf has its CatchHandler @ 0073e1cc */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0073d8e4 to 0073d8ef has its CatchHandler @ 0073e1c8 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0073d914 to 0073d91f has its CatchHandler @ 0073e1c4 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0143d8a0 = 0;
  DAT_0143d8a8 = 0;
                    /* try { // try from 0073d934 to 0073d9bf has its CatchHandler @ 0073e1fc */
  FUN_0065a2e4(&DAT_0143d8a0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0143d8a0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0143d8a0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0143d8a0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0143d8a0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0143d8a0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0143d8a0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0143d8a0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_0143d8b0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143d8b0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_0143d8c0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143d8c0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_0143d8d0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143d8d0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.telecom.Connection";
  local_68 = 0x2b;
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
                    /* try { // try from 0073daf4 to 0073db2b has its CatchHandler @ 0073e174 */
  FUN_0126eae8(&DAT_0143d8e0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
               ,0x1700000072,0,&DAT_014a9e80,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0073db3c to 0073db43 has its CatchHandler @ 0073e150 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0073db58 to 0073db5f has its CatchHandler @ 0073e14c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143d8e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_150 = "native_onAnswer";
  uStack_98 = 0x1900000072;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0073dbb4 to 0073dbdf has its CatchHandler @ 0073e168 */
  FUN_0126d9bc(&DAT_0143d9e0,&local_a0,&pcStack_70,&DAT_0143d8e0,&LAB_0073b40c,0,0);
  DAT_0143dd70 = &DAT_0143d9e0;
  DAT_0143d9e0 = &PTR_FUN_013b8af0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143d9e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_150 = "native_onDisconnect";
  uStack_98 = 0x1a00000072;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0073dc44 to 0073dc73 has its CatchHandler @ 0073e164 */
  FUN_0126d9bc(&DAT_0143da28,&local_a0,&pcStack_70,&DAT_0143d8e0,&LAB_0073b8d4,0,0);
  DAT_0143dd78 = &DAT_0143da28;
  DAT_0143da28 = &PTR_FUN_013b8b28;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143da28,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_150 = "native_onReject";
  uStack_98 = 0x1b00000072;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0073dcd8 to 0073dd07 has its CatchHandler @ 0073e160 */
  FUN_0126d9bc(&DAT_0143da70,&local_a0,&pcStack_70,&DAT_0143d8e0,&LAB_0073bc9c,0,0);
  DAT_0143dd80 = &DAT_0143da70;
  DAT_0143da70 = &PTR_FUN_013b8b60;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143da70,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_150 = "native_onHold";
  uStack_98 = 0x1c00000072;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0073dd6c to 0073dd9b has its CatchHandler @ 0073e15c */
  FUN_0126d9bc(&DAT_0143dab8,&local_a0,&pcStack_70,&DAT_0143d8e0,&LAB_0073c064,0,0);
  DAT_0143dd88 = &DAT_0143dab8;
  DAT_0143dab8 = &PTR_FUN_013b8b98;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143dab8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_150 = "native_onUnhold";
  uStack_98 = 0x1d00000072;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0073de00 to 0073de2f has its CatchHandler @ 0073e158 */
  FUN_0126d9bc(&DAT_0143db00,&local_a0,&pcStack_70,&DAT_0143d8e0,&LAB_0073c42c,0,0);
  DAT_0143dd90 = &DAT_0143db00;
  DAT_0143db00 = &PTR_FUN_013b8bd0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143db00,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_150 = "native_onShowIncomingCallUi";
  uStack_98 = 0x1e00000072;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x1b);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0073de94 to 0073dec3 has its CatchHandler @ 0073e154 */
  FUN_0126d9bc(&DAT_0143db48,&local_a0,&pcStack_70,&DAT_0143d8e0,&LAB_0073c7f4,0,0);
  DAT_0143dd98 = &DAT_0143db48;
  DAT_0143db48 = &PTR_FUN_013b8c08;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143db48,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_a0 = "getCallEvent";
  uStack_148 = 0x1f00000072;
  uStack_98._0_4_ = 0xc;
  FUN_00738cf0(&DAT_0143db90,&local_150,1,&local_a0,&DAT_0143d8e0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143db90,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_a0 = "setCallEvent";
  uStack_148 = 0x2100000072;
  uStack_98._0_4_ = 0xc;
  FUN_00738e0c(&DAT_0143dbe0,&local_150,1,&local_a0,&DAT_0143d8e0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143dbe0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_a0 = "doDestroy";
  uStack_148 = 0x2300000072;
  uStack_98._0_4_ = 9;
  FUN_00738f28(&DAT_0143dc30,&local_150,1,&local_a0,&DAT_0143d8e0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143dc30,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_a0 = "notifyHoldSupported";
  uStack_148 = 0x2400000072;
  uStack_98._0_4_ = 0x13;
  FUN_00739044(&DAT_0143dc80,&local_150,1,&local_a0,&DAT_0143d8e0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143dc80,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_a0 = "enterInAnsweredMode";
  uStack_148 = 0x2500000072;
  uStack_98._0_4_ = 0x13;
  FUN_00738f28(&DAT_0143dcd0,&local_150,1,&local_a0,&DAT_0143d8e0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143dcd0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/Connection.cpp"
  ;
  local_a0 = "enterInCallMode";
  uStack_148 = 0x2600000072;
  uStack_98 = CONCAT44(uStack_98._4_4_,0xf);
  FUN_00738f28(&DAT_0143dd20,&local_150,1,&local_a0,&DAT_0143d8e0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143dd20,&PTR_LOOP_013a9710);
  return;
}

