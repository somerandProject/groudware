// rea decompile_all
// name: FUN_00a2eda8
// address: 0xa2eda8
// body: available
// range: 0xa2eda8-0xa2eecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa2eecc to 0x8bbe58 FUN_008bbe58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2eda8(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_013d3128;
  FUN_0121c4d4(param_1 + 0x67);
  FUN_0121c4d4(param_1 + 100);
  pvVar1 = (void *)param_1[0x61];
  if (pvVar1 != (void *)0x0) {
    FUN_00a13188(pvVar1);
    operator_delete(pvVar1);
  }
  param_1[0x61] = 0xffffffffffffffff;
  FUN_00a1dae8(param_1 + 0x5f);
  FUN_007eebe4(param_1 + 0x5d);
  FUN_00a1d9f0(param_1 + 0x5b);
  FUN_00a0d03c(param_1 + 0xd);
  if ((long *)param_1[0xc] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xc] + 8))();
  }
  param_1[0xc] = 0xffffffffffffffff;
  if ((long *)param_1[0xb] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xb] + 8))();
  }
  param_1[0xb] = 0xffffffffffffffff;
  if ((long *)param_1[10] != (long *)0x0) {
    (**(code **)(*(long *)param_1[10] + 8))();
  }
  param_1[10] = 0xffffffffffffffff;
  if ((long *)param_1[9] != (long *)0x0) {
    (**(code **)(*(long *)param_1[9] + 8))();
  }
  param_1[9] = 0xffffffffffffffff;
  if ((long *)param_1[8] != (long *)0x0) {
    (**(code **)(*(long *)param_1[8] + 8))();
  }
  param_1[8] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 5);
  *param_1 = &PTR_FUN_013c94a8;
                    /* try { // try from 00a2eeb4 to 00a2eebb has its CatchHandler @ 00a2eed0 */
  FUN_008bbd24(param_1 + 1);
  FUN_008bbe58(param_1 + 1);
  return;
}

