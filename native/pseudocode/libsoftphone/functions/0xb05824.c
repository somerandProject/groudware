// rea decompile_all
// name: FUN_00b05824
// address: 0xb05824
// body: available
// range: 0xb05824-0xb0598f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb05960 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb05980 to 0xf1a964 FUN_00f1a964 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb0598c to 0xb059f8 FUN_00b059f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b05824(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  void *pvVar7;
  void *local_60;
  
  lVar6 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar6 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1a964(param_1);
  }
  uVar3 = param_1[2] - *param_1;
  uVar4 = (long)uVar3 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffef < uVar3) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00b059f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar2 = operator_new(uVar1 << 4);
  }
  local_60 = (void *)((long)pvVar2 + lVar6 * 0x10);
                    /* try { // try from 00b058b4 to 00b058c7 has its CatchHandler @ 00b05990 */
  FUN_0121c350(local_60,param_2,0,0x7fffffff);
  pvVar5 = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  lVar6 = (long)local_60 + 0x10;
  if (pvVar7 == pvVar5) {
    pvVar7 = pvVar5;
  }
  else {
    do {
      pvVar7 = (void *)((long)pvVar7 + -0x10);
      *(undefined1 *)((long)local_60 + -4) = 0;
      *(undefined8 *)((long)local_60 + -0x10) = (undefined1 *)((long)local_60 + -4);
      *(undefined4 *)((long)local_60 + -8) = 0;
      FUN_0121c688((undefined8 *)((long)local_60 + -0x10),pvVar7);
      local_60 = (void *)((long)local_60 + -0x10);
    } while (pvVar7 != pvVar5);
    pvVar5 = (void *)param_1[1];
    pvVar7 = (void *)*param_1;
  }
  *param_1 = (long)local_60;
  param_1[1] = lVar6;
  param_1[2] = (long)((long)pvVar2 + uVar1 * 0x10);
  while (pvVar5 != pvVar7) {
    pvVar5 = (void *)((long)pvVar5 + -0x10);
    FUN_0121c4d4(pvVar5);
  }
  if (pvVar7 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar7);
  return;
}

