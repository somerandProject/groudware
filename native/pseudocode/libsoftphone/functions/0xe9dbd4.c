// rea decompile_all
// name: FUN_00e9dbd4
// address: 0xe9dbd4
// body: available
// range: 0xe9dbd4-0xe9dd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe9dd5c to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9dbd4(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  long *plVar4;
  char *local_40;
  undefined4 local_38;
  
  if (*(uint *)(param_1 + 3) < 3) {
    local_38 = 0xf;
    local_40 = "Call destroyed.";
                    /* try { // try from 00e9dc0c to 00e9dc17 has its CatchHandler @ 00e9dd64 */
    FUN_00e9ddc4(param_1,&local_40);
  }
  FUN_00e9d484(param_1 + 0x1d);
  FUN_00e9d714(param_1 + 0x14);
  FUN_0121c4d4(param_1 + 0x12);
  FUN_0121c4d4(param_1 + 0x10);
  FUN_0121c4d4(param_1 + 0xe);
  FUN_0121c4d4(param_1 + 0xc);
  FUN_0121c4d4(param_1 + 10);
  FUN_0121c4d4(param_1 + 8);
  pvVar3 = (void *)param_1[7];
  if (pvVar3 != (void *)0x0) {
    FUN_00d2e524((long)pvVar3 + 0x30);
    FUN_0121c4d4((long)pvVar3 + 0x20);
    FUN_0121c4d4((long)pvVar3 + 0x10);
    FUN_0121c4d4(pvVar3);
    operator_delete(pvVar3);
  }
  param_1[7] = 0xffffffffffffffff;
  if ((long *)param_1[6] != (long *)0x0) {
    (**(code **)(*(long *)param_1[6] + 8))();
  }
  param_1[6] = 0xffffffffffffffff;
                    /* try { // try from 00e9dcb4 to 00e9dcbb has its CatchHandler @ 00e9ddb0 */
  FUN_0109ef70(param_1 + 4);
  plVar4 = (long *)param_1[5];
  if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00e9dce0 to 00e9dce7 has its CatchHandler @ 00e9dd60 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  FUN_0121c4d4(param_1 + 1);
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *piVar2 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      FUN_00e96874(piVar2);
      operator_delete(piVar2);
      return;
    }
  }
  return;
}

