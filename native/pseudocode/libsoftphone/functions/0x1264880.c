// rea decompile_all
// name: FUN_01264880
// address: 0x1264880
// body: available
// range: 0x1264880-0x1264e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1264b24 to 0x13a6350 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01264880(void *param_1,undefined8 *param_2,int param_3,void *param_4,undefined8 *param_5,
                 int param_6,long param_7)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  size_t __n;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float unaff_s8;
  float local_410 [240];
  
  if (param_3 == 1) {
    iVar2 = *(int *)(param_7 + 0x80) + 1;
    *(int *)(param_7 + 0x80) = iVar2;
    if (*(int *)(param_7 + 0x84) == 1) {
      iVar10 = *(int *)(param_7 + 0x7c);
      unaff_s8 = *(float *)(param_7 + 0x478);
      uVar8 = *(uint *)(param_7 + 4);
    }
    else {
      uVar8 = *(uint *)(param_7 + 4);
      iVar18 = param_6 + -3;
      iVar10 = uVar8 - iVar18;
      if (-1 < (int)((uVar8 - param_6) + -0x39)) {
        iVar10 = 0x3c;
      }
      lVar14 = (long)(int)uVar8;
      if (iVar10 == 0) {
        fVar22 = 0.0;
        fVar26 = 0.0;
      }
      else {
        uVar9 = (ulong)iVar10;
        lVar15 = (long)iVar18;
        if (iVar10 - 1U == 0) {
          fVar21 = 0.0;
          uVar12 = uVar9;
LAB_01264bcc:
          pfVar5 = (float *)(uVar12 * 4 + lVar14 * 4 + uVar9 * -4 + param_7 + 0xb4);
          do {
            uVar7 = (int)uVar12 - 1;
            uVar12 = (ulong)uVar7;
            fVar21 = fVar21 + pfVar5[-lVar15] * *pfVar5;
            pfVar5 = pfVar5 + -1;
          } while (uVar7 != 0);
        }
        else {
          uVar3 = (ulong)(iVar10 - 1U) + 1;
          uVar17 = uVar3 & 0x1fffffffe;
          fVar21 = 0.0;
          pfVar5 = (float *)(param_7 + lVar14 * 4 + 0xb4);
          uVar12 = uVar17;
          do {
            pfVar4 = pfVar5 + -lVar15;
            uVar12 = uVar12 - 2;
            pfVar6 = pfVar5 + -1;
            fVar22 = *pfVar5;
            pfVar5 = pfVar5 + -2;
            fVar21 = fVar21 + fVar22 * *pfVar4 + *pfVar6 * pfVar4[-1];
          } while (uVar12 != 0);
          uVar12 = uVar9 - uVar17;
          if (uVar3 != uVar17) goto LAB_01264bcc;
        }
        if (iVar10 - 1U == 0) {
          fVar29 = 0.0;
          uVar12 = uVar9;
LAB_01264c58:
          pfVar5 = (float *)(uVar12 * 4 + lVar14 * 4 + uVar9 * -4 + lVar15 * -4 + param_7 + 0xb4);
          do {
            uVar7 = (int)uVar12 - 1;
            uVar12 = (ulong)uVar7;
            fVar29 = fVar29 + *pfVar5 * *pfVar5;
            pfVar5 = pfVar5 + -1;
          } while (uVar7 != 0);
        }
        else {
          uVar3 = (ulong)(iVar10 - 1U) + 1;
          uVar17 = uVar3 & 0x1fffffffe;
          fVar29 = 0.0;
          pfVar5 = (float *)(lVar14 * 4 + lVar15 * -4 + param_7 + 0xb4);
          uVar12 = uVar17;
          do {
            pfVar6 = pfVar5 + -1;
            fVar22 = *pfVar5;
            uVar12 = uVar12 - 2;
            pfVar5 = pfVar5 + -2;
            fVar29 = fVar29 + fVar22 * fVar22 + *pfVar6 * *pfVar6;
          } while (uVar12 != 0);
          uVar12 = uVar9 - uVar17;
          if (uVar3 != uVar17) goto LAB_01264c58;
        }
        if (iVar10 - 1U == 0) {
          fVar27 = 0.0;
          uVar12 = uVar9;
LAB_01264cd8:
          pfVar5 = (float *)(uVar12 * 4 + lVar14 * 4 + uVar9 * -4 + param_7 + 0xb4);
          do {
            uVar7 = (int)uVar12 - 1;
            uVar12 = (ulong)uVar7;
            fVar27 = fVar27 + *pfVar5 * *pfVar5;
            pfVar5 = pfVar5 + -1;
          } while (uVar7 != 0);
        }
        else {
          uVar3 = (ulong)(iVar10 - 1U) + 1;
          uVar17 = uVar3 & 0x1fffffffe;
          fVar27 = 0.0;
          pfVar5 = (float *)(param_7 + lVar14 * 4 + 0xb4);
          uVar12 = uVar17;
          do {
            pfVar6 = pfVar5 + -1;
            fVar22 = *pfVar5;
            uVar12 = uVar12 - 2;
            pfVar5 = pfVar5 + -2;
            fVar27 = fVar27 + fVar22 * fVar22 + *pfVar6 * *pfVar6;
          } while (uVar12 != 0);
          uVar12 = uVar9 - uVar17;
          if (uVar3 != uVar17) goto LAB_01264cd8;
        }
        fVar22 = 0.0;
        fVar26 = 0.0;
        if (0.0 < fVar29) {
          fVar22 = (fVar21 * fVar21) / fVar29;
          fVar26 = ABS(fVar21) / (SQRT(fVar29) * SQRT(fVar27));
        }
      }
      iVar13 = (uVar8 - param_6) + -0x3a;
      lVar15 = (long)(param_6 + -2) * -4;
      pfVar5 = (float *)(param_7 + lVar14 * 4 + 0xb4);
      lVar14 = (long)(param_6 + -2);
      do {
        iVar10 = (int)lVar14;
        iVar16 = iVar13;
        if (-1 < iVar13) {
          iVar16 = 0;
        }
        iVar11 = uVar8 - iVar10;
        if (-1 < (int)((uVar8 - 0x3c) - iVar10)) {
          iVar11 = 0x3c;
        }
        if (iVar11 == 0) {
          fVar21 = 0.0;
          unaff_s8 = 0.0;
        }
        else {
          iVar16 = iVar16 + 0x3c;
          fVar29 = 0.0;
          pfVar6 = pfVar5;
          iVar11 = iVar16;
          do {
            iVar11 = iVar11 + -1;
            fVar29 = fVar29 + *(float *)((long)pfVar6 + lVar15) * *pfVar6;
            pfVar6 = pfVar6 + -1;
          } while (iVar11 != 0);
          fVar27 = 0.0;
          pfVar6 = pfVar5;
          iVar11 = iVar16;
          do {
            pfVar4 = (float *)((long)pfVar6 + lVar15);
            iVar11 = iVar11 + -1;
            pfVar6 = pfVar6 + -1;
            fVar27 = fVar27 + *pfVar4 * *pfVar4;
          } while (iVar11 != 0);
          fVar28 = 0.0;
          pfVar6 = pfVar5;
          do {
            iVar16 = iVar16 + -1;
            fVar28 = fVar28 + *pfVar6 * *pfVar6;
            pfVar6 = pfVar6 + -1;
          } while (iVar16 != 0);
          fVar21 = 0.0;
          unaff_s8 = 0.0;
          if (0.0 < fVar27) {
            fVar21 = (fVar29 * fVar29) / fVar27;
            unaff_s8 = ABS(fVar29) / (SQRT(fVar27) * SQRT(fVar28));
          }
        }
        iVar13 = iVar13 + -1;
        lVar15 = lVar15 + -4;
        if (fVar21 <= fVar22) {
          iVar10 = iVar18;
          unaff_s8 = fVar26;
          fVar21 = fVar22;
        }
        fVar22 = fVar21;
        bVar1 = lVar14 < param_6 + 3;
        lVar14 = lVar14 + 1;
        iVar18 = iVar10;
        fVar26 = unaff_s8;
      } while (bVar1);
    }
    fVar26 = SQRT(unaff_s8);
    fVar22 = 0.9;
    if ((int)(uVar8 * iVar2) < 0x141) {
      fVar22 = 1.0;
    }
    fVar21 = 1.0;
    if ((fVar26 <= 0.7) && (fVar21 = 0.0, 0.4 < fVar26)) {
      fVar21 = (fVar26 + -0.4) / 0.29999998;
    }
    if (0 < (int)uVar8) {
      __n = (ulong)uVar8 * 4;
      uVar9 = 0;
      iVar2 = iVar10 << (iVar10 < 0x50);
      fVar26 = 0.0;
      uVar12 = *(ulong *)(param_7 + 0x480);
      pfVar5 = (float *)(__n + (long)iVar2 * -4 + param_7 + 0xb8);
      do {
        uVar12 = (ulong)((int)uVar12 * 0x10dcd + 1) & 0x7fffffff;
        iVar18 = (int)(uVar12 / 0x46) * 0x46 - (int)uVar12;
        uVar7 = ((int)uVar9 + iVar18) - 0x32;
        uVar3 = uVar9 - (long)iVar2;
        pfVar6 = (float *)(param_7 + (long)(int)((uVar8 - 0x32) + (int)uVar9 + iVar18) * 4 + 0xb8);
        if (-1 < (int)uVar7) {
          pfVar6 = local_410 + uVar7;
        }
        pfVar4 = pfVar5;
        if (-1 < (long)uVar3) {
          pfVar4 = (float *)((long)param_1 + (uVar3 & 0xffffffff) * 4);
        }
        fVar29 = *pfVar6;
        local_410[uVar9] = fVar29;
        fVar29 = (1.0 - fVar21) * fVar29 + *pfVar4 * fVar21;
        if (uVar9 < 0x50) {
          fVar27 = fVar22 * fVar29;
        }
        else {
          fVar27 = fVar22 * 0.9 * fVar29;
          if (uVar9 < 0xa0) {
            fVar27 = fVar22 * 0.95 * fVar29;
          }
        }
        fVar26 = fVar26 + fVar27 * fVar27;
        *(float *)((long)param_1 + uVar9 * 4) = fVar27;
        uVar9 = uVar9 + 1;
        pfVar5 = pfVar5 + 1;
      } while (uVar8 != uVar9);
      *(ulong *)(param_7 + 0x480) = uVar12;
      if (SQRT(fVar26 / (float)(int)uVar8) < 30.0 && 0 < (int)uVar8) {
        memcpy(param_1,local_410,__n);
      }
    }
    uVar19 = *(undefined8 *)(param_7 + 0xa8);
    uVar23 = *(undefined8 *)(param_7 + 0xa4);
    uVar20 = *(undefined8 *)(param_7 + 0x9c);
    uVar25 = *(undefined8 *)(param_7 + 0x94);
    uVar24 = *(undefined8 *)(param_7 + 0x8c);
    *(undefined8 *)((long)param_2 + 0x24) = *(undefined8 *)(param_7 + 0xb0);
    *(undefined8 *)((long)param_2 + 0x1c) = uVar19;
    param_2[1] = uVar25;
    *param_2 = uVar24;
    param_2[3] = uVar23;
    param_2[2] = uVar20;
  }
  else {
    memcpy(param_1,param_4,(long)*(int *)(param_7 + 4) << 2);
    uVar19 = *param_5;
    uVar23 = param_5[3];
    uVar20 = param_5[2];
    uVar25 = *(undefined8 *)((long)param_5 + 0x24);
    uVar24 = *(undefined8 *)((long)param_5 + 0x1c);
    iVar10 = 0x14;
    param_2[1] = param_5[1];
    *param_2 = uVar19;
    param_2[3] = uVar23;
    param_2[2] = uVar20;
    *(undefined8 *)((long)param_2 + 0x24) = uVar25;
    *(undefined8 *)((long)param_2 + 0x1c) = uVar24;
    *(undefined4 *)(param_7 + 0x80) = 0;
    if (param_3 == 0) goto LAB_01264ae4;
  }
  *(int *)(param_7 + 0x7c) = iVar10;
  *(float *)(param_7 + 0x478) = unaff_s8;
LAB_01264ae4:
  *(int *)(param_7 + 0x84) = param_3;
  uVar23 = *param_2;
  uVar25 = param_2[3];
  uVar24 = param_2[2];
  uVar20 = *(undefined8 *)((long)param_2 + 0x24);
  uVar19 = *(undefined8 *)((long)param_2 + 0x1c);
  *(undefined8 *)(param_7 + 0x94) = param_2[1];
  *(undefined8 *)(param_7 + 0x8c) = uVar23;
  *(undefined8 *)(param_7 + 0xb0) = uVar20;
  *(undefined8 *)(param_7 + 0xa8) = uVar19;
  *(undefined8 *)(param_7 + 0xa4) = uVar25;
  *(undefined8 *)(param_7 + 0x9c) = uVar24;
  memcpy((void *)(param_7 + 0xb8),param_1,(long)*(int *)(param_7 + 4) << 2);
  return;
}

