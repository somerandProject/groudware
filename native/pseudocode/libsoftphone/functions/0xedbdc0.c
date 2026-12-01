// rea decompile_all
// name: FUN_00edbdc0
// address: 0xedbdc0
// body: available
// range: 0xedbdc0-0xedbeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edbdc0(long param_1,long param_2,long param_3,uint param_4,float *param_5,float *param_6)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float *pfVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  undefined8 *puVar12;
  float *pfVar13;
  undefined8 *puVar14;
  ulong uVar15;
  float *pfVar16;
  undefined8 *puVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  if ((int)param_4 < 8) {
    uVar10 = 0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    fVar22 = 0.0;
    fVar23 = 0.0;
    fVar24 = 0.0;
    fVar25 = 0.0;
    uVar2 = param_4;
  }
  else {
    lVar9 = 0;
    puVar12 = (undefined8 *)(param_3 + 0x10);
    puVar14 = (undefined8 *)(param_2 + 0x10);
    puVar17 = (undefined8 *)(param_1 + 0x10);
    fVar22 = 0.0;
    fVar23 = 0.0;
    fVar24 = 0.0;
    fVar25 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    do {
      pfVar11 = (float *)(puVar14 + -2);
      pfVar13 = (float *)((long)puVar14 + -0xc);
      pfVar16 = (float *)(puVar14 + -1);
      pfVar8 = (float *)((long)puVar14 + -4);
      puVar4 = puVar14 + 1;
      uVar28 = *puVar14;
      puVar1 = puVar12 + -2;
      puVar3 = puVar12 + -1;
      puVar5 = puVar12 + 1;
      uVar29 = *puVar12;
      lVar9 = lVar9 + 8;
      puVar12 = puVar12 + 4;
      fVar30 = (float)*puVar17;
      fVar31 = (float)((ulong)*puVar17 >> 0x20);
      fVar32 = (float)puVar17[1];
      fVar33 = (float)((ulong)puVar17[1] >> 0x20);
      puVar14 = puVar14 + 4;
      fVar22 = fVar22 + *(float *)(puVar17 + -2) * *pfVar11 + fVar30 * (float)uVar28;
      fVar23 = fVar23 + *(float *)((long)puVar17 + -0xc) * *pfVar13 +
               fVar31 * (float)((ulong)uVar28 >> 0x20);
      fVar24 = fVar24 + *(float *)(puVar17 + -1) * *pfVar16 + fVar32 * (float)*puVar4;
      fVar25 = fVar25 + *(float *)((long)puVar17 + -4) * *pfVar8 +
               fVar33 * (float)((ulong)*puVar4 >> 0x20);
      fVar18 = fVar18 + *(float *)(puVar17 + -2) * (float)*puVar1 + fVar30 * (float)uVar29;
      fVar19 = fVar19 + *(float *)((long)puVar17 + -0xc) * (float)((ulong)*puVar1 >> 0x20) +
               fVar31 * (float)((ulong)uVar29 >> 0x20);
      fVar20 = fVar20 + *(float *)(puVar17 + -1) * (float)*puVar3 + fVar32 * (float)*puVar5;
      fVar21 = fVar21 + *(float *)((long)puVar17 + -4) * (float)((ulong)*puVar3 >> 0x20) +
               fVar33 * (float)((ulong)*puVar5 >> 0x20);
      puVar17 = puVar17 + 4;
    } while (lVar9 < (int)(param_4 - 7));
    uVar10 = (ulong)(param_4 & 0xfffffff8);
    uVar2 = param_4 - (param_4 & 0xfffffff8);
  }
  if (3 < (int)uVar2) {
    lVar9 = uVar10 * 4;
    pfVar11 = (float *)(param_1 + lVar9);
    pfVar13 = (float *)(param_2 + lVar9);
    uVar29 = ((undefined8 *)(param_3 + lVar9))[1];
    uVar28 = *(undefined8 *)(param_3 + lVar9);
    uVar10 = (ulong)((uint)uVar10 | 4);
    fVar22 = fVar22 + *pfVar11 * *pfVar13;
    fVar23 = fVar23 + pfVar11[1] * pfVar13[1];
    fVar24 = fVar24 + pfVar11[2] * pfVar13[2];
    fVar25 = fVar25 + pfVar11[3] * pfVar13[3];
    fVar18 = fVar18 + *pfVar11 * (float)uVar28;
    fVar19 = fVar19 + pfVar11[1] * (float)((ulong)uVar28 >> 0x20);
    fVar20 = fVar20 + pfVar11[2] * (float)uVar29;
    fVar21 = fVar21 + pfVar11[3] * (float)((ulong)uVar29 >> 0x20);
  }
  auVar26._4_4_ = fVar23;
  auVar26._0_4_ = fVar22;
  auVar26._8_4_ = fVar24;
  auVar26._12_4_ = fVar25;
  auVar7._4_4_ = fVar23;
  auVar7._0_4_ = fVar22;
  auVar7._8_4_ = fVar24;
  auVar7._12_4_ = fVar25;
  auVar26 = NEON_ext(auVar26,auVar7,8,1);
  auVar27._4_4_ = fVar19;
  auVar27._0_4_ = fVar18;
  auVar27._8_4_ = fVar20;
  auVar27._12_4_ = fVar21;
  auVar6._4_4_ = fVar19;
  auVar6._0_4_ = fVar18;
  auVar6._8_4_ = fVar20;
  auVar6._12_4_ = fVar21;
  auVar27 = NEON_ext(auVar27,auVar6,8,1);
  fVar20 = fVar22 + auVar26._0_4_ + fVar23 + auVar26._4_4_;
  fVar18 = fVar18 + auVar27._0_4_ + fVar19 + auVar27._4_4_;
  if ((int)uVar10 < (int)param_4) {
    uVar15 = -(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2;
    lVar9 = (long)(int)param_4 - (long)(int)uVar10;
    pfVar11 = (float *)(param_1 + uVar15);
    pfVar13 = (float *)(param_2 + uVar15);
    pfVar16 = (float *)(param_3 + uVar15);
    do {
      lVar9 = lVar9 + -1;
      fVar20 = fVar20 + *pfVar11 * *pfVar13;
      fVar18 = fVar18 + *pfVar11 * *pfVar16;
      pfVar11 = pfVar11 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar16 = pfVar16 + 1;
    } while (lVar9 != 0);
  }
  *param_5 = fVar20;
  *param_6 = fVar18;
  return;
}

