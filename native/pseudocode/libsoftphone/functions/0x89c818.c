// rea decompile_all
// name: FUN_0089c818
// address: 0x89c818
// body: available
// range: 0x89c818-0x89c92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0089c818(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined **local_60;
  undefined8 *puStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined3 uStack_3c;
  long *local_38;
  undefined8 *local_18;
  
  lVar1 = *(long *)(*param_2 + -0x18);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = *(undefined8 *)((long)param_2 + lVar1 + 8);
  lVar1 = *(long *)((long)param_2 + lVar1 + 0x18);
  param_1[8] = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
  }
  param_1[7] = &PTR_FUN_013a97c0;
                    /* try { // try from 0089c880 to 0089c893 has its CatchHandler @ 0089c948 */
  FUN_012a0f98(param_1,&PTR_PTR_013c7658,param_2);
  local_40 = 0;
  uStack_3c = 0;
  *param_1 = &PTR_FUN_013c7618;
  param_1[5] = &PTR_LAB_013c7640;
  local_60 = &PTR_LAB_013c7968;
  local_50 = &LAB_0089c968;
  uStack_48 = 0;
                    /* try { // try from 0089c8f0 to 0089c8fb has its CatchHandler @ 0089c930 */
  puStack_58 = param_1;
  local_38 = (long *)&local_60;
  local_18 = param_1;
  FUN_007ee408(*(long *)(DAT_014693a0 + 0x828) + 0x48,&local_18,&local_60);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0089c90c to 0089c913 has its CatchHandler @ 0089c92c */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
  }
  return;
}

