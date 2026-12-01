// rea decompile_all
// name: FUN_00dc7910
// address: 0xdc7910
// body: available
// range: 0xdc7910-0xdc79e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc7910(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar2 = param_3[1];
  uVar1 = *param_3;
  *param_3 = 0;
  param_1[1] = param_2;
  param_3[1] = 0;
  param_1[3] = uVar2;
  local_60 = 0;
  param_1[2] = uVar1;
  local_58 = 0;
  FUN_008e3cf4(&local_60);
  *param_1 = &PTR_FUN_013e7498;
  param_1[4] = &PTR_LAB_013e7500;
                    /* try { // try from 00dc797c to 00dc7983 has its CatchHandler @ 00dc7a28 */
  FUN_0132b014(param_1 + 5);
  param_1[10] = 0;
  param_1[0xb] = 0;
                    /* try { // try from 00dc7994 to 00dc799b has its CatchHandler @ 00dc7a0c */
  FUN_0132b014(param_1 + 0xc);
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
                    /* try { // try from 00dc79b0 to 00dc79b3 has its CatchHandler @ 00dc79e8 */
  FUN_01236ac8(param_1 + 0x15);
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  return;
}

