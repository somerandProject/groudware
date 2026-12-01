// rea decompile_all
// name: FUN_0107a6a8
// address: 0x107a6a8
// body: available
// range: 0x107a6a8-0x107abff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107a6a8(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  ulong uVar19;
  float *pfVar20;
  ulong uVar21;
  long lVar22;
  float *pfVar23;
  float *pfVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  float *pfVar28;
  ulong uVar29;
  undefined1 (*pauVar30) [16];
  undefined8 *puVar31;
  long lVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  float fVar57;
  float fVar58;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  
  pfVar24 = *(float **)(param_1 + 0x30);
  pfVar20 = *(float **)(param_1 + 0x40);
  pfVar23 = *(float **)(param_1 + 0x48);
  uVar21 = (long)*(int *)(param_1 + 8) + 1;
  pfVar28 = *(float **)(param_1 + 0x50);
  auVar46._8_4_ = 0x358637bd;
  auVar46._0_8_ = 0x358637bd358637bd;
  auVar46._12_4_ = 0x358637bd;
  uVar19 = uVar21 & 7;
  lVar26 = (long)uVar21 >> 3;
  while (lVar26 = lVar26 + -1, -1 < lVar26) {
    fVar37 = *pfVar23;
    fVar39 = pfVar23[1];
    fVar40 = pfVar23[2];
    fVar41 = pfVar23[3];
    fVar42 = pfVar23[4];
    fVar43 = pfVar23[5];
    fVar44 = pfVar23[6];
    fVar45 = pfVar23[7];
    pfVar23 = pfVar23 + 8;
    fVar33 = *pfVar28;
    pfVar6 = pfVar28 + 1;
    pfVar7 = pfVar28 + 2;
    pfVar8 = pfVar28 + 3;
    pfVar15 = pfVar28 + 4;
    pfVar9 = pfVar28 + 5;
    pfVar18 = pfVar28 + 6;
    pfVar10 = pfVar28 + 7;
    pfVar28 = pfVar28 + 8;
    fVar35 = *pfVar24;
    fVar60 = pfVar24[1];
    fVar61 = pfVar24[2];
    fVar38 = pfVar24[3];
    fVar54 = pfVar24[4];
    fVar57 = pfVar24[5];
    fVar58 = pfVar24[6];
    fVar59 = pfVar24[7];
    pfVar24 = pfVar24 + 8;
    auVar34._0_4_ = fVar33 + fVar37;
    auVar34._4_4_ = *pfVar6 + fVar39;
    auVar34._8_4_ = *pfVar7 + fVar40;
    auVar34._12_4_ = *pfVar8 + fVar41;
    auVar36._0_4_ = *pfVar15 + fVar42;
    auVar36._4_4_ = *pfVar9 + fVar43;
    auVar36._8_4_ = *pfVar18 + fVar44;
    auVar36._12_4_ = *pfVar10 + fVar45;
    auVar34 = NEON_fmax(auVar34,auVar46,4);
    auVar36 = NEON_fmax(auVar36,auVar46,4);
    *pfVar20 = (fVar37 * fVar35) / auVar34._0_4_;
    pfVar20[1] = (fVar39 * fVar60) / auVar34._4_4_;
    pfVar20[2] = (fVar40 * fVar61) / auVar34._8_4_;
    pfVar20[3] = (fVar41 * fVar38) / auVar34._12_4_;
    pfVar20[4] = (fVar42 * fVar54) / auVar36._0_4_;
    pfVar20[5] = (fVar43 * fVar57) / auVar36._4_4_;
    pfVar20[6] = (fVar44 * fVar58) / auVar36._8_4_;
    pfVar20[7] = (fVar45 * fVar59) / auVar36._12_4_;
    pfVar20 = pfVar20 + 8;
  }
  while (uVar19 = uVar19 - 1, -1 < (long)uVar19) {
    fVar33 = *pfVar28 + *pfVar23;
    if (fVar33 <= 1e-06) {
      fVar33 = 1e-06;
    }
    *pfVar20 = (*pfVar23 * *pfVar24) / fVar33;
    pfVar24 = pfVar24 + 1;
    pfVar20 = pfVar20 + 1;
    pfVar23 = pfVar23 + 1;
    pfVar28 = pfVar28 + 1;
  }
  uVar2 = *(uint *)(param_1 + 8);
  pfVar20 = *(float **)(param_1 + 0x30);
  if (uVar2 == 0xffffffff) {
    uVar21 = 0;
    fVar60 = *pfVar20 * *pfVar20;
    fVar35 = pfVar20[-1] * pfVar20[-1];
    fVar33 = 0.0;
  }
  else {
    uVar21 = (ulong)(int)(uVar2 + 1);
    if (uVar2 == 0) {
      fVar33 = 0.0;
      lVar26 = 1;
LAB_0107a7dc:
      do {
        lVar22 = lVar26 + -1;
        lVar26 = lVar26 + -1;
        fVar33 = fVar33 + pfVar20[lVar22] * pfVar20[lVar22];
      } while ((int)lVar26 != 0);
    }
    else {
      uVar19 = (ulong)uVar2 + 1;
      uVar29 = uVar19 & 0x1fffffffe;
      fVar33 = 0.0;
      lVar26 = uVar21 - uVar29;
      pfVar23 = pfVar20 + (uVar21 - 1);
      uVar27 = uVar29;
      do {
        pfVar24 = pfVar23 + -1;
        fVar35 = *pfVar23;
        uVar27 = uVar27 - 2;
        pfVar23 = pfVar23 + -2;
        fVar33 = fVar33 + fVar35 * fVar35 + *pfVar24 * *pfVar24;
      } while (uVar27 != 0);
      if (uVar19 != uVar29) goto LAB_0107a7dc;
    }
    lVar26 = *(long *)(param_1 + 0x50);
    fVar60 = *pfVar20 * *pfVar20;
    fVar35 = pfVar20[(int)uVar2] * pfVar20[(int)uVar2];
    uVar19 = uVar21;
    if (6 < uVar2) {
      lVar22 = ~(ulong)uVar2 + uVar21;
      if ((pfVar20 + uVar21 <= (float *)(lVar26 + lVar22 * 4)) ||
         ((float *)(lVar26 + uVar21 * 4) <= pfVar20 + lVar22)) {
        pfVar23 = pfVar20 + (uVar21 - 4);
        uVar29 = (ulong)uVar2 + 1 & 0x1fffffff8;
        puVar31 = (undefined8 *)(lVar26 + uVar21 * 4 + -0x10);
        uVar19 = uVar21 - uVar29;
        uVar27 = uVar29;
        do {
          fVar37 = (float)*(undefined8 *)(pfVar23 + -2);
          fVar39 = (float)((ulong)*(undefined8 *)(pfVar23 + -2) >> 0x20);
          fVar58 = (float)*(undefined8 *)(pfVar23 + -4);
          fVar59 = (float)((ulong)*(undefined8 *)(pfVar23 + -4) >> 0x20);
          fVar54 = (float)*(undefined8 *)(pfVar23 + 2);
          fVar57 = (float)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20);
          fVar61 = (float)*(undefined8 *)pfVar23;
          fVar38 = (float)((ulong)*(undefined8 *)pfVar23 >> 0x20);
          uVar27 = uVar27 - 8;
          pfVar23 = pfVar23 + -8;
          puVar31[-1] = CONCAT44(fVar39 * fVar39,fVar37 * fVar37);
          puVar31[-2] = CONCAT44(fVar59 * fVar59,fVar58 * fVar58);
          puVar31[1] = CONCAT44(fVar57 * fVar57,fVar54 * fVar54);
          *puVar31 = CONCAT44(fVar38 * fVar38,fVar61 * fVar61);
          puVar31 = puVar31 + -4;
        } while (uVar27 != 0);
        if ((ulong)uVar2 + 1 == uVar29) goto LAB_0107a8b0;
      }
    }
    do {
      uVar27 = uVar19 - 1;
      *(float *)(lVar26 + -4 + uVar19 * 4) = pfVar20[uVar19 - 1] * pfVar20[uVar19 - 1];
      uVar19 = uVar27;
    } while ((int)uVar27 != 0);
  }
LAB_0107a8b0:
  fVar61 = *(float *)(param_1 + 0xc);
  pfVar23 = *(float **)(param_1 + 0x40);
  pfVar24 = *(float **)(param_1 + 0x48);
  uVar19 = uVar21 & 7;
  lVar26 = (long)uVar21 >> 3;
  while (lVar26 = lVar26 + -1, -1 < lVar26) {
    fVar38 = *pfVar23;
    pfVar28 = pfVar23 + 1;
    pfVar6 = pfVar23 + 2;
    pfVar7 = pfVar23 + 3;
    pfVar16 = pfVar23 + 4;
    pfVar8 = pfVar23 + 5;
    pfVar9 = pfVar23 + 6;
    pfVar18 = pfVar23 + 7;
    pfVar23 = pfVar23 + 8;
    fVar54 = *pfVar24;
    pfVar10 = pfVar24 + 1;
    pfVar15 = pfVar24 + 2;
    pfVar11 = pfVar24 + 3;
    pfVar17 = pfVar24 + 4;
    pfVar12 = pfVar24 + 5;
    pfVar13 = pfVar24 + 6;
    pfVar14 = pfVar24 + 7;
    pfVar24 = pfVar24 + 8;
    auVar51._0_4_ = fVar54 * 0.03;
    auVar51._4_4_ = *pfVar10 * 0.03;
    auVar51._8_4_ = *pfVar15 * 0.03;
    auVar51._12_4_ = *pfVar11 * 0.03;
    auVar55._0_4_ = *pfVar17 * 0.03;
    auVar55._4_4_ = *pfVar12 * 0.03;
    auVar55._8_4_ = *pfVar13 * 0.03;
    auVar55._12_4_ = *pfVar14 * 0.03;
    auVar56._4_4_ = pfVar20[1] - *pfVar28 * fVar61;
    auVar56._0_4_ = *pfVar20 - fVar38 * fVar61;
    auVar56._8_4_ = pfVar20[2] - *pfVar6 * fVar61;
    auVar56._12_4_ = pfVar20[3] - *pfVar7 * fVar61;
    auVar46 = NEON_fmax(auVar56,auVar51,4);
    auVar4._4_4_ = pfVar20[5] - *pfVar8 * fVar61;
    auVar4._0_4_ = pfVar20[4] - *pfVar16 * fVar61;
    auVar4._8_4_ = pfVar20[6] - *pfVar9 * fVar61;
    auVar4._12_4_ = pfVar20[7] - *pfVar18 * fVar61;
    auVar34 = NEON_fmax(auVar4,auVar55,4);
    *pfVar20 = auVar46._0_4_;
    pfVar20[1] = auVar46._4_4_;
    pfVar20[2] = auVar46._8_4_;
    pfVar20[3] = auVar46._12_4_;
    pfVar20[4] = auVar34._0_4_;
    pfVar20[5] = auVar34._4_4_;
    pfVar20[6] = auVar34._8_4_;
    pfVar20[7] = auVar34._12_4_;
    pfVar20 = pfVar20 + 8;
  }
  while (uVar19 = uVar19 - 1, -1 < (long)uVar19) {
    fVar38 = *pfVar20 - *pfVar23 * fVar61;
    if (fVar38 <= *pfVar24 * 0.03) {
      fVar38 = *pfVar24 * 0.03;
    }
    *pfVar20 = fVar38;
    pfVar20 = pfVar20 + 1;
    pfVar23 = pfVar23 + 1;
    pfVar24 = pfVar24 + 1;
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar21 = (ulong)uVar2;
  fVar61 = 0.0;
  pfVar20 = *(float **)(param_1 + 0x48);
  iVar1 = uVar2 + 1;
  if (uVar2 == 0xffffffff) goto LAB_0107aad8;
  lVar22 = (long)iVar1;
  lVar25 = *(long *)(param_1 + 0x40);
  lVar26 = lVar22;
  if (uVar2 < 7) {
LAB_0107aa28:
    do {
      lVar32 = lVar26 + -1;
      pfVar20[lVar26 + -1] =
           *(float *)(lVar25 + -4 + lVar26 * 4) * 0.07999998 + pfVar20[lVar26 + -1] * 0.92;
      lVar26 = lVar32;
    } while ((int)lVar32 != 0);
  }
  else {
    if ((pfVar20 + ~uVar21 + lVar22 < (float *)(lVar25 + lVar22 * 4)) &&
       ((float *)(lVar25 + (~uVar21 + lVar22) * 4) < pfVar20 + lVar22)) goto LAB_0107aa28;
    uVar27 = uVar21 + 1 & 0x1fffffff8;
    lVar26 = lVar22 - uVar27;
    pauVar30 = (undefined1 (*) [16])(pfVar20 + lVar22 + -4);
    pfVar23 = (float *)(lVar25 + lVar22 * 4 + -0x10);
    uVar19 = uVar27;
    do {
      pfVar24 = pfVar23 + -4;
      pfVar8 = pfVar23 + -3;
      pfVar9 = pfVar23 + -2;
      pfVar18 = pfVar23 + -1;
      fVar61 = *pfVar23;
      pfVar28 = pfVar23 + 1;
      pfVar6 = pfVar23 + 2;
      pfVar7 = pfVar23 + 3;
      uVar19 = uVar19 - 8;
      pfVar23 = pfVar23 + -8;
      auVar52._0_4_ = *pfVar24 * 0.07999998;
      auVar52._4_4_ = *pfVar8 * 0.07999998;
      auVar52._8_4_ = *pfVar9 * 0.07999998;
      auVar52._12_4_ = *pfVar18 * 0.07999998;
      auVar48._0_4_ = fVar61 * 0.07999998;
      auVar48._4_4_ = *pfVar28 * 0.07999998;
      auVar48._8_4_ = *pfVar6 * 0.07999998;
      auVar48._12_4_ = *pfVar7 * 0.07999998;
      auVar36 = NEON_rev64(auVar52,4);
      auVar56 = NEON_rev64(pauVar30[-1],4);
      auVar34 = NEON_rev64(auVar48,4);
      auVar46 = NEON_rev64(*pauVar30,4);
      auVar36 = NEON_ext(auVar36,auVar36,8,1);
      auVar56 = NEON_ext(auVar56,auVar56,8,1);
      auVar34 = NEON_ext(auVar34,auVar34,8,1);
      auVar46 = NEON_ext(auVar46,auVar46,8,1);
      auVar53._0_4_ = auVar36._0_4_ + auVar56._0_4_ * 0.92;
      auVar53._4_4_ = auVar36._4_4_ + auVar56._4_4_ * 0.92;
      auVar53._8_4_ = auVar36._8_4_ + auVar56._8_4_ * 0.92;
      auVar53._12_4_ = auVar36._12_4_ + auVar56._12_4_ * 0.92;
      auVar49._0_4_ = auVar34._0_4_ + auVar46._0_4_ * 0.92;
      auVar49._4_4_ = auVar34._4_4_ + auVar46._4_4_ * 0.92;
      auVar49._8_4_ = auVar34._8_4_ + auVar46._8_4_ * 0.92;
      auVar49._12_4_ = auVar34._12_4_ + auVar46._12_4_ * 0.92;
      auVar46 = NEON_rev64(auVar49,4);
      auVar34 = NEON_rev64(auVar53,4);
      auVar46 = NEON_ext(auVar46,auVar46,8,1);
      auVar34 = NEON_ext(auVar34,auVar34,8,1);
      *(long *)(pauVar30[-1] + 8) = auVar34._8_8_;
      *(long *)pauVar30[-1] = auVar34._0_8_;
      *(long *)(*pauVar30 + 8) = auVar46._8_8_;
      *(long *)*pauVar30 = auVar46._0_8_;
      pauVar30 = pauVar30 + -2;
    } while (uVar19 != 0);
    if (uVar21 + 1 != uVar27) goto LAB_0107aa28;
  }
  if (uVar2 == 0) {
    fVar61 = 0.0;
    lVar26 = 1;
  }
  else {
    fVar61 = 0.0;
    uVar27 = uVar21 + 1 & 0x1fffffffe;
    lVar26 = lVar22 - uVar27;
    pfVar23 = pfVar20 + lVar22 + -1;
    uVar19 = uVar27;
    do {
      pfVar24 = pfVar23 + -1;
      fVar38 = *pfVar23;
      uVar19 = uVar19 - 2;
      pfVar23 = pfVar23 + -2;
      fVar61 = fVar61 + fVar38 * fVar38 + *pfVar24 * *pfVar24;
    } while (uVar19 != 0);
    if (uVar21 + 1 == uVar27) goto LAB_0107aad8;
  }
  do {
    lVar22 = lVar26 + -1;
    lVar26 = lVar26 + -1;
    fVar61 = fVar61 + pfVar20[lVar22] * pfVar20[lVar22];
  } while ((int)lVar26 != 0);
LAB_0107aad8:
  fVar61 = (*pfVar20 * -*pfVar20 + fVar61 * 2.0) - pfVar20[(int)uVar2] * pfVar20[(int)uVar2];
  if (fVar61 <= 0.0) {
    fVar33 = 100.0;
  }
  else {
    fVar33 = ((fVar33 * 2.0 - fVar60) - fVar35) / fVar61 + -1.0;
    if (0.001 < fVar33) {
      fVar33 = log10f(fVar33);
      fVar33 = fVar33 * 10.0 * 4.0;
    }
    else {
      fVar33 = -120.0;
    }
  }
  pfVar23 = *(float **)(param_1 + 0x50);
  fVar33 = fVar33 / -20.0 + 5.0;
  lVar26 = (long)iVar1 >> 3;
  while (lVar26 = lVar26 + -1, -1 < lVar26) {
    fVar35 = *pfVar20;
    pfVar24 = pfVar20 + 1;
    pfVar28 = pfVar20 + 2;
    pfVar6 = pfVar20 + 3;
    pfVar18 = pfVar20 + 4;
    pfVar7 = pfVar20 + 5;
    pfVar8 = pfVar20 + 6;
    pfVar9 = pfVar20 + 7;
    pfVar20 = pfVar20 + 8;
    fVar35 = fVar35 * fVar35;
    fVar60 = *pfVar24 * *pfVar24;
    fVar61 = *pfVar28 * *pfVar28;
    fVar38 = *pfVar6 * *pfVar6;
    fVar54 = *pfVar18 * *pfVar18;
    fVar57 = *pfVar7 * *pfVar7;
    fVar58 = *pfVar8 * *pfVar8;
    fVar59 = *pfVar9 * *pfVar9;
    auVar47._0_4_ = fVar35 * 0.03;
    auVar47._4_4_ = fVar60 * 0.03;
    auVar47._8_4_ = fVar61 * 0.03;
    auVar47._12_4_ = fVar38 * 0.03;
    auVar50._0_4_ = fVar54 * 0.03;
    auVar50._4_4_ = fVar57 * 0.03;
    auVar50._8_4_ = fVar58 * 0.03;
    auVar50._12_4_ = fVar59 * 0.03;
    auVar3._4_4_ = pfVar23[1] - fVar60 * fVar33;
    auVar3._0_4_ = *pfVar23 - fVar35 * fVar33;
    auVar3._8_4_ = pfVar23[2] - fVar61 * fVar33;
    auVar3._12_4_ = pfVar23[3] - fVar38 * fVar33;
    auVar46 = NEON_fmax(auVar3,auVar47,4);
    auVar5._4_4_ = pfVar23[5] - fVar57 * fVar33;
    auVar5._0_4_ = pfVar23[4] - fVar54 * fVar33;
    auVar5._8_4_ = pfVar23[6] - fVar58 * fVar33;
    auVar5._12_4_ = pfVar23[7] - fVar59 * fVar33;
    auVar34 = NEON_fmax(auVar5,auVar50,4);
    *pfVar23 = SQRT(auVar46._0_4_);
    pfVar23[1] = SQRT(auVar46._4_4_);
    pfVar23[2] = SQRT(auVar46._8_4_);
    pfVar23[3] = SQRT(auVar46._12_4_);
    pfVar23[4] = SQRT(auVar34._0_4_);
    pfVar23[5] = SQRT(auVar34._4_4_);
    pfVar23[6] = SQRT(auVar34._8_4_);
    pfVar23[7] = SQRT(auVar34._12_4_);
    pfVar23 = pfVar23 + 8;
  }
  if (-1 < (long)(((long)iVar1 & 7U) - 1)) {
    fVar60 = *pfVar20 * *pfVar20;
    fVar35 = fVar60 * 0.03;
    fVar33 = *pfVar23 - fVar60 * fVar33;
    if (fVar33 <= fVar35) {
      fVar33 = fVar35;
    }
    *pfVar23 = SQRT(fVar33);
  }
  return;
}

