// rea decompile_all
// name: _INIT_92
// address: 0x6b927c
// body: available
// range: 0x6b927c-0x6b9a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_92(void)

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
                    /* try { // try from 006b92ec to 006b92f7 has its CatchHandler @ 006b9aa4 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 006b9318 to 006b9323 has its CatchHandler @ 006b9aa0 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 006b9348 to 006b9353 has its CatchHandler @ 006b9a9c */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 006b9374 to 006b937f has its CatchHandler @ 006b9a98 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 006b93a4 to 006b93af has its CatchHandler @ 006b9a94 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 006b93d4 to 006b93df has its CatchHandler @ 006b9a90 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01430a10 = 0;
  DAT_01430a18 = 0;
                    /* try { // try from 006b93f4 to 006b947f has its CatchHandler @ 006b9ac8 */
  FUN_0065a2e4(&DAT_01430a10,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01430a10,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01430a10,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01430a10,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01430a10,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01430a10,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01430a10,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01430a10,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01430a20,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01430a20,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01430a30,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01430a30,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01430a40,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01430a40,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.event.CallEvent";
  local_68 = 0x28;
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
                    /* try { // try from 006b95b4 to 006b95eb has its CatchHandler @ 006b9a40 */
  FUN_0126eae8(&DAT_01430a50,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/CallEvent.cpp"
               ,0x140000006f,1,&DAT_01430f90,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006b95fc to 006b9603 has its CatchHandler @ 006b9a1c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 006b9618 to 006b961f has its CatchHandler @ 006b9a18 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01430a50,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/CallEvent.cpp"
  ;
  uStack_148 = 0x170000006f;
  FUN_006b5f38(&DAT_01430b50,&local_150,&DAT_01430a50,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01430b50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/CallEvent.cpp"
  ;
  local_150 = "construct";
  uStack_148._0_4_ = 9;
  uStack_98 = 0x1a0000006f;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006b96b8 to 006b96e3 has its CatchHandler @ 006b9a34 */
  FUN_0126d9bc(&DAT_01430ba0,&local_a0,&pcStack_70,&DAT_01430a50,&LAB_006b7778,0,0);
  DAT_01430d50 = &DAT_01430ba0;
  DAT_01430ba0 = &PTR_FUN_013b0b28;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01430ba0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/CallEvent.cpp"
  ;
  uStack_148._0_4_ = 9;
  uStack_98 = 0x1b0000006f;
  local_150 = "getResult";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006b9744 to 006b9773 has its CatchHandler @ 006b9a30 */
  FUN_0126d9bc(&DAT_01430be8,&local_a0,&pcStack_70,&DAT_01430a50,&LAB_006b7c80,0,0);
  DAT_01430d58 = &DAT_01430be8;
  DAT_01430be8 = &PTR_FUN_013b0b60;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01430be8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/CallEvent.cpp"
  ;
  local_150 = "setResult";
  uStack_98 = 0x1c0000006f;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006b97d8 to 006b9807 has its CatchHandler @ 006b9a2c */
  FUN_0126d9bc(&DAT_01430c30,&local_a0,&pcStack_70,&DAT_01430a50,&LAB_006b8194,0,0);
  DAT_01430d60 = &DAT_01430c30;
  DAT_01430c30 = &PTR_FUN_013b0b98;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01430c30,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/CallEvent.cpp"
  ;
  local_150 = "updateRecordingFilePath";
  uStack_98 = 0x1d0000006f;
  uStack_148._0_4_ = 0x17;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006b986c to 006b989b has its CatchHandler @ 006b9a28 */
  FUN_0126d9bc(&DAT_01430c78,&local_a0,&pcStack_70,&DAT_01430a50,&LAB_006b85b0,0,0);
  DAT_01430d68 = &DAT_01430c78;
  DAT_01430c78 = &PTR_FUN_013b0bd0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01430c78,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/CallEvent.cpp"
  ;
  local_150 = "removeRecording";
  uStack_98 = 0x1e0000006f;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006b9900 to 006b992f has its CatchHandler @ 006b9a24 */
  FUN_0126d9bc(&DAT_01430cc0,&local_a0,&pcStack_70,&DAT_01430a50,&LAB_006b8a84,0,0);
  DAT_01430d70 = &DAT_01430cc0;
  DAT_01430cc0 = &PTR_FUN_013b0c08;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01430cc0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/CallEvent.cpp"
  ;
  local_150 = "getType";
  uStack_98 = 0x1f0000006f;
  uStack_148 = CONCAT44(uStack_148._4_4_,7);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006b9994 to 006b99c3 has its CatchHandler @ 006b9a20 */
  FUN_0126d9bc(&DAT_01430d08,&local_a0,&pcStack_70,&DAT_01430a50,&LAB_006b8e4c,0,0);
  DAT_01430d78 = &DAT_01430d08;
  DAT_01430d08 = &PTR_FUN_013b0c40;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01430d08,&PTR_LOOP_013a9710);
  return;
}

