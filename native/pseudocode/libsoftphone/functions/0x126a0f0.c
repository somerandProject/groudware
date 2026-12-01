// rea decompile_all
// name: FUN_0126a0f0
// address: 0x126a0f0
// body: available
// range: 0x126a0f0-0x126a41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126a0f0(int param_1,int param_2,int param_3,int param_4,long param_5,long param_6,
                 float *param_7,int *param_8,float *param_9,long param_10,long param_11)

{
  ulong uVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  long lVar12;
  float *pfVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  lVar4 = (long)param_1;
  pfVar10 = (float *)(param_6 + (long)param_1 * -4);
  if (param_1 + -5 == 0) {
    fVar18 = 0.0;
  }
  else {
    lVar5 = (long)(param_1 + -5);
    if (param_1 - 6U == 0) {
      fVar18 = 0.0;
    }
    else {
      uVar1 = (ulong)(param_1 - 6U) + 1;
      lVar7 = lVar5 - lVar4;
      uVar6 = uVar1 & 0x1fffffffe;
      fVar18 = 0.0;
      lVar5 = lVar5 - uVar6;
      pfVar13 = (float *)(param_6 + lVar7 * 4);
      uVar8 = uVar6;
      do {
        pfVar9 = pfVar13 + -1;
        fVar19 = *pfVar13;
        uVar8 = uVar8 - 2;
        pfVar13 = pfVar13 + -2;
        fVar18 = fVar18 + fVar19 * fVar19 + *pfVar9 * *pfVar9;
      } while (uVar8 != 0);
      if (uVar1 == uVar6) goto LAB_0126a18c;
    }
    do {
      fVar19 = pfVar10[lVar5];
      lVar5 = lVar5 + -1;
      fVar18 = fVar18 + fVar19 * fVar19;
    } while ((int)lVar5 != 0);
  }
LAB_0126a18c:
  if (param_1 <= param_2) {
    iVar14 = param_1 + -4;
    pfVar13 = (float *)(param_5 + lVar4 * 4 + -0x14);
    param_1 = param_1 + -0x28;
    lVar5 = param_6 + (lVar4 * -2 + 0x27) * 4;
    do {
      iVar2 = param_4 + -0x14 + (int)lVar4;
      lVar15 = (long)iVar14;
      lVar7 = param_6 + lVar4 * -4;
      fVar18 = fVar18 + *pfVar10 * *pfVar10;
      fVar19 = 0.0;
      *(float *)(param_10 + (long)iVar2 * 4) = fVar18;
      if ((int)lVar4 != 4) {
        fVar19 = 0.0;
        iVar16 = 0;
        pfVar9 = (float *)(param_6 + -0x14);
        pfVar11 = pfVar13;
        do {
          iVar16 = iVar16 + 1;
          fVar19 = fVar19 + *pfVar9 * *pfVar11;
          pfVar9 = pfVar9 + -1;
          pfVar11 = pfVar11 + -1;
        } while (iVar14 != iVar16);
      }
      lVar17 = (long)iVar2;
      fVar22 = *(float *)(lVar7 + -0x10) * 0.2 + *(float *)(param_6 + -0x10) * 0.8;
      fVar20 = fVar18 + fVar22 * fVar22;
      *(float *)(param_10 + lVar17 * 4) = fVar20;
      fVar19 = fVar19 + fVar22 * *(float *)(param_5 + lVar15 * 4);
      if (lVar15 + 1 < lVar4) {
        lVar12 = lVar17 * 4;
        fVar22 = *(float *)(lVar7 + -0xc) * 0.4 + *(float *)(param_6 + -0xc) * 0.6;
        fVar20 = fVar20 + fVar22 * fVar22;
        *(float *)(param_10 + lVar12) = fVar20;
        fVar23 = *(float *)(lVar7 + -8) * 0.6 + *(float *)(param_6 + -8) * 0.39999998;
        fVar24 = *(float *)(param_5 + (lVar15 + 1) * 4);
        lVar15 = param_5 + lVar15 * 4;
        fVar20 = fVar20 + fVar23 * fVar23;
        *(float *)(param_10 + lVar12) = fVar20;
        fVar21 = *(float *)(lVar15 + 8);
        fVar25 = *(float *)(lVar7 + -4) * 0.8 + *(float *)(param_6 + -4) * 0.19999999;
        fVar20 = fVar20 + fVar25 * fVar25;
        *(float *)(param_10 + lVar12) = fVar20;
        fVar19 = fVar19 + fVar22 * fVar24 + fVar23 * fVar21 + fVar25 * *(float *)(lVar15 + 0xc);
        if (lVar4 != 0x28) goto LAB_0126a36c;
LAB_0126a2cc:
        fVar20 = fVar20 + 0.0;
        *(float *)(param_10 + lVar17 * 4) = fVar20;
      }
      else {
        if (lVar4 == 0x28) goto LAB_0126a2cc;
LAB_0126a36c:
        fVar22 = 0.0;
        lVar7 = 0;
        do {
          lVar15 = lVar7 + -1;
          fVar22 = fVar22 + pfVar10[lVar7 + 0x27] * pfVar10[lVar7 + 0x27];
          lVar7 = lVar15;
        } while (param_1 != (int)lVar15);
        fVar20 = fVar22 + fVar20;
        lVar7 = 0;
        *(float *)(param_10 + lVar17 * 4) = fVar20;
        do {
          lVar15 = lVar7 * 4;
          lVar7 = lVar7 + -1;
          fVar19 = fVar19 + *(float *)(lVar5 + lVar15) * *(float *)(param_5 + 0x9c + lVar15);
        } while (param_1 != (int)lVar7);
      }
      fVar22 = 0.0;
      if (0.0 < fVar20) {
        fVar22 = 1.0 / (fVar20 + 2.220446e-16);
      }
      *(float *)(param_11 + lVar17 * 4) = fVar22;
      fVar21 = fVar19 * fVar19 * fVar22;
      fVar20 = fVar21;
      if ((param_3 == 0) && (fVar20 = -1e+07, 0.0 < fVar19)) {
        fVar20 = fVar21;
      }
      fVar21 = ABS(fVar19 * fVar22);
      bVar3 = false;
      if ((*param_7 < fVar20) && (bVar3 = false, !NAN(fVar21))) {
        bVar3 = fVar21 < 1.3;
      }
      if (bVar3) {
        *param_8 = iVar2;
        *param_7 = fVar20;
        *param_9 = fVar19 * fVar22;
      }
      lVar4 = lVar4 + 1;
      iVar14 = iVar14 + 1;
      pfVar13 = pfVar13 + 1;
      param_1 = param_1 + 1;
      lVar5 = lVar5 + -8;
      pfVar10 = pfVar10 + -1;
    } while (param_2 + 1 != (int)lVar4);
  }
  return;
}

