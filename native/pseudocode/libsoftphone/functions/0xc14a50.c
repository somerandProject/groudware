// rea decompile_all
// name: FUN_00c14a50
// address: 0xc14a50
// body: available
// range: 0xc14a50-0xc14bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc14bb4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c14a50(long *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  char *local_40;
  undefined4 local_38;
  void *local_18;
  
  plVar1 = param_1 + 3;
  FUN_00b400a4(&local_18,*param_1,plVar1,param_1[2]);
  if (local_18 != (void *)0x0) {
    FUN_0121c4d4((long)local_18 + 0x18);
    operator_delete(local_18);
  }
  plVar3 = (long *)*param_1;
  lVar2 = param_1[1];
  local_18 = (void *)0xffffffffffffffff;
  *(int *)(plVar3 + 1) = (int)plVar3[1] + -1;
  if (lVar2 == 0) {
    plVar3 = (long *)*plVar3;
    if (plVar3 != (long *)0x0) {
      iVar4 = (int)*plVar1;
      if (iVar4 < 2) {
        if (iVar4 != 1) {
          *(undefined4 *)(param_1 + 3) = 1;
          memset((void *)(((long)param_1 + 0x23U & 0xfffffffffffffff8) + (long)iVar4 * 8),0,
                 (ulong)(1 - iVar4) << 3);
          plVar3 = *(long **)*param_1;
        }
      }
      else {
        *(undefined4 *)plVar1 = 1;
      }
      if (*plVar3 != 0) {
        iVar4 = (int)*plVar1;
        lVar2 = (long)iVar4;
        do {
          iVar4 = iVar4 + 1;
          if (lVar2 == 0x3e) {
            local_38 = 0x1c;
            local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
            FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
          }
          *(long **)(((long)param_1 + 0x23U & 0xfffffffffffffff8) + lVar2 * 8) = plVar3;
          lVar2 = lVar2 + 1;
          plVar3 = (long *)*plVar3;
          *(int *)plVar1 = iVar4;
        } while (*plVar3 != 0);
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 3) = 0;
    lVar2 = FUN_00b3ff7c(plVar3,plVar1,lVar2 + 0x18);
    param_1[2] = lVar2;
    plVar3 = (long *)FUN_00b401b4(*param_1,plVar1,param_1[1]);
  }
  param_1[2] = (long)plVar3;
  return param_1;
}

