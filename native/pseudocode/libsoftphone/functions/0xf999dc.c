// rea decompile_all
// name: FUN_00f999dc
// address: 0xf999dc
// body: available
// range: 0xf999dc-0xf99afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf99a44 to 0xf9908c FUN_00f9908c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf99a58 to 0xf98d5c FUN_00f98d5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf99a6c to 0xf99360 FUN_00f99360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf99ae8 to 0xf988d8 FUN_00f988d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf99af8 to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f999dc(long *param_1,uint param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  
  if (param_2 < 0xc) {
    if ((param_3[4] == param_3[5]) && (*param_3 - 5U < 2)) {
      return;
    }
  }
  else {
    if (param_2 == 0xc) {
      FUN_00f98720(param_1,param_3);
      if (((*param_3 == 7) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
         ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= param_3[2])) {
        *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
      }
      bVar2 = *(byte *)((long)param_1 + 0x3c);
      bVar1 = bVar2 + 1;
      if (*(byte *)(*param_1 + 0xc) <= bVar2) {
        if (0xfd < bVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_00f9a530(param_1[2],"function or expression needs too many registers");
        }
        *(byte *)(*param_1 + 0xc) = bVar1;
      }
      *(byte *)((long)param_1 + 0x3c) = bVar1;
      FUN_00f988d8(param_1,param_3,bVar1 - 1);
      return;
    }
    if (param_2 == 0x14) {
      FUN_00f99360(param_1,param_3);
      return;
    }
    if (param_2 == 0x13) {
      FUN_00f9908c(param_1,param_3);
      return;
    }
  }
  FUN_00f98d5c(param_1,param_3);
  return;
}

