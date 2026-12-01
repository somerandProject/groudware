// rea decompile_all
// name: _INIT_666
// address: 0x12faf84
// body: available
// range: 0x12faf84-0x12fb413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_666(void)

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
  local_60 = "android.telecom.Connection";
  local_58 = 0x1a;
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
                    /* try { // try from 012fafd0 to 012fb007 has its CatchHandler @ 012fb41c */
  FUN_0126eae8(&DAT_014a9e80,
               "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp",
               0xf0000004f,0,&DAT_014a9d80,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 012fb018 to 012fb01f has its CatchHandler @ 012fb418 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 012fb034 to 012fb03b has its CatchHandler @ 012fb414 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a9e80,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "setActive";
  uStack_88 = 0x130000004f;
  uStack_b8._0_4_ = 9;
  FUN_012f98e4(&DAT_014a9f80,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a9f80,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "setDialing";
  uStack_88 = 0x140000004f;
  uStack_b8._0_4_ = 10;
  FUN_012f98e4(&DAT_014a9fd0,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a9fd0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "setDisconnected";
  uStack_88 = 0x150000004f;
  uStack_b8._0_4_ = 0xf;
  FUN_012f9a00(&DAT_014aa020,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014aa020,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "setInitialized";
  uStack_88 = 0x160000004f;
  uStack_b8._0_4_ = 0xe;
  FUN_012f98e4(&DAT_014aa070,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014aa070,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "setInitializing";
  uStack_88 = 0x170000004f;
  uStack_b8._0_4_ = 0xf;
  FUN_012f98e4(&DAT_014aa0c0,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014aa0c0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "setOnHold";
  uStack_88 = 0x180000004f;
  uStack_b8._0_4_ = 9;
  FUN_012f98e4(&DAT_014aa110,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014aa110,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "setRinging";
  uStack_88 = 0x190000004f;
  uStack_b8._0_4_ = 10;
  FUN_012f98e4(&DAT_014aa160,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014aa160,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "setRingbackRequested";
  uStack_88 = 0x1a0000004f;
  uStack_b8._0_4_ = 0x14;
  FUN_012f9b1c(&DAT_014aa1b0,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014aa1b0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "setConferenceables";
  uStack_88 = 0x1b0000004f;
  uStack_b8._0_4_ = 0x12;
  FUN_012f9c38(&DAT_014aa200,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014aa200,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/telecom/Connection.cpp";
  local_c0 = "getState";
  uStack_88 = 0x1c0000004f;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,8);
  FUN_012f9d54(&DAT_014aa250,&local_90,0,&local_c0,&DAT_014a9e80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014aa250,&PTR_LOOP_013a9710);
  return;
}

