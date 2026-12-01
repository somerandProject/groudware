// rea decompile_all
// name: FUN_01266064
// address: 0x1266064
// body: available
// range: 0x1266064-0x126618b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_01266064(long param_1,long param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  ulong uVar3;
  long lVar4;
  float *pfVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (param_3 == 0) {
    return 0.0;
  }
  lVar4 = (long)param_3;
  if (param_3 - 1U == 0) {
    fVar12 = 0.0;
    lVar8 = lVar4;
LAB_012660e0:
    do {
      lVar7 = lVar8 * 4;
      lVar8 = lVar8 + -1;
      fVar12 = fVar12 + *(float *)(param_2 + -4 + lVar7) * *(float *)(param_1 + -4 + lVar7);
    } while ((int)lVar8 != 0);
  }
  else {
    uVar3 = (ulong)(param_3 - 1U) + 1;
    uVar6 = uVar3 & 0x1fffffffe;
    lVar8 = lVar4 * 4 + -4;
    fVar12 = 0.0;
    pfVar5 = (float *)(param_2 + lVar8);
    pfVar9 = (float *)(param_1 + lVar8);
    uVar10 = uVar6;
    do {
      pfVar2 = pfVar9 + -1;
      fVar11 = *pfVar9;
      fVar13 = *pfVar5;
      uVar10 = uVar10 - 2;
      pfVar9 = pfVar9 + -2;
      pfVar1 = pfVar5 + -1;
      pfVar5 = pfVar5 + -2;
      fVar12 = fVar12 + fVar11 * fVar13 + *pfVar2 * *pfVar1;
    } while (uVar10 != 0);
    lVar8 = lVar4 - uVar6;
    if (uVar3 != uVar6) goto LAB_012660e0;
  }
  if (param_3 - 1U == 0) {
    fVar11 = 0.0;
  }
  else {
    uVar3 = (ulong)(param_3 - 1U) + 1;
    fVar11 = 0.0;
    uVar6 = uVar3 & 0x1fffffffe;
    pfVar5 = (float *)(param_2 + lVar4 * 4 + -4);
    uVar10 = uVar6;
    do {
      pfVar9 = pfVar5 + -1;
      fVar13 = *pfVar5;
      uVar10 = uVar10 - 2;
      pfVar5 = pfVar5 + -2;
      fVar11 = fVar11 + fVar13 * fVar13 + *pfVar9 * *pfVar9;
    } while (uVar10 != 0);
    lVar4 = lVar4 - uVar6;
    if (uVar3 == uVar6) goto LAB_01266174;
  }
  do {
    fVar13 = *(float *)(param_2 + -4 + lVar4 * 4);
    lVar4 = lVar4 + -1;
    fVar11 = fVar11 + fVar13 * fVar13;
  } while ((int)lVar4 != 0);
LAB_01266174:
  fVar13 = 0.0;
  if (0.0 < fVar12) {
    fVar13 = (fVar12 * fVar12) / fVar11;
  }
  return fVar13;
}

