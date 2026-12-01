// rea decompile_all
// name: std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::get
// address: 0x13450ac
// body: available
// range: 0x13450ac-0x134524b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1345248 to 0x134b0e4 FUN_0134b0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::get(std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >&, wchar_t) */

basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::get
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,basic_streambuf *param_1,
          wchar_t param_2)

{
  wchar_t *pwVar1;
  uint uVar2;
  wchar_t wVar3;
  int iVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  
  *(undefined8 *)(this + 8) = 0;
  lVar7 = *(long *)(*(long *)this + -0x18);
  if (*(uint *)(this + lVar7 + 0x20) == 0) {
    if (*(basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> **)(this + lVar7 + 0x88) !=
        (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *)0x0) {
      basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::flush
                (*(basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> **)(this + lVar7 + 0x88)
                );
      lVar7 = *(long *)(*(long *)this + -0x18);
      if (*(int *)(this + lVar7 + 0x20) != 0) {
        return this;
      }
    }
    while( true ) {
      plVar5 = *(long **)(this + lVar7 + 0x28);
      if ((wchar_t *)plVar5[3] == (wchar_t *)plVar5[4]) {
                    /* try { // try from 01345160 to 01345167 has its CatchHandler @ 0134524c */
        wVar3 = (**(code **)(*plVar5 + 0x48))();
      }
      else {
        wVar3 = *(wchar_t *)plVar5[3];
      }
      if (wVar3 == L'\xffffffff') {
        uVar6 = 2;
        goto LAB_013451ec;
      }
      if (wVar3 == param_2) break;
      pwVar1 = *(wchar_t **)(param_1 + 0x30);
      if (pwVar1 == *(wchar_t **)(param_1 + 0x38)) {
                    /* try { // try from 01345198 to 013451d3 has its CatchHandler @ 01345250 */
        iVar4 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
        if (iVar4 == -1) break;
      }
      else {
        *pwVar1 = wVar3;
        *(wchar_t **)(param_1 + 0x30) = pwVar1 + 1;
      }
      lVar7 = *(long *)this;
      *(long *)(this + 8) = *(long *)(this + 8) + 1;
      plVar5 = *(long **)(this + *(long *)(lVar7 + -0x18) + 0x28);
      if (plVar5[3] == plVar5[4]) {
        (**(code **)(*plVar5 + 0x50))();
        lVar7 = *(long *)(*(long *)this + -0x18);
      }
      else {
        plVar5[3] = plVar5[3] + 4;
        lVar7 = *(long *)(lVar7 + -0x18);
      }
    }
    uVar6 = 0;
LAB_013451ec:
    lVar7 = *(long *)(*(long *)this + -0x18);
    uVar2 = uVar6 | 4;
    if (*(long *)(this + 8) != 0) {
      uVar2 = uVar6;
    }
    uVar6 = *(uint *)(this + lVar7 + 0x20) | uVar2 | (uint)(*(long *)(this + lVar7 + 0x28) == 0);
    uVar2 = uVar6 & *(uint *)(this + lVar7 + 0x24);
    *(uint *)(this + lVar7 + 0x20) = uVar6;
  }
  else {
    uVar6 = *(uint *)(this + lVar7 + 0x20) | (uint)(*(long *)(this + lVar7 + 0x28) == 0) | 4;
    uVar2 = uVar6 & *(uint *)(this + lVar7 + 0x24);
    *(uint *)(this + lVar7 + 0x20) = uVar6;
  }
  if (uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0134b0e4("ios_base::clear");
  }
  return this;
}

