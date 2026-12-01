// rea decompile_all
// name: FUN_00d9cb08
// address: 0xd9cb08
// body: available
// range: 0xd9cb08-0xd9cc4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd9cc48 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9cb08(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x3c8);
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  if (*(int *)(param_1 + 0x3d4) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x3d4));
    pvVar1 = *(void **)(param_1 + 0x3c8);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  pvVar1 = *(void **)(param_1 + 0x3b8);
  *(undefined8 *)(param_1 + 0x3c8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3d0) = 0x3fffffff7fffffff;
  if (*(int *)(param_1 + 0x3c4) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x3c4));
    pvVar1 = *(void **)(param_1 + 0x3b8);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x3c0) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x3b8) = 0xffffffffffffffff;
  FUN_007afbf8(param_1 + 0x358);
  FUN_007afbf8(param_1 + 0x348);
  *(undefined4 *)(param_1 + 800) = 0;
  pvVar1 = *(void **)(param_1 + 0x318);
  if (*(int *)(param_1 + 0x324) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x324));
    pvVar1 = *(void **)(param_1 + 0x318);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x308);
  *(undefined8 *)(param_1 + 800) = 0x3fffffff7fffffff;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x314) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x314));
    pvVar1 = *(void **)(param_1 + 0x308);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x310) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x308) = 0xffffffffffffffff;
  FUN_007afbf8(param_1 + 0x2a8);
  FUN_007afbf8(param_1 + 0x298);
  FUN_006a77a4(param_1 + 0x280);
  FUN_00da5298(param_1 + 0x160);
  FUN_00da5298(param_1 + 0x78);
  FUN_00a02cb8(param_1 + 0x68);
  FUN_0121c4d4(param_1 + 0x10);
  FUN_0121c4d4(param_1);
  return;
}

