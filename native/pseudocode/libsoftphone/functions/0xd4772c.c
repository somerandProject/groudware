// rea decompile_all
// name: FUN_00d4772c
// address: 0xd4772c
// body: available
// range: 0xd4772c-0xd4784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd47820 to 0xd842e0 FUN_00d842e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd4784c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4772c(long *param_1,int *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  char *local_30;
  undefined4 local_28;
  
  if (*(int *)(param_3 + 0x70) == 0) {
    lVar3 = 0;
    lVar4 = (long)*(int *)(*param_1 + 0x1648);
    do {
      if (-lVar3 == lVar4) {
        return;
      }
      lVar1 = lVar3 * 8;
      lVar3 = lVar3 + -1;
    } while (*(long *)((*param_1 + 0x1653U & 0xfffffffffffffff8) + lVar4 * 8 + -8 + lVar1) !=
             param_3);
    if ((int)lVar3 != 0) {
      iVar2 = *(int *)(param_3 + 0x98);
      *(undefined4 *)(param_3 + 0x78) = 0;
      if (iVar2 != 0) {
        iVar5 = iVar2;
        while( true ) {
          iVar5 = iVar5 + -1;
          lVar3 = *(long *)(*(long *)(param_3 + 0x90) + ((long)iVar2 + -1) * 8);
          *(int *)(param_3 + 0x98) = (int)((long)iVar2 + -1);
          if (lVar3 != 0) {
                    /* try { // try from 00d477dc to 00d477df has its CatchHandler @ 00d47858 */
            FUN_010fbebc();
          }
          if (iVar5 == 0) break;
          iVar2 = *(int *)(param_3 + 0x98);
        }
      }
      lVar3 = *(long *)(param_3 + 0xb0);
      lVar4 = *(long *)(param_3 + 0xb8);
      *(undefined8 *)(param_3 + 0xb0) = 0;
      *(undefined8 *)(param_3 + 0xb8) = 0;
      if (lVar4 != 0) {
                    /* try { // try from 00d477fc to 00d477ff has its CatchHandler @ 00d47854 */
        FUN_010fbebc();
      }
      if (lVar3 != 0) {
                    /* try { // try from 00d47804 to 00d4780b has its CatchHandler @ 00d47850 */
        FUN_010fbebc(lVar3);
      }
      FUN_00d842e0(*(long *)(param_3 + 0x130) + 8);
      return;
    }
  }
  else {
    iVar2 = *param_2;
    if (iVar2 == 2) {
      local_28 = 0x1c;
      local_30 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_30,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    *param_2 = iVar2 + 1;
    *(long *)(((long)param_2 + 0xbU & 0xfffffffffffffff8) + (long)iVar2 * 8) = param_3;
  }
  return;
}

