// rea decompile_all
// name: _INIT_537
// address: 0xc8bcb0
// body: available
// range: 0xc8bcb0-0xc8c06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_537(void)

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
                    /* try { // try from 00c8bd20 to 00c8bd2b has its CatchHandler @ 00c8c084 */
  FUN_0121c414(auStack_f8,&local_70);
  local_68 = 3;
  local_70 = "two";
  local_e8[0] = 2;
                    /* try { // try from 00c8bd4c to 00c8bd57 has its CatchHandler @ 00c8c080 */
  FUN_0121c414(auStack_e0,&local_70);
  local_d0[0] = 3;
  local_70 = "few";
  local_68 = 3;
                    /* try { // try from 00c8bd7c to 00c8bd87 has its CatchHandler @ 00c8c07c */
  FUN_0121c414(auStack_c8,&local_70);
  local_70 = "many";
  local_b8[0] = 4;
  local_68 = 4;
                    /* try { // try from 00c8bda8 to 00c8bdb3 has its CatchHandler @ 00c8c078 */
  FUN_0121c414(auStack_b0,&local_70);
  local_a0[0] = 5;
  local_70 = "other";
  local_68 = 5;
                    /* try { // try from 00c8bdd8 to 00c8bde3 has its CatchHandler @ 00c8c074 */
  FUN_0121c414(auStack_98,&local_70);
  local_88[0] = 6;
  local_70 = "singular";
  local_68 = 8;
                    /* try { // try from 00c8be08 to 00c8be13 has its CatchHandler @ 00c8c070 */
  FUN_0121c414(auStack_80,&local_70);
  DAT_0146aba0 = 0;
  DAT_0146aba8 = 0;
                    /* try { // try from 00c8be28 to 00c8beb3 has its CatchHandler @ 00c8c0ac */
  FUN_0065a2e4(&DAT_0146aba0,&local_118,local_110);
  FUN_0065a2e4(&DAT_0146aba0,local_100,auStack_f8);
  FUN_0065a2e4(&DAT_0146aba0,local_e8,auStack_e0);
  FUN_0065a2e4(&DAT_0146aba0,local_d0,auStack_c8);
  FUN_0065a2e4(&DAT_0146aba0,local_b8,auStack_b0);
  FUN_0065a2e4(&DAT_0146aba0,local_a0,auStack_98);
  FUN_0065a2e4(&DAT_0146aba0,local_88,auStack_80);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(local_110);
  __cxa_atexit(&LAB_00658b80,&DAT_0146aba0,&PTR_LOOP_013a9710);
  local_110[0] = 0x11;
  local_118 = "_default_override";
  FUN_0121c414(&DAT_0146abb0,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_0146abb0,&PTR_LOOP_013a9710);
  local_110[0] = 8;
  local_118 = "_default";
  FUN_0121c414(&DAT_0146abc0,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_0146abc0,&PTR_LOOP_013a9710);
  local_110[0] = 2;
  local_118 = "en";
  FUN_0121c414(&DAT_0146abd0,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_0146abd0,&PTR_LOOP_013a9710);
  DAT_0146abe0 = 0;
  uRam000000000146ac00 = 0;
  _DAT_0146abf8 = 0;
  DAT_0146ac07._0_1_ = 0;
  DAT_0146ac07._1_7_ = 0;
  DAT_0146abe8 = &PTR_LAB_013d1970;
  DAT_0146abf0 = &LAB_00c8b96c;
  DAT_0146ac10 = &DAT_0146abe8;
  DAT_0146ac37._1_7_ = 0;
  uRam000000000146ac30 = 0;
  DAT_0146ac37._0_1_ = 0;
  _DAT_0146ac28 = 0;
  DAT_0146ac18 = &PTR_LAB_013d1970;
  DAT_0146ac20 = &LAB_00c8b96c;
  DAT_0146ac40 = &DAT_0146ac18;
  DAT_0146ac67._1_7_ = 0;
  uRam000000000146ac60 = 0;
  DAT_0146ac67._0_1_ = 0;
  _DAT_0146ac58 = 0;
  DAT_0146ac48 = &PTR_LAB_013deaa0;
  DAT_0146ac50 = &LAB_00c8b97c;
  DAT_0146ac70 = &DAT_0146ac48;
  __cxa_atexit(&LAB_00c1fa9c,&DAT_0146abe0,&PTR_LOOP_013a9710);
  return;
}

