// rea decompile_all
// name: FUN_0125870c
// address: 0x125870c
// body: available
// range: 0x125870c-0x12587df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125870c(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  ulong uVar2;
  long lVar3;
  float *pfVar4;
  ulong uVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  lVar3 = 8;
  *param_3 = -param_1[1] / *param_1;
  *param_2 = 1.0;
  uVar2 = 2;
  pfVar1 = param_2 + 1;
  *pfVar1 = *param_3;
  fVar9 = *param_1 + *param_3 * param_1[1];
  pfVar4 = pfVar1;
  do {
    fVar10 = 0.0;
    uVar5 = uVar2 >> 1;
    pfVar6 = param_2;
    lVar7 = lVar3;
    do {
      pfVar8 = (float *)((long)param_1 + lVar7);
      lVar7 = lVar7 + -4;
      fVar10 = fVar10 + *pfVar6 * *pfVar8;
      pfVar6 = pfVar6 + 1;
    } while (lVar7 != 0);
    lVar7 = uVar2 - 1;
    fVar11 = -fVar10 / fVar9;
    param_3[lVar7] = fVar11;
    pfVar6 = pfVar1;
    pfVar8 = pfVar4;
    do {
      fVar12 = *pfVar6;
      uVar5 = uVar5 - 1;
      fVar13 = *pfVar8;
      *pfVar8 = fVar13 + fVar12 * fVar11;
      *pfVar6 = fVar12 + fVar13 * fVar11;
      fVar11 = param_3[lVar7];
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + -1;
    } while (uVar5 != 0);
    param_2[uVar2] = fVar11;
    uVar2 = uVar2 + 1;
    lVar3 = lVar3 + 4;
    pfVar4 = pfVar4 + 1;
    fVar9 = fVar9 + fVar10 * param_3[lVar7];
    if (fVar9 <= 0.0) {
      fVar9 = 0.001;
    }
  } while (uVar2 != 0xb);
  return;
}

