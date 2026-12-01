// rea decompile_all
// name: FUN_00d557e8
// address: 0xd557e8
// body: available
// range: 0xd557e8-0xd5598f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd5598c to 0x8e3cf4 FUN_008e3cf4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d557e8(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  *param_1 = &PTR_FUN_013e7498;
  param_1[4] = &PTR_LAB_013e7500;
  if ((long *)param_1[0x1e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1e] + 8))();
  }
  param_1[0x1e] = 0xffffffffffffffff;
  if ((long *)param_1[0x1d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1d] + 8))();
  }
  param_1[0x1d] = 0xffffffffffffffff;
  pvVar2 = (void *)param_1[0x1b];
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)((long)param_1 + 0xe4) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0xe4) << 2);
    pvVar2 = (void *)param_1[0x1b];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0x1b] = 0xffffffffffffffff;
  param_1[0x1c] = 0x3fffffff7fffffff;
  FUN_00d56174(param_1 + 0x19);
  FUN_00d56174(param_1 + 0x17);
  iVar1 = *(int *)(param_1 + 0x14);
  while (iVar1 != 0) {
    lVar4 = param_1[0x13];
    lVar5 = (long)iVar1 + -1;
    lVar6 = lVar4 + lVar5 * 0x18;
    plVar3 = *(long **)(lVar6 + 0x10);
    *(undefined8 *)(lVar6 + 0x10) = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
      lVar4 = param_1[0x13];
      lVar5 = (long)*(int *)(param_1 + 0x14) + -1;
    }
    *(int *)(param_1 + 0x14) = (int)lVar5;
    FUN_0121c4d4(lVar4 + lVar5 * 0x18);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  FUN_00d56408(param_1 + 0x13);
  *(undefined4 *)(param_1 + 0x12) = 0;
  pvVar2 = (void *)param_1[0x11];
  if (*(int *)((long)param_1 + 0x94) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x94) << 3);
    pvVar2 = (void *)param_1[0x11];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0x12] = 0x3fffffff7fffffff;
  param_1[0x11] = 0xffffffffffffffff;
                    /* try { // try from 00d55938 to 00d5593b has its CatchHandler @ 00d55994 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xb) = 0;
  pvVar2 = (void *)param_1[10];
  if (*(int *)((long)param_1 + 0x5c) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x5c) << 3);
    pvVar2 = (void *)param_1[10];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0xb] = 0x3fffffff7fffffff;
  param_1[10] = 0xffffffffffffffff;
                    /* try { // try from 00d55974 to 00d55977 has its CatchHandler @ 00d55990 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 5));
  FUN_008e3cf4(param_1 + 2);
  return;
}

