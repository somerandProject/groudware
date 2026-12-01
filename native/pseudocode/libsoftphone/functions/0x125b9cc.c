// rea decompile_all
// name: FUN_0125b9cc
// address: 0x125b9cc
// body: available
// range: 0x125b9cc-0x125c103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125b9cc(float *param_1,float *param_2,uint *param_3,long param_4)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  bool bVar5;
  float *pfVar10;
  float *pfVar9;
  float *pfVar8;
  float *pfVar7;
  float *pfVar6;
  float *pfVar11;
  bool bVar12;
  uint uVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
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
  float fVar35;
  float fVar36;
  float fVar37;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  float local_110;
  undefined8 local_10c;
  undefined8 uStack_104;
  float local_fc;
  float local_f4;
  float fStack_f0;
  float local_ec;
  float fStack_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc [2];
  uint local_c4 [4];
  uint local_b4;
  
  fVar18 = acosf(*param_1);
  local_148 = fVar18;
  fVar19 = acosf(param_1[1]);
  local_144 = fVar19;
  fVar20 = acosf(param_1[2]);
  local_140 = fVar20;
  fVar21 = acosf(param_1[3]);
  local_13c = fVar21;
  fVar22 = acosf(param_1[4]);
  local_138 = fVar22;
  fVar23 = acosf(param_1[5]);
  local_134 = fVar23;
  fVar24 = acosf(param_1[6]);
  local_130 = fVar24;
  fVar25 = acosf(param_1[7]);
  local_12c = fVar25;
  fVar26 = acosf(param_1[8]);
  local_128 = fVar26;
  local_124 = acosf(param_1[9]);
  fVar29 = (fVar21 - fVar19) + -1.0;
  fVar28 = (fVar20 - fVar18) + -1.0;
  fVar20 = (fVar22 - fVar20) + -1.0;
  fVar33 = (fVar25 - fVar23) + -1.0;
  fVar35 = (fVar26 - fVar24) + -1.0;
  fVar31 = fVar19 + -0.12566371 + -1.0;
  fVar19 = (fVar23 - fVar21) + -1.0;
  fVar21 = (local_124 - fVar25) + -1.0;
  fVar18 = 1.0;
  if (fVar31 <= 0.0) {
    fVar18 = fVar31 * fVar31 * 10.0 + 1.0;
  }
  fVar23 = 1.0;
  if (fVar28 <= 0.0) {
    fVar23 = fVar28 * fVar28 * 10.0 + 1.0;
  }
  fVar25 = 1.0;
  if (fVar29 <= 0.0) {
    fVar25 = fVar29 * fVar29 * 10.0 + 1.0;
  }
  fVar28 = (2.8902655 - fVar26) + -1.0;
  fVar26 = 1.0;
  if (fVar20 <= 0.0) {
    fVar26 = fVar20 * fVar20 * 10.0 + 1.0;
  }
  fVar22 = (fVar24 - fVar22) + -1.0;
  fVar20 = 1.0;
  if (fVar33 <= 0.0) {
    fVar20 = fVar33 * fVar33 * 10.0 + 1.0;
  }
  fVar24 = 1.0;
  if (fVar35 <= 0.0) {
    fVar24 = fVar35 * fVar35 * 10.0 + 1.0;
  }
  fVar29 = 1.0;
  if (fVar21 <= 0.0) {
    fVar29 = fVar21 * fVar21 * 10.0 + 1.0;
  }
  fVar21 = 1.0;
  if (fVar28 <= 0.0) {
    fVar21 = fVar28 * fVar28 * 10.0 + 1.0;
  }
  fVar28 = 1.2;
  if (fVar19 <= 0.0) {
    fVar28 = (fVar19 * fVar19 * 10.0 + 1.0) * 1.2;
  }
  lVar17 = 0;
  fVar19 = 1.2;
  bVar5 = true;
  if (fVar22 <= 0.0) {
    fVar19 = (fVar22 * fVar22 * 10.0 + 1.0) * 1.2;
  }
  do {
    bVar12 = bVar5;
    FUN_012596f4(&local_148,&local_f4,&DAT_0141f50c + lVar17 * 0xa0,param_4 + 0x10b8,
                 &DAT_0141f69c + lVar17 * 0x28);
    local_b4 = 0;
    lVar14 = 0;
    fVar22 = 1e+38;
    fVar31 = 1e+38;
    lVar16 = 0;
    pfVar15 = (float *)&DAT_0141dc0c;
    do {
      fVar33 = *pfVar15;
      pfVar6 = pfVar15 + 1;
      pfVar7 = pfVar15 + 2;
      pfVar8 = pfVar15 + 3;
      pfVar9 = pfVar15 + 4;
      pfVar2 = pfVar15 + 5;
      pfVar3 = pfVar15 + 6;
      pfVar4 = pfVar15 + 7;
      pfVar10 = pfVar15 + 8;
      pfVar11 = pfVar15 + 9;
      pfVar15 = pfVar15 + 10;
      fVar33 = (local_f4 - fVar33) * (local_f4 - fVar33) +
               (local_e4 - *pfVar9) * (local_e4 - *pfVar9) +
               (fStack_f0 - *pfVar6) * (fStack_f0 - *pfVar6) +
               (local_e0 - *pfVar2) * (local_e0 - *pfVar2) +
               (local_d4 - *pfVar10) * (local_d4 - *pfVar10) +
               (local_ec - *pfVar7) * (local_ec - *pfVar7) +
               (local_dc - *pfVar3) * (local_dc - *pfVar3) +
               (fStack_e8 - *pfVar8) * (fStack_e8 - *pfVar8) +
               (local_d8 - *pfVar4) * (local_d8 - *pfVar4) +
               (local_d0 - *pfVar11) * (local_d0 - *pfVar11);
      if (fVar33 < fVar31) {
        local_b4 = (uint)lVar16;
        fVar31 = fVar33;
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 != 0x80);
    lVar16 = (long)(int)local_b4;
    local_c4[lVar17 + 5] = local_b4;
    local_110 = (float)(&DAT_0141dc1c)[lVar16 * 10];
    pfVar15 = (float *)&DAT_0141f014;
    fVar33 = (float)((ulong)*(undefined8 *)(&DAT_0141dc0c + lVar16 * 10) >> 0x20);
    fVar35 = (float)*(undefined8 *)(&DAT_0141dc14 + lVar16 * 10);
    fVar27 = (float)((ulong)*(undefined8 *)(&DAT_0141dc14 + lVar16 * 10) >> 0x20);
    fVar31 = (float)*(undefined8 *)(&DAT_0141dc0c + lVar16 * 10);
    uVar13 = 0;
    do {
      fVar30 = (local_f4 - fVar31) - pfVar15[-2];
      fVar32 = (fStack_f0 - fVar33) - pfVar15[-1];
      fVar36 = (local_ec - fVar35) - *pfVar15;
      fVar34 = (fStack_e8 - fVar27) - pfVar15[1];
      pfVar2 = pfVar15 + 2;
      pfVar15 = pfVar15 + 10;
      fVar37 = (local_e4 - local_110) - *pfVar2;
      fVar30 = fVar30 * fVar18 * fVar30 + 0.0 + fVar32 * fVar23 * fVar32 + fVar36 * fVar25 * fVar36
               + fVar34 * fVar26 * fVar34 + fVar37 * fVar28 * fVar37;
      uVar1 = (uint)lVar14;
      if (fVar22 <= fVar30) {
        uVar1 = uVar13;
        fVar30 = fVar22;
      }
      fVar22 = fVar30;
      lVar14 = lVar14 + 1;
      uVar13 = uVar1;
    } while (lVar14 != 0x20);
    lVar16 = (long)(int)uVar1;
    fVar22 = (float)(&DAT_0141f01c)[lVar16 * 10];
    local_120 = CONCAT44(fVar33 + (float)((ulong)*(undefined8 *)(&DAT_0141f00c + lVar16 * 10) >>
                                         0x20),
                         fVar31 + (float)*(undefined8 *)(&DAT_0141f00c + lVar16 * 10));
    uStack_118 = CONCAT44(fVar27 + (float)((ulong)*(undefined8 *)(&DAT_0141f014 + lVar16 * 10) >>
                                          0x20),
                          fVar35 + (float)*(undefined8 *)(&DAT_0141f014 + lVar16 * 10));
    local_c4[lVar17 + 2] = uVar1;
    local_110 = local_110 + fVar22;
    FUN_01259594(0x3a9d4952,&local_120);
    lVar14 = (long)(int)local_b4;
    lVar16 = 0;
    local_fc = (float)(&DAT_0141dc30)[lVar14 * 10];
    fVar22 = 1e+38;
    fVar33 = (float)((ulong)*(undefined8 *)(&DAT_0141dc20 + lVar14 * 10) >> 0x20);
    fVar35 = (float)*(undefined8 *)(&DAT_0141dc28 + lVar14 * 10);
    fVar27 = (float)((ulong)*(undefined8 *)(&DAT_0141dc28 + lVar14 * 10) >> 0x20);
    fVar31 = (float)*(undefined8 *)(&DAT_0141dc20 + lVar14 * 10);
    pfVar15 = (float *)&DAT_0141f030;
    uVar13 = 0;
    do {
      fVar30 = (local_e0 - fVar31) - pfVar15[-4];
      fVar32 = (local_dc - fVar33) - pfVar15[-3];
      fVar36 = (local_d8 - fVar35) - pfVar15[-2];
      fVar34 = (local_d4 - fVar27) - pfVar15[-1];
      fVar37 = (local_d0 - local_fc) - *pfVar15;
      fVar30 = fVar30 * fVar19 * fVar30 + 0.0 + fVar32 * fVar20 * fVar32 + fVar36 * fVar24 * fVar36
               + fVar34 * fVar29 * fVar34 + fVar37 * fVar21 * fVar37;
      uVar1 = (uint)lVar16;
      if (fVar22 <= fVar30) {
        uVar1 = uVar13;
        fVar30 = fVar22;
      }
      fVar22 = fVar30;
      lVar16 = lVar16 + 1;
      pfVar15 = pfVar15 + 10;
      uVar13 = uVar1;
    } while (lVar16 != 0x20);
    lVar16 = (long)(int)uVar1;
    fVar22 = (float)(&DAT_0141f030)[lVar16 * 10];
    local_10c = CONCAT44(fVar33 + (float)((ulong)*(undefined8 *)(&DAT_0141f020 + lVar16 * 10) >>
                                         0x20),
                         fVar31 + (float)*(undefined8 *)(&DAT_0141f020 + lVar16 * 10));
    uStack_104 = CONCAT44(fVar27 + (float)((ulong)*(undefined8 *)(&DAT_0141f028 + lVar16 * 10) >>
                                          0x20),
                          fVar35 + (float)*(undefined8 *)(&DAT_0141f028 + lVar16 * 10));
    local_c4[lVar17] = uVar1;
    local_fc = local_fc + fVar22;
    FUN_01259630(0x3a9d4952,&local_120);
    FUN_012593cc(0x3a1d4952,&local_120);
    fVar22 = ((float)local_120 - local_f4) * (float)(&DAT_0141f64c)[lVar17 * 10];
    fVar27 = (local_120._4_4_ - fStack_f0) * (float)(&DAT_0141f650)[lVar17 * 10];
    fVar31 = ((float)uStack_118 - local_ec) * (float)(&DAT_0141f654)[lVar17 * 10];
    fVar36 = (uStack_118._4_4_ - fStack_e8) * (float)(&DAT_0141f658)[lVar17 * 10];
    fVar30 = (local_110 - local_e4) * (float)(&DAT_0141f65c)[lVar17 * 10];
    fVar34 = ((float)local_10c - local_e0) * (float)(&DAT_0141f660)[lVar17 * 10];
    fVar33 = (local_10c._4_4_ - local_dc) * (float)(&DAT_0141f664)[lVar17 * 10];
    fVar37 = ((float)uStack_104 - local_d8) * (float)(&DAT_0141f668)[lVar17 * 10];
    fVar32 = (uStack_104._4_4_ - local_d4) * (float)(&DAT_0141f66c)[lVar17 * 10];
    fVar35 = (local_fc - local_d0) * (float)(&DAT_0141f670)[lVar17 * 10];
    local_cc[lVar17] =
         fVar22 * fVar18 * fVar22 + 0.0 + fVar27 * fVar23 * fVar27 + fVar31 * fVar25 * fVar31 +
         fVar36 * fVar26 * fVar36 + fVar30 * fVar28 * fVar30 + fVar34 * fVar19 * fVar34 +
         fVar33 * fVar20 * fVar33 + fVar37 * fVar24 * fVar37 + fVar32 * fVar29 * fVar32 +
         fVar35 * fVar21 * fVar35;
    lVar17 = 1;
    bVar5 = false;
  } while (bVar12);
  bVar5 = local_cc[1] < local_cc[0];
  uVar13 = local_c4[(ulong)bVar5 + 2];
  uVar1 = local_c4[bVar5];
  *param_3 = local_c4[(ulong)bVar5 + 5] | (uint)bVar5 << 7;
  param_3[1] = uVar1 | uVar13 << 5;
  FUN_01258f34(&DAT_0141dc0c,&DAT_0141f00c);
  fVar18 = cosf(local_170);
  *param_2 = fVar18;
  fVar18 = cosf(local_16c);
  param_2[1] = fVar18;
  fVar18 = cosf(local_168);
  param_2[2] = fVar18;
  fVar18 = cosf(local_164);
  param_2[3] = fVar18;
  fVar18 = cosf(local_160);
  param_2[4] = fVar18;
  fVar18 = cosf(local_15c);
  param_2[5] = fVar18;
  fVar18 = cosf(local_158);
  param_2[6] = fVar18;
  fVar18 = cosf(local_154);
  param_2[7] = fVar18;
  fVar18 = cosf(local_150);
  param_2[8] = fVar18;
  fVar18 = cosf(local_14c);
  param_2[9] = fVar18;
  return;
}

