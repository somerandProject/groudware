// rea decompile_all
// name: std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::readsome
// address: 0x1345a24
// body: available
// range: 0x1345a24-0x1345b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1345b80 to 0x134b0e4 FUN_0134b0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::readsome(wchar_t*, long)
    */

undefined8 __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::readsome
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,wchar_t *param_1,
          long param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  
  *(undefined8 *)(this + 8) = 0;
  lVar3 = *(long *)(*(long *)this + -0x18);
  if (*(uint *)(this + lVar3 + 0x20) == 0) {
    if (*(basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> **)(this + lVar3 + 0x88) !=
        (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *)0x0) {
      basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::flush
                (*(basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> **)(this + lVar3 + 0x88)
                );
      lVar3 = *(long *)(*(long *)this + -0x18);
      if (*(int *)(this + lVar3 + 0x20) != 0) goto LAB_01345a78;
    }
    plVar1 = *(long **)(this + lVar3 + 0x28);
    if ((ulong)plVar1[3] < (ulong)plVar1[4]) {
      lVar3 = plVar1[4] - plVar1[3] >> 2;
    }
    else {
                    /* try { // try from 01345b14 to 01345b63 has its CatchHandler @ 01345b84 */
      lVar3 = (**(code **)(*plVar1 + 0x38))();
    }
    if (lVar3 == -1) {
      uVar2 = 2;
    }
    else if (lVar3 == 0) {
      uVar2 = 0;
    }
    else {
      if (lVar3 <= param_2) {
        param_2 = lVar3;
      }
      lVar3 = (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x40))
                        (*(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28),param_1,param_2)
      ;
      uVar2 = 0;
      if (lVar3 != param_2) {
        uVar2 = 6;
      }
      *(long *)(this + 8) = lVar3;
    }
  }
  else {
    uVar2 = *(uint *)(this + lVar3 + 0x20) | (uint)(*(long *)(this + lVar3 + 0x28) == 0) | 4;
    *(uint *)(this + lVar3 + 0x20) = uVar2;
    if ((uVar2 & *(uint *)(this + lVar3 + 0x24)) != 0) goto LAB_01345b78;
LAB_01345a78:
    uVar2 = 4;
  }
  lVar3 = *(long *)(*(long *)this + -0x18);
  uVar2 = *(uint *)(this + lVar3 + 0x20) | uVar2 | (uint)(*(long *)(this + lVar3 + 0x28) == 0);
  *(uint *)(this + lVar3 + 0x20) = uVar2;
  if ((uVar2 & *(uint *)(this + lVar3 + 0x24)) == 0) {
    return *(undefined8 *)(this + 8);
  }
LAB_01345b78:
                    /* WARNING: Subroutine does not return */
  FUN_0134b0e4("ios_base::clear");
}

