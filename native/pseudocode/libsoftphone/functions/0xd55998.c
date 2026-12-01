// rea decompile_all
// name: FUN_00d55998
// address: 0xd55998
// body: available
// range: 0xd55998-0xd55cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd55cf0 to 0xbbad18 FUN_00bbad18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d55998(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  *param_1 = &PTR_FUN_013e6638;
  param_1[4] = &PTR_LAB_013e6678;
  if ((long *)param_1[0x26] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x26] + 8))();
  }
  pvVar6 = (void *)param_1[0x25];
  param_1[0x26] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_01079a28(pvVar6);
    operator_delete(pvVar6);
  }
  pvVar6 = (void *)param_1[0x24];
  param_1[0x25] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_00d7541c(pvVar6);
    operator_delete(pvVar6);
  }
  pvVar6 = (void *)param_1[0x23];
  param_1[0x24] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_00d7541c(pvVar6);
    operator_delete(pvVar6);
  }
  pvVar6 = (void *)param_1[0x22];
  param_1[0x23] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_00d7541c(pvVar6);
    operator_delete(pvVar6);
  }
  iVar1 = *(int *)(param_1 + 0x21);
  param_1[0x22] = 0xffffffffffffffff;
  while (iVar1 != 0) {
    lVar3 = param_1[0x20];
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    plVar2 = *(long **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
      lVar3 = param_1[0x20];
      lVar4 = (long)*(int *)(param_1 + 0x21) + -1;
    }
    *(int *)(param_1 + 0x21) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 0x21);
  }
  FUN_00d564b0(param_1 + 0x20);
  iVar1 = *(int *)(param_1 + 0x1f);
  while (iVar1 != 0) {
    lVar3 = param_1[0x1e];
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    plVar2 = *(long **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
      lVar3 = param_1[0x1e];
      lVar4 = (long)*(int *)(param_1 + 0x1f) + -1;
    }
    *(int *)(param_1 + 0x1f) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 0x1f);
  }
  FUN_00d564b0(param_1 + 0x1e);
  iVar1 = *(int *)(param_1 + 0x1d);
  while (iVar1 != 0) {
    lVar3 = param_1[0x1c];
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    plVar2 = *(long **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
      lVar3 = param_1[0x1c];
      lVar4 = (long)*(int *)(param_1 + 0x1d) + -1;
    }
    *(int *)(param_1 + 0x1d) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 0x1d);
  }
  FUN_00d564b0(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1b) = 0;
  pvVar6 = (void *)param_1[0x1a];
  if (*(int *)((long)param_1 + 0xdc) != 0) {
    memset(pvVar6,0,(long)*(int *)((long)param_1 + 0xdc) << 3);
    pvVar6 = (void *)param_1[0x1a];
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  pvVar6 = (void *)param_1[0x18];
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0xffffffffffffffff;
  param_1[0x1b] = 0x3fffffff7fffffff;
  if (*(int *)((long)param_1 + 0xcc) != 0) {
    memset(pvVar6,0,(long)*(int *)((long)param_1 + 0xcc) << 3);
    pvVar6 = (void *)param_1[0x18];
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  pvVar6 = (void *)param_1[0x17];
  param_1[0x19] = 0x3fffffff7fffffff;
  param_1[0x18] = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x16) != 0) {
    memset(pvVar6,0,(long)*(int *)(param_1 + 0x16) << 1);
    pvVar6 = (void *)param_1[0x17];
  }
  *(undefined4 *)(param_1 + 0x16) = 0x7fffffff;
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  pvVar6 = (void *)param_1[0x13];
  param_1[0x17] = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x12) != 0) {
    memset(pvVar6,0,(long)*(int *)(param_1 + 0x12) << 1);
    pvVar6 = (void *)param_1[0x13];
  }
  *(undefined4 *)(param_1 + 0x12) = 0x7fffffff;
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  pvVar6 = (void *)param_1[0xd];
  param_1[0x13] = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0xc) != 0) {
    memset(pvVar6,0,(long)*(int *)(param_1 + 0xc) << 1);
    pvVar6 = (void *)param_1[0xd];
  }
  *(undefined4 *)(param_1 + 0xc) = 0x7fffffff;
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  pvVar6 = (void *)param_1[0xb];
  param_1[0xd] = 0xffffffffffffffff;
  if (*(int *)(param_1 + 10) != 0) {
    memset(pvVar6,0,(long)*(int *)(param_1 + 10) << 2);
    pvVar6 = (void *)param_1[0xb];
  }
  *(undefined4 *)(param_1 + 10) = 0x7fffffff;
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  param_1[0xb] = 0xffffffffffffffff;
                    /* try { // try from 00d55cd8 to 00d55cdb has its CatchHandler @ 00d55cf4 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 5));
  FUN_00bbad18(param_1 + 2);
  return;
}

