// rea decompile_all
// name: FUN_00677088
// address: 0x677088
// body: available
// range: 0x677088-0x67716b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00677088(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined **local_50;
  long local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  uVar1 = 1;
  if (param_2 != 0) {
    uVar1 = 2;
  }
  local_40 = 0;
  local_50 = &PTR_FUN_013a97c0;
  local_48 = 0;
  local_38 = 0;
                    /* try { // try from 006770c4 to 006770cf has its CatchHandler @ 00677184 */
  FUN_0126c7c8(&local_50,param_2,&local_40,uVar1);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = &DAT_01425828;
  param_1[8] = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  param_1[7] = &PTR_FUN_013a97c0;
  param_1[9] = &PTR_LAB_013ac500;
  param_1[10] = &PTR_LAB_013ac558;
  param_1[5] = &PTR_LAB_013ac580;
                    /* try { // try from 0067711c to 0067712f has its CatchHandler @ 0067716c */
  FUN_012a0f40(param_1,&PTR_PTR_013ac3d0,&local_50);
  *param_1 = &PTR_LAB_013ac330;
  param_1[5] = &PTR_LAB_013ac358;
  param_1[9] = &PTR_LAB_013ac388;
  param_1[10] = &PTR_LAB_013ac3b8;
  FUN_0126cb58(&local_50);
  return;
}

