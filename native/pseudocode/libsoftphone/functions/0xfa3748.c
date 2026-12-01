// rea decompile_all
// name: FUN_00fa3748
// address: 0xfa3748
// body: available
// range: 0xfa3748-0xfa382b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa3828 to 0xfa3714 FUN_00fa3714 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fa3748(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  byte local_50 [40];
  ulong local_28;
  
  lVar1 = FUN_00fa708c(param_1[1],local_50,1);
  if ((lVar1 != 0) ||
     ((local_28 = (ulong)local_50[0], local_28 == 0xff &&
      (lVar1 = FUN_00fa708c(param_1[1],&local_28,8), lVar1 != 0)))) goto LAB_00fa381c;
  if (local_28 == 0) {
    lVar1 = 0;
  }
  else {
    local_28 = local_28 - 1;
    if (local_28 < 0x29) {
      lVar1 = FUN_00fa708c(param_1[1],local_50);
      if (lVar1 != 0) {
LAB_00fa381c:
                    /* WARNING: Subroutine does not return */
        FUN_00fa3714(param_1,"truncated");
      }
      lVar1 = FUN_00f9d1a4(*param_1,local_50,local_28);
    }
    else {
      lVar1 = FUN_00f9d378(*param_1,local_28);
      lVar2 = FUN_00fa708c(param_1[1],lVar1 + 0x18,local_28);
      if (lVar2 != 0) goto LAB_00fa381c;
    }
  }
  return lVar1;
}

