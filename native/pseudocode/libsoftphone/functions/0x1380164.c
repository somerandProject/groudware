// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::reserve
// address: 0x1380164
// body: available
// range: 0x1380164-0x13802b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1380298 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13802a4 to 0xb059f8 FUN_00b059f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13802b0 to 0xb059f8 FUN_00b059f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::reserve(unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::reserve(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  bool bVar5;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  ulong uVar6;
  byte bVar7;
  
  if (0x3fffffffffffffef < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1cf20(this);
  }
  bVar4 = *this;
  bVar5 = ((byte)bVar4 & 1) != 0;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (bVar5) {
    uVar2 = *(ulong *)(this + 8);
  }
  uVar3 = 4;
  if (bVar5) {
    uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  uVar1 = uVar2;
  if (uVar2 <= param_1) {
    uVar1 = param_1;
  }
  uVar6 = (uVar1 + 4 & 0xfffffffffffffffc) - 1;
  if (uVar1 < 5) {
    uVar6 = 4;
  }
  if (uVar6 != uVar3) {
    if (uVar6 == 4) {
      __s1 = this + 4;
      bVar7 = 1;
      __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    }
    else {
      uVar1 = uVar6 + 1;
      if (uVar3 < uVar6) {
        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00b059f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        __s1 = operator_new(uVar1 * 4);
      }
      else {
        if (uVar1 >> 0x3e != 0) {
                    /* try { // try from 013802a8 to 013802b3 has its CatchHandler @ 013802b8 */
                    /* WARNING: Subroutine does not return */
          FUN_00b059f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 01380220 to 01380223 has its CatchHandler @ 013802b8 */
        __s1 = operator_new(uVar1 * 4);
      }
      bVar7 = (byte)bVar4 & 1;
      __s2 = this + 4;
      if (((byte)bVar4 & 1) != 0) {
        __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
      }
    }
    if (uVar2 != 0xffffffffffffffff) {
                    /* try { // try from 01380240 to 0138024b has its CatchHandler @ 013802b4 */
      wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,uVar2 + 1);
    }
    if (bVar7 != 0) {
      operator_delete(__s2);
    }
    if (uVar6 == 4) {
      *this = SUB41((int)uVar2 << 1,0);
    }
    else {
      *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
       (this + 0x10) = __s1;
      *(ulong *)this = uVar6 + 1 | 1;
      *(ulong *)(this + 8) = uVar2;
    }
  }
  return;
}

