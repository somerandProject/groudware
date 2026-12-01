// rea decompile_all
// name: std::__ndk1::collate_byname<wchar_t>::do_transform
// address: 0x136b6a8
// body: available
// range: 0x136b6a8-0x136b87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x136b870 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x136b878 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x136b87c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::collate_byname<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

void std::__ndk1::collate_byname<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *__s1;
  long lVar1;
  size_t __n;
  wchar_t *in_x2;
  ulong *in_x8;
  wchar_t *pwVar2;
  ulong uVar3;
  ulong uVar4;
  ulong local_80;
  long local_78;
  wchar_t *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar3 = (long)in_x2 - (long)param_2;
  if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1cf20(&local_80);
  }
  if (uVar3 < 0x14) {
    pwVar2 = (wchar_t *)((ulong)&local_80 | 4);
    local_80 = CONCAT71(local_80._1_7_,(char)(uVar3 >> 1)) & 0xfffffffffffffffe;
  }
  else {
    uVar4 = ((long)uVar3 >> 2) + 4U & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar4 << 2);
    local_80 = uVar4 | 1;
    local_78 = (long)uVar3 >> 2;
    local_70 = pwVar2;
  }
  if (param_2 != in_x2) {
    memcpy(pwVar2,param_2,uVar3 & 0xfffffffffffffffc);
    pwVar2 = (wchar_t *)((long)pwVar2 + (uVar3 - 4 & 0xfffffffffffffffc) + 4);
  }
  *pwVar2 = L'\0';
  pwVar2 = (wchar_t *)((ulong)&local_80 | 4);
  if ((local_80 & 1) != 0) {
    pwVar2 = local_70;
  }
                    /* try { // try from 0136b784 to 0136b7cb has its CatchHandler @ 0136b8b4 */
  __n = wcsxfrm_l((wchar_t *)0x0,pwVar2,0,*(__locale_t *)(param_1 + 4));
  if (0x3fffffffffffffef < __n) {
                    /* try { // try from 0136b874 to 0136b87b has its CatchHandler @ 0136b8b4 */
                    /* WARNING: Subroutine does not return */
    FUN_00f1cf20();
  }
  if (__n < 5) {
    pwVar2 = (wchar_t *)((long)in_x8 + 4);
    *(byte *)in_x8 = (byte)((int)__n << 1);
    if (__n == 0) goto LAB_0136b7ec;
  }
  else {
    uVar3 = __n + 4 & 0xfffffffffffffffc;
    pwVar2 = operator_new(uVar3 << 2);
    in_x8[1] = __n;
    in_x8[2] = (ulong)pwVar2;
    *in_x8 = uVar3 | 1;
  }
                    /* try { // try from 0136b7dc to 0136b7eb has its CatchHandler @ 0136b880 */
  wmemset(pwVar2,L'\0',__n);
LAB_0136b7ec:
  pwVar2[__n] = L'\0';
  pwVar2 = (wchar_t *)((ulong)&local_80 | 4);
  if ((local_80 & 1) != 0) {
    pwVar2 = local_70;
  }
  __s1 = (wchar_t *)((long)in_x8 + 4);
  uVar3 = (ulong)(byte)((byte)*in_x8 >> 1);
  if (((byte)*in_x8 & 1) != 0) {
    __s1 = (wchar_t *)in_x8[2];
    uVar3 = in_x8[1];
  }
                    /* try { // try from 0136b824 to 0136b827 has its CatchHandler @ 0136b884 */
  wcsxfrm_l(__s1,pwVar2,uVar3 + 1,*(__locale_t *)(param_1 + 4));
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

