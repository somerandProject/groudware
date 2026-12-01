// rea decompile_all
// name: FUN_012f6448
// address: 0x12f6448
// body: available
// range: 0x12f6448-0x12f650b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012f6448(undefined8 *param_1,undefined8 *param_2,undefined1 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_60;
  undefined4 local_58;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  local_60 = *param_4;
  local_58 = *(undefined4 *)(param_4 + 1);
  *(undefined1 *)(param_1 + 3) = param_3;
  *param_1 = &PTR_LAB_013a98e0;
  param_1[2] = uVar2;
  param_1[1] = uVar1;
  *(undefined1 *)((long)param_1 + 0x19) = 1;
  FUN_0121c414(param_1 + 4,&local_60);
  param_1[6] = param_5;
  param_1[7] = 0;
                    /* try { // try from 012f64bc to 012f64cb has its CatchHandler @ 012f6550 */
  FUN_0064c9b4(param_1 + 8,param_6,param_7);
  *param_1 = &PTR_FUN_013f7760;
                    /* try { // try from 012f64dc to 012f64e3 has its CatchHandler @ 012f650c */
  FUN_0126ccd8(param_1);
  *param_1 = &PTR_FUN_013fe458;
  return;
}

