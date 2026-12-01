// rea decompile_all
// name: _INIT_585
// address: 0x12c1410
// body: available
// range: 0x12c1410-0x12c183f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_585(void)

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
  local_60 = "java.lang.Class";
  local_58 = 0xf;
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
                    /* try { // try from 012c145c to 012c1493 has its CatchHandler @ 012c1848 */
  FUN_0126eae8(&DAT_014a1030,"/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp",0x1900000037,
               1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 012c14a4 to 012c14ab has its CatchHandler @ 012c1844 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 012c14c0 to 012c14c7 has its CatchHandler @ 012c1840 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a1030,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
  local_c0 = "getAnnotation";
  uStack_88 = 0x1b00000037;
  uStack_b8._0_4_ = 0xd;
  FUN_012bd7dc(&DAT_014a1130,&local_90,1,&local_c0,&DAT_014a1030,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a1130,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
  local_c0 = "forName";
  uStack_88 = 0x1c00000037;
  uStack_b8._0_4_ = 7;
  FUN_012bd8f8(&DAT_014a1180,&local_90,1,&local_c0,&DAT_014a1030,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a1180,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
  local_c0 = "forName";
  uStack_88 = 0x1f00000037;
  uStack_b8._0_4_ = 7;
  FUN_012bda18(&DAT_014a11d0,&local_90,1,&local_c0,&DAT_014a1030,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a11d0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
  local_c0 = "getCanonicalName";
  uStack_88 = 0x2000000037;
  uStack_b8._0_4_ = 0x10;
  FUN_012bdb38(&DAT_014a1220,&local_90,1,&local_c0,&DAT_014a1030,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a1220,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
  local_c0 = "getClassLoader";
  uStack_88 = 0x2100000037;
  uStack_b8._0_4_ = 0xe;
  FUN_012bdc54(&DAT_014a1270,&local_90,1,&local_c0,&DAT_014a1030,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a1270,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
  local_c0 = "getDeclaredConstructor";
  uStack_88 = 0x2200000037;
  uStack_b8._0_4_ = 0x16;
  FUN_012bdd70(&DAT_014a12c0,&local_90,1,&local_c0,&DAT_014a1030,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a12c0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
  local_c0 = "getName";
  uStack_88 = 0x2300000037;
  uStack_b8._0_4_ = 7;
  FUN_012bdb38(&DAT_014a1310,&local_90,1,&local_c0,&DAT_014a1030,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a1310,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
  local_c0 = "getDeclaredMethods";
  uStack_88 = 0x2400000037;
  uStack_b8._0_4_ = 0x12;
  FUN_012bde8c(&DAT_014a1360,&local_90,1,&local_c0,&DAT_014a1030,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a1360,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/lang/Class.cpp";
  local_c0 = "isInstance";
  uStack_88 = 0x2500000037;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,10);
  FUN_012bdfa8(&DAT_014a13b0,&local_90,1,&local_c0,&DAT_014a1030,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a13b0,&PTR_LOOP_013a9710);
  return;
}

