// rea decompile_all
// name: std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
// address: 0x1353320
// body: available
// range: 0x1353320-0x13534cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13534cc to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__num_get<wchar_t>::__stage2_float_prep(std::__ndk1::ios_base&, wchar_t*, wchar_t&,
   wchar_t&) */

void __thiscall
std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
          (__num_get<wchar_t> *this,ios_base *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  long lVar1;
  wchar_t wVar2;
  long *plVar3;
  __shared_count *local_88;
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 ***local_68;
  undefined8 **local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  ios_base::getloc();
  local_70 = 0;
  local_80 = &ctype<wchar_t>::id;
  pcStack_78 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_60 = &local_80;
    local_68 = &local_60;
                    /* try { // try from 01353398 to 013533eb has its CatchHandler @ 013534d0 */
    __call_once((ulong *)&ctype<wchar_t>::id,&local_68,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((long)DAT_014ad1c8 - 1U <
       (ulong)(*(long *)(local_88 + 0x18) - *(long *)(local_88 + 0x10) >> 3)) &&
     (plVar3 = *(long **)(*(long *)(local_88 + 0x10) + ((long)DAT_014ad1c8 - 1U) * 8),
     plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 0x60))(plVar3,"0123456789abcdefABCDEFxX+-pPiInN","",param_1);
    local_70 = 0;
    local_80 = &numpunct<wchar_t>::id;
    pcStack_78 = locale::id::__init;
    if (numpunct<wchar_t>::id != -1) {
      local_60 = &local_80;
      local_68 = &local_60;
                    /* try { // try from 01353418 to 0135348b has its CatchHandler @ 013534d4 */
      __call_once((ulong *)&numpunct<wchar_t>::id,&local_68,(_func_void_void_ptr *)&LAB_01379838);
    }
    if (((long)DAT_014ad238 - 1U <
         (ulong)(*(long *)(local_88 + 0x18) - *(long *)(local_88 + 0x10) >> 3)) &&
       (plVar3 = *(long **)(*(long *)(local_88 + 0x10) + ((long)DAT_014ad238 - 1U) * 8),
       plVar3 != (long *)0x0)) {
      wVar2 = (**(code **)(*plVar3 + 0x18))(plVar3);
      *param_2 = wVar2;
      wVar2 = (**(code **)(*plVar3 + 0x20))(plVar3);
      *param_3 = wVar2;
      (**(code **)(*plVar3 + 0x28))(plVar3);
      __shared_count::__release_shared(local_88);
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return;
      }
      goto LAB_013534cc;
    }
  }
  else {
                    /* try { // try from 013534c4 to 013534c7 has its CatchHandler @ 013534d0 */
    FUN_01369ecc();
  }
                    /* try { // try from 013534c8 to 013534cb has its CatchHandler @ 013534d4 */
  FUN_01369ecc();
LAB_013534cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

