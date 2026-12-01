// rea decompile_all
// name: FUN_0107a020
// address: 0x107a020
// body: available
// range: 0x107a020-0x107a6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107a020(long *param_1,void *param_2,undefined8 param_3,uint param_4)

{
  void *pvVar1;
  ulong uVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *pvVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  float *pfVar18;
  ulong uVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 local_70;
  int local_68;
  undefined8 local_60;
  int local_58;
  float local_48;
  float fStack_44;
  
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    local_60 = CONCAT44(local_60._4_4_,*(int *)((long)param_1 + 0xc));
    FUN_01233dd8(&local_60,param_3,*(int *)(*param_1 + 8) << 2);
  }
  if ((param_4 & 1) != 0) {
    if (0 < (int)param_1[1]) {
      lVar16 = *param_1;
      *(undefined4 *)(param_1 + 1) = 0;
      if (*(int *)(lVar16 + 8) == 0) {
        uVar8 = 1;
      }
      else {
        memset(*(void **)(lVar16 + 0x20),0,(long)*(int *)(lVar16 + 8) << 2);
        uVar8 = (ulong)(*(int *)(lVar16 + 8) + 1);
        if (*(int *)(lVar16 + 8) == -1) goto LAB_0107a3d8;
      }
      memset(*(void **)(lVar16 + 0x50),0,-(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2);
    }
LAB_0107a3d8:
    if (*(int *)(*param_1 + 8) != 0) {
      memset(param_2,0,(long)*(int *)(*param_1 + 8) << 2);
    }
    goto LAB_0107a3f4;
  }
  lVar16 = *param_1;
  local_60 = param_3;
  if ((int)param_1[1] < 1) {
    local_70 = *(undefined8 *)(lVar16 + 0x10);
    local_68 = *(int *)(lVar16 + 8);
    local_58 = local_68;
    FUN_01078fa4(&local_70,&local_60);
    if (*(int *)(*param_1 + 8) != 0) {
      memset(param_2,0,(long)*(int *)(*param_1 + 8) << 2);
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    goto LAB_0107a3f4;
  }
  local_70 = *(undefined8 *)(lVar16 + 0x18);
  local_68 = *(int *)(lVar16 + 8);
  local_58 = local_68;
  FUN_01078fa4(&local_70,&local_60);
  plVar17 = (long *)*param_1;
  (**(code **)(*plVar17 + 0x10))(plVar17);
  uVar3 = (int)plVar17[1] + 1;
  uVar8 = (ulong)uVar3;
  if ((int)plVar17[1] != -1) {
    lVar16 = (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2) - 4;
    pfVar20 = (float *)(plVar17[5] + (long)(int)uVar3 * 8 + -4);
    pfVar10 = (float *)(plVar17[7] + lVar16);
    pfVar18 = (float *)(plVar17[6] + lVar16);
    do {
      fVar34 = *pfVar20;
      if (pfVar20[-1] == 0.0) {
        fVar21 = 0.0;
        if (fVar34 != 0.0) {
          fVar21 = ABS(fVar34);
        }
      }
      else {
        fVar21 = ABS(pfVar20[-1]);
        if (fVar34 != 0.0) {
          fVar34 = ABS(fVar34);
          if (fVar34 <= fVar21) {
            fVar21 = fVar21 * SQRT((fVar34 / fVar21) * (fVar34 / fVar21) + 1.0);
          }
          else {
            fVar21 = fVar34 * SQRT((fVar21 / fVar34) * (fVar21 / fVar34) + 1.0);
          }
        }
      }
      *pfVar18 = fVar21;
      fVar34 = atan2f(*pfVar20,pfVar20[-1]);
      uVar3 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar3;
      pfVar20 = pfVar20 + -2;
      *pfVar10 = fVar34;
      pfVar10 = pfVar10 + -1;
      pfVar18 = pfVar18 + -1;
    } while (uVar3 != 0);
  }
  lVar16 = *param_1;
  if ((int)param_1[1] < 2) {
    local_70 = *(undefined8 *)(lVar16 + 0x48);
    local_60 = *(undefined8 *)(lVar16 + 0x30);
    local_68 = *(int *)(lVar16 + 8) + 1;
    local_58 = local_68;
    FUN_01078fa4(&local_70,&local_60);
    uVar3 = *(int *)(lVar16 + 8) + 1;
    if (*(int *)(lVar16 + 8) != -1) {
      memset(*(void **)(lVar16 + 0x30),0,
             -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    FUN_0107a6a8(lVar16);
  }
  plVar17 = (long *)*param_1;
  uVar3 = (int)plVar17[1] + 1;
  uVar8 = (ulong)uVar3;
  if ((int)plVar17[1] != -1) {
    uVar9 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
    uVar19 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
    do {
      uVar9 = uVar9 - 4;
      fVar34 = *(float *)(plVar17[6] + uVar9);
      sincosf(*(float *)(plVar17[7] + uVar9),&fStack_44,&local_48);
      uVar3 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar3;
      lVar16 = plVar17[5] + uVar19;
      uVar19 = uVar19 - 8;
      *(float *)(lVar16 + -8) = fVar34 * local_48;
      *(float *)(lVar16 + -4) = fVar34 * fStack_44;
    } while (uVar3 != 0);
  }
  (**(code **)(*plVar17 + 0x18))(plVar17);
  lVar16 = *param_1;
  uVar3 = *(uint *)(lVar16 + 8);
  if (2 < uVar3 + 1) {
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    lVar11 = *(long *)(lVar16 + 0x20);
    pvVar6 = *(void **)(lVar16 + 0x28);
    uVar8 = (long)((ulong)uVar3 << 0x20) >> 0x21;
    uVar3 = (int)uVar3 >> 1;
    uVar9 = uVar8;
    if (uVar3 < 4) {
LAB_0107a304:
      uVar14 = (int)uVar9 * 2 - 1;
      pfVar10 = (float *)((long)pvVar6 + uVar9 * 8 + -4);
      do {
        uVar9 = uVar9 - 1;
        uVar19 = -(ulong)(uVar14 - 1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar14 - 1) << 2;
        *(float *)((long)param_2 + uVar19) = *(float *)(lVar11 + uVar19) + pfVar10[-1] / 1.08;
        uVar19 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
        uVar14 = uVar14 - 2;
        *(float *)((long)param_2 + uVar19) = *(float *)(lVar11 + uVar19) + *pfVar10 / 1.08;
        pfVar10 = pfVar10 + -2;
      } while (uVar9 != 0);
    }
    else {
      uVar19 = uVar8 - 1;
      uVar14 = (uint)uVar19;
      iVar7 = uVar3 * 2 + -2;
      if (((((iVar7 < (int)(iVar7 + uVar14 * -2)) || (CARRY4(uVar14,uVar14))) ||
           (uVar19 >> 0x20 != 0)) ||
          ((iVar13 = uVar3 * 2 + -1, iVar13 < (int)(iVar13 + uVar14 * -2) ||
           (pvVar1 = (void *)((long)param_2 + (long)iVar7 * 4),
           pvVar1 < (void *)((long)pvVar1 + uVar19 * -8))))) ||
         ((uVar19 >> 0x3d != 0 || ((long)pvVar1 + 4U < (long)pvVar1 + 4U + uVar19 * -8))))
      goto LAB_0107a304;
      lVar15 = (long)(int)(uVar3 * 2 + -2) + 2;
      lVar12 = lVar15 * 4;
      lVar15 = (lVar15 + uVar8 * -2) * 4;
      pvVar1 = (void *)((long)param_2 + lVar12);
      pvVar4 = (void *)((long)param_2 + lVar15);
      if ((pvVar6 < pvVar1 && pvVar4 < (void *)((long)pvVar6 + uVar8 * 8)) ||
         (pvVar4 < (void *)(lVar11 + lVar12) && (void *)(lVar11 + lVar15) < pvVar1))
      goto LAB_0107a304;
      uVar9 = uVar8 & 3;
      uVar19 = uVar8 & 0xfffffffffffffffc;
      pfVar10 = (float *)((long)pvVar6 + uVar8 * 8);
      do {
        fVar23 = pfVar10[-7];
        fVar34 = pfVar10[-6];
        fVar24 = pfVar10[-5];
        fVar21 = pfVar10[-4];
        fVar25 = pfVar10[-3];
        fVar22 = pfVar10[-2];
        fVar26 = pfVar10[-1];
        uVar19 = uVar19 - 4;
        pfVar18 = (float *)(lVar11 + -0x18 + (long)(iVar13 + -1) * 4);
        fVar30 = pfVar18[1];
        fVar27 = pfVar18[2];
        fVar31 = pfVar18[3];
        fVar28 = pfVar18[4];
        fVar32 = pfVar18[5];
        fVar29 = pfVar18[6];
        fVar33 = pfVar18[7];
        pfVar20 = (float *)((long)param_2 + (long)iVar13 * 4 + -0x1c);
        iVar13 = iVar13 + -8;
        *pfVar20 = *pfVar18 + pfVar10[-8] / 1.08;
        pfVar20[1] = fVar30 + fVar23 / 1.08;
        pfVar20[2] = fVar27 + fVar34 / 1.08;
        pfVar20[3] = fVar31 + fVar24 / 1.08;
        pfVar20[4] = fVar28 + fVar21 / 1.08;
        pfVar20[5] = fVar32 + fVar25 / 1.08;
        pfVar20[6] = fVar29 + fVar22 / 1.08;
        pfVar20[7] = fVar33 + fVar26 / 1.08;
        pfVar10 = pfVar10 + -8;
      } while (uVar19 != 0);
      if ((uVar8 & 0xfffffffffffffffc) != uVar8) goto LAB_0107a304;
    }
    lVar11 = *(long *)(lVar16 + 0x20);
    uVar9 = uVar8;
    if (3 < uVar3) {
      uVar19 = uVar8 - 1;
      uVar14 = (uint)uVar19;
      iVar7 = uVar3 * 2 + -2;
      if (((((int)(iVar7 + uVar14 * -2) <= iVar7) && (!CARRY4(uVar14,uVar14))) &&
          (uVar19 >> 0x20 == 0)) &&
         (((iVar13 = uVar3 * 2 + -1, (int)(iVar13 + uVar14 * -2) <= iVar13 &&
           (uVar2 = lVar11 + (long)iVar7 * 4, uVar2 + uVar19 * -8 <= uVar2)) &&
          ((uVar19 >> 0x3d == 0 && (uVar2 + 4 + uVar19 * -8 <= uVar2 + 4)))))) {
        pfVar10 = (float *)((long)pvVar6 + uVar8 * 0x10);
        lVar15 = (long)(int)(uVar3 * 2 + -2) + 2;
        if (((void *)(lVar11 + lVar15 * 4) <= (void *)((long)pvVar6 + uVar8 * 8)) ||
           (pfVar10 <= (float *)(lVar11 + (lVar15 + uVar8 * -2) * 4))) {
          uVar9 = uVar8 & 3;
          uVar19 = uVar8 & 0xfffffffffffffffc;
          do {
            fVar23 = pfVar10[-7];
            fVar34 = pfVar10[-6];
            fVar24 = pfVar10[-5];
            fVar21 = pfVar10[-4];
            fVar25 = pfVar10[-3];
            fVar22 = pfVar10[-2];
            fVar26 = pfVar10[-1];
            pfVar18 = (float *)(lVar11 + -0x1c + (long)iVar13 * 4);
            iVar13 = iVar13 + -8;
            uVar19 = uVar19 - 4;
            *pfVar18 = pfVar10[-8] / 1.08;
            pfVar18[1] = fVar23 / 1.08;
            pfVar18[2] = fVar34 / 1.08;
            pfVar18[3] = fVar24 / 1.08;
            pfVar18[4] = fVar21 / 1.08;
            pfVar18[5] = fVar25 / 1.08;
            pfVar18[6] = fVar22 / 1.08;
            pfVar18[7] = fVar26 / 1.08;
            pfVar10 = pfVar10 + -8;
          } while (uVar19 != 0);
          if ((uVar8 & 0xfffffffffffffffc) == uVar8) goto LAB_0107a3b8;
        }
      }
    }
    pfVar10 = (float *)((long)pvVar6 + (uVar9 + uVar8) * 8 + -4);
    iVar7 = (int)uVar9 * 2;
    do {
      uVar9 = uVar9 - 1;
      *(float *)(lVar11 + (long)(iVar7 + -2) * 4) = pfVar10[-1] / 1.08;
      *(float *)(lVar11 + (long)(iVar7 + -1) * 4) = *pfVar10 / 1.08;
      pfVar10 = pfVar10 + -2;
      iVar7 = iVar7 + -2;
    } while (uVar9 != 0);
  }
LAB_0107a3b8:
  uVar5 = *(undefined8 *)(lVar16 + 0x10);
  *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(lVar16 + 0x18);
  *(undefined8 *)(lVar16 + 0x18) = uVar5;
LAB_0107a3f4:
  if (-1 < (int)param_1[2]) {
    local_60 = CONCAT44(local_60._4_4_,(int)param_1[2]);
    FUN_01233dd8(&local_60,param_2,*(int *)(*param_1 + 8) << 2);
  }
  return;
}

