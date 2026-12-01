// rea decompile_all
// name: FUN_01356860
// address: 0x1356860
// body: available
// range: 0x1356860-0x1356a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1356a08 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1356a0c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01356860(long *param_1,long param_2,long param_3,long param_4,long param_5,
                   wchar_t param_6)

{
  ulong __n;
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  wchar_t *pwVar5;
  ulong local_80;
  ulong local_78;
  wchar_t *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) goto LAB_013569cc;
  lVar3 = param_4 - param_2 >> 2;
  __n = *(long *)(param_5 + 0x18) - lVar3;
  if (__n == 0 || *(long *)(param_5 + 0x18) < lVar3) {
    __n = 0;
  }
  if ((param_3 - param_2 < 1) ||
     (lVar4 = param_3 - param_2 >> 2, lVar3 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar4),
     lVar3 == lVar4)) {
    if (__n != 0) {
      if (0x3fffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
        FUN_00f1cf20(&local_80);
      }
      if (__n < 5) {
        pwVar5 = (wchar_t *)((ulong)&local_80 | 4);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
      }
      else {
        uVar2 = __n + 4 & 0x7ffffffffffffffc;
        pwVar5 = operator_new(uVar2 << 2);
        local_80 = uVar2 | 1;
        local_78 = __n;
        local_70 = pwVar5;
      }
                    /* try { // try from 01356934 to 01356943 has its CatchHandler @ 01356a2c */
      wmemset(pwVar5,param_6,__n);
      pwVar5[__n] = L'\0';
      pwVar5 = (wchar_t *)((ulong)&local_80 | 4);
      if ((local_80 & 1) != 0) {
        pwVar5 = local_70;
      }
                    /* try { // try from 01356968 to 01356973 has its CatchHandler @ 01356a10 */
      uVar2 = (**(code **)(*param_1 + 0x60))(param_1,pwVar5,__n);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (uVar2 != __n) goto LAB_013569c8;
    }
    if ((param_4 - param_3 < 1) ||
       (lVar4 = param_4 - param_3 >> 2,
       lVar3 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar3 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_013569cc;
    }
  }
LAB_013569c8:
  param_1 = (long *)0x0;
LAB_013569cc:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

