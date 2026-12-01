// rea decompile_all
// name: _INIT_406
// address: 0xa9feb0
// body: available
// range: 0xa9feb0-0xaa026f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_406(void)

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
                    /* try { // try from 00a9ff20 to 00a9ff2b has its CatchHandler @ 00aa0284 */
  FUN_0121c414(auStack_f8,&local_70);
  local_68 = 3;
  local_70 = "two";
  local_e8[0] = 2;
                    /* try { // try from 00a9ff4c to 00a9ff57 has its CatchHandler @ 00aa0280 */
  FUN_0121c414(auStack_e0,&local_70);
  local_d0[0] = 3;
  local_70 = "few";
  local_68 = 3;
                    /* try { // try from 00a9ff7c to 00a9ff87 has its CatchHandler @ 00aa027c */
  FUN_0121c414(auStack_c8,&local_70);
  local_70 = "many";
  local_b8[0] = 4;
  local_68 = 4;
                    /* try { // try from 00a9ffa8 to 00a9ffb3 has its CatchHandler @ 00aa0278 */
  FUN_0121c414(auStack_b0,&local_70);
  local_a0[0] = 5;
  local_70 = "other";
  local_68 = 5;
                    /* try { // try from 00a9ffd8 to 00a9ffe3 has its CatchHandler @ 00aa0274 */
  FUN_0121c414(auStack_98,&local_70);
  local_88[0] = 6;
  local_70 = "singular";
  local_68 = 8;
                    /* try { // try from 00aa0008 to 00aa0013 has its CatchHandler @ 00aa0270 */
  FUN_0121c414(auStack_80,&local_70);
  DAT_0145b790 = 0;
  DAT_0145b798 = 0;
                    /* try { // try from 00aa0028 to 00aa00b3 has its CatchHandler @ 00aa02ac */
  FUN_0065a2e4(&DAT_0145b790,&local_118,local_110);
  FUN_0065a2e4(&DAT_0145b790,local_100,auStack_f8);
  FUN_0065a2e4(&DAT_0145b790,local_e8,auStack_e0);
  FUN_0065a2e4(&DAT_0145b790,local_d0,auStack_c8);
  FUN_0065a2e4(&DAT_0145b790,local_b8,auStack_b0);
  FUN_0065a2e4(&DAT_0145b790,local_a0,auStack_98);
  FUN_0065a2e4(&DAT_0145b790,local_88,auStack_80);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(local_110);
  __cxa_atexit(&LAB_00658b80,&DAT_0145b790,&PTR_LOOP_013a9710);
  local_110[0] = 0x11;
  local_118 = "_default_override";
  FUN_0121c414(&DAT_0145b7a0,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_0145b7a0,&PTR_LOOP_013a9710);
  local_110[0] = 8;
  local_118 = "_default";
  FUN_0121c414(&DAT_0145b7b0,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_0145b7b0,&PTR_LOOP_013a9710);
  local_110[0] = 2;
  local_118 = "en";
  FUN_0121c414(&DAT_0145b7c0,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_0145b7c0,&PTR_LOOP_013a9710);
  DAT_0145b7d0 = 0;
  uRam000000000145b7f0 = 0;
  _DAT_0145b7e8 = 0;
  DAT_0145b7f7._0_1_ = 0;
  DAT_0145b7f7._1_7_ = 0;
  DAT_0145b7d8 = &PTR_LAB_013d1970;
  DAT_0145b7e0 = &LAB_00a9e4c8;
  DAT_0145b800 = &DAT_0145b7d8;
  DAT_0145b827._1_7_ = 0;
  uRam000000000145b820 = 0;
  DAT_0145b827._0_1_ = 0;
  _DAT_0145b818 = 0;
  DAT_0145b808 = &PTR_LAB_013d1970;
  DAT_0145b810 = &LAB_00a9e4c8;
  DAT_0145b830 = &DAT_0145b808;
  DAT_0145b857._1_7_ = 0;
  uRam000000000145b850 = 0;
  DAT_0145b857._0_1_ = 0;
  _DAT_0145b848 = 0;
  DAT_0145b838 = &PTR_LAB_013d5b48;
  DAT_0145b840 = &LAB_00a9e544;
  DAT_0145b860 = &DAT_0145b838;
  __cxa_atexit(&LAB_00a96cf4,&DAT_0145b7d0,&PTR_LOOP_013a9710);
  return;
}

