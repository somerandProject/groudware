// rea decompile_all
// name: _INIT_127
// address: 0x70b8bc
// body: available
// range: 0x70b8bc-0x70c007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_127(void)

{
  undefined **local_150;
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
  
  local_150 = (undefined **)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&uStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0070b92c to 0070b937 has its CatchHandler @ 0070c080 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0070b958 to 0070b963 has its CatchHandler @ 0070c07c */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0070b988 to 0070b993 has its CatchHandler @ 0070c078 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0070b9b4 to 0070b9bf has its CatchHandler @ 0070c074 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0070b9e4 to 0070b9ef has its CatchHandler @ 0070c070 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0070ba14 to 0070ba1f has its CatchHandler @ 0070c06c */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01438400 = 0;
  DAT_01438408 = 0;
                    /* try { // try from 0070ba34 to 0070babf has its CatchHandler @ 0070c0a4 */
  FUN_0065a2e4(&DAT_01438400,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01438400,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01438400,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01438400,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01438400,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01438400,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01438400,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01438400,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_01438410,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01438410,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_01438420,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01438420,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_01438430,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01438430,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.internal.CallSensorsListener";
  local_68 = 0x35;
  uStack_148 = 0;
  local_150 = (undefined **)0x0;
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
                    /* try { // try from 0070bbf4 to 0070bc2b has its CatchHandler @ 0070c01c */
  FUN_0126eae8(&DAT_01438440,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/CallSensorsListener.cpp"
               ,0xb0000007c,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0070bc3c to 0070bc43 has its CatchHandler @ 0070c00c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0070bc58 to 0070bc5f has its CatchHandler @ 0070c008 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01438440,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x2bf646;
  uStack_148 = 0xd0000007c;
  FUN_0064b728(&DAT_01438540,&local_150,&DAT_01438440,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01438540,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x2bf646;
  local_a0 = "isProximityLockEnabled";
  uStack_148 = 0xf0000007c;
  uStack_98._0_4_ = 0x16;
  FUN_0070a838(&DAT_01438590,&local_150,1,&local_a0,&DAT_01438440,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01438590,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x2bf646;
  local_a0 = "enableProximityLock";
  uStack_148 = 0x100000007c;
  uStack_98._0_4_ = 0x13;
  FUN_0070a954(&DAT_014385e0,&local_150,1,&local_a0,&DAT_01438440,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014385e0,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x2bf646;
  local_a0 = "disableProximityLock";
  uStack_148 = 0x110000007c;
  uStack_98._0_4_ = 0x14;
  FUN_0070a954(&DAT_01438630,&local_150,1,&local_a0,&DAT_01438440,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01438630,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x2bf646;
  local_a0 = "isDisplayOrientationDown";
  uStack_148 = 0x120000007c;
  uStack_98._0_4_ = 0x18;
  FUN_0070a838(&DAT_01438680,&local_150,1,&local_a0,&DAT_01438440,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01438680,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x2bf646;
  local_a0 = "registerAccelerometerSensor";
  uStack_148 = 0x130000007c;
  uStack_98._0_4_ = 0x1b;
  FUN_0070a954(&DAT_014386d0,&local_150,1,&local_a0,&DAT_01438440,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014386d0,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x2bf646;
  local_a0 = "unregisterAccelerometerSensor";
  uStack_148 = 0x140000007c;
  uStack_98._0_4_ = 0x1d;
  FUN_0070a954(&DAT_01438720,&local_150,1,&local_a0,&DAT_01438440,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01438720,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x2bf646;
  local_a0 = "isAccelerometerSensorRegistered";
  uStack_148 = 0x150000007c;
  uStack_98 = CONCAT44(uStack_98._4_4_,0x1f);
  FUN_0070a838(&DAT_01438770,&local_150,1,&local_a0,&DAT_01438440,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01438770,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/CallSensorsListener.cpp"
  ;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x1b);
  uStack_98 = 0x170000007c;
  local_150 = (undefined **)0x2aa28c;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 0070bf88 to 0070bfb3 has its CatchHandler @ 0070c010 */
  FUN_0126d9bc(&DAT_014387c0,&local_a0,&pcStack_70,&DAT_01438440,&LAB_0070b390,&local_150,1);
  DAT_01438808 = &DAT_014387c0;
  DAT_014387c0 = &PTR_FUN_013b6010;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014387c0,&PTR_LOOP_013a9710);
  return;
}

