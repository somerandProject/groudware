// rea decompile_all
// name: std::__ndk1::codecvt<wchar_t,char,mbstate_t>::do_out
// address: 0x136d5bc
// body: available
// range: 0x136d5bc-0x136d897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x136d894 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::codecvt<wchar_t, char, mbstate_t>::do_out(mbstate_t&, wchar_t const*, wchar_t
   const*, wchar_t const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::codecvt<wchar_t,char,mbstate_t>::do_out
          (codecvt<wchar_t,char,mbstate_t> *this,mbstate_t *param_1,wchar_t *param_2,
          wchar_t *param_3,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  wchar_t __wc;
  char cVar1;
  long lVar2;
  undefined1 uVar3;
  __locale_t p_Var4;
  size_t sVar5;
  long lVar6;
  wchar_t *pwVar7;
  char *pcVar8;
  char *pcVar9;
  wchar_t *pwVar10;
  mbstate_t local_78;
  char local_6c [4];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pwVar10 = param_2;
  if (param_2 != param_3) {
    do {
      if (*pwVar10 == L'\0') goto LAB_0136d634;
      pwVar10 = pwVar10 + 1;
    } while (pwVar10 != param_3);
    pwVar10 = param_3;
  }
LAB_0136d634:
  *param_7 = param_5;
  *param_4 = param_2;
  if ((param_2 != param_3) && (param_5 != param_6)) {
    do {
      local_78 = *param_1;
      p_Var4 = uselocale(*(__locale_t *)(this + 0x10));
                    /* try { // try from 0136d680 to 0136d697 has its CatchHandler @ 0136d8d4 */
      sVar5 = wcsnrtombs(param_5,param_4,(long)pwVar10 - (long)param_2 >> 2,
                         (long)param_6 - (long)param_5,param_1);
      if (p_Var4 != (__locale_t)0x0) {
                    /* try { // try from 0136d6a0 to 0136d6a7 has its CatchHandler @ 0136d8d0 */
        uselocale(p_Var4);
      }
      if (sVar5 == 0) {
LAB_0136d7bc:
        uVar3 = 1;
        goto LAB_0136d854;
      }
      if (sVar5 == 0xffffffffffffffff) {
        *param_7 = param_5;
        if (param_2 != *param_4) goto LAB_0136d7d8;
        goto LAB_0136d834;
      }
      param_5 = *param_7 + sVar5;
      *param_7 = param_5;
      if (param_5 == param_6) {
        param_2 = *param_4;
        break;
      }
      if (pwVar10 == param_3) {
        param_2 = *param_4;
        pwVar10 = param_3;
      }
      else {
        p_Var4 = uselocale(*(__locale_t *)(this + 0x10));
                    /* try { // try from 0136d6e0 to 0136d6ef has its CatchHandler @ 0136d8b8 */
        sVar5 = wcrtomb(local_6c,L'\0',param_1);
        if (p_Var4 != (__locale_t)0x0) {
                    /* try { // try from 0136d6f8 to 0136d6ff has its CatchHandler @ 0136d8b4 */
          uselocale(p_Var4);
        }
        if (sVar5 == 0xffffffffffffffff) {
          uVar3 = 2;
          goto LAB_0136d854;
        }
        pcVar8 = *param_7;
        if ((ulong)((long)param_6 - (long)pcVar8) < sVar5) goto LAB_0136d7bc;
        if (sVar5 != 0) {
          lVar6 = sVar5 - 1;
          *param_7 = pcVar8 + 1;
          *pcVar8 = local_6c[0];
          if (lVar6 != 0) {
            pcVar8 = (char *)((ulong)local_6c | 1);
            do {
              pcVar9 = *param_7;
              lVar6 = lVar6 + -1;
              cVar1 = *pcVar8;
              *param_7 = pcVar9 + 1;
              *pcVar9 = cVar1;
              pcVar8 = pcVar8 + 1;
            } while (lVar6 != 0);
          }
        }
        param_2 = *param_4 + 1;
        *param_4 = param_2;
        pwVar7 = param_2;
        pwVar10 = param_3;
        if (param_2 != param_3) {
          do {
            if (*pwVar7 == L'\0') {
              pwVar10 = pwVar7;
              goto LAB_0136d7a4;
            }
            pwVar7 = pwVar7 + 1;
          } while (pwVar7 != param_3);
        }
LAB_0136d7a4:
        param_5 = *param_7;
      }
      if ((param_2 == param_3) || (param_5 == param_6)) break;
    } while( true );
  }
  uVar3 = param_2 != param_3;
  goto LAB_0136d854;
  while( true ) {
    param_2 = param_2 + 1;
    param_5 = *param_7 + sVar5;
    *param_7 = param_5;
    if (param_2 == *param_4) break;
LAB_0136d7d8:
    __wc = *param_2;
    p_Var4 = uselocale(*(__locale_t *)(this + 0x10));
                    /* try { // try from 0136d7ec to 0136d7fb has its CatchHandler @ 0136d89c */
    sVar5 = wcrtomb(param_5,__wc,&local_78);
    if (p_Var4 != (__locale_t)0x0) {
                    /* try { // try from 0136d804 to 0136d80b has its CatchHandler @ 0136d898 */
      uselocale(p_Var4);
    }
    if (sVar5 == 0xffffffffffffffff) break;
  }
LAB_0136d834:
  uVar3 = 2;
  *param_4 = param_2;
LAB_0136d854:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

