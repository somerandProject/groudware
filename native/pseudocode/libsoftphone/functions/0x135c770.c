// rea decompile_all
// name: std::__ndk1::__time_put::__do_put
// address: 0x135c770
// body: available
// range: 0x135c770-0x135c86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135c86c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__time_put::__do_put(wchar_t*, wchar_t*&, tm const*, char, char) const */

void __thiscall
std::__ndk1::__time_put::__do_put
          (__time_put *this,wchar_t *param_1,wchar_t **param_2,tm *param_3,char param_4,char param_5
          )

{
  long lVar1;
  undefined8 uVar2;
  __locale_t __dataset;
  size_t sVar3;
  wchar_t *pwVar4;
  char *local_c8;
  mbstate_t mStack_c0;
  undefined8 local_b8;
  char acStack_ac [100];
  long local_48;
  
  uVar2 = local_b8;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_b8._0_2_ = CONCAT11(param_4,0x25);
  local_b8._0_3_ = CONCAT12(param_5,(undefined2)local_b8);
  local_b8._4_4_ = SUB84(uVar2,4);
  local_b8._0_4_ = (uint)(uint3)local_b8;
  uVar2 = local_b8;
  if (param_5 != '\0') {
    local_b8._0_2_ = CONCAT11(param_5,0x25);
    local_b8._3_5_ = SUB85(uVar2,3);
    local_b8._0_3_ = CONCAT12(param_4,(undefined2)local_b8);
  }
  strftime_l(acStack_ac,100,(char *)&local_b8,param_3,*(__locale_t *)this);
  pwVar4 = *param_2;
  mStack_c0.__count = 0;
  mStack_c0.__value.__wch = 0;
  local_c8 = acStack_ac;
  __dataset = uselocale(*(__locale_t *)this);
                    /* try { // try from 0135c800 to 0135c813 has its CatchHandler @ 0135c874 */
  local_b8 = __dataset;
  sVar3 = mbsrtowcs(param_1,&local_c8,(long)pwVar4 - (long)param_1 >> 2,&mStack_c0);
  if (__dataset != (__locale_t)0x0) {
                    /* try { // try from 0135c81c to 0135c823 has its CatchHandler @ 0135c870 */
    uselocale(__dataset);
  }
  if (sVar3 == 0xffffffffffffffff) {
    __throw_runtime_error("locale not supported");
  }
  else {
    *param_2 = param_1 + sVar3;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

