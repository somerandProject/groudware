// rea decompile_all
// name: FUN_0133d718
// address: 0x133d718
// body: available
// range: 0x133d718-0x133db9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0133d910) */
/* WARNING: Removing unreachable block (ram,0x0133d934) */
/* WARNING: Removing unreachable block (ram,0x0133d96c) */
/* WARNING: Removing unreachable block (ram,0x0133da3c) */
/* WARNING: Removing unreachable block (ram,0x0133da94) */
/* WARNING: Removing unreachable block (ram,0x0133dab0) */
/* WARNING: Removing unreachable block (ram,0x0133db2c) */
/* WARNING: Removing unreachable block (ram,0x0133db54) */
/* WARNING: Removing unreachable block (ram,0x0133db90) */
/* WARNING: Removing unreachable block (ram,0x0133db98) */

void FUN_0133d718(float param_1,float *param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_58 [6];
  
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  fVar11 = log10f(((*param_2 / 3.1415927) * 4000.0) / 50.0);
  fVar11 = fVar11 / 0.30103;
  local_58[4] = fVar11;
  local_58[5] = log10f(param_1 + 0.0001);
  local_58[5] = local_58[5] * 10.0;
  fVar14 = 0.3;
  if (0.0 <= local_58[5]) {
    fVar14 = 1.0;
  }
  fVar13 = 18.0;
  if (0.0 <= local_58[5]) {
    fVar13 = 30.0;
  }
  if (local_58[5] < -10.0) {
    fVar13 = fVar13 * 0.3;
    fVar14 = fVar14 * 0.3;
  }
  fVar12 = *param_3;
  if (0.2 <= ABS(fVar11 - fVar12)) {
    if (0.5 < ABS(fVar11 - fVar12)) {
      fVar13 = fVar13 * 0.5;
    }
  }
  else {
    fVar14 = fVar14 * 1.5;
    fVar13 = fVar13 + fVar13;
  }
  fVar15 = fVar14 * 0.5;
  if (param_3[1] + -10.0 <= local_58[5]) {
    fVar15 = fVar14;
  }
  fVar14 = fVar15 * 0.5;
  if (param_3[1] + -20.0 <= local_58[5]) {
    fVar14 = fVar15;
  }
  pfVar4 = (float *)&DAT_0034b798;
  local_58[1] = fVar14 * fVar14;
  local_58[0] = fVar13 * fVar13;
  local_58[2] = fVar11 + fVar12 * -0.8;
  lVar5 = 1;
  pfVar7 = (float *)&DAT_00269944;
  pfVar8 = local_58 + 3;
  pfVar9 = local_58 + 5;
  pfVar3 = param_3;
  do {
    pfVar3 = pfVar3 + 1;
    lVar5 = lVar5 + -1;
    *pfVar8 = *pfVar9 - *pfVar7 * *pfVar3;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar9 = pfVar9 + 1;
  } while (lVar5 != 0);
  lVar5 = 0;
  uVar2 = 0;
  fVar14 = 1e+15;
  do {
    fVar11 = 0.0;
    pfVar3 = pfVar4;
    pfVar7 = local_58;
    pfVar8 = local_58 + 2;
    lVar10 = 2;
    do {
      lVar10 = lVar10 + -1;
      fVar11 = fVar11 + (*pfVar8 - *pfVar3) * *pfVar7 * (*pfVar8 - *pfVar3);
      pfVar3 = pfVar3 + 1;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    } while (lVar10 != 0);
    uVar1 = (uint)lVar5;
    if (fVar14 <= fVar11) {
      fVar11 = fVar14;
      uVar1 = uVar2;
    }
    uVar2 = uVar1;
    fVar14 = fVar11;
    lVar5 = lVar5 + 1;
    pfVar4 = pfVar4 + 2;
  } while (lVar5 != 0x100);
  uVar6 = -(ulong)((uVar2 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)(uVar2 * 2) << 2;
  *param_3 = fVar12 * 0.8 + *(float *)((long)&DAT_0034b798 + uVar6);
  local_58[2] = local_58[2] - *(float *)((long)&DAT_0034b798 + uVar6);
  lVar5 = 1;
  pfVar4 = (float *)(&DAT_0034b798 + (long)(int)(uVar2 * 2) + 1);
  pfVar3 = (float *)&DAT_00269944;
  pfVar7 = local_58 + 3;
  do {
    param_3 = param_3 + 1;
    lVar5 = lVar5 + -1;
    *param_3 = *pfVar3 * *param_3 + *pfVar4;
    *pfVar7 = *pfVar7 - *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar3 = pfVar3 + 1;
    pfVar7 = pfVar7 + 1;
  } while (lVar5 != 0);
  return;
}

