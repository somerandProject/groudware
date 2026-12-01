// rea decompile_all
// name: FUN_01369bd0
// address: 0x1369bd0
// body: available
// range: 0x1369bd0-0x1369d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1369d68 to 0xf1a964 FUN_00f1a964 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01369bd0(undefined8 *param_1,undefined8 *param_2,__shared_count *param_3,ulong param_4)

{
  ulong uVar1;
  undefined8 *__s;
  __shared_count *p_Var2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  
  lVar3 = param_2[2];
  lVar4 = param_2[3];
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  lVar3 = lVar4 - lVar3 >> 3;
  uVar6 = 0x1c;
  if (0x1c < lVar3 + 1U) {
    uVar6 = lVar3 + 1;
  }
  *param_1 = &PTR_FUN_014007f0;
  param_1[1] = 0xffffffffffffffff;
  plVar5 = param_1 + 2;
  *plVar5 = 0;
  if (uVar6 >> 0x3d != 0) {
                    /* try { // try from 01369d64 to 01369d6b has its CatchHandler @ 01369dbc */
                    /* WARNING: Subroutine does not return */
    FUN_00f1a964(plVar5);
  }
  if (uVar6 < 0x1d) {
    __s = param_1 + 6;
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  else {
                    /* try { // try from 01369c5c to 01369c63 has its CatchHandler @ 01369dbc */
    __s = operator_new(uVar6 * 8);
  }
  param_1[2] = __s;
  param_1[4] = __s + uVar6;
  memset(__s,0,uVar6 * 8);
  param_1[3] = __s + uVar6;
  *(undefined1 *)((long)param_1 + 0x122) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0x2a02;
  std::__ndk1::__shared_count::__add_shared(param_3);
  if (param_1 != param_2) {
                    /* try { // try from 01369ca0 to 01369ca7 has its CatchHandler @ 01369d80 */
    FUN_0137938c(plVar5,param_2[2],param_2[3]);
  }
  lVar3 = param_2[2];
  lVar4 = param_2[3];
  if (lVar4 != lVar3) {
    uVar6 = 0;
    do {
      p_Var2 = *(__shared_count **)(*plVar5 + uVar6 * 8);
      if (p_Var2 != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__add_shared(p_Var2);
        lVar3 = param_2[2];
        lVar4 = param_2[3];
      }
      uVar6 = (ulong)((int)uVar6 + 1);
    } while (uVar6 < (ulong)(lVar4 - lVar3 >> 3));
  }
  std::__ndk1::__shared_count::__add_shared(param_3);
  lVar3 = param_1[2];
  uVar6 = param_1[3] - lVar3 >> 3;
  if (uVar6 <= param_4) {
    uVar1 = param_4 + 1;
    if (uVar1 < uVar6 || uVar1 - uVar6 == 0) {
      if (uVar1 < uVar6) {
        param_1[3] = lVar3 + uVar1 * 8;
      }
    }
    else {
                    /* try { // try from 01369d0c to 01369d13 has its CatchHandler @ 01369d6c */
      FUN_013796e0(plVar5,uVar1 - uVar6);
      lVar3 = *plVar5;
    }
  }
  p_Var2 = *(__shared_count **)(lVar3 + param_4 * 8);
  if (p_Var2 != (__shared_count *)0x0) {
    std::__ndk1::__shared_count::__release_shared(p_Var2);
    lVar3 = *plVar5;
  }
  *(__shared_count **)(lVar3 + param_4 * 8) = param_3;
  if (param_3 != (__shared_count *)0x0) {
    std::__ndk1::__shared_count::__release_shared(param_3);
  }
  return;
}

