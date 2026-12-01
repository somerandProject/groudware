// rea decompile_all
// name: _INIT_188
// address: 0x78d768
// body: available
// range: 0x78d768-0x78de2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_188(void)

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
                    /* try { // try from 0078d7d8 to 0078d7e3 has its CatchHandler @ 0078deb8 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0078d804 to 0078d80f has its CatchHandler @ 0078deb4 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0078d834 to 0078d83f has its CatchHandler @ 0078deb0 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0078d860 to 0078d86b has its CatchHandler @ 0078deac */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0078d890 to 0078d89b has its CatchHandler @ 0078dea8 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0078d8c0 to 0078d8cb has its CatchHandler @ 0078dea4 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01442bd0 = 0;
  DAT_01442bd8 = 0;
                    /* try { // try from 0078d8e0 to 0078d96b has its CatchHandler @ 0078dedc */
  FUN_0065a2e4(&DAT_01442bd0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01442bd0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01442bd0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01442bd0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01442bd0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01442bd0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01442bd0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01442bd0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01442be0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01442be0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01442bf0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01442bf0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01442c00,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01442c00,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Instance$Network$Certificates";
  local_68 = 0x36;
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
                    /* try { // try from 0078daa0 to 0078dad7 has its CatchHandler @ 0078de54 */
  FUN_0126eae8(&DAT_01442c10,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Network.Certificates.cpp"
               ,0x90000007d,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0078dae8 to 0078daef has its CatchHandler @ 0078de34 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0078db04 to 0078db0b has its CatchHandler @ 0078de30 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01442c10,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Network.Certificates.cpp"
  ;
  local_150 = "getExceptions";
  uStack_98 = 0xb0000007d;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0078db60 to 0078db8b has its CatchHandler @ 0078de48 */
  FUN_0126d9bc(&DAT_01442d10,&local_a0,&pcStack_70,&DAT_01442c10,&LAB_0078c198,0,0);
  DAT_01442f80 = &DAT_01442d10;
  DAT_01442d10 = &PTR_FUN_013bba18;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01442d10,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Network.Certificates.cpp"
  ;
  local_150 = "addException";
  uStack_98 = 0xc0000007d;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0078dbf0 to 0078dc1f has its CatchHandler @ 0078de44 */
  FUN_0126d9bc(&DAT_01442d58,&local_a0,&pcStack_70,&DAT_01442c10,&LAB_0078c5f8,0,0);
  DAT_01442f88 = &DAT_01442d58;
  DAT_01442d58 = &PTR_FUN_013bba50;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01442d58,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Network.Certificates.cpp"
  ;
  local_150 = "removeException";
  uStack_98 = 0xd0000007d;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0078dc84 to 0078dcb3 has its CatchHandler @ 0078de40 */
  FUN_0126d9bc(&DAT_01442da0,&local_a0,&pcStack_70,&DAT_01442c10,&LAB_0078c9c0,0,0);
  DAT_01442f90 = &DAT_01442da0;
  DAT_01442da0 = &PTR_FUN_013bba88;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01442da0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Network.Certificates.cpp"
  ;
  local_150 = "removeExceptions";
  uStack_98 = 0xe0000007d;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0078dd18 to 0078dd47 has its CatchHandler @ 0078de3c */
  FUN_0126d9bc(&DAT_01442de8,&local_a0,&pcStack_70,&DAT_01442c10,&LAB_0078cd88,0,0);
  DAT_01442f98 = &DAT_01442de8;
  DAT_01442de8 = &PTR_FUN_013bbac0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01442de8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Network.Certificates.cpp"
  ;
  local_150 = "isException";
  uStack_98 = 0xf0000007d;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xb);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0078ddac to 0078dddb has its CatchHandler @ 0078de38 */
  FUN_0126d9bc(&DAT_01442e30,&local_a0,&pcStack_70,&DAT_01442c10,&LAB_0078d0f4,0,0);
  DAT_01442fa0 = &DAT_01442e30;
  DAT_01442e30 = &PTR_FUN_013bbaf8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01442e30,&PTR_LOOP_013a9710);
  return;
}

