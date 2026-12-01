// rea decompile_all
// name: _INIT_399
// address: 0xa919e4
// body: available
// range: 0xa919e4-0xa91e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_399(void)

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
                    /* try { // try from 00a91a54 to 00a91a5f has its CatchHandler @ 00a91e48 */
  FUN_0121c414(auStack_f8,&local_70);
  local_68 = 3;
  local_70 = "two";
  local_e8[0] = 2;
                    /* try { // try from 00a91a80 to 00a91a8b has its CatchHandler @ 00a91e44 */
  FUN_0121c414(auStack_e0,&local_70);
  local_d0[0] = 3;
  local_70 = "few";
  local_68 = 3;
                    /* try { // try from 00a91ab0 to 00a91abb has its CatchHandler @ 00a91e40 */
  FUN_0121c414(auStack_c8,&local_70);
  local_70 = "many";
  local_b8[0] = 4;
  local_68 = 4;
                    /* try { // try from 00a91adc to 00a91ae7 has its CatchHandler @ 00a91e3c */
  FUN_0121c414(auStack_b0,&local_70);
  local_a0[0] = 5;
  local_70 = "other";
  local_68 = 5;
                    /* try { // try from 00a91b0c to 00a91b17 has its CatchHandler @ 00a91e38 */
  FUN_0121c414(auStack_98,&local_70);
  local_88[0] = 6;
  local_70 = "singular";
  local_68 = 8;
                    /* try { // try from 00a91b3c to 00a91b47 has its CatchHandler @ 00a91e34 */
  FUN_0121c414(auStack_80,&local_70);
  DAT_0145b098 = 0;
  DAT_0145b0a0 = 0;
                    /* try { // try from 00a91b5c to 00a91be7 has its CatchHandler @ 00a91e70 */
  FUN_0065a2e4(&DAT_0145b098,&local_118,local_110);
  FUN_0065a2e4(&DAT_0145b098,local_100,auStack_f8);
  FUN_0065a2e4(&DAT_0145b098,local_e8,auStack_e0);
  FUN_0065a2e4(&DAT_0145b098,local_d0,auStack_c8);
  FUN_0065a2e4(&DAT_0145b098,local_b8,auStack_b0);
  FUN_0065a2e4(&DAT_0145b098,local_a0,auStack_98);
  FUN_0065a2e4(&DAT_0145b098,local_88,auStack_80);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(local_110);
  __cxa_atexit(&LAB_00658b80,&DAT_0145b098,&PTR_LOOP_013a9710);
  local_110[0] = 0x11;
  local_118 = "_default_override";
  FUN_0121c414(&DAT_0145b0a8,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_0145b0a8,&PTR_LOOP_013a9710);
  local_110[0] = 8;
  local_118 = "_default";
  FUN_0121c414(&DAT_0145b0b8,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_0145b0b8,&PTR_LOOP_013a9710);
  local_110[0] = 2;
  local_118 = "en";
  FUN_0121c414(&DAT_0145b0c8,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_0145b0c8,&PTR_LOOP_013a9710);
  DAT_0145b0d8 = 100;
  uRam000000000145b0f8 = 0;
  _DAT_0145b0f0 = 0;
  DAT_0145b0ff._0_1_ = 0;
  DAT_0145b0ff._1_7_ = 0;
  DAT_0145b0e0 = &PTR_LAB_013d1970;
  DAT_0145b0e8 = &LAB_00a873f4;
  DAT_0145b108 = &DAT_0145b0e0;
  DAT_0145b12f._1_7_ = 0;
  uRam000000000145b128 = 0;
  DAT_0145b12f._0_1_ = 0;
  _DAT_0145b120 = 0;
  DAT_0145b110 = &PTR_LAB_013d1970;
  DAT_0145b118 = &LAB_00a873f4;
  DAT_0145b138 = &DAT_0145b110;
  DAT_0145b15f._1_7_ = 0;
  uRam000000000145b158 = 0;
  DAT_0145b15f._0_1_ = 0;
  _DAT_0145b150 = 0;
  DAT_0145b140 = &PTR_LAB_013d5220;
  DAT_0145b148 = &LAB_00a873fc;
  DAT_0145b168 = &DAT_0145b140;
  __cxa_atexit(&LAB_00a874b0,&DAT_0145b0d8,&PTR_LOOP_013a9710);
  DAT_0145b170 = 100;
  uRam000000000145b190 = 0;
  _DAT_0145b188 = 0;
  DAT_0145b197._0_1_ = 0;
  DAT_0145b197._1_7_ = 0;
  DAT_0145b178 = &PTR_LAB_013d1970;
  DAT_0145b180 = &LAB_00a8752c;
  DAT_0145b1a0 = &DAT_0145b178;
  DAT_0145b1c7._1_7_ = 0;
  uRam000000000145b1c0 = 0;
  DAT_0145b1c7._0_1_ = 0;
  _DAT_0145b1b8 = 0;
  DAT_0145b1a8 = &PTR_LAB_013d1970;
  DAT_0145b1b0 = &LAB_00a8752c;
  DAT_0145b1d0 = &DAT_0145b1a8;
  DAT_0145b1f7._1_7_ = 0;
  uRam000000000145b1f0 = 0;
  DAT_0145b1f7._0_1_ = 0;
  _DAT_0145b1e8 = 0;
  DAT_0145b1d8 = &PTR_LAB_013d5260;
  DAT_0145b1e0 = &LAB_00a87534;
  DAT_0145b200 = &DAT_0145b1d8;
  __cxa_atexit(&LAB_00a875f4,&DAT_0145b170,&PTR_LOOP_013a9710);
  return;
}

