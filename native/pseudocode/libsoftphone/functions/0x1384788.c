// rea decompile_all
// name: FUN_01384788
// address: 0x1384788
// body: available
// range: 0x1384788-0x13848eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1384894 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13848e4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13848e8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01384788(undefined8 param_1,byte *param_2,long *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  logic_error *plVar5;
  byte *__nptr;
  char *local_78;
  basic_string abStack_70 [24];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_78 = (char *)0x0;
  __nptr = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __nptr = param_2 + 1;
  }
  piVar4 = (int *)__errno();
  iVar1 = *piVar4;
  *piVar4 = 0;
  strtol((char *)__nptr,&local_78,param_4);
  iVar2 = *piVar4;
  *piVar4 = iVar1;
  if (iVar2 == 0x22) {
    FUN_00f2511c(abStack_70,param_1,": out of range");
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 01384868 to 0138486f has its CatchHandler @ 013848fc */
    std::logic_error::logic_error(plVar5,abStack_70);
    *(undefined ***)plVar5 = &PTR__domain_error_01405f28;
                    /* try { // try from 01384880 to 01384897 has its CatchHandler @ 013848f4 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,&std::out_of_range::typeinfo,std::domain_error::~domain_error);
  }
  if ((long)local_78 - (long)__nptr == 0) {
    FUN_00f2511c(abStack_70,param_1,": no conversion");
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 013848b8 to 013848bf has its CatchHandler @ 013848f0 */
    std::logic_error::logic_error(plVar5,abStack_70);
    *(undefined ***)plVar5 = &PTR__domain_error_01405ea8;
                    /* try { // try from 013848d0 to 013848e7 has its CatchHandler @ 013848ec */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,&std::invalid_argument::typeinfo,std::domain_error::~domain_error);
  }
  if (param_3 != (long *)0x0) {
    *param_3 = (long)local_78 - (long)__nptr;
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

