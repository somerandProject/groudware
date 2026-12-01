// rea decompile_all
// name: FUN_00f68480
// address: 0xf68480
// body: available
// range: 0xf68480-0xf685ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf685fc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00f68480(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  plVar1 = (long *)FUN_00f695c0();
  lVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_1,param_2);
  switch(*(undefined1 *)(lVar2 + 0x10)) {
  case 1:
    plVar1 = (long *)FUN_00f695c0();
    lVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_2);
    pvVar3 = operator_new(0x18);
                    /* try { // try from 00f68504 to 00f68507 has its CatchHandler @ 00f68618 */
    FUN_00f6c138(pvVar3,*(undefined8 *)(lVar2 + 0x18),*(undefined4 *)(lVar2 + 0xc));
    break;
  case 2:
    plVar1 = (long *)FUN_00f695c0();
    lVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,param_1,param_2);
    pvVar3 = operator_new(0x18);
                    /* try { // try from 00f685b4 to 00f685b7 has its CatchHandler @ 00f68614 */
    FUN_00f6c1cc(pvVar3,*(undefined8 *)(lVar2 + 0x20),*(undefined4 *)(lVar2 + 0xc));
    break;
  case 3:
    plVar1 = (long *)FUN_00f695c0();
    lVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,param_1,param_2);
    *(undefined1 *)(lVar2 + 8) = 0;
    pvVar3 = operator_new(0x18);
                    /* try { // try from 00f68540 to 00f68543 has its CatchHandler @ 00f68620 */
    FUN_00f6c098(pvVar3,*(undefined8 *)(lVar2 + 0x28),*(undefined4 *)(lVar2 + 0xc));
    break;
  case 4:
    plVar1 = (long *)FUN_00f695c0();
    lVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,param_1,param_2);
    *(undefined1 *)(lVar2 + 8) = 0;
    pvVar3 = operator_new(0x18);
                    /* try { // try from 00f6857c to 00f6857f has its CatchHandler @ 00f6861c */
    FUN_00f6c098(pvVar3,*(undefined8 *)(lVar2 + 0x28),*(undefined4 *)(lVar2 + 0xc));
    break;
  default:
    uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f685d4 to 00f685e7 has its CatchHandler @ 00f68600 */
    FUN_00f1a31c(uVar4,3,"unknown data type in field",0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  return pvVar3;
}

