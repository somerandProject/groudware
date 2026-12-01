// rea decompile_all
// name: _INIT_218
// address: 0x7dd5f0
// body: available
// range: 0x7dd5f0-0x7dd96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_218(void)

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
  local_60 = "io.intercom.android.sdk.Intercom";
  local_58 = 0x20;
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
                    /* try { // try from 007dd63c to 007dd673 has its CatchHandler @ 007dd974 */
  FUN_0126eae8(&DAT_01448810,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/io/intercom/android/sdk/Intercom.cpp"
               ,0x700000067,0,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 007dd684 to 007dd68b has its CatchHandler @ 007dd970 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 007dd6a0 to 007dd6a7 has its CatchHandler @ 007dd96c */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01448810,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/io/intercom/android/sdk/Intercom.cpp"
  ;
  local_c0 = "initialize";
  uStack_88 = 0x900000067;
  uStack_b8._0_4_ = 10;
  FUN_007da4b4(&DAT_01448910,&local_90,1,&local_c0,&DAT_01448810,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01448910,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/io/intercom/android/sdk/Intercom.cpp"
  ;
  local_c0 = "client";
  uStack_88 = 0xa00000067;
  uStack_b8._0_4_ = 6;
  FUN_007da5d4(&DAT_01448960,&local_90,1,&local_c0,&DAT_01448810,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01448960,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/io/intercom/android/sdk/Intercom.cpp"
  ;
  local_c0 = "registerIdentifiedUser";
  uStack_88 = 0xb00000067;
  uStack_b8._0_4_ = 0x16;
  FUN_007da6f4(&DAT_014489b0,&local_90,1,&local_c0,&DAT_01448810,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014489b0,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/io/intercom/android/sdk/Intercom.cpp"
  ;
  local_c0 = "registerUnidentifiedUser";
  uStack_88 = 0xc00000067;
  uStack_b8._0_4_ = 0x18;
  FUN_007da810(&DAT_01448a00,&local_90,1,&local_c0,&DAT_01448810,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01448a00,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/io/intercom/android/sdk/Intercom.cpp"
  ;
  local_c0 = "setUserHash";
  uStack_88 = 0xd00000067;
  uStack_b8._0_4_ = 0xb;
  FUN_007da92c(&DAT_01448a50,&local_90,1,&local_c0,&DAT_01448810,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01448a50,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/io/intercom/android/sdk/Intercom.cpp"
  ;
  local_c0 = "logEvent";
  uStack_88 = 0xe00000067;
  uStack_b8._0_4_ = 8;
  FUN_007da92c(&DAT_01448aa0,&local_90,1,&local_c0,&DAT_01448810,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01448aa0,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/io/intercom/android/sdk/Intercom.cpp"
  ;
  local_c0 = "logEvent";
  uStack_88 = 0x1000000067;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,8);
  FUN_007daa48(&DAT_01448af0,&local_90,1,&local_c0,&DAT_01448810,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01448af0,&PTR_LOOP_013a9710);
  return;
}

