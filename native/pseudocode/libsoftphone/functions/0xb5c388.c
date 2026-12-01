// rea decompile_all
// name: _INIT_451
// address: 0xb5c388
// body: available
// range: 0xb5c388-0xb5c74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_451(void)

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
                    /* try { // try from 00b5c3f8 to 00b5c403 has its CatchHandler @ 00b5c764 */
  FUN_0121c414(auStack_f8,&local_70);
  local_68 = 3;
  local_70 = "two";
  local_e8[0] = 2;
                    /* try { // try from 00b5c424 to 00b5c42f has its CatchHandler @ 00b5c760 */
  FUN_0121c414(auStack_e0,&local_70);
  local_d0[0] = 3;
  local_70 = "few";
  local_68 = 3;
                    /* try { // try from 00b5c454 to 00b5c45f has its CatchHandler @ 00b5c75c */
  FUN_0121c414(auStack_c8,&local_70);
  local_70 = "many";
  local_b8[0] = 4;
  local_68 = 4;
                    /* try { // try from 00b5c480 to 00b5c48b has its CatchHandler @ 00b5c758 */
  FUN_0121c414(auStack_b0,&local_70);
  local_a0[0] = 5;
  local_70 = "other";
  local_68 = 5;
                    /* try { // try from 00b5c4b0 to 00b5c4bb has its CatchHandler @ 00b5c754 */
  FUN_0121c414(auStack_98,&local_70);
  local_88[0] = 6;
  local_70 = "singular";
  local_68 = 8;
                    /* try { // try from 00b5c4e0 to 00b5c4eb has its CatchHandler @ 00b5c750 */
  FUN_0121c414(auStack_80,&local_70);
  DAT_01468f08 = 0;
  DAT_01468f10 = 0;
                    /* try { // try from 00b5c500 to 00b5c58b has its CatchHandler @ 00b5c78c */
  FUN_0065a2e4(&DAT_01468f08,&local_118,local_110);
  FUN_0065a2e4(&DAT_01468f08,local_100,auStack_f8);
  FUN_0065a2e4(&DAT_01468f08,local_e8,auStack_e0);
  FUN_0065a2e4(&DAT_01468f08,local_d0,auStack_c8);
  FUN_0065a2e4(&DAT_01468f08,local_b8,auStack_b0);
  FUN_0065a2e4(&DAT_01468f08,local_a0,auStack_98);
  FUN_0065a2e4(&DAT_01468f08,local_88,auStack_80);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(local_110);
  __cxa_atexit(&LAB_00658b80,&DAT_01468f08,&PTR_LOOP_013a9710);
  local_110[0] = 0x11;
  local_118 = "_default_override";
  FUN_0121c414(&DAT_01468f18,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_01468f18,&PTR_LOOP_013a9710);
  local_110[0] = 8;
  local_118 = "_default";
  FUN_0121c414(&DAT_01468f28,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_01468f28,&PTR_LOOP_013a9710);
  local_110[0] = 2;
  local_118 = "en";
  FUN_0121c414(&DAT_01468f38,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_01468f38,&PTR_LOOP_013a9710);
  DAT_01468f48 = 0;
  uRam0000000001468f68 = 0;
  _DAT_01468f60 = 0;
  DAT_01468f6f._0_1_ = 0;
  DAT_01468f6f._1_7_ = 0;
  DAT_01468f50 = &PTR_LAB_013d1970;
  DAT_01468f58 = &LAB_00b5b2a8;
  DAT_01468f78 = &DAT_01468f50;
  DAT_01468f9f._1_7_ = 0;
  uRam0000000001468f98 = 0;
  DAT_01468f9f._0_1_ = 0;
  _DAT_01468f90 = 0;
  DAT_01468f80 = &PTR_LAB_013d1970;
  DAT_01468f88 = FUN_00b5b308;
  DAT_01468fa8 = &DAT_01468f80;
  DAT_01468fcf._1_7_ = 0;
  uRam0000000001468fc8 = 0;
  DAT_01468fcf._0_1_ = 0;
  _DAT_01468fc0 = 0;
  DAT_01468fb0 = &PTR_LAB_013da850;
  DAT_01468fb8 = &LAB_00b5b3c0;
  DAT_01468fd8 = &DAT_01468fb0;
  __cxa_atexit(&LAB_00b58d74,&DAT_01468f48,&PTR_LOOP_013a9710);
  return;
}

