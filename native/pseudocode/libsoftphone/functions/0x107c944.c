// rea decompile_all
// name: FUN_0107c944
// address: 0x107c944
// body: available
// range: 0x107c944-0x107ca53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107ca50 to 0x107c838 FUN_0107c838 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107c944(long param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar6 = *param_2;
  lVar4 = 0x1ff8;
  lVar5 = 8;
  *param_2 = (fVar6 + param_2[0x800]) * 0.5;
  param_2[1] = (fVar6 - param_2[0x800]) * 0.5;
  do {
    pfVar1 = (float *)((long)param_2 + lVar5);
    pfVar2 = (float *)((long)param_2 + lVar4);
    pfVar3 = (float *)(param_1 + lVar5);
    lVar4 = lVar4 + -8;
    lVar5 = lVar5 + 8;
    fVar9 = *pfVar3;
    fVar11 = pfVar3[1];
    fVar8 = pfVar1[1] + pfVar2[1];
    fVar12 = *pfVar1 - *pfVar2;
    fVar6 = pfVar1[1] - pfVar2[1];
    fVar10 = *pfVar1 + *pfVar2;
    pfVar1[1] = (fVar6 + fVar8 * -fVar9 + fVar11 * fVar12) * 0.5;
    *pfVar1 = (fVar10 + (fVar11 * -fVar8 - fVar9 * fVar12)) * 0.5;
    fVar11 = *pfVar3;
    fVar9 = pfVar3[1];
    *pfVar2 = (fVar10 + fVar8 * fVar9 + fVar11 * fVar12) * 0.5;
    pfVar2[1] = ((fVar11 * -fVar8 + fVar9 * fVar12) - fVar6) * 0.5;
  } while (lVar4 != 0x1000);
  lVar5 = 0;
  param_2[0x401] = -param_2[0x401];
  do {
    lVar4 = (long)*(int *)(param_1 + 0x1000 + lVar5 * 4);
    if (lVar5 < lVar4) {
      uVar7 = *(undefined8 *)(param_2 + lVar5 * 2);
      *(undefined8 *)(param_2 + lVar5 * 2) = *(undefined8 *)(param_2 + lVar4 * 2);
      *(undefined8 *)(param_2 + lVar4 * 2) = uVar7;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x400);
  FUN_0107c838(param_1 + 0x1000);
  return;
}

