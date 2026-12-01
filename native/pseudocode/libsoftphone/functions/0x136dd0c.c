// rea decompile_all
// name: std::__ndk1::codecvt<wchar_t,char,mbstate_t>::do_encoding
// address: 0x136dd0c
// body: available
// range: 0x136dd0c-0x136ddd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x136ddd0 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::codecvt<wchar_t, char, mbstate_t>::do_encoding() const */

void __thiscall
std::__ndk1::codecvt<wchar_t,char,mbstate_t>::do_encoding(codecvt<wchar_t,char,mbstate_t> *this)

{
  long lVar1;
  int iVar2;
  __locale_t p_Var3;
  ulong uVar4;
  size_t sVar5;
  long lVar6;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0136dd38 to 0136dd3b has its CatchHandler @ 0136ddf4 */
  p_Var3 = uselocale(*(__locale_t *)(this + 0x10));
                    /* try { // try from 0136dd44 to 0136dd53 has its CatchHandler @ 0136dde0 */
  iVar2 = mbtowc((wchar_t *)0x0,(char *)0x0,4);
  if (p_Var3 != (__locale_t)0x0) {
                    /* try { // try from 0136dd5c to 0136dd63 has its CatchHandler @ 0136dddc */
    uselocale(p_Var3);
  }
  if (iVar2 == 0) {
    if (*(__locale_t *)(this + 0x10) == (__locale_t)0x0) {
      uVar4 = 1;
    }
    else {
                    /* try { // try from 0136dd78 to 0136dd7b has its CatchHandler @ 0136ddf4 */
      p_Var3 = uselocale(*(__locale_t *)(this + 0x10));
                    /* try { // try from 0136dd84 to 0136dd87 has its CatchHandler @ 0136ddd8 */
      sVar5 = __ctype_get_mb_cur_max();
      if (p_Var3 != (__locale_t)0x0) {
                    /* try { // try from 0136dd90 to 0136dd97 has its CatchHandler @ 0136ddd4 */
        uselocale(p_Var3);
      }
      uVar4 = (ulong)(sVar5 == 1);
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (*(long *)(lVar1 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

