// rea decompile_all
// name: FUN_008023bc
// address: 0x8023bc
// body: available
// range: 0x8023bc-0x802513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008023bc(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  
  FUN_012cec04(&local_e0,(long)param_2 + *(long *)(*param_2 + -0x18));
  param_1[4] = local_c8;
  param_1[1] = &DAT_013a97e0;
  param_1[2] = local_d8;
  if (local_c8 != 0) {
    *(int *)(local_c8 + 4) = *(int *)(local_c8 + 4) + 1;
  }
  local_e0 = &DAT_013a97e0;
  param_1[3] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_d0);
  local_50 = "extProv";
  local_48 = 7;
  *param_1 = &PTR_LAB_013c0ec8;
  param_1[1] = &PTR_LAB_013c0ef0;
                    /* try { // try from 00802468 to 00802473 has its CatchHandler @ 00802544 */
  FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 00802474 to 00802483 has its CatchHandler @ 00802534 */
  FUN_007ffc94(&local_e0,param_4,auStack_60);
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 00802490 to 008024a7 has its CatchHandler @ 00802524 */
  FUN_00b5d2b0(param_1 + 5,param_3,&local_e0,param_4);
  param_1[5] = &PTR_FUN_013da9b0;
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(&local_e0);
                    /* try { // try from 008024f4 to 008024fb has its CatchHandler @ 00802514 */
  FUN_0122c3d4(param_1 + 0x4c,param_4);
  return;
}

