// rea decompile_all
// name: FUN_00f13424
// address: 0xf13424
// body: available
// range: 0xf13424-0xf13863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f13424(long param_1,undefined8 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  iVar4 = *(int *)(param_1 + 0x1d18);
  iVar5 = *(int *)(param_1 + 0x1d14);
  iVar10 = iVar5 - iVar4;
  iVar3 = iVar10 + 100;
  if (-1 < iVar10) {
    iVar3 = iVar10;
  }
  iVar10 = iVar4;
  if (((iVar5 != iVar4) && (*(int *)(param_1 + 8) / 0x32 < param_3)) && (iVar10 = 0, iVar4 != 99)) {
    iVar10 = iVar4 + 1;
  }
  iVar10 = iVar10 - (uint)(iVar10 == iVar5);
  iVar4 = 99;
  if (-1 < iVar10) {
    iVar4 = iVar10;
  }
  lVar8 = (long)iVar4;
  lVar12 = param_1 + lVar8 * 0x40;
  uVar14 = *(undefined8 *)(lVar12 + 0x1dd0);
  uVar17 = *(undefined8 *)(lVar12 + 0x1de8);
  uVar16 = *(undefined8 *)(lVar12 + 0x1de0);
  uVar20 = *(undefined8 *)(lVar12 + 0x1db8);
  uVar19 = *(undefined8 *)(lVar12 + 0x1db0);
  uVar22 = *(undefined8 *)(lVar12 + 0x1dc8);
  uVar21 = *(undefined8 *)(lVar12 + 0x1dc0);
  iVar5 = iVar4 + 1;
  param_2[5] = *(undefined8 *)(lVar12 + 0x1dd8);
  param_2[4] = uVar14;
  param_2[7] = uVar17;
  param_2[6] = uVar16;
  param_2[1] = uVar20;
  *param_2 = uVar19;
  param_2[3] = uVar22;
  param_2[2] = uVar21;
  iVar7 = *(int *)(param_1 + 0x1d14);
  fVar13 = *(float *)((long)param_2 + 4);
  iVar10 = 0;
  if (iVar5 != 100) {
    iVar10 = iVar4 + 1;
  }
  fVar18 = fVar13;
  if (iVar10 == iVar7) {
    uVar11 = 6;
    fVar23 = 1.0;
  }
  else {
    lVar12 = param_1 + (long)iVar10 * 0x40;
    fVar23 = *(float *)(lVar12 + 0x1db4);
    iVar6 = *(int *)(lVar12 + 0x1dd0);
    if (fVar13 <= fVar23) {
      fVar18 = fVar23;
    }
    iVar2 = *(int *)(param_2 + 4);
    if (*(int *)(param_2 + 4) <= iVar6) {
      iVar2 = iVar6;
    }
    iVar6 = 0;
    if (iVar10 != 99) {
      iVar6 = iVar10 + 1;
    }
    fVar13 = fVar13 + fVar23;
    *(int *)(param_2 + 4) = iVar2;
    if (iVar6 == iVar7) {
      uVar11 = 5;
      fVar23 = 2.0;
    }
    else {
      lVar12 = param_1 + (long)iVar6 * 0x40;
      fVar23 = *(float *)(lVar12 + 0x1db4);
      iVar10 = *(int *)(lVar12 + 0x1dd0);
      if (fVar18 <= fVar23) {
        fVar18 = fVar23;
      }
      if (iVar2 <= iVar10) {
        iVar2 = iVar10;
      }
      iVar10 = 0;
      if (iVar6 != 99) {
        iVar10 = iVar6 + 1;
      }
      fVar13 = fVar13 + fVar23;
      *(int *)(param_2 + 4) = iVar2;
      if (iVar10 == iVar7) {
        uVar11 = 4;
        fVar23 = 3.0;
      }
      else {
        lVar12 = param_1 + (long)iVar10 * 0x40;
        fVar23 = *(float *)(lVar12 + 0x1db4);
        iVar10 = *(int *)(lVar12 + 0x1dd0);
        uVar11 = 3;
        if (fVar18 <= fVar23) {
          fVar18 = fVar23;
        }
        if (iVar2 <= iVar10) {
          iVar2 = iVar10;
        }
        fVar13 = fVar13 + fVar23;
        *(int *)(param_2 + 4) = iVar2;
        fVar23 = 4.0;
      }
    }
  }
  uVar9 = 0;
  iVar10 = iVar4;
  do {
    iVar6 = iVar10 + -1;
    bVar1 = 0 < iVar10;
    iVar10 = 99;
    if (bVar1) {
      iVar10 = iVar6;
    }
    if (iVar10 == iVar7) break;
    iVar2 = *(int *)(param_1 + (long)iVar10 * 0x40 + 0x1dd0);
    uVar9 = uVar9 + 1;
    iVar6 = *(int *)(param_2 + 4);
    if (*(int *)(param_2 + 4) <= iVar2) {
      iVar6 = iVar2;
    }
    *(int *)(param_2 + 4) = iVar6;
  } while (uVar9 < uVar11);
  fVar15 = fVar13 / fVar23;
  if (fVar13 / fVar23 <= fVar18 + -0.2) {
    fVar15 = fVar18 + -0.2;
  }
  *(float *)((long)param_2 + 4) = fVar15;
  lVar12 = lVar8;
  iVar10 = iVar4;
  if (0xf < iVar3) {
    iVar5 = -0x5f;
    if (iVar4 < 0x5f) {
      iVar5 = 5;
    }
    iVar10 = -99;
    if (iVar4 < 99) {
      iVar10 = 1;
    }
    iVar10 = iVar10 + iVar4;
    lVar8 = (long)(iVar5 + iVar4);
    lVar12 = (long)iVar10;
    iVar5 = iVar5 + iVar4 + 1;
  }
  fVar13 = *(float *)(param_1 + 0x1db0 + lVar12 * 0x40 + 0x24);
  iVar6 = 0;
  if (iVar5 != 100) {
    iVar6 = iVar5;
  }
  fVar18 = fVar13;
  if (fVar13 <= 0.1) {
    fVar18 = 0.1;
  }
  fVar23 = *(float *)(param_1 + 0x1db0 + lVar8 * 0x40 + 0x14) * fVar18;
  if (iVar6 == iVar7) {
    fVar24 = 1.0;
    fVar25 = 0.0;
  }
  else {
    fVar24 = 1.0;
    fVar15 = 0.0;
    do {
      iVar5 = 0;
      if (iVar10 != 99) {
        iVar5 = iVar10 + 1;
      }
      fVar25 = fVar15;
      if (iVar5 == iVar7) break;
      fVar26 = *(float *)(param_1 + 0x1db0 + (long)iVar5 * 0x40 + 0x24);
      fVar25 = (fVar13 - fVar26) * 10.0;
      fVar27 = (fVar23 - fVar25) / fVar18;
      fVar25 = (fVar23 + fVar25) / fVar18;
      if (fVar24 <= fVar27) {
        fVar27 = fVar24;
      }
      fVar24 = fVar27;
      if (fVar26 <= 0.1) {
        fVar26 = 0.1;
      }
      if (fVar25 <= fVar15) {
        fVar25 = fVar15;
      }
      iVar2 = 0;
      if (iVar6 != 99) {
        iVar2 = iVar6 + 1;
      }
      fVar18 = fVar18 + fVar26;
      fVar23 = fVar23 + *(float *)(param_1 + 0x1db0 + (long)iVar6 * 0x40 + 0x14) * fVar26;
      fVar15 = fVar25;
      iVar10 = iVar5;
      iVar6 = iVar2;
    } while (iVar2 != iVar7);
  }
  fVar23 = fVar23 / fVar18;
  fVar18 = fVar23;
  if (fVar24 <= fVar23) {
    fVar18 = fVar24;
  }
  *(float *)((long)param_2 + 0x14) = fVar23;
  if (fVar23 <= fVar25) {
    fVar23 = fVar25;
  }
  fVar23 = (float)NEON_fminnm(fVar23,0x3f800000);
  if (iVar3 < 10) {
    iVar5 = *(int *)(param_1 + 0x1d0c);
    fVar15 = fVar23;
    fVar24 = fVar18;
    if (1 < iVar5) {
      iVar7 = iVar5 + -1;
      iVar10 = 0;
      if (0xf < iVar5) {
        iVar7 = 0xf;
      }
      do {
        iVar5 = iVar4 + -1;
        bVar1 = 0 < iVar4;
        iVar4 = 99;
        if (bVar1) {
          iVar4 = iVar5;
        }
        fVar25 = *(float *)(param_1 + (long)iVar4 * 0x40 + 0x1dc4);
        iVar10 = iVar10 + 1;
        if (fVar25 <= fVar24) {
          fVar24 = fVar25;
        }
        if (fVar15 <= fVar25) {
          fVar15 = fVar25;
        }
      } while (iVar10 < iVar7);
    }
    fVar24 = fVar24 - fVar13 * 0.1;
    fVar15 = fVar13 * 0.1 + fVar15;
    if (fVar24 <= 0.0) {
      fVar24 = 0.0;
    }
    if (1.0 < fVar15) {
      fVar15 = 1.0;
    }
    fVar13 = 1.0 - (float)iVar3 * 0.1;
    fVar18 = fVar18 + fVar13 * (fVar24 - fVar18);
    fVar23 = fVar23 + fVar13 * (fVar15 - fVar23);
  }
  *(float *)(param_2 + 3) = fVar18;
  *(float *)((long)param_2 + 0x1c) = fVar23;
  iVar4 = *(int *)(param_1 + 8) / 400;
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = param_3 / iVar4;
  }
  iVar4 = *(int *)(param_1 + 0x1d18);
  uVar11 = *(int *)(param_1 + 0x1d1c) + iVar3;
  *(uint *)(param_1 + 0x1d1c) = uVar11;
  if ((int)uVar11 < 8) {
    iVar3 = iVar4 + -100;
  }
  else {
    uVar9 = 0xfffffff0;
    if (-0x10 < (int)~uVar11) {
      uVar9 = ~uVar11;
    }
    uVar9 = uVar11 + uVar9 + 8;
    iVar3 = iVar4 + (uVar9 >> 3);
    iVar4 = iVar3 + 1;
    *(uint *)(param_1 + 0x1d1c) = (uVar11 - 8) - (uVar9 & 0xfffffff8);
    *(int *)(param_1 + 0x1d18) = iVar4;
    iVar3 = iVar3 + -99;
  }
  if (iVar4 < 100) {
    return;
  }
  *(int *)(param_1 + 0x1d18) = iVar3;
  return;
}

