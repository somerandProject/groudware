// rea decompile_all
// name: std::__ndk1::codecvt<wchar_t,char,mbstate_t>::do_in
// address: 0x136d8f0
// body: available
// range: 0x136d8f0-0x136db8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x136db88 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::codecvt<wchar_t, char, mbstate_t>::do_in(mbstate_t&, char const*, char const*, char
   const*&, wchar_t*, wchar_t*, wchar_t*&) const */

void __thiscall
std::__ndk1::codecvt<wchar_t,char,mbstate_t>::do_in
          (codecvt<wchar_t,char,mbstate_t> *this,mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar_t *param_5,wchar_t *param_6,wchar_t **param_7)

{
  wchar_t *__pwc;
  long lVar1;
  undefined1 uVar2;
  __locale_t p_Var3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  mbstate_t local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pcVar6 = param_3;
  if (param_2 != param_3) {
    pcVar6 = param_2;
    do {
      if (*pcVar6 == '\0') goto LAB_0136d968;
      pcVar6 = pcVar6 + 1;
    } while (pcVar6 != param_3);
    pcVar6 = param_3;
  }
LAB_0136d968:
  *param_7 = param_5;
  *param_4 = param_2;
  if ((param_2 != param_3) && (param_5 != param_6)) {
    while( true ) {
      local_70 = *param_1;
      p_Var3 = uselocale(*(__locale_t *)(this + 0x10));
                    /* try { // try from 0136d9a8 to 0136d9bf has its CatchHandler @ 0136dbc8 */
      sVar4 = mbsnrtowcs(param_5,param_4,(long)pcVar6 - (long)param_2,
                         (long)param_6 - (long)param_5 >> 2,param_1);
      if (p_Var3 != (__locale_t)0x0) {
                    /* try { // try from 0136d9c8 to 0136d9cf has its CatchHandler @ 0136dbc4 */
        uselocale(p_Var3);
      }
      if (sVar4 == 0xffffffffffffffff) {
        *param_7 = param_5;
        pcVar5 = *param_4;
        goto LAB_0136dab8;
      }
      __pwc = *param_7 + sVar4;
      *param_7 = __pwc;
      if (__pwc == param_6) break;
      param_2 = *param_4;
      if (pcVar6 != param_3) {
        p_Var3 = uselocale(*(__locale_t *)(this + 0x10));
                    /* try { // try from 0136da0c to 0136da1f has its CatchHandler @ 0136dbac */
        sVar4 = mbrtowc(__pwc,param_2,1,param_1);
        if (p_Var3 != (__locale_t)0x0) {
                    /* try { // try from 0136da28 to 0136da2f has its CatchHandler @ 0136dba8 */
          uselocale(p_Var3);
        }
        if (sVar4 != 0) {
          uVar2 = 2;
          goto LAB_0136db48;
        }
        *param_7 = *param_7 + 1;
        param_2 = *param_4 + 1;
        *param_4 = param_2;
        if (param_2 == param_3) {
          param_2 = param_3;
          goto LAB_0136db40;
        }
        pcVar6 = param_2;
        do {
          if (*pcVar6 == '\0') goto LAB_0136da74;
          pcVar6 = pcVar6 + 1;
        } while (pcVar6 != param_3);
      }
      pcVar6 = param_3;
LAB_0136da74:
      if ((param_2 == param_3) || (param_5 = *param_7, param_5 == param_6)) goto LAB_0136db40;
    }
    param_2 = *param_4;
  }
LAB_0136db40:
  uVar2 = param_2 != param_3;
  goto LAB_0136db48;
LAB_0136dab8:
  if (param_2 == pcVar5) goto LAB_0136db20;
  p_Var3 = uselocale(*(__locale_t *)(this + 0x10));
                    /* try { // try from 0136dad4 to 0136dae7 has its CatchHandler @ 0136db90 */
  sVar4 = mbrtowc(param_5,param_2,(long)pcVar6 - (long)param_2,&local_70);
  if (p_Var3 != (__locale_t)0x0) {
                    /* try { // try from 0136daf0 to 0136daf7 has its CatchHandler @ 0136db8c */
    uselocale(p_Var3);
  }
  if (sVar4 == 0) {
    sVar4 = 1;
  }
  else {
    if (sVar4 == 0xfffffffffffffffe) {
      uVar2 = 1;
      goto LAB_0136db28;
    }
    if (sVar4 == 0xffffffffffffffff) {
      uVar2 = 2;
      goto LAB_0136db28;
    }
  }
  param_2 = param_2 + sVar4;
  param_5 = *param_7 + 1;
  *param_7 = param_5;
  pcVar5 = *param_4;
  goto LAB_0136dab8;
LAB_0136db20:
  uVar2 = param_2 != param_3;
LAB_0136db28:
  *param_4 = param_2;
LAB_0136db48:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}

