// rea decompile_all
// name: FUN_013377e0
// address: 0x13377e0
// body: available
// range: 0x13377e0-0x13378e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013377e0(undefined8 *param_1,undefined8 param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar2 = *(int *)*param_1;
  uVar8 = (ulong)iVar2;
  FUN_01337534((int *)*param_1,param_2,param_1[1]);
  pfVar3 = (float *)param_1[1];
  fVar9 = *pfVar3;
  fVar10 = pfVar3[1];
  *param_3 = fVar9 + fVar10;
  param_3[uVar8 * 2] = fVar9 - fVar10;
  param_3[1] = 0.0;
  (param_3 + uVar8 * 2)[1] = 0.0;
  if (1 < iVar2) {
    lVar7 = param_1[2];
    lVar5 = uVar8 * 8;
    lVar4 = 0;
    lVar6 = (ulong)(((uint)(uVar8 >> 1) & 0x7fffffff) + 1) - 1;
    do {
      lVar5 = lVar5 + -8;
      fVar9 = *(float *)((long)pfVar3 + lVar4 + 8);
      fVar10 = *(float *)((long)pfVar3 + lVar4 + 0xc);
      fVar11 = *(float *)((long)pfVar3 + lVar5);
      fVar12 = ((float *)((long)pfVar3 + lVar5))[1];
      pfVar1 = (float *)(lVar7 + 4 + lVar4);
      fVar13 = pfVar1[-1];
      fVar14 = *pfVar1;
      fVar15 = fVar9 + fVar11;
      fVar16 = fVar10 - fVar12;
      fVar9 = fVar9 - fVar11;
      fVar10 = fVar10 + fVar12;
      fVar11 = fVar9 * fVar13 - fVar10 * fVar14;
      fVar9 = fVar10 * fVar13 + fVar9 * fVar14;
      *(float *)((long)param_3 + lVar4 + 8) = (fVar15 + fVar11) * 0.5;
      *(float *)((long)param_3 + lVar4 + 0xc) = (fVar16 + fVar9) * 0.5;
      lVar6 = lVar6 + -1;
      lVar4 = lVar4 + 8;
      *(float *)((long)param_3 + lVar5) = (fVar15 - fVar11) * 0.5;
      ((float *)((long)param_3 + lVar5))[1] = (fVar9 - fVar16) * 0.5;
    } while (lVar6 != 0);
  }
  return;
}

