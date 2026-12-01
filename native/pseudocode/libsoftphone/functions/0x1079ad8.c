// rea decompile_all
// name: FUN_01079ad8
// address: 0x1079ad8
// body: available
// range: 0x1079ad8-0x107a01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01079ad8(long *param_1,void *param_2,long param_3)

{
  uint uVar1;
  short *psVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  short *psVar7;
  ulong uVar8;
  short *psVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  short *psVar13;
  ulong uVar14;
  long *plVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float fVar20;
  int iVar21;
  int iVar22;
  short sVar24;
  int iVar25;
  undefined8 uVar23;
  undefined8 uVar26;
  float fVar27;
  undefined8 local_70;
  int local_68;
  undefined8 local_60;
  int local_58;
  float local_48;
  float fStack_44;
  
  iVar19 = *(int *)(*param_1 + 8);
  lVar4 = (long)iVar19;
  if (iVar19 == 0) {
    bVar3 = true;
  }
  else {
    if (iVar19 - 1U < 3) {
      iVar19 = 0;
LAB_01079b74:
      do {
        lVar6 = lVar4 * 2;
        lVar4 = lVar4 + -1;
        iVar21 = (int)*(short *)(param_3 + -2 + lVar6);
        iVar19 = iVar19 + iVar21 * iVar21;
      } while ((int)lVar4 != 0);
    }
    else {
      uVar5 = (ulong)(iVar19 - 1U) + 1;
      uVar8 = uVar5 & 0x1fffffffc;
      psVar7 = (short *)(param_3 + lVar4 * 2 + -4);
      iVar19 = 0;
      iVar21 = 0;
      lVar4 = lVar4 - uVar8;
      iVar22 = 0;
      iVar25 = 0;
      uVar14 = uVar8;
      do {
        psVar2 = psVar7 + 1;
        psVar13 = psVar7 + -1;
        uVar14 = uVar14 - 4;
        psVar9 = psVar7 + -2;
        sVar24 = *psVar7;
        psVar7 = psVar7 + -4;
        iVar19 = iVar19 + (int)*psVar2 * (int)*psVar2;
        iVar21 = iVar21 + (int)sVar24 * (int)sVar24;
        iVar22 = iVar22 + (int)*psVar13 * (int)*psVar13;
        iVar25 = iVar25 + (int)*psVar9 * (int)*psVar9;
      } while (uVar14 != 0);
      iVar19 = iVar22 + iVar19 + iVar25 + iVar21;
      if (uVar5 != uVar8) goto LAB_01079b74;
    }
    bVar3 = iVar19 == 0;
  }
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    local_60 = CONCAT44(local_60._4_4_,*(int *)((long)param_1 + 0xc));
    FUN_01233dd8(&local_60,param_3,*(int *)(*param_1 + 8) << 1);
  }
  iVar19 = (int)param_1[1];
  if (bVar3) {
    if (0 < iVar19) {
      lVar4 = *param_1;
      *(undefined4 *)(param_1 + 1) = 0;
      if (*(int *)(lVar4 + 8) == 0) {
        uVar5 = 1;
      }
      else {
        memset(*(void **)(lVar4 + 0x20),0,(long)*(int *)(lVar4 + 8) << 2);
        uVar5 = (ulong)(*(int *)(lVar4 + 8) + 1);
        if (*(int *)(lVar4 + 8) == -1) goto LAB_01079fc4;
      }
      memset(*(void **)(lVar4 + 0x50),0,-(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2);
    }
LAB_01079fc4:
    if (*(int *)(*param_1 + 8) != 0) {
      memset(param_2,0,(long)*(int *)(*param_1 + 8) << 1);
    }
    goto LAB_01079fe0;
  }
  plVar15 = (long *)*param_1;
  if (0 < iVar19) {
    iVar19 = (int)plVar15[1];
    lVar4 = (long)iVar19;
    if (iVar19 != 0) {
      lVar6 = plVar15[3];
      if (2 < iVar19 - 1U) {
        uVar5 = (ulong)(iVar19 - 1U) + 1;
        lVar10 = lVar4 + -2;
        uVar8 = uVar5 & 0x1fffffffc;
        lVar4 = lVar4 - uVar8;
        psVar7 = (short *)(param_3 + lVar10 * 2);
        puVar11 = (undefined8 *)(lVar6 + lVar10 * 4);
        uVar14 = uVar8;
        do {
          psVar2 = psVar7 + 1;
          psVar13 = psVar7 + -1;
          uVar14 = uVar14 - 4;
          psVar9 = psVar7 + -2;
          sVar24 = *psVar7;
          psVar7 = psVar7 + -4;
          uVar23 = NEON_scvtf(CONCAT44((int)sVar24,(int)*psVar2),4);
          uVar26 = NEON_scvtf(CONCAT44((int)*psVar9,(int)*psVar13),4);
          uVar23 = NEON_rev64(CONCAT44((float)((ulong)uVar23 >> 0x20) * 3.0517578e-05,
                                       (float)uVar23 * 3.0517578e-05),4);
          uVar26 = NEON_rev64(CONCAT44((float)((ulong)uVar26 >> 0x20) * 3.0517578e-05,
                                       (float)uVar26 * 3.0517578e-05),4);
          *puVar11 = uVar23;
          puVar11[-1] = uVar26;
          puVar11 = puVar11 + -2;
        } while (uVar14 != 0);
        if (uVar5 == uVar8) goto LAB_01079d04;
      }
      do {
        lVar10 = lVar4 + -1;
        *(float *)(lVar6 + -4 + lVar4 * 4) =
             (float)(int)*(short *)(param_3 + -2 + lVar4 * 2) * 3.0517578e-05;
        lVar4 = lVar10;
      } while ((int)lVar10 != 0);
    }
LAB_01079d04:
    (**(code **)(*plVar15 + 0x10))(plVar15);
    uVar1 = (int)plVar15[1] + 1;
    uVar5 = (ulong)uVar1;
    if ((int)plVar15[1] != -1) {
      lVar4 = (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2) - 4;
      pfVar18 = (float *)(plVar15[5] + (long)(int)uVar1 * 8 + -4);
      pfVar16 = (float *)(plVar15[7] + lVar4);
      pfVar17 = (float *)(plVar15[6] + lVar4);
      do {
        fVar27 = *pfVar18;
        if (pfVar18[-1] == 0.0) {
          fVar20 = 0.0;
          if (fVar27 != 0.0) {
            fVar20 = ABS(fVar27);
          }
        }
        else {
          fVar20 = ABS(pfVar18[-1]);
          if (fVar27 != 0.0) {
            fVar27 = ABS(fVar27);
            if (fVar27 <= fVar20) {
              fVar20 = fVar20 * SQRT((fVar27 / fVar20) * (fVar27 / fVar20) + 1.0);
            }
            else {
              fVar20 = fVar27 * SQRT((fVar20 / fVar27) * (fVar20 / fVar27) + 1.0);
            }
          }
        }
        *pfVar17 = fVar20;
        fVar27 = atan2f(*pfVar18,pfVar18[-1]);
        uVar1 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar1;
        pfVar18 = pfVar18 + -2;
        *pfVar16 = fVar27;
        pfVar16 = pfVar16 + -1;
        pfVar17 = pfVar17 + -1;
      } while (uVar1 != 0);
    }
    lVar4 = *param_1;
    if ((int)param_1[1] < 2) {
      local_70 = *(undefined8 *)(lVar4 + 0x48);
      local_60 = *(undefined8 *)(lVar4 + 0x30);
      local_68 = *(int *)(lVar4 + 8) + 1;
      local_58 = local_68;
      FUN_01078fa4(&local_70,&local_60);
      uVar1 = *(int *)(lVar4 + 8) + 1;
      if (*(int *)(lVar4 + 8) != -1) {
        memset(*(void **)(lVar4 + 0x30),0,
               -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
      }
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    else {
      FUN_0107a6a8(lVar4);
    }
    plVar15 = (long *)*param_1;
    uVar1 = (int)plVar15[1] + 1;
    uVar5 = (ulong)uVar1;
    if ((int)plVar15[1] != -1) {
      uVar14 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2;
      uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
      do {
        uVar14 = uVar14 - 4;
        fVar27 = *(float *)(plVar15[6] + uVar14);
        sincosf(*(float *)(plVar15[7] + uVar14),&fStack_44,&local_48);
        uVar1 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar1;
        lVar4 = plVar15[5] + uVar8;
        uVar8 = uVar8 - 8;
        *(float *)(lVar4 + -8) = fVar27 * local_48;
        *(float *)(lVar4 + -4) = fVar27 * fStack_44;
      } while (uVar1 != 0);
    }
    (**(code **)(*plVar15 + 0x18))(plVar15);
    FUN_0107ac00(*param_1,param_2);
    lVar4 = *param_1;
    uVar23 = *(undefined8 *)(lVar4 + 0x10);
    *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar4 + 0x18);
    *(undefined8 *)(lVar4 + 0x18) = uVar23;
    goto LAB_01079fe0;
  }
  iVar21 = (int)plVar15[1];
  lVar4 = (long)iVar21;
  if (iVar21 != 0) {
    lVar10 = plVar15[2];
    lVar6 = lVar4;
    if (iVar21 - 1U < 3) {
LAB_01079ddc:
      do {
        lVar12 = lVar6 + -1;
        *(float *)(lVar10 + -4 + lVar6 * 4) =
             (float)(int)*(short *)(param_3 + -2 + lVar6 * 2) * 3.0517578e-05;
        lVar6 = lVar12;
      } while ((int)lVar12 != 0);
    }
    else {
      uVar5 = (ulong)(iVar21 - 1U) + 1;
      uVar8 = uVar5 & 0x1fffffffc;
      lVar6 = lVar4 - uVar8;
      psVar7 = (short *)(param_3 + (lVar4 + -2) * 2);
      puVar11 = (undefined8 *)(lVar10 + (lVar4 + -2) * 4);
      uVar14 = uVar8;
      do {
        psVar2 = psVar7 + 1;
        psVar13 = psVar7 + -1;
        uVar14 = uVar14 - 4;
        psVar9 = psVar7 + -2;
        sVar24 = *psVar7;
        psVar7 = psVar7 + -4;
        uVar23 = NEON_scvtf(CONCAT44((int)sVar24,(int)*psVar2),4);
        uVar26 = NEON_scvtf(CONCAT44((int)*psVar9,(int)*psVar13),4);
        uVar23 = NEON_rev64(CONCAT44((float)((ulong)uVar23 >> 0x20) * 3.0517578e-05,
                                     (float)uVar23 * 3.0517578e-05),4);
        uVar26 = NEON_rev64(CONCAT44((float)((ulong)uVar26 >> 0x20) * 3.0517578e-05,
                                     (float)uVar26 * 3.0517578e-05),4);
        *puVar11 = uVar23;
        puVar11[-1] = uVar26;
        puVar11 = puVar11 + -2;
      } while (uVar14 != 0);
      if (uVar5 != uVar8) goto LAB_01079ddc;
    }
    memset(param_2,0,lVar4 << 1);
    iVar19 = (int)param_1[1];
  }
  *(int *)(param_1 + 1) = iVar19 + 1;
LAB_01079fe0:
  if (-1 < (int)param_1[2]) {
    local_60 = CONCAT44(local_60._4_4_,(int)param_1[2]);
    FUN_01233dd8(&local_60,param_2,*(int *)(*param_1 + 8) << 1);
  }
  return;
}

