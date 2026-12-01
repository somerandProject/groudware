// rea decompile_all
// name: _INIT_211
// address: 0x7d4a70
// body: available
// range: 0x7d4a70-0x7d5107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_211(void)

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
                    /* try { // try from 007d4ae0 to 007d4aeb has its CatchHandler @ 007d518c */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 007d4b0c to 007d4b17 has its CatchHandler @ 007d5188 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007d4b3c to 007d4b47 has its CatchHandler @ 007d5184 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007d4b68 to 007d4b73 has its CatchHandler @ 007d5180 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 007d4b98 to 007d4ba3 has its CatchHandler @ 007d517c */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 007d4bc8 to 007d4bd3 has its CatchHandler @ 007d5178 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_014477d0 = 0;
  DAT_014477d8 = 0;
                    /* try { // try from 007d4be8 to 007d4c73 has its CatchHandler @ 007d51b0 */
  FUN_0065a2e4(&DAT_014477d0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_014477d0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_014477d0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_014477d0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_014477d0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_014477d0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_014477d0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_014477d0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_014477e0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014477e0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_014477f0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014477f0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01447800,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01447800,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Preferences$ROKey";
  local_68 = 0x2a;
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
                    /* try { // try from 007d4da8 to 007d4ddf has its CatchHandler @ 007d5128 */
  FUN_0126eae8(&DAT_01447810,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Preferences.ROKey.cpp"
               ,0x1f00000071,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007d4df0 to 007d4df7 has its CatchHandler @ 007d510c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 007d4e0c to 007d4e13 has its CatchHandler @ 007d5108 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01447810,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Preferences.ROKey.cpp"
  ;
  local_150 = "get";
  uStack_98 = 0x2100000071;
  uStack_148._0_4_ = 3;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007d4e68 to 007d4e93 has its CatchHandler @ 007d511c */
  FUN_0126d9bc(&DAT_01447910,&local_a0,&pcStack_70,&DAT_01447810,&LAB_007d38c4,0,0);
  DAT_01447a80 = &DAT_01447910;
  DAT_01447910 = &PTR_FUN_013beba0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01447910,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Preferences.ROKey.cpp"
  ;
  local_150 = "getDefault";
  uStack_98 = 0x2200000071;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007d4ef8 to 007d4f27 has its CatchHandler @ 007d5118 */
  FUN_0126d9bc(&DAT_01447958,&local_a0,&pcStack_70,&DAT_01447810,&LAB_007d3e48,0,0);
  DAT_01447a88 = &DAT_01447958;
  DAT_01447958 = &PTR_FUN_013bebd8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01447958,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Preferences.ROKey.cpp"
  ;
  local_150 = "overrideDefault";
  uStack_98 = 0x2300000071;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xf);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007d4f8c to 007d4fbb has its CatchHandler @ 007d5114 */
  FUN_0126d9bc(&DAT_014479a0,&local_a0,&pcStack_70,&DAT_01447810,&LAB_007d4134,0,0);
  DAT_01447a90 = &DAT_014479a0;
  DAT_014479a0 = &PTR_FUN_013bec10;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014479a0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Preferences.ROKey.cpp"
  ;
  local_a0 = "getOwner";
  uStack_148 = 0x2500000071;
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
  FUN_007d0d70(&DAT_014479e8,&local_150,1,&local_a0,&DAT_01447810,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014479e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Preferences.ROKey.cpp"
  ;
  local_150 = "name";
  uStack_98 = 0x2700000071;
  uStack_148 = CONCAT44(uStack_148._4_4_,4);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007d508c to 007d50af has its CatchHandler @ 007d5110 */
  FUN_0126b128(&DAT_01447a38,&local_a0,1,0,&pcStack_70,&DAT_01447810);
  DAT_01447a38 = &PTR_FUN_013a9728;
  DAT_01447a78 = &DAT_014a30c8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01447a38,&PTR_LOOP_013a9710);
  return;
}

