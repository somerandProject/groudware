// rea decompile_all
// name: FUN_00753110
// address: 0x753110
// body: available
// range: 0x753110-0x753277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x75324c to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x753260 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x753274 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00753110(undefined8 param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *local_38;
  
  if (((*(char *)(param_2 + 0x17) == '\0') &&
      (uVar5 = param_2 + 7U & 0xfffffffffffffff8,
      *(int *)(uVar5 + 8) != 0 && *(char *)(param_3 + 0x17) == '\0')) &&
     (uVar6 = param_3 + 7U & 0xfffffffffffffff8, *(int *)(uVar6 + 8) != 0)) {
    lVar4 = FUN_00c52b58();
    plVar7 = *(long **)(lVar4 + 0x18);
    local_38 = (long *)FUN_012a18cc(param_1);
    if (local_38 != (long *)0x0) {
      *(int *)((long)local_38 + 0xa4) = *(int *)((long)local_38 + 0xa4) + 1;
    }
    if (*(char *)(param_2 + 0x17) != '\0') {
                    /* try { // try from 00753250 to 00753277 has its CatchHandler @ 00753284 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
    }
    if (*(char *)(param_3 + 0x17) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
    }
    if ((*(char *)(param_4 + 0x17) != '\0') ||
       (*(int *)((param_4 + 7U & 0xfffffffffffffff8) + 8) == 0)) {
                    /* try { // try from 0075323c to 0075324f has its CatchHandler @ 00753280 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
    }
                    /* try { // try from 007531c0 to 007531d3 has its CatchHandler @ 0075327c */
    uVar3 = (**(code **)(*plVar7 + 0x48))(plVar7,&local_38,uVar5,uVar6);
    plVar7 = local_38;
    if (local_38 != (long *)0x0) {
      if ((int)local_38[0x14] - 1U < 2) {
                    /* try { // try from 007531f0 to 007531f7 has its CatchHandler @ 00753278 */
        FUN_0096ea60(local_38);
      }
      iVar1 = *(int *)((long)plVar7 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar7 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3 & 1;
}

