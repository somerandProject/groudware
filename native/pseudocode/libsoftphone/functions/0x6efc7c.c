// rea decompile_all
// name: _INIT_110
// address: 0x6efc7c
// body: available
// range: 0x6efc7c-0x6f0253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_110(void)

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
                    /* try { // try from 006efcec to 006efcf7 has its CatchHandler @ 006f02d4 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 006efd18 to 006efd23 has its CatchHandler @ 006f02d0 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 006efd48 to 006efd53 has its CatchHandler @ 006f02cc */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 006efd74 to 006efd7f has its CatchHandler @ 006f02c8 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 006efda4 to 006efdaf has its CatchHandler @ 006f02c4 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 006efdd4 to 006efddf has its CatchHandler @ 006f02c0 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01434d90 = 0;
  DAT_01434d98 = 0;
                    /* try { // try from 006efdf4 to 006efe7f has its CatchHandler @ 006f02f8 */
  FUN_0065a2e4(&DAT_01434d90,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01434d90,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01434d90,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01434d90,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01434d90,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01434d90,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01434d90,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01434d90,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01434da0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01434da0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01434db0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01434db0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01434dc0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01434dc0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.index.IndexMatch";
  local_68 = 0x29;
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
                    /* try { // try from 006effb4 to 006effeb has its CatchHandler @ 006f0270 */
  FUN_0126eae8(&DAT_01434dd0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexMatch.cpp"
               ,0xe00000070,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006efffc to 006f0003 has its CatchHandler @ 006f0258 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 006f0018 to 006f001f has its CatchHandler @ 006f0254 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01434dd0,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexMatch.cpp"
  ;
  uStack_148 = 0x1000000070;
  FUN_0064b728(&DAT_01434ed0,&local_150,&DAT_01434dd0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01434ed0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexMatch.cpp"
  ;
  local_150 = "document";
  uStack_98 = 0x1200000070;
  uStack_148._0_4_ = 8;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006f00b8 to 006f00db has its CatchHandler @ 006f0264 */
  FUN_0126b128(&DAT_01434f20,&local_a0,1,0,&pcStack_70,&DAT_01434dd0);
  DAT_01434f20 = &PTR_FUN_013b38c0;
  DAT_01434f60 = &DAT_01434988;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434f20,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexMatch.cpp"
  ;
  local_150 = "contactNameMatches";
  uStack_98 = 0x1300000070;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006f0144 to 006f016b has its CatchHandler @ 006f0260 */
  FUN_0126b128(&DAT_01434f68,&local_a0,1,0,&pcStack_70,&DAT_01434dd0);
  DAT_01434fa8 = &DAT_01434ff8;
  DAT_01434f68 = &PTR_FUN_013b3908;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434f68,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexMatch.cpp"
  ;
  local_150 = "contactEntryMatches";
  uStack_98 = 0x1400000070;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x13);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006f01d4 to 006f01fb has its CatchHandler @ 006f025c */
  FUN_0126b128(&DAT_01434fb0,&local_a0,1,0,&pcStack_70,&DAT_01434dd0);
  DAT_01434fb0 = &PTR_FUN_013ad170;
  DAT_01434ff0 = &DAT_0149c638;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434fb0,&PTR_LOOP_013a9710);
  return;
}

