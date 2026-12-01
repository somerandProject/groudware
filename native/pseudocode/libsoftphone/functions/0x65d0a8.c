// rea decompile_all
// name: _INIT_12
// address: 0x65d0a8
// body: available
// range: 0x65d0a8-0x65d7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_12(void)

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
                    /* try { // try from 0065d118 to 0065d123 has its CatchHandler @ 0065d860 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0065d144 to 0065d14f has its CatchHandler @ 0065d85c */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0065d174 to 0065d17f has its CatchHandler @ 0065d858 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0065d1a0 to 0065d1ab has its CatchHandler @ 0065d854 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0065d1d0 to 0065d1db has its CatchHandler @ 0065d850 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0065d200 to 0065d20b has its CatchHandler @ 0065d84c */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01423170 = 0;
  DAT_01423178 = 0;
                    /* try { // try from 0065d220 to 0065d2ab has its CatchHandler @ 0065d884 */
  FUN_0065a2e4(&DAT_01423170,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01423170,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01423170,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01423170,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01423170,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01423170,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01423170,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01423170,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01423180,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01423180,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01423190,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01423190,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_014231a0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014231a0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.badge.NativeBadgeManager";
  local_68 = 0x31;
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
                    /* try { // try from 0065d3e0 to 0065d417 has its CatchHandler @ 0065d7fc */
  FUN_0126eae8(&DAT_014231c8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeManager.cpp"
               ,0xe00000078,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0065d428 to 0065d42f has its CatchHandler @ 0065d7dc */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0065d444 to 0065d44b has its CatchHandler @ 0065d7d8 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014231c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeManager.cpp"
  ;
  local_150 = "setCountNative";
  uStack_98 = 0x1400000078;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0065d4a0 to 0065d4cb has its CatchHandler @ 0065d7f0 */
  FUN_0126d9bc(&DAT_014232c8,&local_a0,&pcStack_70,&DAT_014231c8,&LAB_0065a8d0,0,0);
  DAT_01423588 = &DAT_014232c8;
  DAT_014232c8 = &PTR_FUN_013aa778;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014232c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeManager.cpp"
  ;
  local_150 = "clearCountNative";
  uStack_98 = 0x1500000078;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0065d530 to 0065d55f has its CatchHandler @ 0065d7ec */
  FUN_0126d9bc(&DAT_01423310,&local_a0,&pcStack_70,&DAT_014231c8,&LAB_0065af54,0,0);
  DAT_01423590 = &DAT_01423310;
  DAT_01423310 = &PTR_FUN_013aa7b0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01423310,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeManager.cpp"
  ;
  local_150 = "getCountNative";
  uStack_98 = 0x1600000078;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0065d5c4 to 0065d5f3 has its CatchHandler @ 0065d7e8 */
  FUN_0126d9bc(&DAT_01423358,&local_a0,&pcStack_70,&DAT_014231c8,&LAB_0065b388,0,0);
  DAT_01423598 = &DAT_01423358;
  DAT_01423358 = &PTR_FUN_013aa7e8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01423358,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeManager.cpp"
  ;
  local_150 = "getChannelsNative";
  uStack_98 = 0x1700000078;
  uStack_148._0_4_ = 0x11;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0065d658 to 0065d687 has its CatchHandler @ 0065d7e4 */
  FUN_0126d9bc(&DAT_014233a0,&local_a0,&pcStack_70,&DAT_014231c8,&LAB_0065b850,0,0);
  DAT_014235a0 = &DAT_014233a0;
  DAT_014233a0 = &PTR_FUN_013aa820;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014233a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeManager.cpp"
  ;
  local_150 = "getSubChannelsNative";
  uStack_98 = 0x1800000078;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x14);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0065d6ec to 0065d71b has its CatchHandler @ 0065d7e0 */
  FUN_0126d9bc(&DAT_014233e8,&local_a0,&pcStack_70,&DAT_014231c8,&LAB_0065c3dc,0,0);
  DAT_014235a8 = &DAT_014233e8;
  DAT_014233e8 = &PTR_FUN_013aa918;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014233e8,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeManager.cpp"
  ;
  local_a0 = "onChanged";
  uStack_148 = 0x1a00000078;
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  FUN_00658c80(&DAT_01423430,&local_150,1,&local_a0,&DAT_014231c8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01423430,&PTR_LOOP_013a9710);
  return;
}

