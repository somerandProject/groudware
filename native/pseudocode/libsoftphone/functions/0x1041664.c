// rea decompile_all
// name: FUN_01041664
// address: 0x1041664
// body: available
// range: 0x1041664-0x104198f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01041664(long *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  
  lVar14 = *param_1;
  if (param_3 == 1) {
    uVar3 = *(uint *)(param_1 + 5) - *(uint *)((long)param_1 + 0x24);
    if ((*(uint *)(lVar14 + 0x10) <= uVar3) || (*(uint *)((long)param_1 + 0x1c) <= uVar3)) {
      return (long *)0x0;
    }
    if ((DAT_0146b998 == 0) ||
       (piVar8 = &DAT_0146b9c4, DAT_0146b994 < *(int *)((long)param_1 + 0xc) + (int)param_1[1])) {
      piVar8 = &DAT_0146b5fc;
    }
    if ((*piVar8 != 0) && (*(uint *)((long)param_1 + 0x24) < uVar3)) {
      return (long *)0x0;
    }
  }
  if (*(uint *)((long)param_1 + 0x2c) <= *(uint *)(param_1 + 5)) {
    FUN_010413a0(param_1);
  }
  if (((int)param_1[2] != 0) && (plVar13 = *(long **)(lVar14 + 0x20), plVar13 != (long *)0x0)) {
    if (((int)param_1[5] + 1U < *(uint *)(param_1 + 3)) &&
       (*(uint *)(lVar14 + 0x14) < *(uint *)(lVar14 + 8))) {
      if ((DAT_0146b998 == 0) ||
         (piVar8 = &DAT_0146b9c4, DAT_0146b994 < *(int *)((long)param_1 + 0xc) + (int)param_1[1])) {
        piVar8 = &DAT_0146b5fc;
      }
      if (*piVar8 == 0) goto LAB_0104186c;
    }
    lVar7 = plVar13[4];
    uVar3 = *(uint *)(lVar7 + 0x2c);
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = *(uint *)(plVar13 + 2) / uVar3;
    }
    plVar5 = (long *)(*(long *)(lVar7 + 0x30) + (ulong)(*(uint *)(plVar13 + 2) - uVar4 * uVar3) * 8)
    ;
    do {
      plVar6 = plVar5;
      plVar9 = (long *)*plVar6;
      plVar5 = plVar9 + 3;
    } while (plVar9 != plVar13);
    iVar2 = *(int *)(lVar7 + 0x28);
    *plVar6 = plVar13[3];
    plVar6 = plVar13 + 5;
    lVar10 = *plVar6;
    plVar5 = (long *)plVar13[4];
    lVar11 = plVar13[6];
    lVar12 = *plVar5;
    *(int *)(lVar7 + 0x28) = iVar2 + -1;
    if (lVar11 == 0) {
      *(long *)(lVar12 + 0x18) = lVar10;
    }
    else {
      *(long *)(lVar11 + 0x28) = lVar10;
      lVar10 = *plVar6;
    }
    plVar9 = (long *)(lVar12 + 0x20);
    if (lVar10 != 0) {
      plVar9 = (long *)(lVar10 + 0x30);
    }
    *(undefined1 *)((long)plVar13 + 0x14) = 1;
    *plVar9 = lVar11;
    plVar9 = (long *)plVar13[4];
    *plVar6 = 0;
    plVar13[6] = 0;
    lVar7 = param_1[1];
    iVar2 = *(int *)((long)param_1 + 0xc);
    lVar10 = plVar9[1];
    iVar1 = *(int *)((long)plVar9 + 0xc);
    *(int *)((long)plVar5 + 0x24) = *(int *)((long)plVar5 + 0x24) + -1;
    if (iVar1 + (int)lVar10 == iVar2 + (int)lVar7) {
      *(int *)(lVar14 + 0x14) = ((int)param_1[2] - (int)plVar9[2]) + *(int *)(lVar14 + 0x14);
      goto LAB_01041920;
    }
    FUN_00fcf804(*plVar13);
    if ((int)plVar9[2] != 0) {
      *(int *)(*plVar9 + 0x14) = *(int *)(*plVar9 + 0x14) + -1;
    }
  }
LAB_0104186c:
  if ((param_3 == 1) && (DAT_0146b9d0 != (code *)0x0)) {
    (*DAT_0146b9d0)();
  }
  if (*(long *)*param_1 != 0) {
    (*DAT_0141bc70)();
  }
  lVar7 = FUN_00fcfcb8((int)param_1[1] + *(int *)((long)param_1 + 0xc) + 0x38);
  lVar14 = param_1[1];
  if (*(long *)*param_1 != 0) {
    (*DAT_0141bc60)();
  }
  if (lVar7 == 0) {
    plVar13 = (long *)0x0;
  }
  else {
    plVar13 = (long *)(lVar7 + (int)lVar14);
    lVar14 = param_1[2];
    *plVar13 = lVar7;
    plVar13[1] = (long)(plVar13 + 7);
    if ((int)lVar14 != 0) {
      *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    }
  }
  if ((param_3 == 1) && (DAT_0146b9d8 != (code *)0x0)) {
    (*DAT_0146b9d8)();
  }
  if (plVar13 == (long *)0x0) {
    return (long *)0x0;
  }
LAB_01041920:
  lVar14 = param_1[5];
  uVar3 = *(uint *)((long)param_1 + 0x2c);
  *(uint *)(plVar13 + 2) = param_2;
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = param_2 / uVar3;
  }
  *(undefined1 *)((long)plVar13 + 0x14) = 1;
  *(int *)(param_1 + 5) = (int)lVar14 + 1;
  lVar14 = (ulong)(param_2 - uVar4 * uVar3) * 8;
  lVar7 = *(long *)(param_1[6] + lVar14);
  plVar13[5] = 0;
  plVar13[6] = 0;
  plVar13[4] = (long)param_1;
  plVar13[3] = lVar7;
  uVar3 = *(uint *)(param_1 + 4);
  *(undefined8 *)plVar13[1] = 0;
  *(long **)(param_1[6] + lVar14) = plVar13;
  if (uVar3 < param_2) {
    *(uint *)(param_1 + 4) = param_2;
  }
  return plVar13;
}

