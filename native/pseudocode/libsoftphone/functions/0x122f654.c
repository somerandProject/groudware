// rea decompile_all
// name: FUN_0122f654
// address: 0x122f654
// body: available
// range: 0x122f654-0x122f6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122f6f0 to 0x13a49a0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0122f654(char *param_1)

{
  long lVar1;
  size_t sVar2;
  long *plVar3;
  int iVar4;
  
  if (*param_1 == '\0') {
    plVar3 = *(long **)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0x10);
    sVar2 = (long)(int)plVar3[1] - (long)iVar4;
    if ((int)sVar2 != 0) {
      memset((void *)(*plVar3 + (long)iVar4),0,sVar2);
      plVar3 = *(long **)(param_1 + 8);
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if (iVar4 < (int)plVar3[1]) {
      *(int *)(plVar3 + 1) = iVar4;
    }
    else if ((int)plVar3[1] < iVar4) {
                    /* try { // try from 0122f6bc to 0122f6c7 has its CatchHandler @ 0122f700 */
      FUN_0070e38c(plVar3,iVar4);
      lVar1 = plVar3[1];
      *(int *)(plVar3 + 1) = iVar4;
      sVar2 = (long)iVar4 - (long)(int)lVar1;
      if ((int)sVar2 != 0) {
        memset((void *)(*plVar3 + (long)(int)lVar1),0,sVar2);
        return;
      }
    }
  }
  return;
}

