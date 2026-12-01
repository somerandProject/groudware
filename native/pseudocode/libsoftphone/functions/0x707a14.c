// rea decompile_all
// name: _INIT_124
// address: 0x707a14
// body: available
// range: 0x707a14-0x7080d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_124(void)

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
                    /* try { // try from 00707a84 to 00707a8f has its CatchHandler @ 00708150 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 00707ab0 to 00707abb has its CatchHandler @ 0070814c */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 00707ae0 to 00707aeb has its CatchHandler @ 00708148 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 00707b0c to 00707b17 has its CatchHandler @ 00708144 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 00707b3c to 00707b47 has its CatchHandler @ 00708140 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 00707b6c to 00707b77 has its CatchHandler @ 0070813c */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01437a78 = 0;
  DAT_01437a80 = 0;
                    /* try { // try from 00707b8c to 00707c17 has its CatchHandler @ 00708174 */
  FUN_0065a2e4(&DAT_01437a78,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01437a78,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01437a78,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01437a78,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01437a78,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01437a78,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01437a78,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01437a78,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01437a88,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01437a88,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01437a98,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01437a98,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01437aa8,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01437aa8,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteManager";
  local_68 = 0x3d;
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
                    /* try { // try from 00707d4c to 00707d83 has its CatchHandler @ 007080ec */
  FUN_0126eae8(&DAT_01437ab8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager.cpp"
               ,0xc00000084,1,&DAT_0143ae18,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00707d94 to 00707d9b has its CatchHandler @ 007080d8 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00707db0 to 00707db7 has its CatchHandler @ 007080d4 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01437ab8,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager.cpp"
  ;
  uStack_148 = 0x1100000084;
  FUN_0064b728(&DAT_01437bb8,&local_150,&DAT_01437ab8,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01437bb8,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager.cpp"
  ;
  local_a0 = "getRoute";
  uStack_148 = 0x1300000084;
  uStack_98._0_4_ = 8;
  FUN_007043c4(&DAT_01437c08,&local_150,1,&local_a0,&DAT_01437ab8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01437c08,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager.cpp"
  ;
  local_a0 = "setRoute";
  uStack_148 = 0x1400000084;
  uStack_98._0_4_ = 8;
  FUN_007044e0(&DAT_01437c58,&local_150,1,&local_a0,&DAT_01437ab8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01437c58,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager.cpp"
  ;
  local_a0 = "getAvailableRoutes";
  uStack_148 = 0x1500000084;
  uStack_98._0_4_ = 0x12;
  FUN_007045fc(&DAT_01437ca8,&local_150,1,&local_a0,&DAT_01437ab8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01437ca8,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager.cpp"
  ;
  local_a0 = "hasOnlyBluetoothWatch";
  uStack_148 = 0x1700000084;
  uStack_98 = CONCAT44(uStack_98._4_4_,0x15);
  FUN_00704718(&DAT_01437cf8,&local_150,1,&local_a0,&DAT_01437ab8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01437cf8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager.cpp"
  ;
  local_150 = "onRouteChanged";
  uStack_98 = 0x1900000084;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00707fc0 to 00707feb has its CatchHandler @ 007080e0 */
  FUN_0126d9bc(&DAT_01437d48,&local_a0,&pcStack_70,&DAT_01437ab8,&LAB_00706854,0,0);
  DAT_01437ee0 = &DAT_01437d48;
  DAT_01437d48 = &PTR_FUN_013b5a38;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01437d48,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager.cpp"
  ;
  local_150 = "onAvailableRoutesChanged";
  uStack_98 = 0x1a00000084;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x18);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00708050 to 0070807f has its CatchHandler @ 007080dc */
  FUN_0126d9bc(&DAT_01437d90,&local_a0,&pcStack_70,&DAT_01437ab8,&LAB_00706dfc,0,0);
  DAT_01437ee8 = &DAT_01437d90;
  DAT_01437d90 = &PTR_FUN_013b5a70;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01437d90,&PTR_LOOP_013a9710);
  return;
}

