// rea decompile_all
// name: _INIT_64
// address: 0x69aa74
// body: available
// range: 0x69aa74-0x69b073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_64(void)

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
                    /* try { // try from 0069aae4 to 0069aaef has its CatchHandler @ 0069b13c */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0069ab10 to 0069ab1b has its CatchHandler @ 0069b138 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0069ab40 to 0069ab4b has its CatchHandler @ 0069b134 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0069ab6c to 0069ab77 has its CatchHandler @ 0069b130 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0069ab9c to 0069aba7 has its CatchHandler @ 0069b12c */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0069abcc to 0069abd7 has its CatchHandler @ 0069b128 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0142ca20 = 0;
  DAT_0142ca28 = 0;
                    /* try { // try from 0069abec to 0069ac77 has its CatchHandler @ 0069b160 */
  FUN_0065a2e4(&DAT_0142ca20,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0142ca20,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0142ca20,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0142ca20,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0142ca20,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0142ca20,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0142ca20,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0142ca20,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_0142ca30,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0142ca30,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_0142ca40,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0142ca40,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_0142ca50,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0142ca50,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.data.PushTestScheduleResult";
  local_68 = 0x34;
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
                    /* try { // try from 0069adac to 0069addb has its CatchHandler @ 0069b0d8 */
  FUN_0065d8d8(&DAT_0142ca60,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/PushTestScheduleResult.cpp"
               ,0xc0000007b,1,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0069adec to 0069adf3 has its CatchHandler @ 0069b078 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0069ae08 to 0069ae0f has its CatchHandler @ 0069b074 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_0142ca60,&PTR_LOOP_013a9710);
  local_150 = &PTR_FUN_013a97c0;
  uStack_148 = 0;
  DAT_0142cb90 = (undefined **)&DAT_013a97e0;
  DAT_0142cb98 = &DAT_0142ca60;
  DAT_0142cba0 = &PTR_FUN_013a97c0;
  DAT_0142cba8 = 0;
  FUN_0126cb58(&local_150);
  uStack_148 = CONCAT44(uStack_148._4_4_,7);
  local_150 = (undefined **)0x2a1858;
                    /* try { // try from 0069ae6c to 0069ae83 has its CatchHandler @ 0069b0bc */
  FUN_012c3348(&DAT_0142cb70,&PTR_PTR_013af080,&DAT_0142ca60,&local_150);
  DAT_0142cb70 = &PTR_FUN_013af040;
  DAT_0142cb90 = &PTR_LAB_013af068;
  __cxa_atexit(FUN_0069a510,&DAT_0142cb70,&PTR_LOOP_013a9710);
  local_150 = &PTR_FUN_013a97c0;
  uStack_148 = 0;
  DAT_0142cbd0 = (undefined **)&DAT_013a97e0;
  DAT_0142cbd8 = &DAT_0142ca60;
  DAT_0142cbe0 = &PTR_FUN_013a97c0;
  DAT_0142cbe8 = 0;
  FUN_0126cb58(&local_150);
  uStack_148 = CONCAT44(uStack_148._4_4_,0xe);
  local_150 = (undefined **)0x2984b6;
                    /* try { // try from 0069aee0 to 0069aef7 has its CatchHandler @ 0069b0ac */
  FUN_012c3348(&DAT_0142cbb0,&PTR_PTR_013af080,&DAT_0142ca60,&local_150);
  DAT_0142cbb0 = &PTR_FUN_013af040;
  DAT_0142cbd0 = &PTR_LAB_013af068;
  __cxa_atexit(FUN_0069a510,&DAT_0142cbb0,&PTR_LOOP_013a9710);
  local_150 = &PTR_FUN_013a97c0;
  uStack_148 = 0;
  DAT_0142cc10 = (undefined **)&DAT_013a97e0;
  DAT_0142cc18 = &DAT_0142ca60;
  DAT_0142cc20 = &PTR_FUN_013a97c0;
  DAT_0142cc28 = 0;
  FUN_0126cb58(&local_150);
  uStack_148 = CONCAT44(uStack_148._4_4_,0xb);
  local_150 = (undefined **)0x271d92;
                    /* try { // try from 0069af48 to 0069af5f has its CatchHandler @ 0069b09c */
  FUN_012c3348(&DAT_0142cbf0,&PTR_PTR_013af080,&DAT_0142ca60,&local_150);
  DAT_0142cbf0 = &PTR_FUN_013af040;
  DAT_0142cc10 = &PTR_LAB_013af068;
  __cxa_atexit(FUN_0069a510,&DAT_0142cbf0,&PTR_LOOP_013a9710);
  local_150 = &PTR_FUN_013a97c0;
  uStack_148 = 0;
  DAT_0142cc50 = (undefined **)&DAT_013a97e0;
  DAT_0142cc58 = &DAT_0142ca60;
  DAT_0142cc60 = &PTR_FUN_013a97c0;
  DAT_0142cc68 = 0;
  FUN_0126cb58(&local_150);
  uStack_148 = CONCAT44(uStack_148._4_4_,7);
  local_150 = (undefined **)0x2a7446;
                    /* try { // try from 0069afb4 to 0069afcb has its CatchHandler @ 0069b08c */
  FUN_012c3348(&DAT_0142cc30,&PTR_PTR_013af080,&DAT_0142ca60,&local_150);
  DAT_0142cc30 = &PTR_FUN_013af040;
  DAT_0142cc50 = &PTR_LAB_013af068;
  __cxa_atexit(FUN_0069a510,&DAT_0142cc30,&PTR_LOOP_013a9710);
  local_150 = &PTR_FUN_013a97c0;
  uStack_148 = 0;
  DAT_0142cc90 = (undefined **)&DAT_013a97e0;
  DAT_0142cc98 = &DAT_0142ca60;
  DAT_0142cca0 = &PTR_FUN_013a97c0;
  DAT_0142cca8 = 0;
  FUN_0126cb58(&local_150);
  uStack_148 = CONCAT44(uStack_148._4_4_,7);
  local_150 = (undefined **)0x2acd47;
                    /* try { // try from 0069b018 to 0069b02f has its CatchHandler @ 0069b07c */
  FUN_012c3348(&DAT_0142cc70,&PTR_PTR_013af080,&DAT_0142ca60,&local_150);
  DAT_0142cc70 = &PTR_FUN_013af040;
  DAT_0142cc90 = &PTR_LAB_013af068;
  __cxa_atexit(FUN_0069a510,&DAT_0142cc70,&PTR_LOOP_013a9710);
  return;
}

