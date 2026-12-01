// rea decompile_all
// name: _INIT_4
// address: 0x651e40
// body: available
// range: 0x651e40-0x652143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_4(void)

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
  local_50 = "com.google.firebase.crashlytics.FirebaseCrashlytics";
  local_48 = 0x33;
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
                    /* try { // try from 00651e88 to 00651ebf has its CatchHandler @ 0065214c */
  FUN_0126eae8(&DAT_01422348,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/com/google/firebase/crashlytics/FirebaseCrashlytics.cpp"
               ,0x50000007a,0,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00651ed0 to 00651ed7 has its CatchHandler @ 00652148 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00651eec to 00651ef3 has its CatchHandler @ 00652144 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01422348,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/com/google/firebase/crashlytics/FirebaseCrashlytics.cpp"
  ;
  uStack_78 = 0x80000007a;
  FUN_0064b728(&DAT_01422448,&local_80,&DAT_01422348,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01422448,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/com/google/firebase/crashlytics/FirebaseCrashlytics.cpp"
  ;
  local_b0 = "getInstance";
  uStack_78 = 0xa0000007a;
  uStack_a8._0_4_ = 0xb;
  FUN_0064fc6c(&DAT_01422498,&local_80,0,&local_b0,&DAT_01422348,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01422498,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/com/google/firebase/crashlytics/FirebaseCrashlytics.cpp"
  ;
  local_b0 = "setUserId";
  uStack_78 = 0xb0000007a;
  uStack_a8._0_4_ = 9;
  FUN_0064fd8c(&DAT_014224e8,&local_80,0,&local_b0,&DAT_01422348,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014224e8,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/com/google/firebase/crashlytics/FirebaseCrashlytics.cpp"
  ;
  local_b0 = "log";
  uStack_78 = 0xc0000007a;
  uStack_a8._0_4_ = 3;
  FUN_0064fea8(&DAT_01422538,&local_80,1,&local_b0,&DAT_01422348,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01422538,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/com/google/firebase/crashlytics/FirebaseCrashlytics.cpp"
  ;
  local_b0 = "setCrashlyticsCollectionEnabled";
  uStack_78 = 0xd0000007a;
  uStack_a8._0_4_ = 0x1f;
  FUN_0064ffc4(&DAT_01422588,&local_80,0,&local_b0,&DAT_01422348,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01422588,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/com/google/firebase/crashlytics/FirebaseCrashlytics.cpp"
  ;
  local_b0 = "recordException";
  uStack_78 = 0xe0000007a;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0xf);
  FUN_006500e0(&DAT_014225d8,&local_80,0,&local_b0,&DAT_01422348,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014225d8,&PTR_LOOP_013a9710);
  return;
}

