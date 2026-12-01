// rea decompile_all
// name: FUN_01076bd8
// address: 0x1076bd8
// body: available
// range: 0x1076bd8-0x1076e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01076bd8(long param_1,long *param_2,long *param_3)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  float *pfVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  undefined1 (*pauVar21) [16];
  long lVar22;
  double *pdVar23;
  double *pdVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  float fVar28;
  undefined8 uVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined1 auVar33 [16];
  
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = (int)param_2[1];
  iVar18 = *(int *)(param_1 + 0x20) - iVar4;
  lVar13 = *(long *)(param_1 + 0x38);
  iVar5 = iVar3;
  if (iVar18 <= iVar3) {
    iVar5 = iVar18;
  }
  lVar16 = *param_2;
  if (iVar5 == 0) {
    lVar17 = 0;
  }
  else {
    lVar17 = (long)iVar5;
    lVar19 = lVar17;
    if (2 < iVar5 - 1U) {
      uVar15 = (ulong)(iVar5 - 1U) + 1;
      uVar20 = uVar15 & 0x1fffffffc;
      lVar19 = lVar17 - uVar20;
      pauVar21 = (undefined1 (*) [16])(lVar13 + (iVar4 + lVar17) * 8 + -0x10);
      puVar10 = (undefined8 *)(lVar16 + lVar17 * 4 + -8);
      uVar11 = uVar20;
      do {
        pauVar1 = pauVar21 + -1;
        auVar31 = *pauVar21;
        uVar11 = uVar11 - 4;
        pauVar21 = pauVar21 + -2;
        auVar33 = NEON_ext(*pauVar1,*pauVar1,8,1);
        auVar31 = NEON_ext(auVar31,auVar31,8,1);
        uVar32 = NEON_rev64(CONCAT44((float)auVar33._8_8_,(float)auVar33._0_8_),4);
        uVar29 = NEON_rev64(CONCAT44((float)auVar31._8_8_,(float)auVar31._0_8_),4);
        puVar10[-1] = uVar32;
        *puVar10 = uVar29;
        puVar10 = puVar10 + -2;
      } while (uVar11 != 0);
      if (uVar15 == uVar20) goto LAB_01076ca8;
    }
    do {
      lVar22 = lVar19 + -1;
      *(float *)(lVar16 + -4 + lVar19 * 4) =
           (float)*(double *)(lVar13 + (long)iVar4 * 8 + -8 + lVar19 * 8);
      lVar19 = lVar22;
    } while ((int)lVar22 != 0);
  }
LAB_01076ca8:
  iVar18 = iVar3 - iVar5;
  *(int *)(param_2 + 1) = iVar18;
  lVar19 = param_3[1];
  *(int *)(param_1 + 8) = iVar5 + iVar4;
  *param_2 = lVar16 + lVar17 * 4;
  if ((int)lVar19 != 0) {
    iVar5 = *(int *)(param_1 + 0x2c);
    iVar4 = *(int *)(param_1 + 0x24);
    uVar15 = *(ulong *)(param_1 + 0x10);
    pfVar12 = (float *)*param_3;
    uVar7 = iVar5 - 1;
    lVar16 = lVar13 + (long)iVar4 * 8;
    uVar11 = uVar15 >> 0x20;
    uVar9 = *(uint *)(param_1 + 0x18);
    do {
      fVar28 = *pfVar12;
      uVar8 = uVar9 - 1;
      iVar18 = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(uint *)(param_1 + 0x18) = uVar8;
      *(double *)(lVar16 + (ulong)(uVar8 & uVar7) * 8) = (double)fVar28;
      if (uVar11 != 0) {
        iVar6 = *(int *)(param_1 + 0x28);
        uVar20 = 0;
        iVar18 = 0;
        iVar14 = *(int *)(param_1 + 0x1c);
        pdVar23 = (double *)(lVar13 + ((long)iVar4 + (long)iVar5) * 8 + -8);
        do {
          pdVar23 = pdVar23 + iVar6;
          iVar14 = iVar14 + -1;
          if (iVar14 == 0) {
            dVar30 = 0.0;
            pdVar24 = pdVar23;
            iVar14 = iVar6 + -2;
            do {
              uVar2 = uVar9 + iVar14;
              iVar14 = iVar14 + -1;
              dVar30 = dVar30 + *(double *)(lVar16 + (ulong)(uVar2 & uVar7) * 8) * *pdVar24;
              pdVar24 = pdVar24 + -1;
            } while (iVar14 != -2);
            *(double *)(lVar13 + (long)iVar18 * 8) = dVar30;
            iVar18 = iVar18 + 1;
            iVar14 = (int)uVar15;
            *(int *)(param_1 + 0x20) = iVar18;
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 != uVar11);
        *(int *)(param_1 + 0x1c) = iVar14;
      }
      iVar6 = (int)param_2[1];
      *(undefined4 *)(param_1 + 8) = 0;
      iVar14 = iVar6;
      if (iVar18 <= iVar6) {
        iVar14 = iVar18;
      }
      lVar17 = *param_2;
      if (iVar14 == 0) {
        lVar19 = 0;
      }
      else {
        lVar19 = (long)iVar14;
        lVar22 = lVar19;
        if (2 < iVar14 - 1U) {
          uVar20 = (ulong)(iVar14 - 1U) + 1;
          uVar25 = uVar20 & 0x1fffffffc;
          pauVar21 = (undefined1 (*) [16])(lVar13 + -0x10 + lVar19 * 8);
          lVar22 = lVar19 - uVar25;
          puVar10 = (undefined8 *)(lVar17 + lVar19 * 4 + -8);
          uVar27 = uVar25;
          do {
            pauVar1 = pauVar21 + -1;
            auVar31 = *pauVar21;
            uVar27 = uVar27 - 4;
            pauVar21 = pauVar21 + -2;
            auVar33 = NEON_ext(*pauVar1,*pauVar1,8,1);
            auVar31 = NEON_ext(auVar31,auVar31,8,1);
            uVar32 = NEON_rev64(CONCAT44((float)auVar33._8_8_,(float)auVar33._0_8_),4);
            uVar29 = NEON_rev64(CONCAT44((float)auVar31._8_8_,(float)auVar31._0_8_),4);
            puVar10[-1] = uVar32;
            *puVar10 = uVar29;
            puVar10 = puVar10 + -2;
          } while (uVar27 != 0);
          if (uVar20 == uVar25) goto LAB_01076d04;
        }
        do {
          lVar26 = lVar22 + -1;
          *(float *)(lVar17 + -4 + lVar22 * 4) = (float)*(double *)(lVar13 + -8 + lVar22 * 8);
          lVar22 = lVar26;
        } while ((int)lVar26 != 0);
      }
LAB_01076d04:
      *(int *)(param_1 + 8) = iVar14;
      *(int *)(param_2 + 1) = iVar6 - iVar14;
      *param_2 = lVar17 + lVar19 * 4;
      iVar18 = (int)param_3[1] + -1;
      pfVar12 = (float *)(*param_3 + 4);
      *(int *)(param_3 + 1) = iVar18;
      *param_3 = (long)pfVar12;
      uVar9 = uVar8;
    } while (iVar18 != 0);
    iVar18 = (int)param_2[1];
  }
  return iVar3 - iVar18;
}

