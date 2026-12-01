// rea decompile_all
// name: FUN_010fd368
// address: 0x10fd368
// body: available
// range: 0x10fd368-0x10fd77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010fd368(undefined8 *param_1,long *param_2,long *param_3,undefined4 param_4)

{
  long *plVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  undefined8 *puVar22;
  int iVar23;
  long *local_80;
  undefined4 local_78;
  long *local_70;
  undefined4 local_68;
  
  plVar1 = operator_new(0x18);
  uVar4 = *(uint *)(param_2 + 1);
  *plVar1 = 0;
  plVar1[1] = 0;
  *(undefined4 *)(plVar1 + 2) = 0;
  *param_1 = plVar1;
  if (uVar4 == 0) {
    local_68 = 0;
    local_70 = (long *)0x0;
  }
  else {
    uVar2 = *(uint *)(param_3 + 1);
    uVar18 = 0;
    uVar9 = uVar2;
    do {
      if (uVar9 != 0) {
        uVar19 = 0;
        do {
          lVar6 = *param_3;
          piVar10 = *(int **)(*param_2 + uVar18 * 8);
          piVar12 = *(int **)(lVar6 + uVar19 * 8);
          if ((*piVar10 == *piVar12) && ((piVar10[0xc] != 0) != (piVar12[0xc] == 0))) {
            piVar10[0x34] = piVar10[0x34] + 1;
            pvVar3 = *(void **)(lVar6 + uVar19 * 8);
            if (pvVar3 != (void *)0x0) {
              *(int *)((long)pvVar3 + 0xd0) = *(int *)((long)pvVar3 + 0xd0) + 1;
            }
                    /* try { // try from 010fd464 to 010fd477 has its CatchHandler @ 010fd798 */
            local_78 = param_4;
            FUN_00d54d40(&local_70);
            local_80 = local_70;
            if (local_70 != (long *)0x0) {
              *(int *)(local_70 + 10) = (int)local_70[10] + 1;
            }
            iVar5 = (int)plVar1[1];
            if (iVar5 == *(int *)((long)plVar1 + 0xc)) {
                    /* try { // try from 010fd4a0 to 010fd4af has its CatchHandler @ 010fd788 */
              FUN_010fef98(plVar1,(long)iVar5,0,&local_80);
            }
            else {
              *(long **)(*plVar1 + (long)iVar5 * 8) = local_70;
              local_80 = (long *)0x0;
              *(int *)(plVar1 + 1) = iVar5 + 1;
            }
            FUN_00d47f18(&local_80);
            if ((pvVar3 != (void *)0x0) &&
               (iVar5 = *(int *)((long)pvVar3 + 0xd0) + -1, *(int *)((long)pvVar3 + 0xd0) = iVar5,
               iVar5 == 0)) {
              FUN_010f9d48(pvVar3);
              operator_delete(pvVar3);
            }
            if ((piVar10 != (int *)0x0) &&
               (iVar5 = piVar10[0x34], piVar10[0x34] = iVar5 + -1, iVar5 + -1 == 0)) {
              FUN_010f9d48(piVar10);
              operator_delete(piVar10);
            }
            uVar2 = *(uint *)(param_3 + 1);
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 != uVar2);
        uVar4 = *(uint *)(param_2 + 1);
        uVar9 = uVar2;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar4);
    local_70 = (long *)*plVar1;
    local_68 = (undefined4)plVar1[1];
  }
  local_80 = (long *)&LAB_010fc364;
                    /* try { // try from 010fd558 to 010fd563 has its CatchHandler @ 010fd77c */
  FUN_010feda0(&local_70,&local_80);
  iVar5 = (int)plVar1[1];
  if (iVar5 != 0) {
    lVar6 = (long)iVar5 * 8;
    do {
      lVar6 = lVar6 + -8;
      plVar1 = *(long **)(*plVar1 + lVar6);
      pvVar3 = (void *)*plVar1;
      if (*(int *)((long)pvVar3 + 4) == 1) {
        lVar7 = *(long *)((long)pvVar3 + 200);
        if (lVar7 != 0) {
          *(int *)(lVar7 + 0xd0) = *(int *)(lVar7 + 0xd0) + 1;
        }
        *plVar1 = lVar7;
        iVar14 = *(int *)((long)pvVar3 + 0xd0) + -1;
        *(int *)((long)pvVar3 + 0xd0) = iVar14;
        if (iVar14 == 0) {
          FUN_010f9d48(pvVar3);
          operator_delete(pvVar3);
        }
      }
      iVar5 = iVar5 + -1;
      plVar1 = (long *)*param_1;
    } while (iVar5 != 0);
    iVar5 = (int)plVar1[1];
    if (iVar5 != 0) {
      if (iVar5 != 1) {
        lVar6 = (long)iVar5 + 1;
        iVar14 = -iVar5;
        iVar15 = -iVar5;
        lVar7 = (long)iVar5;
        while( true ) {
          iVar15 = iVar15 + 1;
          iVar5 = iVar5 + -1;
          lVar17 = lVar7 + -1;
          iVar16 = (int)lVar17;
          if (iVar16 != 0) break;
LAB_010fd630:
          lVar6 = lVar6 + -1;
          iVar14 = iVar14 + 1;
          lVar7 = lVar17;
        }
        plVar20 = (long *)*param_1;
        iVar13 = 1;
        lVar21 = *plVar20;
        plVar8 = *(long **)(lVar21 + lVar17 * 8);
        plVar1 = (long *)(lVar21 + (long)iVar5 * 8);
LAB_010fd680:
        plVar1 = plVar1 + -1;
        if ((*plVar8 != *(long *)*plVar1) || (plVar8[1] != ((long *)*plVar1)[1])) goto LAB_010fd670;
        iVar23 = (int)plVar20[1];
        iVar13 = iVar23 - (int)lVar7;
        if (iVar23 - iVar16 <= iVar13) {
          iVar13 = iVar23 - iVar16;
        }
        if (iVar13 != 0) {
          uVar11 = *(undefined8 *)(lVar21 + lVar7 * 8);
          *(undefined8 *)(lVar21 + lVar7 * 8) = 0;
          *(undefined8 *)(lVar21 + lVar17 * 8) = uVar11;
          local_70 = plVar8;
          FUN_00d47f18(&local_70);
          if (iVar13 != 1) {
            puVar22 = (undefined8 *)(lVar21 + lVar6 * 8);
            uVar4 = iVar23 + iVar14;
            if (iVar23 + iVar15 <= iVar23 + iVar14) {
              uVar4 = iVar23 + iVar15;
            }
            lVar7 = -(ulong)uVar4;
            do {
              lVar7 = lVar7 + 1;
              local_70 = (long *)puVar22[-1];
              puVar22[-1] = *puVar22;
              *puVar22 = 0;
              FUN_00d47f18(&local_70);
              puVar22 = puVar22 + 1;
            } while (lVar7 != -1);
          }
          iVar23 = (int)plVar20[1];
        }
        *(int *)(plVar20 + 1) = iVar23 + -1;
        FUN_00d47f18(*plVar20 + (long)(iVar23 + -1) * 8);
LAB_010fd628:
        if (iVar16 != 1) goto LAB_010fd630;
        plVar1 = (long *)*param_1;
        uVar18 = (ulong)*(uint *)(plVar1 + 1);
        if (*(uint *)(plVar1 + 1) == 0) {
          return;
        }
        goto LAB_010fd728;
      }
      uVar18 = 1;
LAB_010fd728:
      uVar19 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
      do {
        uVar19 = uVar19 - 8;
        local_68 = 0xc;
        local_70 = (long *)(*(long *)(*plVar1 + uVar19) + 0x34);
                    /* try { // try from 010fd748 to 010fd74f has its CatchHandler @ 010fd780 */
        FUN_011639b4(&local_70);
        uVar4 = (int)uVar18 - 1;
        uVar18 = (ulong)uVar4;
      } while (uVar4 != 0);
    }
  }
  return;
LAB_010fd670:
  iVar13 = iVar13 + 1;
  if ((int)lVar7 == iVar13) goto LAB_010fd628;
  goto LAB_010fd680;
}

