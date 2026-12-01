// rea decompile_all
// name: _INIT_450
// address: 0xb5ae54
// body: available
// range: 0xb5ae54-0xb5b21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_450(void)

{
  char *local_118;
  undefined4 local_110 [4];
  undefined4 local_100 [2];
  undefined1 auStack_f8 [16];
  undefined4 local_e8 [2];
  undefined1 auStack_e0 [16];
  undefined4 local_d0 [2];
  undefined1 auStack_c8 [16];
  undefined4 local_b8 [2];
  undefined1 auStack_b0 [16];
  undefined4 local_a0 [2];
  undefined1 auStack_98 [16];
  undefined4 local_88 [2];
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  
  local_118 = (char *)((ulong)local_118 & 0xffffffff00000000);
  local_68 = 4;
  local_70 = "zero";
  FUN_0121c414(local_110,&local_70);
  local_100[0] = 1;
  local_70 = "one";
  local_68 = 3;
                    /* try { // try from 00b5aec4 to 00b5aecf has its CatchHandler @ 00b5b230 */
  FUN_0121c414(auStack_f8,&local_70);
  local_68 = 3;
  local_70 = "two";
  local_e8[0] = 2;
                    /* try { // try from 00b5aef0 to 00b5aefb has its CatchHandler @ 00b5b22c */
  FUN_0121c414(auStack_e0,&local_70);
  local_d0[0] = 3;
  local_70 = "few";
  local_68 = 3;
                    /* try { // try from 00b5af20 to 00b5af2b has its CatchHandler @ 00b5b228 */
  FUN_0121c414(auStack_c8,&local_70);
  local_70 = "many";
  local_b8[0] = 4;
  local_68 = 4;
                    /* try { // try from 00b5af4c to 00b5af57 has its CatchHandler @ 00b5b224 */
  FUN_0121c414(auStack_b0,&local_70);
  local_a0[0] = 5;
  local_70 = "other";
  local_68 = 5;
                    /* try { // try from 00b5af7c to 00b5af87 has its CatchHandler @ 00b5b220 */
  FUN_0121c414(auStack_98,&local_70);
  local_88[0] = 6;
  local_70 = "singular";
  local_68 = 8;
                    /* try { // try from 00b5afac to 00b5afb7 has its CatchHandler @ 00b5b21c */
  FUN_0121c414(auStack_80,&local_70);
  DAT_01468e30 = 0;
  DAT_01468e38 = 0;
                    /* try { // try from 00b5afcc to 00b5b057 has its CatchHandler @ 00b5b258 */
  FUN_0065a2e4(&DAT_01468e30,&local_118,local_110);
  FUN_0065a2e4(&DAT_01468e30,local_100,auStack_f8);
  FUN_0065a2e4(&DAT_01468e30,local_e8,auStack_e0);
  FUN_0065a2e4(&DAT_01468e30,local_d0,auStack_c8);
  FUN_0065a2e4(&DAT_01468e30,local_b8,auStack_b0);
  FUN_0065a2e4(&DAT_01468e30,local_a0,auStack_98);
  FUN_0065a2e4(&DAT_01468e30,local_88,auStack_80);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(local_110);
  __cxa_atexit(&LAB_00658b80,&DAT_01468e30,&PTR_LOOP_013a9710);
  local_110[0] = 0x11;
  local_118 = "_default_override";
  FUN_0121c414(&DAT_01468e40,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_01468e40,&PTR_LOOP_013a9710);
  local_110[0] = 8;
  local_118 = "_default";
  FUN_0121c414(&DAT_01468e50,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_01468e50,&PTR_LOOP_013a9710);
  local_110[0] = 2;
  local_118 = "en";
  FUN_0121c414(&DAT_01468e60,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_01468e60,&PTR_LOOP_013a9710);
  DAT_01468e70 = 0;
  uRam0000000001468e90 = 0;
  _DAT_01468e88 = 0;
  DAT_01468e97._0_1_ = 0;
  DAT_01468e97._1_7_ = 0;
  DAT_01468e78 = &PTR_LAB_013d1970;
  DAT_01468e80 = &LAB_00b599f4;
  DAT_01468ea0 = &DAT_01468e78;
  DAT_01468ec7._1_7_ = 0;
  uRam0000000001468ec0 = 0;
  DAT_01468ec7._0_1_ = 0;
  _DAT_01468eb8 = 0;
  DAT_01468ea8 = &PTR_LAB_013d1970;
  DAT_01468eb0 = &LAB_00b59a70;
  DAT_01468ed0 = &DAT_01468ea8;
  DAT_01468ef7._1_7_ = 0;
  uRam0000000001468ef0 = 0;
  DAT_01468ef7._0_1_ = 0;
  _DAT_01468ee8 = 0;
  DAT_01468ed8 = &PTR_LAB_013da850;
  DAT_01468ee0 = &LAB_00b59b50;
  DAT_01468f00 = &DAT_01468ed8;
  __cxa_atexit(&LAB_00b58d74,&DAT_01468e70,&PTR_LOOP_013a9710);
  return;
}

