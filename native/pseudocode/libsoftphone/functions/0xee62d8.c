// rea decompile_all
// name: FUN_00ee62d8
// address: 0xee62d8
// body: available
// range: 0xee62d8-0xee6793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee62d8(float param_1,float param_2,long param_3,float *param_4,int param_5,int param_6,
                 int *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  float *pfVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  long lVar22;
  ulong uVar23;
  float *pfVar24;
  ulong uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fStack_94;
  float afStack_90 [2];
  int local_88;
  int iStack_84;
  ulong local_80;
  int *piStack_78;
  
  uVar1 = param_5 >> 2;
  uVar25 = (ulong)uVar1;
  lVar14 = -(uVar25 * 4 + 0xf & 0x7fffffff0);
  lVar9 = (long)afStack_90 + lVar14;
  uVar2 = param_6 + param_5 >> 2;
  pfVar24 = (float *)(lVar9 - ((ulong)uVar2 * 4 + 0xf & 0x7fffffff0));
  uVar3 = param_6 >> 1;
  uVar23 = (ulong)uVar3;
  lVar22 = (long)pfVar24 - (uVar23 * 4 + 0xf & 0x7fffffff0);
  if (3 < param_5) {
    uVar16 = (ulong)(int)uVar1;
    uVar6 = uVar16;
    if ((long)uVar16 < 2) {
      uVar6 = 1;
    }
    if (uVar6 < 9) {
      lVar17 = 0;
    }
    else {
      uVar5 = 8;
      if ((uVar6 & 7) != 0) {
        uVar5 = uVar6 & 7;
      }
      lVar17 = uVar6 - uVar5;
      puVar21 = (undefined8 *)((long)&local_80 + lVar14);
      pfVar12 = (float *)(param_3 + 0x20);
      lVar14 = lVar17;
      do {
        param_1 = *pfVar12;
        param_2 = pfVar12[1];
        fVar26 = pfVar12[2];
        fVar30 = pfVar12[4];
        fVar27 = pfVar12[6];
        fVar28 = pfVar12[-8];
        fVar31 = pfVar12[-6];
        pfVar18 = pfVar12 + -4;
        pfVar7 = pfVar12 + -2;
        pfVar12 = pfVar12 + 0x10;
        lVar14 = lVar14 + -8;
        puVar21[-1] = CONCAT44(*pfVar7,*pfVar18);
        puVar21[-2] = CONCAT44(fVar31,fVar28);
        puVar21[1] = CONCAT44(fVar27,fVar30);
        *puVar21 = CONCAT44(fVar26,param_1);
        puVar21 = puVar21 + 4;
      } while (lVar14 != 0);
    }
    puVar20 = (undefined4 *)(param_3 + lVar17 * 8);
    do {
      *(undefined4 *)(lVar9 + lVar17 * 4) = *puVar20;
      lVar17 = lVar17 + 1;
      puVar20 = puVar20 + 2;
    } while (lVar17 < (long)uVar16);
  }
  if (3 < param_6 + param_5) {
    uVar16 = (ulong)(int)uVar2;
    uVar6 = uVar16;
    if ((long)uVar16 < 2) {
      uVar6 = 1;
    }
    if (uVar6 < 9) {
      lVar14 = 0;
    }
    else {
      uVar5 = 8;
      if ((uVar6 & 7) != 0) {
        uVar5 = uVar6 & 7;
      }
      lVar14 = uVar6 - uVar5;
      pfVar12 = param_4 + 8;
      pfVar18 = pfVar24 + 4;
      lVar17 = lVar14;
      do {
        param_1 = *pfVar12;
        param_2 = pfVar12[1];
        fVar26 = pfVar12[2];
        fVar30 = pfVar12[4];
        fVar27 = pfVar12[6];
        fVar28 = pfVar12[-8];
        fVar31 = pfVar12[-6];
        pfVar7 = pfVar12 + -4;
        pfVar8 = pfVar12 + -2;
        pfVar12 = pfVar12 + 0x10;
        lVar17 = lVar17 + -8;
        *(ulong *)(pfVar18 + -2) = CONCAT44(*pfVar8,*pfVar7);
        *(ulong *)(pfVar18 + -4) = CONCAT44(fVar31,fVar28);
        *(ulong *)(pfVar18 + 2) = CONCAT44(fVar27,fVar30);
        *(ulong *)pfVar18 = CONCAT44(fVar26,param_1);
        pfVar18 = pfVar18 + 8;
      } while (lVar17 != 0);
    }
    pfVar12 = param_4 + lVar14 * 2;
    do {
      pfVar24[lVar14] = *pfVar12;
      lVar14 = lVar14 + 1;
      pfVar12 = pfVar12 + 2;
    } while (lVar14 < (long)uVar16);
  }
  FUN_00edba18(param_1,param_2,lVar9,pfVar24,lVar22,uVar25,(ulong)(uint)(param_6 >> 2));
  fVar26 = 1.0;
  if (3 < param_5) {
    pfVar12 = pfVar24;
    do {
      uVar25 = uVar25 - 1;
      fVar26 = fVar26 + *pfVar12 * *pfVar12;
      pfVar12 = pfVar12 + 1;
    } while (uVar25 != 0);
  }
  uVar2 = param_5 >> 1;
  if (param_6 < 4) {
    iVar11 = 0;
    iVar19 = 1;
  }
  else {
    iVar13 = 0;
    uVar25 = 0;
    iVar19 = 1;
    fVar31 = 0.0;
    fVar30 = -1.0;
    fVar27 = -1.0;
    fVar28 = 0.0;
    iVar10 = 0;
    do {
      fVar32 = *(float *)(lVar22 + uVar25 * 4);
      fVar33 = fVar27;
      fVar29 = fVar28;
      iVar15 = iVar13;
      iVar11 = iVar10;
      if (0.0 < fVar32) {
        fVar32 = fVar32 * 1e-12;
        fVar32 = fVar32 * fVar32;
        if (fVar30 * fVar26 < fVar31 * fVar32) {
          iVar15 = (int)uVar25;
          fVar33 = fVar32;
          fVar29 = fVar26;
          fVar31 = fVar28;
          fVar30 = fVar27;
          iVar19 = iVar13;
          iVar11 = iVar15;
          if (fVar28 * fVar32 <= fVar27 * fVar26) {
            fVar33 = fVar27;
            fVar29 = fVar28;
            fVar31 = fVar26;
            fVar30 = fVar32;
            iVar19 = iVar15;
            iVar15 = iVar13;
            iVar11 = iVar10;
          }
        }
      }
      iVar13 = iVar15;
      lVar14 = (long)(int)uVar1 + uVar25;
      pfVar12 = pfVar24 + uVar25;
      uVar25 = uVar25 + 1;
      fVar26 = fVar26 + (pfVar24[lVar14] * pfVar24[lVar14] - *pfVar12 * *pfVar12);
      if (fVar26 <= 1.0) {
        fVar26 = 1.0;
      }
      fVar27 = fVar33;
      fVar28 = fVar29;
      iVar10 = iVar11;
    } while ((uint)(param_6 >> 2) != uVar25);
  }
  local_80 = uVar23;
  if (1 < param_6) {
    local_88 = param_5;
    iStack_84 = param_6;
    piStack_78 = param_7;
    iVar10 = iVar19 * 2;
    iVar13 = iVar11 * 2;
    lVar14 = 0;
    pfVar24 = param_4;
    do {
      iVar15 = iVar11 * -2 + (int)lVar14;
      iVar4 = iVar13;
      if (-1 < iVar15) {
        iVar4 = iVar15;
      }
      *(undefined4 *)(lVar22 + lVar14 * 4) = 0;
      if (iVar4 < 3) {
LAB_00ee65b8:
        fVar26 = (float)FUN_00edbce8(param_3,pfVar24,uVar2);
        if (fVar26 <= -1.0) {
          fVar26 = -1.0;
        }
        *(float *)(lVar22 + lVar14 * 4) = fVar26;
      }
      else {
        iVar15 = iVar19 * -2 + (int)lVar14;
        iVar4 = iVar10;
        if (-1 < iVar15) {
          iVar4 = iVar15;
        }
        if (iVar4 < 3) goto LAB_00ee65b8;
      }
      lVar14 = lVar14 + 1;
      iVar10 = iVar10 + -1;
      iVar13 = iVar13 + -1;
      pfVar24 = pfVar24 + 1;
      param_6 = iStack_84;
      param_7 = piStack_78;
      param_5 = local_88;
    } while (lVar14 < (int)uVar3);
  }
  fVar26 = 1.0;
  if (1 < param_5) {
    fVar26 = 1.0;
    uVar25 = (ulong)uVar2;
    pfVar24 = param_4;
    do {
      uVar25 = uVar25 - 1;
      fVar26 = fVar26 + *pfVar24 * *pfVar24;
      pfVar24 = pfVar24 + 1;
    } while (uVar25 != 0);
  }
  if (param_6 < 2) {
    iVar11 = 0;
    iVar19 = 0;
  }
  else {
    fVar31 = -1.0;
    uVar23 = 0;
    uVar25 = 0;
    fVar27 = 0.0;
    fVar30 = 0.0;
    fVar28 = -1.0;
    do {
      fVar33 = *(float *)(lVar22 + uVar25 * 4);
      if ((0.0 < fVar33) &&
         (fVar33 = fVar33 * 1e-12, fVar33 = fVar33 * fVar33, fVar28 * fVar26 < fVar30 * fVar33)) {
        if (fVar27 * fVar33 <= fVar31 * fVar26) {
          fVar30 = fVar26;
          fVar28 = fVar33;
        }
        else {
          uVar23 = uVar25 & 0xffffffff;
          fVar30 = fVar27;
          fVar27 = fVar26;
          fVar28 = fVar31;
          fVar31 = fVar33;
        }
      }
      iVar11 = (int)uVar23;
      lVar14 = (long)(int)uVar2 + uVar25;
      pfVar24 = param_4 + uVar25;
      uVar25 = uVar25 + 1;
      fVar26 = fVar26 + (param_4[lVar14] * param_4[lVar14] - *pfVar24 * *pfVar24);
      if (fVar26 <= 1.0) {
        fVar26 = 1.0;
      }
    } while (local_80 != uVar25);
    iVar19 = 0;
    if ((0 < iVar11) && (iVar11 < (int)local_80 + -1)) {
      pfVar24 = (float *)(lVar22 + (long)iVar11 * 4);
      fVar26 = pfVar24[-1];
      fVar30 = pfVar24[1];
      if (fVar30 - fVar26 <= (*pfVar24 - fVar26) * 0.7) {
        iVar19 = -(uint)((*pfVar24 - fVar30) * 0.7 < fVar26 - fVar30);
      }
      else {
        iVar19 = 1;
      }
    }
  }
  *param_7 = iVar11 * 2 - iVar19;
  return;
}

