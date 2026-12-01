// rea decompile_all
// name: FUN_0133e394
// address: 0x133e394
// body: available
// range: 0x133e394-0x133e6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0133e394(float *param_1,long param_2,long param_3)

{
  float *pfVar1;
  bool bVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  int iVar16;
  float fVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  fVar13 = param_1[1];
  fVar11 = (float)((int)fVar13 + 3);
  if (-1 < (int)fVar13) {
    fVar11 = fVar13;
  }
  if ((int)fVar13 < 4) {
    fVar14 = *param_1;
    fVar10 = 0.0001;
    fVar12 = fVar10;
  }
  else {
    lVar7 = 0;
    fVar10 = 0.0001;
    do {
      lVar8 = lVar7 + 3;
      lVar7 = lVar7 + 1;
      fVar10 = fVar10 + param_1[lVar8] * param_1[lVar8];
    } while (lVar7 < (int)fVar11 >> 2);
    fVar14 = *param_1;
    if ((int)fVar13 < 4) {
      fVar12 = 0.0001;
    }
    else {
      fVar12 = 0.0001;
      iVar6 = 1;
      dVar15 = 1.0;
      do {
        iVar16 = (int)(float)(int)(((dVar15 + -0.5) * (double)fVar14 * 512.0) / 6.283185307);
        iVar18 = (int)(float)(int)(((dVar15 + 0.5) * (double)fVar14 * 512.0) / 6.283185307);
        if (iVar16 < iVar18) {
          lVar8 = (long)iVar18 - (long)iVar16;
          pfVar5 = (float *)(param_2 + 4 + (long)iVar16 * 8);
          pfVar9 = (float *)(param_3 +
                            ((long)iVar16 +
                            (long)(int)((fVar14 * (float)iVar6 * -512.0) / 6.2831855 + 256.0 + 0.5))
                            * 8);
          fVar17 = 0.0;
          fVar19 = 0.0;
          fVar20 = 0.0;
          pfVar3 = pfVar5;
          lVar7 = lVar8;
          pfVar4 = pfVar9;
          do {
            pfVar1 = pfVar3 + -1;
            fVar22 = *pfVar3;
            fVar21 = *pfVar4;
            lVar7 = lVar7 + -1;
            pfVar3 = pfVar3 + 2;
            fVar19 = fVar19 + *pfVar1 * fVar21;
            fVar17 = fVar17 + fVar21 * fVar22;
            fVar20 = fVar20 + fVar21 * fVar21;
            pfVar4 = pfVar4 + 2;
          } while (lVar7 != 0);
          if (iVar16 < iVar18) {
            do {
              pfVar3 = pfVar5 + -1;
              fVar22 = *pfVar5;
              lVar8 = lVar8 + -1;
              pfVar5 = pfVar5 + 2;
              fVar21 = *pfVar3 - (fVar19 / fVar20) * *pfVar9;
              fVar22 = fVar22 - (fVar17 / fVar20) * *pfVar9;
              fVar12 = fVar22 * fVar22 + fVar12 + fVar21 * fVar21;
              pfVar9 = pfVar9 + 2;
            } while (lVar8 != 0);
          }
        }
        bVar2 = iVar6 != (int)fVar11 >> 2;
        iVar6 = iVar6 + 1;
        dVar15 = dVar15 + 1.0;
      } while (bVar2);
    }
  }
  fVar10 = log10f(fVar10 / fVar12);
  fVar10 = fVar10 * 10.0;
  param_1[0xa4] = (float)(uint)(6.0 < fVar10);
  fVar11 = fVar13;
  if ((int)fVar13 < 0) {
    fVar11 = (float)((int)fVar13 + 1);
  }
  iVar6 = (int)fVar11 >> 1;
  if ((int)fVar13 < 2) {
    fVar11 = 0.0001;
  }
  else {
    lVar7 = (ulong)(iVar6 + 1) - 1;
    fVar11 = 0.0001;
    pfVar5 = param_1 + 3;
    do {
      lVar7 = lVar7 + -1;
      fVar11 = fVar11 + *pfVar5 * *pfVar5;
      pfVar5 = pfVar5 + 1;
    } while (lVar7 != 0);
  }
  if ((int)fVar13 < iVar6) {
    fVar13 = 0.0001;
  }
  else {
    iVar16 = ((int)fVar13 - iVar6) + 1;
    fVar13 = 0.0001;
    pfVar5 = param_1 + (long)iVar6 + 2;
    do {
      iVar16 = iVar16 + -1;
      fVar13 = fVar13 + *pfVar5 * *pfVar5;
      pfVar5 = pfVar5 + 1;
    } while (iVar16 != 0);
  }
  fVar11 = log10f(fVar11 / fVar13);
  fVar11 = fVar11 * 10.0;
  if ((fVar11 <= 10.0) || (6.0 < fVar10)) {
    if (fVar10 <= 6.0) {
      return fVar10;
    }
  }
  else {
    param_1[0xa4] = 1.4013e-45;
  }
  if ((fVar11 < -10.0) || (fVar14 <= 0.04712389 && fVar11 < -4.0)) {
    param_1[0xa4] = 0.0;
  }
  return fVar10;
}

