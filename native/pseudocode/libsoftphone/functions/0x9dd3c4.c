// rea decompile_all
// name: FUN_009dd3c4
// address: 0x9dd3c4
// body: available
// range: 0x9dd3c4-0x9dd4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9dd4a4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009dd3c4(undefined8 param_1,int *param_2,long param_3)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  char *local_20;
  undefined4 local_18;
  
  if (*(long *)(param_3 + 8) == 0) {
    iVar4 = *param_2;
    plVar2 = (long *)(((long)param_2 + 0xbU & 0xfffffffffffffff8) + (long)iVar4 * 8);
    do {
      iVar4 = iVar4 + -1;
      plVar2 = plVar2 + -1;
      lVar3 = *plVar2;
      if (lVar3 == 0) break;
      bVar1 = param_3 == *(long *)(lVar3 + 8);
      param_3 = lVar3;
    } while (bVar1);
    *param_2 = iVar4;
  }
  else {
    iVar4 = *param_2;
    if (iVar4 == 0x3e) {
LAB_009dd47c:
      local_18 = 0x1c;
      local_20 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_20,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    lVar3 = (long)iVar4 + 1;
    *param_2 = (int)lVar3;
    uVar5 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    *(long *)(uVar5 + (long)iVar4 * 8) = param_3;
    plVar2 = *(long **)(param_3 + 8);
    if (*plVar2 != 0) {
      iVar4 = iVar4 + 2;
      do {
        if (lVar3 == 0x3e) goto LAB_009dd47c;
        *(long **)(uVar5 + lVar3 * 8) = plVar2;
        lVar3 = lVar3 + 1;
        *param_2 = iVar4;
        iVar4 = iVar4 + 1;
        plVar2 = (long *)*plVar2;
      } while (*plVar2 != 0);
    }
  }
  return;
}

