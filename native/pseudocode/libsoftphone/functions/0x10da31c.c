// rea decompile_all
// name: FUN_010da31c
// address: 0x10da31c
// body: available
// range: 0x10da31c-0x10da463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10da460 to 0xd2e16c FUN_00d2e16c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010da31c(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  *param_1 = &PTR_FUN_013f3940;
  FUN_010a5530(param_1 + 0x11);
                    /* try { // try from 010da344 to 010da34b has its CatchHandler @ 010da468 */
  FUN_0109ef70(param_1 + 0xe);
  plVar3 = (long *)param_1[0xf];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 010da370 to 010da377 has its CatchHandler @ 010da464 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if ((long *)param_1[0xd] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd] + 8))();
  }
  pvVar2 = (void *)param_1[0xc];
  param_1[0xd] = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0xb) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0xb));
    pvVar2 = (void *)param_1[0xc];
  }
  *(undefined4 *)(param_1 + 0xb) = 0x7fffffff;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0xc] = 0xffffffffffffffff;
  FUN_010da1d4(param_1 + 9);
  *(undefined4 *)(param_1 + 8) = 0;
  pvVar2 = (void *)param_1[7];
  if (*(int *)((long)param_1 + 0x44) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x44) << 4);
    pvVar2 = (void *)param_1[7];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = 0x3fffffff7fffffff;
  FUN_010da2a4(param_1 + 5);
  FUN_010b5208(param_1 + 3);
  if ((long *)param_1[2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[2] + 8))();
  }
  param_1[2] = 0xffffffffffffffff;
  FUN_00d2e16c(param_1 + 1);
  return;
}

