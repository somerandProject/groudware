// rea decompile_all
// name: FUN_012597cc
// address: 0x12597cc
// body: available
// range: 0x12597cc-0x1259d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_012597cc(float *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar12 = -1e+38;
  lVar7 = -0x14;
  pfVar6 = param_1 + -0x14;
  iVar5 = 0;
  do {
    fVar13 = *param_1 * *pfVar6 + param_1[0x10] * pfVar6[0x10] + param_1[0x20] * pfVar6[0x20] +
             param_1[0x28] * pfVar6[0x28] + param_1[0x38] * pfVar6[0x38] +
             param_1[0x48] * pfVar6[0x48] +
             param_1[8] * pfVar6[8] + param_1[0x18] * pfVar6[0x18] + param_1[0x30] * pfVar6[0x30] +
             param_1[0x40] * pfVar6[0x40] +
             param_1[2] * pfVar6[2] + param_1[0x12] * pfVar6[0x12] + param_1[0x22] * pfVar6[0x22] +
             param_1[0x2a] * pfVar6[0x2a] + param_1[0x3a] * pfVar6[0x3a] +
             param_1[0x4a] * pfVar6[0x4a] +
             param_1[10] * pfVar6[10] + param_1[0x1a] * pfVar6[0x1a] + param_1[0x32] * pfVar6[0x32]
             + param_1[0x42] * pfVar6[0x42] +
             param_1[4] * pfVar6[4] + param_1[0x14] * pfVar6[0x14] + param_1[0x24] * pfVar6[0x24] +
             param_1[0x2c] * pfVar6[0x2c] + param_1[0x3c] * pfVar6[0x3c] +
             param_1[0x4c] * pfVar6[0x4c] +
             param_1[0xc] * pfVar6[0xc] + param_1[0x1c] * pfVar6[0x1c] +
             param_1[0x34] * pfVar6[0x34] + param_1[0x44] * pfVar6[0x44] +
             param_1[6] * pfVar6[6] + param_1[0x16] * pfVar6[0x16] + param_1[0x26] * pfVar6[0x26] +
             param_1[0x2e] * pfVar6[0x2e] + param_1[0x3e] * pfVar6[0x3e] +
             param_1[0x4e] * pfVar6[0x4e] +
             param_1[0xe] * pfVar6[0xe] + param_1[0x1e] * pfVar6[0x1e] +
             param_1[0x36] * pfVar6[0x36] + param_1[0x46] * pfVar6[0x46];
    iVar1 = (int)lVar7 + 0x28;
    if (fVar13 <= fVar12) {
      iVar1 = iVar5;
      fVar13 = fVar12;
    }
    fVar12 = fVar13;
    bVar4 = lVar7 != -1;
    lVar7 = lVar7 + 1;
    pfVar6 = pfVar6 + -1;
    iVar5 = iVar1;
  } while (bVar4);
  pfVar6 = param_1 + -iVar1;
  lVar7 = -0x28;
  fVar13 = -1e+38;
  pfVar8 = param_1 + -0x28;
  iVar5 = 0;
  do {
    fVar14 = *param_1 * *pfVar8 + param_1[0x10] * pfVar8[0x10] + param_1[0x20] * pfVar8[0x20] +
             param_1[0x28] * pfVar8[0x28] + param_1[0x38] * pfVar8[0x38] +
             param_1[0x48] * pfVar8[0x48] +
             param_1[8] * pfVar8[8] + param_1[0x18] * pfVar8[0x18] + param_1[0x30] * pfVar8[0x30] +
             param_1[0x40] * pfVar8[0x40] +
             param_1[2] * pfVar8[2] + param_1[0x12] * pfVar8[0x12] + param_1[0x22] * pfVar8[0x22] +
             param_1[0x2a] * pfVar8[0x2a] + param_1[0x3a] * pfVar8[0x3a] +
             param_1[0x4a] * pfVar8[0x4a] +
             param_1[10] * pfVar8[10] + param_1[0x1a] * pfVar8[0x1a] + param_1[0x32] * pfVar8[0x32]
             + param_1[0x42] * pfVar8[0x42] +
             param_1[4] * pfVar8[4] + param_1[0x14] * pfVar8[0x14] + param_1[0x24] * pfVar8[0x24] +
             param_1[0x2c] * pfVar8[0x2c] + param_1[0x3c] * pfVar8[0x3c] +
             param_1[0x4c] * pfVar8[0x4c] +
             param_1[0xc] * pfVar8[0xc] + param_1[0x1c] * pfVar8[0x1c] +
             param_1[0x34] * pfVar8[0x34] + param_1[0x44] * pfVar8[0x44] +
             param_1[6] * pfVar8[6] + param_1[0x16] * pfVar8[0x16] + param_1[0x26] * pfVar8[0x26] +
             param_1[0x2e] * pfVar8[0x2e] + param_1[0x3e] * pfVar8[0x3e] +
             param_1[0x4e] * pfVar8[0x4e] +
             param_1[0xe] * pfVar8[0xe] + param_1[0x1e] * pfVar8[0x1e] +
             param_1[0x36] * pfVar8[0x36] + param_1[0x46] * pfVar8[0x46];
    iVar2 = (int)lVar7 + 0x50;
    if (fVar14 <= fVar13) {
      iVar2 = iVar5;
      fVar14 = fVar13;
    }
    fVar13 = fVar14;
    bVar4 = lVar7 != -1;
    lVar7 = lVar7 + 1;
    pfVar8 = pfVar8 + -1;
    iVar5 = iVar2;
  } while (bVar4);
  pfVar8 = param_1 + -iVar2;
  pfVar10 = param_1 + -0x50;
  fVar14 = -1e+38;
  uVar11 = 0x4e;
  uVar9 = 0;
  do {
    uVar11 = uVar11 + 2;
    fVar15 = *param_1 * *pfVar10 + param_1[0x10] * pfVar10[0x10] + param_1[0x20] * pfVar10[0x20] +
             param_1[0x28] * pfVar10[0x28] + param_1[0x38] * pfVar10[0x38] +
             param_1[0x48] * pfVar10[0x48] +
             param_1[8] * pfVar10[8] + param_1[0x18] * pfVar10[0x18] + param_1[0x30] * pfVar10[0x30]
             + param_1[0x40] * pfVar10[0x40] +
             param_1[2] * pfVar10[2] + param_1[0x12] * pfVar10[0x12] + param_1[0x22] * pfVar10[0x22]
             + param_1[0x2a] * pfVar10[0x2a] + param_1[0x3a] * pfVar10[0x3a] +
             param_1[0x4a] * pfVar10[0x4a] +
             param_1[10] * pfVar10[10] + param_1[0x1a] * pfVar10[0x1a] +
             param_1[0x32] * pfVar10[0x32] + param_1[0x42] * pfVar10[0x42] +
             param_1[4] * pfVar10[4] + param_1[0x14] * pfVar10[0x14] + param_1[0x24] * pfVar10[0x24]
             + param_1[0x2c] * pfVar10[0x2c] + param_1[0x3c] * pfVar10[0x3c] +
             param_1[0x4c] * pfVar10[0x4c] +
             param_1[0xc] * pfVar10[0xc] + param_1[0x1c] * pfVar10[0x1c] +
             param_1[0x34] * pfVar10[0x34] + param_1[0x44] * pfVar10[0x44] +
             param_1[6] * pfVar10[6] + param_1[0x16] * pfVar10[0x16] + param_1[0x26] * pfVar10[0x26]
             + param_1[0x2e] * pfVar10[0x2e] + param_1[0x3e] * pfVar10[0x3e] +
             param_1[0x4e] * pfVar10[0x4e] +
             param_1[0xe] * pfVar10[0xe] + param_1[0x1e] * pfVar10[0x1e] +
             param_1[0x36] * pfVar10[0x36] + param_1[0x46] * pfVar10[0x46];
    pfVar10 = pfVar10 + -2;
    uVar3 = (uint)uVar11;
    if (fVar15 <= fVar14) {
      uVar3 = uVar9;
      fVar15 = fVar14;
    }
    fVar14 = fVar15;
    uVar9 = uVar3;
  } while (uVar11 < 0x8d);
  pfVar10 = param_1 + (int)~uVar3;
  fVar16 = *param_1 * *pfVar10 + param_1[0x10] * pfVar10[0x10] + param_1[0x20] * pfVar10[0x20] +
           param_1[0x28] * pfVar10[0x28] + param_1[0x38] * pfVar10[0x38] +
           param_1[0x48] * pfVar10[0x48] +
           param_1[8] * pfVar10[8] + param_1[0x18] * pfVar10[0x18] + param_1[0x30] * pfVar10[0x30] +
           param_1[0x40] * pfVar10[0x40] +
           param_1[2] * pfVar10[2] + param_1[0x12] * pfVar10[0x12] + param_1[0x22] * pfVar10[0x22] +
           param_1[0x2a] * pfVar10[0x2a] + param_1[0x3a] * pfVar10[0x3a] +
           param_1[0x4a] * pfVar10[0x4a] +
           param_1[10] * pfVar10[10] + param_1[0x1a] * pfVar10[0x1a] + param_1[0x32] * pfVar10[0x32]
           + param_1[0x42] * pfVar10[0x42] +
           param_1[4] * pfVar10[4] + param_1[0x14] * pfVar10[0x14] + param_1[0x24] * pfVar10[0x24] +
           param_1[0x2c] * pfVar10[0x2c] + param_1[0x3c] * pfVar10[0x3c] +
           param_1[0x4c] * pfVar10[0x4c] +
           param_1[0xc] * pfVar10[0xc] + param_1[0x1c] * pfVar10[0x1c] +
           param_1[0x34] * pfVar10[0x34] + param_1[0x44] * pfVar10[0x44] +
           param_1[6] * pfVar10[6] + param_1[0x16] * pfVar10[0x16] + param_1[0x26] * pfVar10[0x26] +
           param_1[0x2e] * pfVar10[0x2e] + param_1[0x3e] * pfVar10[0x3e] +
           param_1[0x4e] * pfVar10[0x4e] +
           param_1[0xe] * pfVar10[0xe] + param_1[0x1e] * pfVar10[0x1e] +
           param_1[0x36] * pfVar10[0x36] + param_1[0x46] * pfVar10[0x46];
  fVar15 = fVar16;
  if (fVar16 <= fVar14) {
    fVar15 = fVar14;
  }
  pfVar10 = param_1 + (int)(1 - uVar3);
  fVar17 = *param_1 * *pfVar10 + param_1[0x10] * pfVar10[0x10] + param_1[0x20] * pfVar10[0x20] +
           param_1[0x28] * pfVar10[0x28] + param_1[0x38] * pfVar10[0x38] +
           param_1[0x48] * pfVar10[0x48] +
           param_1[8] * pfVar10[8] + param_1[0x18] * pfVar10[0x18] + param_1[0x30] * pfVar10[0x30] +
           param_1[0x40] * pfVar10[0x40] +
           param_1[2] * pfVar10[2] + param_1[0x12] * pfVar10[0x12] + param_1[0x22] * pfVar10[0x22] +
           param_1[0x2a] * pfVar10[0x2a] + param_1[0x3a] * pfVar10[0x3a] +
           param_1[0x4a] * pfVar10[0x4a] +
           param_1[10] * pfVar10[10] + param_1[0x1a] * pfVar10[0x1a] + param_1[0x32] * pfVar10[0x32]
           + param_1[0x42] * pfVar10[0x42] +
           param_1[4] * pfVar10[4] + param_1[0x14] * pfVar10[0x14] + param_1[0x24] * pfVar10[0x24] +
           param_1[0x2c] * pfVar10[0x2c] + param_1[0x3c] * pfVar10[0x3c] +
           param_1[0x4c] * pfVar10[0x4c] +
           param_1[0xc] * pfVar10[0xc] + param_1[0x1c] * pfVar10[0x1c] +
           param_1[0x34] * pfVar10[0x34] + param_1[0x44] * pfVar10[0x44] +
           param_1[6] * pfVar10[6] + param_1[0x16] * pfVar10[0x16] + param_1[0x26] * pfVar10[0x26] +
           param_1[0x2e] * pfVar10[0x2e] + param_1[0x3e] * pfVar10[0x3e] +
           param_1[0x4e] * pfVar10[0x4e] +
           param_1[0xe] * pfVar10[0xe] + param_1[0x1e] * pfVar10[0x1e] +
           param_1[0x36] * pfVar10[0x36] + param_1[0x46] * pfVar10[0x46];
  uVar9 = (uint)(fVar14 < fVar16);
  if (fVar15 < fVar17) {
    uVar9 = 0xffffffff;
    fVar15 = fVar17;
  }
  iVar5 = uVar9 + uVar3;
  param_1 = param_1 + -iVar5;
  uVar3 = iVar2 * 2 - iVar5;
  uVar9 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar9 = uVar3;
  }
  fVar13 = fVar13 * (1.0 / SQRT(*pfVar8 * *pfVar8 + pfVar8[0x10] * pfVar8[0x10] +
                                pfVar8[0x20] * pfVar8[0x20] + pfVar8[0x30] * pfVar8[0x30] +
                                pfVar8[0x40] * pfVar8[0x40] +
                                pfVar8[8] * pfVar8[8] + pfVar8[0x18] * pfVar8[0x18] +
                                pfVar8[0x28] * pfVar8[0x28] + pfVar8[0x38] * pfVar8[0x38] +
                                pfVar8[0x48] * pfVar8[0x48] +
                                pfVar8[2] * pfVar8[2] + pfVar8[0x12] * pfVar8[0x12] +
                                pfVar8[0x22] * pfVar8[0x22] + pfVar8[0x32] * pfVar8[0x32] +
                                pfVar8[0x42] * pfVar8[0x42] +
                                pfVar8[10] * pfVar8[10] + pfVar8[0x1a] * pfVar8[0x1a] +
                                pfVar8[0x2a] * pfVar8[0x2a] + pfVar8[0x3a] * pfVar8[0x3a] +
                                pfVar8[0x4a] * pfVar8[0x4a] +
                                pfVar8[4] * pfVar8[4] + pfVar8[0x14] * pfVar8[0x14] +
                                pfVar8[0x24] * pfVar8[0x24] + pfVar8[0x34] * pfVar8[0x34] +
                                pfVar8[0x44] * pfVar8[0x44] +
                                pfVar8[0xc] * pfVar8[0xc] + pfVar8[0x1c] * pfVar8[0x1c] +
                                pfVar8[0x2c] * pfVar8[0x2c] + pfVar8[0x3c] * pfVar8[0x3c] +
                                pfVar8[0x4c] * pfVar8[0x4c] +
                                pfVar8[6] * pfVar8[6] + pfVar8[0x16] * pfVar8[0x16] +
                                pfVar8[0x26] * pfVar8[0x26] + pfVar8[0x36] * pfVar8[0x36] +
                                pfVar8[0x46] * pfVar8[0x46] +
                                pfVar8[0xe] * pfVar8[0xe] + pfVar8[0x1e] * pfVar8[0x1e] +
                                pfVar8[0x2e] * pfVar8[0x2e] + pfVar8[0x3e] * pfVar8[0x3e] +
                                pfVar8[0x4e] * pfVar8[0x4e] + 0.01));
  fVar15 = fVar15 * (1.0 / SQRT(*param_1 * *param_1 + param_1[0x10] * param_1[0x10] +
                                param_1[0x20] * param_1[0x20] + param_1[0x30] * param_1[0x30] +
                                param_1[0x40] * param_1[0x40] +
                                param_1[8] * param_1[8] + param_1[0x18] * param_1[0x18] +
                                param_1[0x28] * param_1[0x28] + param_1[0x38] * param_1[0x38] +
                                param_1[0x48] * param_1[0x48] +
                                param_1[2] * param_1[2] + param_1[0x12] * param_1[0x12] +
                                param_1[0x22] * param_1[0x22] + param_1[0x32] * param_1[0x32] +
                                param_1[0x42] * param_1[0x42] +
                                param_1[10] * param_1[10] + param_1[0x1a] * param_1[0x1a] +
                                param_1[0x2a] * param_1[0x2a] + param_1[0x3a] * param_1[0x3a] +
                                param_1[0x4a] * param_1[0x4a] +
                                param_1[4] * param_1[4] + param_1[0x14] * param_1[0x14] +
                                param_1[0x24] * param_1[0x24] + param_1[0x34] * param_1[0x34] +
                                param_1[0x44] * param_1[0x44] +
                                param_1[0xc] * param_1[0xc] + param_1[0x1c] * param_1[0x1c] +
                                param_1[0x2c] * param_1[0x2c] + param_1[0x3c] * param_1[0x3c] +
                                param_1[0x4c] * param_1[0x4c] +
                                param_1[6] * param_1[6] + param_1[0x16] * param_1[0x16] +
                                param_1[0x26] * param_1[0x26] + param_1[0x36] * param_1[0x36] +
                                param_1[0x46] * param_1[0x46] +
                                param_1[0xe] * param_1[0xe] + param_1[0x1e] * param_1[0x1e] +
                                param_1[0x2e] * param_1[0x2e] + param_1[0x3e] * param_1[0x3e] +
                                param_1[0x4e] * param_1[0x4e] + 0.01));
  fVar14 = fVar13 + fVar15 * 0.25;
  if (4 < uVar9) {
    fVar14 = fVar13;
  }
  uVar3 = iVar2 * 3 - iVar5;
  uVar9 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar9 = uVar3;
  }
  fVar12 = fVar12 * (1.0 / SQRT(*pfVar6 * *pfVar6 + pfVar6[0x10] * pfVar6[0x10] +
                                pfVar6[0x20] * pfVar6[0x20] + pfVar6[0x30] * pfVar6[0x30] +
                                pfVar6[0x40] * pfVar6[0x40] +
                                pfVar6[8] * pfVar6[8] + pfVar6[0x18] * pfVar6[0x18] +
                                pfVar6[0x28] * pfVar6[0x28] + pfVar6[0x38] * pfVar6[0x38] +
                                pfVar6[0x48] * pfVar6[0x48] +
                                pfVar6[2] * pfVar6[2] + pfVar6[0x12] * pfVar6[0x12] +
                                pfVar6[0x22] * pfVar6[0x22] + pfVar6[0x32] * pfVar6[0x32] +
                                pfVar6[0x42] * pfVar6[0x42] +
                                pfVar6[10] * pfVar6[10] + pfVar6[0x1a] * pfVar6[0x1a] +
                                pfVar6[0x2a] * pfVar6[0x2a] + pfVar6[0x3a] * pfVar6[0x3a] +
                                pfVar6[0x4a] * pfVar6[0x4a] +
                                pfVar6[4] * pfVar6[4] + pfVar6[0x14] * pfVar6[0x14] +
                                pfVar6[0x24] * pfVar6[0x24] + pfVar6[0x34] * pfVar6[0x34] +
                                pfVar6[0x44] * pfVar6[0x44] +
                                pfVar6[0xc] * pfVar6[0xc] + pfVar6[0x1c] * pfVar6[0x1c] +
                                pfVar6[0x2c] * pfVar6[0x2c] + pfVar6[0x3c] * pfVar6[0x3c] +
                                pfVar6[0x4c] * pfVar6[0x4c] +
                                pfVar6[6] * pfVar6[6] + pfVar6[0x16] * pfVar6[0x16] +
                                pfVar6[0x26] * pfVar6[0x26] + pfVar6[0x36] * pfVar6[0x36] +
                                pfVar6[0x46] * pfVar6[0x46] +
                                pfVar6[0xe] * pfVar6[0xe] + pfVar6[0x1e] * pfVar6[0x1e] +
                                pfVar6[0x2e] * pfVar6[0x2e] + pfVar6[0x3e] * pfVar6[0x3e] +
                                pfVar6[0x4e] * pfVar6[0x4e] + 0.01));
  fVar13 = fVar14 + fVar15 * 0.25;
  if (6 < uVar9) {
    fVar13 = fVar14;
  }
  uVar3 = iVar1 * 2 - iVar2;
  uVar9 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar9 = uVar3;
  }
  fVar14 = fVar12 + fVar13 * 0.2;
  if (4 < uVar9) {
    fVar14 = fVar12;
  }
  uVar3 = iVar1 * 3 - iVar2;
  uVar9 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar9 = uVar3;
  }
  fVar12 = fVar14 + fVar13 * 0.2;
  if (6 < uVar9) {
    fVar12 = fVar14;
  }
  if (fVar13 <= fVar12) {
    iVar2 = iVar1;
    fVar13 = fVar12;
  }
  if (fVar15 <= fVar13) {
    iVar5 = iVar2;
  }
  return iVar5;
}

