// rea decompile_all
// name: FUN_00f38e90
// address: 0xf38e90
// body: available
// range: 0xf38e90-0xf38f4f inclusive
// range: 0xf38f54-0xf38f8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf38f4c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf38f88 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f38e90(undefined8 *param_1,long param_2,char *param_3,long param_4)

{
  long *plVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  *param_1 = &PTR_FUN_013eba70;
                    /* try { // try from 00f38ec0 to 00f38ec7 has its CatchHandler @ 00f38fb8 */
  plVar1 = operator_new(0x70);
                    /* try { // try from 00f38ecc to 00f38ecf has its CatchHandler @ 00f38fa4 */
  FUN_00f38fbc();
  param_1[1] = plVar1;
  if (param_2 == 0) {
    uVar3 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f38f24 to 00f38f37 has its CatchHandler @ 00f38f90 */
    FUN_00f1a31c(uVar3,2,"directory cannot be null",0);
                    /* try { // try from 00f38f38 to 00f38f4f has its CatchHandler @ 00f38fb8 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  if (param_3 == (char *)0x0) {
    uVar3 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f38f60 to 00f38f73 has its CatchHandler @ 00f38f8c */
    FUN_00f1a31c(uVar3,2,"name cannot be null",0);
                    /* try { // try from 00f38f74 to 00f38f8b has its CatchHandler @ 00f38fb8 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  *(undefined1 *)(plVar1 + 0xc) = 0;
  plVar1[0xd] = param_4;
  *plVar1 = param_2;
  sVar2 = strlen(param_3);
                    /* try { // try from 00f38ef8 to 00f38f03 has its CatchHandler @ 00f38fb8 */
  FUN_00f21f2c(plVar1 + 1,param_3,sVar2);
  return;
}

