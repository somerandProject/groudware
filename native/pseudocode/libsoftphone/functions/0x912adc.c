// rea decompile_all
// name: _INIT_338
// address: 0x912adc
// body: available
// range: 0x912adc-0x912e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_338(void)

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
                    /* try { // try from 00912b4c to 00912b57 has its CatchHandler @ 00912e5c */
  FUN_0121c414(auStack_f8,&local_70);
  local_68 = 3;
  local_70 = "two";
  local_e8[0] = 2;
                    /* try { // try from 00912b78 to 00912b83 has its CatchHandler @ 00912e58 */
  FUN_0121c414(auStack_e0,&local_70);
  local_d0[0] = 3;
  local_70 = "few";
  local_68 = 3;
                    /* try { // try from 00912ba8 to 00912bb3 has its CatchHandler @ 00912e54 */
  FUN_0121c414(auStack_c8,&local_70);
  local_70 = "many";
  local_b8[0] = 4;
  local_68 = 4;
                    /* try { // try from 00912bd4 to 00912bdf has its CatchHandler @ 00912e50 */
  FUN_0121c414(auStack_b0,&local_70);
  local_a0[0] = 5;
  local_70 = "other";
  local_68 = 5;
                    /* try { // try from 00912c04 to 00912c0f has its CatchHandler @ 00912e4c */
  FUN_0121c414(auStack_98,&local_70);
  local_88[0] = 6;
  local_70 = "singular";
  local_68 = 8;
                    /* try { // try from 00912c34 to 00912c3f has its CatchHandler @ 00912e48 */
  FUN_0121c414(auStack_80,&local_70);
  DAT_014599e8 = 0;
  DAT_014599f0 = 0;
                    /* try { // try from 00912c54 to 00912cdf has its CatchHandler @ 00912e84 */
  FUN_0065a2e4(&DAT_014599e8,&local_118,local_110);
  FUN_0065a2e4(&DAT_014599e8,local_100,auStack_f8);
  FUN_0065a2e4(&DAT_014599e8,local_e8,auStack_e0);
  FUN_0065a2e4(&DAT_014599e8,local_d0,auStack_c8);
  FUN_0065a2e4(&DAT_014599e8,local_b8,auStack_b0);
  FUN_0065a2e4(&DAT_014599e8,local_a0,auStack_98);
  FUN_0065a2e4(&DAT_014599e8,local_88,auStack_80);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(local_110);
  __cxa_atexit(&LAB_00658b80,&DAT_014599e8,&PTR_LOOP_013a9710);
  local_110[0] = 0x11;
  local_118 = "_default_override";
  FUN_0121c414(&DAT_014599f8,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_014599f8,&PTR_LOOP_013a9710);
  local_110[0] = 8;
  local_118 = "_default";
  FUN_0121c414(&DAT_01459a08,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_01459a08,&PTR_LOOP_013a9710);
  local_110[0] = 2;
  local_118 = "en";
  FUN_0121c414(&DAT_01459a18,&local_118);
  __cxa_atexit(FUN_00658b84,&DAT_01459a18,&PTR_LOOP_013a9710);
  DAT_01459a28 = 0;
  __cxa_atexit(FUN_0065fa9c,&DAT_01459a28,&PTR_LOOP_013a9710);
  DAT_01459a38 = 0;
  DAT_01459a3c = 0;
  DAT_01459a30 = &DAT_01459a3c;
  __cxa_atexit(FUN_00658b84,&DAT_01459a30,&PTR_LOOP_013a9710);
  return;
}

