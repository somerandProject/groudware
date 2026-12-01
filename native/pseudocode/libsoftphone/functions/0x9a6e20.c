// rea decompile_all
// name: FUN_009a6e20
// address: 0x9a6e20
// body: available
// range: 0x9a6e20-0x9a6f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9a6f40 to 0x9a6d0c FUN_009a6d0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a6e20(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  
  *param_1 = &PTR_FUN_013d08d0;
                    /* try { // try from 009a6e40 to 009a6e4f has its CatchHandler @ 009a6f50 */
  FUN_009a2a64(param_1[0x1f],param_1);
  FUN_0130ace0(param_1);
  pvVar2 = (void *)param_1[0x43];
  if (pvVar2 != (void *)0x0) {
    FUN_009ae044((long)pvVar2 + 0x80);
    FUN_009adf28(pvVar2);
    operator_delete(pvVar2);
  }
  param_1[0x43] = 0xffffffffffffffff;
  FUN_00c33ef0(param_1 + 0x38);
  FUN_006772d4(param_1 + 0x35);
  plVar1 = (long *)param_1[0x34];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 009a6e9c to 009a6e9f has its CatchHandler @ 009a6f4c */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x2f);
    param_1[0x34] = 0;
  }
  plVar1 = (long *)param_1[0x2e];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 009a6eb8 to 009a6ebb has its CatchHandler @ 009a6f48 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x29);
    param_1[0x2e] = 0;
  }
  plVar1 = (long *)param_1[0x28];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 009a6ed4 to 009a6ed7 has its CatchHandler @ 009a6f44 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x23);
    param_1[0x28] = 0;
  }
  pvVar2 = (void *)param_1[0x21];
  *(undefined4 *)(param_1 + 0x22) = 0;
  if (*(int *)((long)param_1 + 0x114) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x114) << 3);
    pvVar2 = (void *)param_1[0x21];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0x21] = 0xffffffffffffffff;
  param_1[0x22] = 0x3fffffff7fffffff;
  if ((long *)param_1[0x20] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x20] + 8))();
  }
  param_1[0x20] = 0xffffffffffffffff;
  FUN_009a6d0c(param_1);
  return;
}

