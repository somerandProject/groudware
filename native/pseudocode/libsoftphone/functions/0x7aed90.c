// rea decompile_all
// name: _INIT_200
// address: 0x7aed90
// body: available
// range: 0x7aed90-0x7af4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_200(void)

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
                    /* try { // try from 007aee00 to 007aee0b has its CatchHandler @ 007af578 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 007aee2c to 007aee37 has its CatchHandler @ 007af574 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007aee5c to 007aee67 has its CatchHandler @ 007af570 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007aee88 to 007aee93 has its CatchHandler @ 007af56c */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 007aeeb8 to 007aeec3 has its CatchHandler @ 007af568 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 007aeee8 to 007aeef3 has its CatchHandler @ 007af564 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01445668 = 0;
  DAT_01445670 = 0;
                    /* try { // try from 007aef08 to 007aef93 has its CatchHandler @ 007af59c */
  FUN_0065a2e4(&DAT_01445668,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01445668,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01445668,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01445668,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01445668,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01445668,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01445668,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01445668,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01445678,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01445678,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01445688,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01445688,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01445698,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01445698,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Instance$Storage$DialAction";
  local_68 = 0x34;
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
                    /* try { // try from 007af0c8 to 007af0ff has its CatchHandler @ 007af514 */
  FUN_0126eae8(&DAT_014456a8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Storage.DialAction.cpp"
               ,0xb0000007b,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007af110 to 007af117 has its CatchHandler @ 007af4f0 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 007af12c to 007af133 has its CatchHandler @ 007af4ec */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014456a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Storage.DialAction.cpp"
  ;
  local_150 = "getActionCount";
  uStack_98 = 0xd0000007b;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007af188 to 007af1b3 has its CatchHandler @ 007af508 */
  FUN_0126d9bc(&DAT_014457a8,&local_a0,&pcStack_70,&DAT_014456a8,&LAB_007ad1e0,0,0);
  DAT_01445958 = &DAT_014457a8;
  DAT_014457a8 = &PTR_FUN_013bd100;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014457a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Storage.DialAction.cpp"
  ;
  local_150 = "getActionItem";
  uStack_98 = 0xe0000007b;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007af218 to 007af247 has its CatchHandler @ 007af504 */
  FUN_0126d9bc(&DAT_014457f0,&local_a0,&pcStack_70,&DAT_014456a8,&LAB_007ad56c,0,0);
  DAT_01445960 = &DAT_014457f0;
  DAT_014457f0 = &PTR_FUN_013bd138;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014457f0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Storage.DialAction.cpp"
  ;
  local_150 = "getActionIndex";
  uStack_98 = 0xf0000007b;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007af2ac to 007af2db has its CatchHandler @ 007af500 */
  FUN_0126d9bc(&DAT_01445838,&local_a0,&pcStack_70,&DAT_014456a8,&LAB_007ad9d4,0,0);
  DAT_01445968 = &DAT_01445838;
  DAT_01445838 = &PTR_FUN_013bd170;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01445838,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Storage.DialAction.cpp"
  ;
  local_150 = "getActionId";
  uStack_98 = 0x100000007b;
  uStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007af340 to 007af36f has its CatchHandler @ 007af4fc */
  FUN_0126d9bc(&DAT_01445880,&local_a0,&pcStack_70,&DAT_014456a8,&LAB_007ade4c,0,0);
  DAT_01445970 = &DAT_01445880;
  DAT_01445880 = &PTR_FUN_013bd1a8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01445880,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Storage.DialAction.cpp"
  ;
  local_150 = "deleteDialAction";
  uStack_98 = 0x110000007b;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007af3d4 to 007af403 has its CatchHandler @ 007af4f8 */
  FUN_0126d9bc(&DAT_014458c8,&local_a0,&pcStack_70,&DAT_014456a8,&LAB_007ae1d4,0,0);
  DAT_01445978 = &DAT_014458c8;
  DAT_014458c8 = &PTR_FUN_013bd1e0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014458c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Storage.DialAction.cpp"
  ;
  local_150 = "saveActionItem";
  uStack_98 = 0x120000007b;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xe);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007af468 to 007af497 has its CatchHandler @ 007af4f4 */
  FUN_0126d9bc(&DAT_01445910,&local_a0,&pcStack_70,&DAT_014456a8,&LAB_007ae6a4,0,0);
  DAT_01445980 = &DAT_01445910;
  DAT_01445910 = &PTR_FUN_013bd218;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01445910,&PTR_LOOP_013a9710);
  return;
}

