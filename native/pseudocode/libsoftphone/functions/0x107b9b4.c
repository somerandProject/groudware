// rea decompile_all
// name: FUN_0107b9b4
// address: 0x107b9b4
// body: available
// range: 0x107b9b4-0x107bad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107bad0 to 0x107b8a8 FUN_0107b8a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107b9b4(long param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar8 = *param_2;
  pfVar1 = param_2 + 0x1ff;
  lVar3 = 0;
  *param_2 = (fVar8 + param_2[0x200]) * 0.5;
  param_2[1] = (fVar8 - param_2[0x200]) * 0.5;
  pfVar5 = pfVar1;
  do {
    pfVar2 = (float *)(param_1 + 8 + lVar3);
    pfVar7 = (float *)((long)pfVar1 + lVar3 + -0x7f0);
    pfVar6 = (float *)((long)pfVar1 + lVar3 + -0x7f4);
    fVar11 = *pfVar2;
    fVar12 = pfVar2[1];
    fVar8 = *pfVar7;
    lVar3 = lVar3 + 8;
    fVar13 = *pfVar6;
    fVar10 = fVar8 + *pfVar5;
    fVar14 = fVar13 - pfVar5[-1];
    fVar8 = fVar8 - *pfVar5;
    fVar13 = fVar13 + pfVar5[-1];
    *pfVar7 = (fVar8 + fVar10 * -fVar11 + fVar12 * fVar14) * 0.5;
    *pfVar6 = (fVar13 + (fVar12 * -fVar10 - fVar11 * fVar14)) * 0.5;
    fVar12 = *pfVar2;
    fVar11 = pfVar2[1];
    pfVar5[-1] = (fVar13 + fVar10 * fVar11 + fVar12 * fVar14) * 0.5;
    *pfVar5 = ((fVar12 * -fVar10 + fVar11 * fVar14) - fVar8) * 0.5;
    pfVar5 = pfVar5 + -2;
  } while (lVar3 != 0x3f8);
  lVar3 = 0;
  param_2[0x101] = -param_2[0x101];
  do {
    lVar4 = (long)(int)(&DAT_00304c90)[lVar3];
    if (lVar3 < lVar4) {
      uVar9 = *(undefined8 *)(param_2 + lVar3 * 2);
      *(undefined8 *)(param_2 + lVar3 * 2) = *(undefined8 *)(param_2 + lVar4 * 2);
      *(undefined8 *)(param_2 + lVar4 * 2) = uVar9;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x100);
  FUN_0107b8a8(param_1 + 0x400);
  return;
}

