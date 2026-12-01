// rea decompile_all
// name: FUN_01258b64
// address: 0x1258b64
// body: available
// range: 0x1258b64-0x1258d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01258b64(float *param_1,undefined4 *param_2)

{
  float fVar1;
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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar6 = param_1[4] * -2.0;
  fVar7 = param_1[5] * -2.0;
  fVar13 = *param_1 * -2.0 + param_1[2] * -2.0;
  fVar2 = *param_1 * -2.0 * param_1[2] * -2.0 + 2.0;
  fVar4 = param_1[1] * -2.0 + param_1[3] * -2.0;
  fVar3 = param_1[1] * -2.0 * param_1[3] * -2.0 + 2.0;
  fVar8 = param_1[6] * -2.0;
  fVar12 = param_1[7] * -2.0;
  fVar15 = param_1[8] * -2.0;
  fVar10 = fVar13 + fVar6;
  fVar1 = param_1[9] * -2.0;
  fVar5 = fVar4 + fVar7;
  fVar17 = fVar2 + fVar13 * fVar6 + 1.0;
  fVar6 = fVar13 + fVar13 + fVar2 * fVar6;
  fVar13 = fVar3 + fVar4 * fVar7 + 1.0;
  fVar7 = fVar4 + fVar4 + fVar3 * fVar7;
  fVar11 = fVar10 + fVar8;
  fVar2 = fVar17 + fVar10 * fVar8 + 1.0;
  fVar18 = fVar5 + fVar12;
  *param_2 = 0x3f800000;
  fVar9 = fVar17 + fVar17 + fVar6 * fVar8;
  fVar6 = fVar6 + fVar10 + fVar17 * fVar8;
  fVar8 = fVar13 + fVar5 * fVar12 + 1.0;
  fVar17 = fVar13 + fVar13 + fVar7 * fVar12;
  fVar7 = fVar7 + fVar5 + fVar13 * fVar12;
  fVar4 = fVar2 + fVar11 * fVar15 + 1.0;
  fVar3 = fVar6 + fVar11 + fVar2 * fVar15;
  fVar12 = fVar8 + fVar18 * fVar1 + 1.0;
  fVar13 = fVar9 + fVar2 + fVar6 * fVar15;
  fVar10 = fVar11 + fVar15 + 1.0;
  fVar14 = fVar18 + fVar1 + -1.0;
  fVar16 = fVar11 + fVar15 + fVar4;
  fVar11 = fVar12 - (fVar18 + fVar1);
  fVar5 = fVar7 + fVar18 + fVar8 * fVar1;
  fVar2 = fVar17 + fVar8 + fVar7 * fVar1;
  fVar6 = fVar13 + fVar6 + fVar6 + fVar9 * fVar15;
  fVar13 = fVar3 + fVar13;
  fVar4 = fVar4 + fVar3;
  fVar12 = fVar5 - fVar12;
  fVar5 = fVar2 - fVar5;
  fVar2 = (fVar7 + fVar7 + fVar17 * fVar1) - fVar2;
  param_2[1] = (fVar10 + fVar14) * 0.5;
  param_2[2] = (fVar16 + fVar11) * 0.5;
  param_2[9] = (fVar16 - fVar11) * 0.5;
  param_2[10] = (fVar10 - fVar14) * 0.5;
  param_2[3] = (fVar4 + fVar12) * 0.5;
  param_2[4] = (fVar13 + fVar5) * 0.5;
  param_2[7] = (fVar13 - fVar5) * 0.5;
  param_2[8] = (fVar4 - fVar12) * 0.5;
  param_2[5] = (fVar6 + fVar2) * 0.5;
  param_2[6] = (fVar6 - fVar2) * 0.5;
  return;
}

