// rea decompile_all
// name: FUN_0132747c
// address: 0x132747c
// body: available
// range: 0x132747c-0x13275cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0132747c(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  *param_1 = &PTR_FUN_013ff880;
                    /* try { // try from 013274a8 to 013274ab has its CatchHandler @ 013275d0 */
  FUN_0132ac6c(*(undefined4 *)(param_1 + 10));
  iVar3 = *(int *)(param_1 + 9);
  *(undefined4 *)(param_1 + 10) = 0xffffffff;
  if (iVar3 != 0) {
    iVar4 = iVar3;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar6 = param_1[8];
      lVar5 = (long)iVar3 + -1;
      plVar1 = *(long **)(lVar6 + lVar5 * 8);
      *(int *)(param_1 + 9) = (int)lVar5;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
      *(undefined8 *)(lVar6 + lVar5 * 8) = 0xffffffffffffffff;
      if (iVar4 == 0) break;
      iVar3 = *(int *)(param_1 + 9);
    }
  }
  pvVar2 = (void *)param_1[8];
  if (*(int *)((long)param_1 + 0x4c) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x4c) << 3);
    pvVar2 = (void *)param_1[8];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = 0x3fffffff7fffffff;
                    /* try { // try from 01327538 to 0132753b has its CatchHandler @ 013275cc */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  iVar3 = *(int *)(param_1 + 2);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar6 = param_1[1];
      lVar5 = (long)iVar3 + -1;
      plVar1 = *(long **)(lVar6 + lVar5 * 8);
      *(int *)(param_1 + 2) = (int)lVar5;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
      *(undefined8 *)(lVar6 + lVar5 * 8) = 0xffffffffffffffff;
      if (iVar4 == 0) break;
      iVar3 = *(int *)(param_1 + 2);
    }
  }
  pvVar2 = (void *)param_1[1];
  if (*(int *)((long)param_1 + 0x14) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x14) << 3);
    pvVar2 = (void *)param_1[1];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[2] = 0x3fffffff7fffffff;
  param_1[1] = 0xffffffffffffffff;
  return;
}

