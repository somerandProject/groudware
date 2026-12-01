// rea decompile_all
// name: FUN_00c79e20
// address: 0xc79e20
// body: available
// range: 0xc79e20-0xc7a067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc7a064 to 0xc7a134 FUN_00c7a134 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c79e20(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  iVar1 = *(int *)(param_1 + 10);
  *param_1 = &PTR_FUN_013e22b8;
  while (iVar1 != 0) {
    lVar3 = param_1[9];
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    pvVar6 = *(void **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (pvVar6 != (void *)0x0) {
      FUN_008f6fe0(pvVar6);
      operator_delete(pvVar6);
      lVar3 = param_1[9];
      lVar4 = (long)*(int *)(param_1 + 10) + -1;
    }
    *(int *)(param_1 + 10) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 10);
  }
  FUN_00c7a08c(param_1 + 9);
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    lVar3 = param_1[7];
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    pvVar6 = *(void **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (pvVar6 != (void *)0x0) {
      FUN_0122c6f4(pvVar6);
      operator_delete(pvVar6);
      lVar3 = param_1[7];
      lVar4 = (long)*(int *)(param_1 + 8) + -1;
    }
    *(int *)(param_1 + 8) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 8);
  }
  FUN_00c7a134(param_1 + 7);
  iVar1 = *(int *)(param_1 + 6);
  while (iVar1 != 0) {
    lVar3 = param_1[5];
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    pvVar6 = *(void **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (pvVar6 != (void *)0x0) {
      FUN_008f6fe0(pvVar6);
      operator_delete(pvVar6);
      lVar3 = param_1[5];
      lVar4 = (long)*(int *)(param_1 + 6) + -1;
    }
    *(int *)(param_1 + 6) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 6);
  }
  FUN_00c7a08c(param_1 + 5);
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    lVar3 = param_1[3];
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    plVar2 = *(long **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
      lVar3 = param_1[3];
      lVar4 = (long)*(int *)(param_1 + 4) + -1;
    }
    *(int *)(param_1 + 4) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 4);
  }
  FUN_00c7a1dc(param_1 + 3);
  iVar1 = *(int *)(param_1 + 2);
  while (iVar1 != 0) {
    lVar3 = param_1[1];
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    pvVar6 = *(void **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (pvVar6 != (void *)0x0) {
      FUN_0122c6f4(pvVar6);
      operator_delete(pvVar6);
      lVar3 = param_1[1];
      lVar4 = (long)*(int *)(param_1 + 2) + -1;
    }
    *(int *)(param_1 + 2) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 2);
  }
  FUN_00c7a134(param_1 + 1);
  return;
}

