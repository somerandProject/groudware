// rea decompile_all
// name: FUN_0133e02c
// address: 0x133e02c
// body: available
// range: 0x133e02c-0x133e22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133e02c(float *param_1,long param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar5 = *param_1;
  fVar6 = 6.2831855 / fVar5;
  fVar7 = fVar6 + -5.0;
  fVar3 = (float)(int)(3.1415927 / fVar5);
  param_1[1] = fVar3;
  if (fVar7 <= fVar6 + 5.0) {
    fVar8 = 0.0;
    do {
      fVar2 = 6.2831855 / fVar7;
      fVar9 = 0.0;
      if (0 < (int)fVar3) {
        fVar4 = 0.0;
        fVar9 = 0.0;
        do {
          fVar4 = (float)((int)fVar4 + 1);
          pfVar1 = (float *)(param_2 + (long)(int)(fVar2 * (float)(int)fVar4 * 81.48733 + 0.5) * 8);
          fVar10 = *pfVar1;
          fVar11 = pfVar1[1];
          fVar9 = fVar9 + fVar10 * fVar10 + fVar11 * fVar11;
        } while (fVar3 != fVar4);
      }
      fVar7 = fVar7 + 1.0;
      if (fVar9 <= fVar8) {
        fVar9 = fVar8;
        fVar2 = fVar5;
      }
      fVar5 = fVar2;
      fVar8 = fVar9;
    } while (fVar7 <= fVar6 + 5.0);
    fVar6 = 6.2831855 / fVar5;
    fVar3 = (float)(int)(3.1415927 / fVar5);
  }
  fVar7 = fVar6 + -1.0;
  *param_1 = fVar5;
  param_1[1] = fVar3;
  if (fVar7 <= fVar6 + 1.0) {
    fVar8 = 0.0;
    do {
      fVar2 = 6.2831855 / fVar7;
      fVar9 = 0.0;
      if (0 < (int)fVar3) {
        fVar4 = 0.0;
        fVar9 = 0.0;
        do {
          fVar4 = (float)((int)fVar4 + 1);
          pfVar1 = (float *)(param_2 + (long)(int)(fVar2 * (float)(int)fVar4 * 81.48733 + 0.5) * 8);
          fVar10 = *pfVar1;
          fVar11 = pfVar1[1];
          fVar9 = fVar9 + fVar10 * fVar10 + fVar11 * fVar11;
        } while (fVar3 != fVar4);
      }
      fVar7 = fVar7 + 0.25;
      if (fVar9 <= fVar8) {
        fVar9 = fVar8;
        fVar2 = fVar5;
      }
      fVar5 = fVar2;
      fVar8 = fVar9;
    } while (fVar7 <= fVar6 + 1.0);
  }
  fVar6 = 0.03926991;
  if (0.03926991 <= fVar5) {
    fVar6 = fVar5;
  }
  fVar5 = 0.31415927;
  if (fVar6 <= 0.31415927) {
    fVar5 = fVar6;
  }
  *param_1 = fVar5;
  param_1[1] = (float)(int)(3.1415927 / fVar5);
  return;
}

