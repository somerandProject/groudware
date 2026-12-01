// rea decompile_all
// name: FUN_010919d4
// address: 0x10919d4
// body: available
// range: 0x10919d4-0x1091bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_010919d4(ulong param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  void *pvVar9;
  long *plVar10;
  int iVar11;
  pthread_mutex_t *local_38;
  
  uVar5 = (ulong)*(uint *)(param_1 + 0x28);
  if (*(uint *)(param_1 + 0x28) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    plVar8 = *(long **)(param_1 + 0x20);
    iVar4 = 0;
    plVar10 = plVar8;
    do {
      if (*plVar10 != param_2) {
        plVar8[iVar4] = *plVar10;
        iVar4 = iVar4 + 1;
      }
      uVar5 = uVar5 - 1;
      plVar10 = plVar10 + 1;
    } while (uVar5 != 0);
    *(int *)(param_1 + 0x28) = iVar4;
    if (iVar4 != 0) {
      lVar6 = 0;
      do {
        if (-lVar6 == (long)iVar4) goto LAB_01091a70;
        lVar1 = lVar6 * 8;
        lVar6 = lVar6 + -1;
      } while (*(long *)(*(long *)(*(long *)(param_1 + 0x20) + (long)iVar4 * 8 + -8 + lVar1) + 0x18)
               != *(long *)(param_2 + 0x18));
      if ((int)lVar6 != 0) {
        return param_1;
      }
LAB_01091a70:
      FUN_01091bc8(param_1 + 0x30,param_2);
      lVar6 = *(long *)(param_1 + 0x18);
      FUN_0132b0e0(&local_38,&DAT_0148bb48);
      uVar7 = *(undefined8 *)(lVar6 + 0x48);
      *(undefined8 *)(lVar6 + 0x48) = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x30) = uVar7;
      uVar2 = *(undefined4 *)(lVar6 + 0x50);
      *(undefined4 *)(lVar6 + 0x50) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x38) = uVar2;
      uVar2 = *(undefined4 *)(lVar6 + 0x54);
      *(undefined4 *)(lVar6 + 0x54) = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
                    /* try { // try from 01091ac8 to 01091acb has its CatchHandler @ 01091bbc */
      pthread_mutex_unlock(local_38);
      uVar5 = FUN_01091bc8(param_1 + 0x30,param_2);
      return uVar5;
    }
  }
  pvVar9 = *(void **)(param_1 + 0x18);
  FUN_0132b0e0(&local_38,&DAT_0148bb48);
  iVar4 = *(int *)((long)pvVar9 + 0x40) + -1;
  DAT_0148bb70 = 0;
  *(int *)((long)pvVar9 + 0x40) = iVar4;
  if (iVar4 == 0) {
    FUN_010937e0(pvVar9);
    operator_delete(pvVar9);
  }
                    /* try { // try from 01091b20 to 01091b23 has its CatchHandler @ 01091bc0 */
  uVar3 = pthread_mutex_unlock(local_38);
  uVar5 = (ulong)uVar3;
  iVar4 = *(int *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (iVar4 != 0) {
    iVar11 = iVar4;
    while( true ) {
      iVar11 = iVar11 + -1;
      *(int *)(param_1 + 0x38) = (int)((long)iVar4 + -1);
      plVar10 = *(long **)(*(long *)(param_1 + 0x30) + ((long)iVar4 + -1) * 0x10 + 8);
      if ((plVar10 != (long *)0x0) &&
         (uVar5 = FUN_013a0a00(0xffffffff,plVar10 + 1), (int)uVar5 == 1)) {
                    /* try { // try from 01091b6c to 01091b73 has its CatchHandler @ 01091bc4 */
        (**(code **)(*plVar10 + 0x10))(plVar10);
        uVar5 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
        if ((int)uVar5 == 1) {
          uVar5 = (**(code **)(*plVar10 + 8))(plVar10);
        }
      }
      if (iVar11 == 0) break;
      iVar4 = *(int *)(param_1 + 0x38);
    }
  }
  return uVar5;
}

