// rea decompile_all
// name: FUN_00dc7fc8
// address: 0xdc7fc8
// body: available
// range: 0xdc7fc8-0xdc8247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc7fc8(long param_1)

{
  long *plVar1;
  ulong uVar2;
  pthread_mutex_t *ppVar3;
  pthread_mutex_t *ppVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  void *pvVar15;
  long lVar16;
  pthread_mutex_t *local_38;
  
  FUN_0132b0e0(&local_38,param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0x58);
  lVar16 = (long)iVar6;
  if (iVar6 == 0) {
    iVar12 = 0;
    iVar9 = 0;
  }
  else {
    if (iVar6 - 1U == 0) {
      iVar9 = 0;
      iVar12 = 0;
    }
    else {
      uVar2 = (ulong)(iVar6 - 1U) + 1;
      lVar7 = lVar16 * 8;
      uVar10 = uVar2 & 0x1fffffffe;
      iVar8 = 0;
      iVar9 = 0;
      iVar11 = 0;
      iVar12 = 0;
      lVar16 = lVar16 - uVar10;
      plVar13 = (long *)(*(long *)(param_1 + 0x50) + lVar7 + -8);
      uVar14 = uVar10;
      do {
        plVar1 = plVar13 + -1;
        lVar7 = *plVar13;
        uVar14 = uVar14 - 2;
        plVar13 = plVar13 + -2;
        iVar12 = iVar12 + (uint)*(byte *)(*plVar1 + 0x111);
        iVar11 = iVar11 + (uint)*(byte *)(lVar7 + 0x111);
        iVar8 = iVar8 + (uint)*(byte *)(lVar7 + 0x112);
        iVar9 = iVar9 + (uint)*(byte *)(*plVar1 + 0x112);
      } while (uVar14 != 0);
      iVar12 = iVar12 + iVar11;
      iVar9 = iVar9 + iVar8;
      if (uVar2 == uVar10) goto LAB_00dc80a8;
    }
    do {
      lVar7 = *(long *)(*(long *)(param_1 + 0x50) + -8 + lVar16 * 8);
      lVar16 = lVar16 + -1;
      iVar12 = iVar12 + (uint)*(byte *)(lVar7 + 0x111);
      iVar9 = iVar9 + (uint)*(byte *)(lVar7 + 0x112);
    } while ((int)lVar16 != 0);
  }
LAB_00dc80a8:
                    /* try { // try from 00dc80ac to 00dc80af has its CatchHandler @ 00dc8248 */
  pthread_mutex_unlock(local_38);
  if (iVar6 == 0) {
    plVar13 = *(long **)(param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0xf0) = 0;
    if (plVar13 != (long *)0x0) {
      (**(code **)(*plVar13 + 8))();
    }
    *(undefined1 *)(param_1 + 0xf8) = 0;
  }
  else {
    plVar13 = *(long **)(param_1 + 0xf0);
    if (iVar9 == 0) {
      if ((plVar13 != (long *)0x0) && (*(char *)(param_1 + 0xf8) != '\0')) goto LAB_00dc8184;
      *(undefined8 *)(param_1 + 0xf0) = 0;
      if (plVar13 != (long *)0x0) {
        (**(code **)(*plVar13 + 8))();
      }
      uVar5 = 1;
      *(undefined1 *)(param_1 + 0xf8) = 1;
    }
    else {
      if ((plVar13 != (long *)0x0) && (*(char *)(param_1 + 0xf8) == '\0')) goto LAB_00dc8184;
      *(undefined8 *)(param_1 + 0xf0) = 0;
      if (plVar13 != (long *)0x0) {
        (**(code **)(*plVar13 + 8))();
      }
      uVar5 = 0;
      *(undefined1 *)(param_1 + 0xf8) = 0;
    }
    FUN_00c5ddc8(&local_38,param_1,uVar5);
    ppVar3 = local_38;
    local_38 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
    ppVar4 = *(pthread_mutex_t **)(param_1 + 0xf0);
    *(__pthread_mutex_s **)(param_1 + 0xf0) = &ppVar3->__data;
    if (((ppVar4 != ppVar3) && (ppVar4 != (pthread_mutex_t *)0x0)) &&
       ((**(code **)(ppVar4->__align + 8))(), local_38 != (pthread_mutex_t *)0x0)) {
      (**(code **)(local_38->__align + 8))();
    }
  }
LAB_00dc8184:
  plVar13 = *(long **)(param_1 + 0xe8);
  if (iVar12 == 0) {
    if (plVar13 != (long *)0x0) {
      *(undefined8 *)(param_1 + 0xe8) = 0;
      (**(code **)(*plVar13 + 8))();
      iVar6 = *(int *)(param_1 + 0xd0);
      while (iVar6 != 0) {
        lVar16 = *(long *)(param_1 + 200) + (long)iVar6 * 0x10;
        pvVar15 = *(void **)(lVar16 + -8);
        *(undefined8 *)(lVar16 + -8) = 0;
        if (pvVar15 != (void *)0x0) {
          FUN_00d5620c(pvVar15);
          operator_delete(pvVar15);
          iVar6 = *(int *)(param_1 + 0xd0);
        }
        iVar6 = iVar6 + -1;
        *(int *)(param_1 + 0xd0) = iVar6;
      }
      *(undefined4 *)(param_1 + 0xe0) = 0;
    }
  }
  else if (plVar13 == (long *)0x0) {
    FUN_00c5dd40(&local_38,param_1 + 0x20);
    ppVar3 = local_38;
    local_38 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
    ppVar4 = *(pthread_mutex_t **)(param_1 + 0xe8);
    *(__pthread_mutex_s **)(param_1 + 0xe8) = &ppVar3->__data;
    if (((ppVar4 != ppVar3) && (ppVar4 != (pthread_mutex_t *)0x0)) &&
       ((**(code **)(ppVar4->__align + 8))(), local_38 != (pthread_mutex_t *)0x0)) {
      (**(code **)(local_38->__align + 8))();
    }
  }
  return;
}

