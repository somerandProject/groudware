// rea decompile_all
// name: FUN_00edbce8
// address: 0xedbce8
// body: available
// range: 0xedbce8-0xedbdbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00edbce8(long param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  long lVar6;
  ulong uVar7;
  float *pfVar8;
  undefined8 *puVar9;
  ulong uVar10;
  float *pfVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar14 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  
  if ((int)param_3 < 8) {
    uVar7 = 0;
    fVar13 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    uVar2 = param_3;
  }
  else {
    lVar6 = 0;
    puVar9 = (undefined8 *)(param_2 + 0x10);
    puVar12 = (undefined8 *)(param_1 + 0x10);
    fVar13 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    do {
      puVar1 = puVar9 + -2;
      puVar3 = puVar9 + -1;
      puVar4 = puVar9 + 1;
      uVar19 = *puVar9;
      lVar6 = lVar6 + 8;
      puVar9 = puVar9 + 4;
      fVar13 = fVar13 + *(float *)(puVar12 + -2) * (float)*puVar1 + (float)*puVar12 * (float)uVar19;
      fVar15 = fVar15 + *(float *)((long)puVar12 + -0xc) * (float)((ulong)*puVar1 >> 0x20) +
               (float)((ulong)*puVar12 >> 0x20) * (float)((ulong)uVar19 >> 0x20);
      fVar16 = fVar16 + *(float *)(puVar12 + -1) * (float)*puVar3 +
               (float)puVar12[1] * (float)*puVar4;
      fVar17 = fVar17 + *(float *)((long)puVar12 + -4) * (float)((ulong)*puVar3 >> 0x20) +
               (float)((ulong)puVar12[1] >> 0x20) * (float)((ulong)*puVar4 >> 0x20);
      puVar12 = puVar12 + 4;
    } while (lVar6 < (int)(param_3 - 7));
    uVar7 = (ulong)(param_3 & 0xfffffff8);
    uVar2 = param_3 - (param_3 & 0xfffffff8);
  }
  if (3 < (int)uVar2) {
    pfVar8 = (float *)(param_1 + uVar7 * 4);
    puVar9 = (undefined8 *)(param_2 + uVar7 * 4);
    uVar20 = puVar9[1];
    uVar19 = *puVar9;
    uVar7 = (ulong)((uint)uVar7 | 4);
    fVar13 = fVar13 + *pfVar8 * (float)uVar19;
    fVar15 = fVar15 + pfVar8[1] * (float)((ulong)uVar19 >> 0x20);
    fVar16 = fVar16 + pfVar8[2] * (float)uVar20;
    fVar17 = fVar17 + pfVar8[3] * (float)((ulong)uVar20 >> 0x20);
  }
  auVar18._4_4_ = fVar15;
  auVar18._0_4_ = fVar13;
  auVar18._8_4_ = fVar16;
  auVar18._12_4_ = fVar17;
  auVar5._4_4_ = fVar15;
  auVar5._0_4_ = fVar13;
  auVar5._8_4_ = fVar16;
  auVar5._12_4_ = fVar17;
  auVar18 = NEON_ext(auVar18,auVar5,8,1);
  fVar13 = fVar13 + auVar18._0_4_;
  fVar15 = fVar15 + auVar18._4_4_;
  fVar16 = fVar13 + fVar15;
  fVar13 = fVar13 + fVar15;
  if ((int)uVar7 < (int)param_3) {
    uVar10 = -(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
    lVar6 = (long)(int)param_3 - (long)(int)uVar7;
    pfVar8 = (float *)(param_1 + uVar10);
    pfVar11 = (float *)(param_2 + uVar10);
    do {
      lVar6 = lVar6 + -1;
      fVar16 = fVar16 + *pfVar8 * *pfVar11;
      fVar13 = 0.0;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
    } while (lVar6 != 0);
  }
  auVar14._4_4_ = fVar13;
  auVar14._0_4_ = fVar16;
  auVar14._8_8_ = 0;
  return auVar14;
}

