// rea decompile_all
// name: std::__ndk1::stold
// address: 0x1382bac
// body: available
// range: 0x1382bac-0x1382d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1382ce0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1382d30 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1382d34 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::stold(std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long*) */

void std::__ndk1::stold(basic_string *param_1,ulong *param_2)

{
  basic_string *__nptr;
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  logic_error *plVar5;
  double dVar6;
  byte local_80 [16];
  void *local_70;
  wchar_t *local_68;
  basic_string abStack_60 [24];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_80[1] = 0x73;
  local_80[2] = 0x74;
  local_80[3] = 0x6f;
  local_80[4] = 0x6c;
  local_68 = (wchar_t *)0x0;
  local_80[0] = 10;
  __nptr = param_1 + 4;
  if (((byte)*param_1 & 1) != 0) {
    __nptr = *(basic_string **)(param_1 + 0x10);
  }
  local_80[5] = 100;
  local_80[6] = 0;
  piVar4 = (int *)__errno();
  iVar1 = *piVar4;
  *piVar4 = 0;
                    /* try { // try from 01382c1c to 01382ca7 has its CatchHandler @ 01382d80 */
  dVar6 = wcstold((wchar_t *)__nptr,&local_68);
  iVar2 = *piVar4;
  *piVar4 = iVar1;
  if (iVar2 == 0x22) {
    FUN_00f2511c(abStack_60,local_80,": out of range");
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 01382cb4 to 01382cbb has its CatchHandler @ 01382d48 */
    logic_error::logic_error(plVar5,abStack_60);
    *(undefined ***)plVar5 = &PTR__domain_error_01405f28;
                    /* try { // try from 01382ccc to 01382ce3 has its CatchHandler @ 01382d40 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,&out_of_range::typeinfo,domain_error::~domain_error);
  }
  if ((long)local_68 - (long)__nptr == 0) {
                    /* try { // try from 01382ce4 to 01382cf7 has its CatchHandler @ 01382d80 */
    FUN_00f2511c(abStack_60,local_80,": no conversion");
    plVar5 = (logic_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 01382d04 to 01382d0b has its CatchHandler @ 01382d3c */
    logic_error::logic_error(plVar5,abStack_60);
    *(undefined ***)plVar5 = &PTR__domain_error_01405ea8;
                    /* try { // try from 01382d1c to 01382d33 has its CatchHandler @ 01382d38 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(plVar5,&invalid_argument::typeinfo,domain_error::~domain_error);
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = (long)local_68 - (long)__nptr >> 2;
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(dVar6);
  }
  return;
}

