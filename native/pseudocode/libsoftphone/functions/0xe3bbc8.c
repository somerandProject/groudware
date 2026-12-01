// rea decompile_all
// name: FUN_00e3bbc8
// address: 0xe3bbc8
// body: available
// range: 0xe3bbc8-0xe3bcf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe3bcf0 to 0xe37a4c FUN_00e37a4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e3bbc8(long *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == param_2) {
    lVar4 = *param_1;
    *(uint *)(param_1 + 1) = param_2 + 1;
    lVar6 = *param_4;
    *param_4 = 0;
    *(long *)(lVar4 + (long)(int)param_2 * 8) = lVar6;
    return;
  }
  lVar4 = *param_1;
  iVar1 = uVar3 + 1;
  lVar6 = *param_4;
  *param_4 = 0;
  puVar2 = (undefined8 *)(lVar4 + (long)(int)uVar3 * 8);
  *(int *)(param_1 + 1) = iVar1;
  uVar7 = puVar2[-1];
  puVar2[-1] = 0;
  *puVar2 = uVar7;
  if (2 < (int)(iVar1 - param_2)) {
    iVar1 = iVar1 - (param_2 + 1);
    iVar8 = uVar3 + ~param_2;
    if (iVar1 <= (int)(uVar3 + ~param_2)) {
      iVar8 = iVar1;
    }
    if (iVar8 != 0) {
      plVar9 = (long *)(lVar4 + ((long)iVar8 + (long)(int)(param_2 + 1)) * 8);
      plVar10 = (long *)(lVar4 + ((long)(int)param_2 + (long)iVar8) * 8);
      do {
        plVar10 = plVar10 + -1;
        plVar9 = plVar9 + -1;
        lVar5 = *plVar10;
        *plVar10 = 0;
        lVar4 = *plVar9;
        *plVar9 = lVar5;
        if (lVar4 != lVar5) {
          FUN_00e37a4c();
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      lVar4 = *param_1;
    }
  }
  lVar5 = *(long *)(lVar4 + (long)(int)param_2 * 8);
  *(long *)(lVar4 + (long)(int)param_2 * 8) = lVar6;
  if (lVar5 != lVar6) {
    FUN_00e37a4c();
  }
  FUN_00e37a4c(0);
  return;
}

