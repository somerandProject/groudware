// rea decompile_all
// name: std::__ndk1::basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::operator<<
// address: 0x134a038
// body: available
// range: 0x134a038-0x134a20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x134a1e4 to 0x134b0e4 FUN_0134b0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x134a204 to 0x134b0e4 FUN_0134b0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x134a208 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_ostream<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_streambuf<wchar_t,
   std::__ndk1::char_traits<wchar_t> >*) */

basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::operator<<
          (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,basic_streambuf *param_1)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  sentry local_58 [8];
  basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_58[0] = (sentry)0x0;
  local_50 = this;
  if (*(int *)(this + *(long *)(*(long *)this + -0x18) + 0x20) == 0) {
    if (*(basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> **)
         (this + *(long *)(*(long *)this + -0x18) + 0x88) !=
        (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *)0x0) {
                    /* try { // try from 0134a0c4 to 0134a0c7 has its CatchHandler @ 0134a210 */
      flush(*(basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> **)
             (this + *(long *)(*(long *)this + -0x18) + 0x88));
    }
    local_58[0] = (sentry)0x1;
    lVar5 = *(long *)(*(long *)this + -0x18);
    if (param_1 == (basic_streambuf *)0x0) {
      uVar2 = *(uint *)(this + lVar5 + 0x20);
      *(uint *)(this + lVar5 + 0x20) = uVar2 | 1;
      if ((*(uint *)(this + lVar5 + 0x24) & (uVar2 | 1)) != 0) {
                    /* try { // try from 0134a1fc to 0134a207 has its CatchHandler @ 0134a254 */
                    /* WARNING: Subroutine does not return */
        FUN_0134b0e4("ios_base::clear");
      }
    }
    else {
      lVar7 = 0;
      plVar6 = *(long **)(this + lVar5 + 0x28);
      while( true ) {
        if (*(int **)(param_1 + 0x18) == *(int **)(param_1 + 0x20)) {
                    /* try { // try from 0134a114 to 0134a1a3 has its CatchHandler @ 0134a218 */
          iVar4 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
        }
        else {
          iVar4 = **(int **)(param_1 + 0x18);
        }
        if (iVar4 == -1) break;
        if (*(int **)(param_1 + 0x18) == *(int **)(param_1 + 0x20)) {
          iVar4 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
        }
        else {
          iVar4 = **(int **)(param_1 + 0x18);
        }
        if (plVar6 == (long *)0x0) goto LAB_0134a1ac;
        piVar1 = (int *)plVar6[6];
        if (piVar1 == (int *)plVar6[7]) {
          iVar4 = (**(code **)(*plVar6 + 0x68))(plVar6);
        }
        else {
          *piVar1 = iVar4;
          plVar6[6] = (long)(piVar1 + 1);
        }
        if (iVar4 == -1) break;
        if (*(long *)(param_1 + 0x18) == *(long *)(param_1 + 0x20)) {
          (**(code **)(*(long *)param_1 + 0x50))(param_1);
        }
        else {
          *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 4;
        }
        lVar7 = lVar7 + -1;
      }
      if (lVar7 == 0) {
LAB_0134a1ac:
        lVar5 = *(long *)(*(long *)this + -0x18);
        uVar2 = *(uint *)(this + lVar5 + 0x20) | (uint)(*(long *)(this + lVar5 + 0x28) == 0) | 4;
        *(uint *)(this + lVar5 + 0x20) = uVar2;
        if ((uVar2 & *(uint *)(this + lVar5 + 0x24)) != 0) {
                    /* try { // try from 0134a1dc to 0134a1e7 has its CatchHandler @ 0134a20c */
                    /* WARNING: Subroutine does not return */
          FUN_0134b0e4("ios_base::clear");
        }
      }
    }
  }
  sentry::~sentry(local_58);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

