// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::replace
// address: 0x137f28c
// body: available
// range: 0x137f28c-0x137f453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x137f450 to 0xf2271c FUN_00f2271c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::replace(unsigned long, unsigned long, wchar_t const*, unsigned
   long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::replace(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar5;
  ulong uVar6;
  size_t __n;
  ulong uVar7;
  
  bVar5 = *this;
  uVar2 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar6 = uVar2 - param_1;
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00f2271c(this);
  }
  uVar7 = uVar6;
  if (param_2 <= uVar6) {
    uVar7 = param_2;
  }
  uVar3 = 4;
  if (((byte)bVar5 & 1) != 0) {
    uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if ((uVar7 - uVar2) + uVar3 < param_4) {
    __grow_by_and_replace
              (this,uVar3,(uVar2 + param_4) - (uVar7 + uVar3),uVar2,param_1,uVar7,param_4,param_3);
    return this;
  }
  pbVar4 = this + 4;
  if (((byte)bVar5 & 1) != 0) {
    pbVar4 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  if (uVar7 == param_4) {
    uVar7 = param_4;
  }
  else {
    __n = uVar6 - uVar7;
    if (__n != 0) {
      __s1 = pbVar4 + param_1 * 4;
      if (param_4 < uVar7) {
        if (param_4 != 0) {
                    /* try { // try from 0137f36c to 0137f37b has its CatchHandler @ 0137f454 */
          wmemmove((wchar_t *)__s1,param_3,param_4);
        }
                    /* try { // try from 0137f384 to 0137f38b has its CatchHandler @ 0137f45c */
        wmemmove((wchar_t *)(__s1 + param_4 * 4),(wchar_t *)(__s1 + uVar7 * 4),__n);
        goto LAB_0137f404;
      }
      if ((__s1 < param_3) && (param_3 < pbVar4 + uVar2 * 4)) {
        if (param_3 < __s1 + uVar7 * 4) {
          char_traits<wchar_t>::move((wchar_t *)__s1,param_3,uVar7);
          param_1 = uVar7 + param_1;
          param_3 = param_3 + param_4;
          param_4 = param_4 - uVar7;
          uVar7 = 0;
        }
        else {
          param_3 = param_3 + (param_4 - uVar7);
        }
      }
                    /* try { // try from 0137f3e8 to 0137f3ef has its CatchHandler @ 0137f458 */
      wmemmove((wchar_t *)(pbVar4 + param_4 * 4 + param_1 * 4),
               (wchar_t *)(pbVar4 + uVar7 * 4 + param_1 * 4),__n);
    }
  }
  if (param_4 != 0) {
                    /* try { // try from 0137f3f8 to 0137f403 has its CatchHandler @ 0137f460 */
    wmemmove((wchar_t *)(pbVar4 + param_1 * 4),param_3,param_4);
  }
LAB_0137f404:
  lVar1 = (param_4 - uVar7) + uVar2;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)lVar1 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  *(undefined4 *)(pbVar4 + lVar1 * 4) = 0;
  return this;
}

