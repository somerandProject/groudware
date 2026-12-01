// rea decompile_all
// name: FUN_010767f8
// address: 0x10767f8
// body: available
// range: 0x10767f8-0x1076bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01076938) */
/* WARNING: Removing unreachable block (ram,0x01076b80) */

int FUN_010767f8(long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  double *pdVar22;
  int iVar23;
  short *psVar24;
  ulong uVar25;
  double *pdVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  double dVar30;
  double dVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  ulong uVar40;
  undefined1 auVar41 [16];
  
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = (int)param_2[1];
  auVar28 = NEON_fmov(0x3fe0000000000000,8);
  lVar15 = *param_2;
  iVar18 = *(int *)(param_1 + 0x20) - iVar4;
  lVar11 = *(long *)(param_1 + 0x38);
  auVar29 = NEON_fmov(0xbfe0000000000000,8);
  iVar12 = iVar3;
  if (iVar18 <= iVar3) {
    iVar12 = iVar18;
  }
  if (iVar12 == 0) {
    lVar17 = 0;
  }
  else {
    lVar17 = (long)iVar12;
    lVar19 = lVar17;
    if (iVar12 - 1U != 0) {
      uVar13 = (ulong)(iVar12 - 1U) + 1;
      uVar21 = uVar13 & 0x1fffffffe;
      lVar19 = lVar17 - uVar21;
      uVar20 = uVar21;
      pdVar26 = (double *)(lVar11 + (iVar4 + lVar17) * 8);
      puVar9 = (undefined2 *)(lVar15 + lVar17 * 2);
      do {
        uVar20 = uVar20 - 2;
        auVar36._0_8_ = pdVar26[-2] * 32768.0;
        auVar36._8_8_ = pdVar26[-1] * 32768.0;
        auVar33 = NEON_ext(auVar36,auVar36,8,1);
        auVar35._0_8_ = -(ulong)(auVar33._0_8_ < 0.0);
        auVar35._8_8_ = -(ulong)(auVar33._8_8_ < 0.0);
        auVar36 = auVar28 ^ (auVar28 ^ auVar29) & auVar35;
        auVar34._0_8_ = auVar33._0_8_ + auVar36._0_8_;
        auVar34._8_8_ = auVar33._8_8_ + auVar36._8_8_;
        auVar33._8_8_ = 0x40dfffc000000000;
        auVar33._0_8_ = 0x40dfffc000000000;
        auVar33 = NEON_fmin(auVar34,auVar33,8);
        uVar27 = CONCAT44((int)(long)auVar33._8_8_,(int)(long)auVar33._0_8_);
        uVar32 = NEON_rev64(uVar27 ^ (uVar27 ^ 0x800000008000) &
                                     CONCAT44(-(uint)(auVar34._8_8_ < -32768.0),
                                              -(uint)(auVar34._0_8_ < -32768.0)),4);
        puVar9[-2] = (short)uVar32;
        puVar9[-1] = (short)((ulong)uVar32 >> 0x20);
        pdVar26 = pdVar26 + -2;
        puVar9 = puVar9 + -2;
      } while (uVar20 != 0);
      if (uVar13 == uVar21) goto LAB_0107695c;
    }
    do {
      lVar10 = lVar19 + -1;
      dVar30 = *(double *)(lVar11 + (long)iVar4 * 8 + -8 + lVar19 * 8) * 32768.0;
      dVar31 = -0.5;
      if (0.0 <= dVar30) {
        dVar31 = 0.5;
      }
      dVar30 = dVar30 + dVar31;
      uVar2 = 0x8000;
      if (-32768.0 <= dVar30) {
        uVar2 = (short)(int)dVar30;
      }
      *(undefined2 *)(lVar15 + -2 + lVar19 * 2) = uVar2;
      lVar19 = lVar10;
    } while ((int)lVar10 != 0);
  }
LAB_0107695c:
  iVar18 = iVar3 - iVar12;
  *(int *)(param_2 + 1) = iVar18;
  lVar19 = param_3[1];
  *(int *)(param_1 + 8) = iVar12 + iVar4;
  *param_2 = lVar15 + lVar17 * 2;
  if ((int)lVar19 != 0) {
    iVar4 = *(int *)(param_1 + 0x2c);
    iVar18 = *(int *)(param_1 + 0x24);
    uVar13 = *(ulong *)(param_1 + 0x10);
    uVar6 = iVar4 - 1;
    iVar12 = *(int *)(param_1 + 0x1c);
    lVar15 = lVar11 + (long)iVar18 * 8;
    uVar20 = uVar13 >> 0x20;
    psVar24 = (short *)*param_3;
    auVar37._8_8_ = 0x40dfffc000000000;
    auVar37._0_8_ = 0x40dfffc000000000;
    uVar14 = *(uint *)(param_1 + 0x18);
    do {
      uVar7 = uVar14 - 1;
      *(double *)(lVar15 + (ulong)(uVar7 & uVar6) * 8) = (double)(int)*psVar24 * 3.0517578125e-05;
      if (uVar20 == 0) {
        iVar23 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x28);
        uVar21 = 0;
        iVar23 = 0;
        pdVar26 = (double *)(lVar11 + ((long)iVar18 + (long)iVar4) * 8 + -8);
        do {
          pdVar26 = pdVar26 + iVar5;
          iVar12 = iVar12 + -1;
          if (iVar12 == 0) {
            dVar30 = 0.0;
            pdVar22 = pdVar26;
            iVar12 = iVar5 + -2;
            do {
              uVar1 = uVar14 + iVar12;
              iVar12 = iVar12 + -1;
              dVar30 = dVar30 + *(double *)(lVar15 + (ulong)(uVar1 & uVar6) * 8) * *pdVar22;
              pdVar22 = pdVar22 + -1;
            } while (iVar12 != -2);
            *(double *)(lVar11 + (long)iVar23 * 8) = dVar30;
            iVar23 = iVar23 + 1;
            iVar12 = (int)uVar13;
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 != uVar20);
        *(int *)(param_1 + 0x1c) = iVar12;
      }
      iVar8 = (int)param_2[1];
      lVar17 = *param_2;
      iVar5 = iVar8;
      if (iVar23 <= iVar8) {
        iVar5 = iVar23;
      }
      if (iVar5 == 0) {
        lVar19 = 0;
      }
      else {
        lVar19 = (long)iVar5;
        lVar10 = lVar19;
        if (iVar5 - 1U != 0) {
          uVar21 = (ulong)(iVar5 - 1U) + 1;
          uVar25 = uVar21 & 0x1fffffffe;
          lVar10 = lVar19 - uVar25;
          pdVar26 = (double *)(lVar11 + -0x10 + lVar19 * 8);
          uVar27 = uVar25;
          puVar9 = (undefined2 *)(lVar17 + lVar19 * 2);
          do {
            uVar27 = uVar27 - 2;
            auVar38._0_8_ = *pdVar26 * 32768.0;
            auVar38._8_8_ = pdVar26[1] * 32768.0;
            auVar33 = NEON_ext(auVar38,auVar38,8,1);
            auVar41._0_8_ = -(ulong)(auVar33._0_8_ < 0.0);
            auVar41._8_8_ = -(ulong)(auVar33._8_8_ < 0.0);
            auVar36 = auVar28 ^ (auVar28 ^ auVar29) & auVar41;
            auVar39._0_8_ = auVar33._0_8_ + auVar36._0_8_;
            auVar39._8_8_ = auVar33._8_8_ + auVar36._8_8_;
            auVar33 = NEON_fmin(auVar39,auVar37,8);
            uVar40 = CONCAT44((int)(long)auVar33._8_8_,(int)(long)auVar33._0_8_);
            uVar32 = NEON_rev64(uVar40 ^ (uVar40 ^ 0x800000008000) &
                                         CONCAT44(-(uint)(auVar39._8_8_ < -32768.0),
                                                  -(uint)(auVar39._0_8_ < -32768.0)),4);
            puVar9[-2] = (short)uVar32;
            puVar9[-1] = (short)((ulong)uVar32 >> 0x20);
            pdVar26 = pdVar26 + -2;
            puVar9 = puVar9 + -2;
          } while (uVar27 != 0);
          if (uVar21 == uVar25) goto LAB_010769f0;
        }
        do {
          lVar16 = lVar10 + -1;
          dVar30 = *(double *)(lVar11 + -8 + lVar10 * 8) * 32768.0;
          dVar31 = -0.5;
          if (0.0 <= dVar30) {
            dVar31 = 0.5;
          }
          dVar30 = dVar30 + dVar31;
          uVar2 = 0x8000;
          if (-32768.0 <= dVar30) {
            uVar2 = (short)(int)dVar30;
          }
          *(undefined2 *)(lVar17 + -2 + lVar10 * 2) = uVar2;
          lVar10 = lVar16;
        } while ((int)lVar16 != 0);
      }
LAB_010769f0:
      *(int *)(param_2 + 1) = iVar8 - iVar5;
      *param_2 = lVar17 + lVar19 * 2;
      iVar8 = (int)param_3[1] + -1;
      psVar24 = (short *)(*param_3 + 2);
      *(int *)(param_3 + 1) = iVar8;
      *param_3 = (long)psVar24;
      uVar14 = uVar7;
    } while (iVar8 != 0);
    iVar18 = (int)param_2[1];
    *(int *)(param_1 + 0x20) = iVar23;
    *(uint *)(param_1 + 0x18) = uVar7;
    *(int *)(param_1 + 8) = iVar5;
  }
  return iVar3 - iVar18;
}

