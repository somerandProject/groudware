// rea decompile_all
// name: std::__ndk1::collate_byname<wchar_t>::do_compare
// address: 0x136b4a0
// body: available
// range: 0x136b4a0-0x136b68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x136b67c to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x136b684 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x136b688 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::collate_byname<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*,
   wchar_t const*) const */

void __thiscall
std::__ndk1::collate_byname<wchar_t>::do_compare
          (collate_byname<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  wchar_t *__s2;
  ulong uVar1;
  long lVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int iVar5;
  uint uVar6;
  wchar_t *pwVar7;
  ulong uVar8;
  ulong local_98;
  long local_90;
  wchar_t *local_88;
  ulong local_80;
  long local_78;
  wchar_t *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar1 = (long)param_2 - (long)param_1;
  if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1cf20(&local_80);
  }
  if (uVar1 < 0x14) {
    pwVar7 = (wchar_t *)((ulong)&local_80 | 4);
    local_80 = CONCAT71(local_80._1_7_,(char)(uVar1 >> 1)) & 0xfffffffffffffffe;
  }
  else {
    uVar8 = ((long)uVar1 >> 2) + 4U & 0xfffffffffffffffc;
    pwVar7 = operator_new(uVar8 << 2);
    local_80 = uVar8 | 1;
    local_78 = (long)uVar1 >> 2;
    local_70 = pwVar7;
  }
  if (param_1 != param_2) {
    memcpy(pwVar7,param_1,uVar1 & 0xfffffffffffffffc);
    pwVar7 = (wchar_t *)((long)pwVar7 + (uVar1 - 4 & 0xfffffffffffffffc) + 4);
  }
  uVar1 = (long)param_4 - (long)param_3;
  *pwVar7 = L'\0';
  if ((long)uVar1 < 0) {
                    /* try { // try from 0136b680 to 0136b687 has its CatchHandler @ 0136b68c */
                    /* WARNING: Subroutine does not return */
    FUN_00f1cf20(&local_98);
  }
  if (uVar1 < 0x14) {
    pwVar7 = (wchar_t *)((ulong)&local_98 | 4);
    local_98 = CONCAT71(local_98._1_7_,(char)(uVar1 >> 1)) & 0xfffffffffffffffe;
  }
  else {
    uVar8 = ((long)uVar1 >> 2) + 4U & 0xfffffffffffffffc;
                    /* try { // try from 0136b658 to 0136b65b has its CatchHandler @ 0136b68c */
    pwVar7 = operator_new(uVar8 << 2);
    local_98 = uVar8 | 1;
    local_90 = (long)uVar1 >> 2;
    local_88 = pwVar7;
  }
  if (param_3 != param_4) {
    memcpy(pwVar7,param_3,uVar1 & 0xfffffffffffffffc);
    pwVar7 = (wchar_t *)((long)pwVar7 + (uVar1 - 4 & 0xfffffffffffffffc) + 4);
  }
  pwVar4 = local_70;
  uVar8 = local_80;
  pwVar3 = local_88;
  uVar1 = local_98;
  *pwVar7 = L'\0';
  pwVar7 = (wchar_t *)((ulong)&local_80 | 4);
  if ((local_80 & 1) != 0) {
    pwVar7 = local_70;
  }
  __s2 = (wchar_t *)((ulong)&local_98 | 4);
  if ((local_98 & 1) != 0) {
    __s2 = local_88;
  }
  iVar5 = wcscoll_l(pwVar7,__s2,*(__locale_t *)(this + 0x10));
  if ((uVar1 & 1) != 0) {
    operator_delete(pwVar3);
  }
  if ((uVar8 & 1) != 0) {
    operator_delete(pwVar4);
  }
  uVar6 = (uint)(iVar5 != 0);
  if (iVar5 < 0) {
    uVar6 = 0xffffffff;
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

