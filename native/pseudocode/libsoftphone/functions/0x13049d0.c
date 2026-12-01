// rea decompile_all
// name: _INIT_675
// address: 0x13049d0
// body: available
// range: 0x13049d0-0x130529b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_675(void)

{
  char *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined4 local_68;
  
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.ali.AndroidUtil";
  local_68 = 0x1b;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 01304a20 to 01304a57 has its CatchHandler @ 013052a4 */
  FUN_0126eae8(&DAT_014ab048,
               "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp",
               0x2b00000050,1,&DAT_014ab828,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 01304a68 to 01304a6f has its CatchHandler @ 013052a0 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 01304a84 to 01304a8b has its CatchHandler @ 0130529c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014ab048,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getReleaseSecret";
  uStack_98 = 0x3100000050;
  uStack_c8._0_4_ = 0x10;
  FUN_008036c4(&DAT_014ab148,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab148,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "checkPermission";
  uStack_98 = 0x3200000050;
  uStack_c8._0_4_ = 0xf;
  FUN_01301c24(&DAT_014ab198,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab198,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "isMainThread";
  uStack_98 = 0x3300000050;
  uStack_c8._0_4_ = 0xc;
  FUN_0066e2dc(&DAT_014ab1e8,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab1e8,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "isSystemManagedCallIntegrationEnabled";
  uStack_98 = 0x3400000050;
  uStack_c8._0_4_ = 0x25;
  FUN_0066e2dc(&DAT_014ab238,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab238,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "isSelfManagedCallIntegrationEnabled";
  uStack_98 = 0x3500000050;
  uStack_c8._0_4_ = 0x23;
  FUN_0066e2dc(&DAT_014ab288,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab288,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "isCallIntegrationEnabled";
  uStack_98 = 0x3600000050;
  uStack_c8._0_4_ = 0x18;
  FUN_0066e2dc(&DAT_014ab2d8,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab2d8,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "isLikelyTablet";
  uStack_98 = 0x3700000050;
  uStack_c8._0_4_ = 0xe;
  FUN_0066e2dc(&DAT_014ab328,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab328,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getApplicationId";
  uStack_98 = 0x3800000050;
  uStack_c8._0_4_ = 0x10;
  FUN_008036c4(&DAT_014ab378,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab378,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getApplicationName";
  uStack_98 = 0x3900000050;
  uStack_c8._0_4_ = 0x12;
  FUN_01301d44(&DAT_014ab3c8,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab3c8,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getApplicationVersion";
  uStack_98 = 0x3a00000050;
  uStack_c8._0_4_ = 0x15;
  FUN_008036c4(&DAT_014ab418,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab418,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getBuildTimestamp";
  uStack_98 = 0x3b00000050;
  uStack_c8._0_4_ = 0x11;
  FUN_012fcfb4(&DAT_014ab468,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab468,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getBuildCommitId";
  uStack_98 = 0x3c00000050;
  uStack_c8._0_4_ = 0x10;
  FUN_008036c4(&DAT_014ab4b8,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab4b8,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getCIBuildNumber";
  uStack_98 = 0x3d00000050;
  uStack_c8._0_4_ = 0x10;
  FUN_008036c4(&DAT_014ab508,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab508,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getLibraryVersion";
  uStack_98 = 0x3e00000050;
  uStack_c8._0_4_ = 0x11;
  FUN_008036c4(&DAT_014ab558,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab558,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getAsset";
  uStack_98 = 0x3f00000050;
  uStack_c8._0_4_ = 8;
  FUN_01301e64(&DAT_014ab5a8,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab5a8,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getContext";
  uStack_98 = 0x4000000050;
  uStack_c8._0_4_ = 10;
  FUN_01301f84(&DAT_014ab5f8,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab5f8,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getApplicationContext";
  uStack_98 = 0x4100000050;
  uStack_c8._0_4_ = 0x15;
  FUN_01301f84(&DAT_014ab648,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab648,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getApplication";
  uStack_98 = 0x4200000050;
  uStack_c8._0_4_ = 0xe;
  FUN_013020a4(&DAT_014ab698,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab698,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getRingtoneAttributes";
  uStack_98 = 0x4300000050;
  uStack_c8._0_4_ = 0x15;
  FUN_013021c4(&DAT_014ab6e8,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab6e8,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getScreenWidth";
  uStack_98 = 0x4400000050;
  uStack_c8._0_4_ = 0xe;
  FUN_012fcfb4(&DAT_014ab738,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab738,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getScreenHeight";
  uStack_98 = 0x4500000050;
  uStack_c8._0_4_ = 0xf;
  FUN_012fcfb4(&DAT_014ab788,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab788,&PTR_LOOP_013a9710);
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/AndroidUtil.cpp";
  local_d0 = "getSystemService";
  uStack_98 = 0x4600000050;
  uStack_c8 = CONCAT44(uStack_c8._4_4_,0x10);
  FUN_013022e4(&DAT_014ab7d8,&local_a0,1,&local_d0,&DAT_014ab048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ab7d8,&PTR_LOOP_013a9710);
  return;
}

