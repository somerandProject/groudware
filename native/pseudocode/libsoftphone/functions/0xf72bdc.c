// rea decompile_all
// name: FUN_00f72bdc
// address: 0xf72bdc
// body: available
// range: 0xf72bdc-0xf72c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf72c50 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f72bdc(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  *param_1 = &PTR_FUN_013eef18;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00f72c00 to 00f72c03 has its CatchHandler @ 00f72c68 */
    iVar1 = close(*(int *)((long)param_1 + 0xc));
    if (iVar1 != 0) {
      uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f72c28 to 00f72c3b has its CatchHandler @ 00f72c54 */
      FUN_00f1a31c(uVar2,1,"File IO Close error",0);
                    /* try { // try from 00f72c3c to 00f72c53 has its CatchHandler @ 00f72c68 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    *(undefined4 *)((long)param_1 + 0xc) = 0xffffffff;
  }
  return;
}

