// rea decompile_all
// name: FUN_00f449bc
// address: 0xf449bc
// body: available
// range: 0xf449bc-0xf44a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf44a80 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f449bc(undefined8 *param_1,undefined8 param_2,byte param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  *param_1 = &PTR_FUN_013ebd78;
                    /* try { // try from 00f449ec to 00f449f3 has its CatchHandler @ 00f44ab4 */
  FUN_00f7c318(param_1 + 1);
  *(byte *)(param_1 + 9) = param_3 & 1;
                    /* try { // try from 00f44a00 to 00f44a07 has its CatchHandler @ 00f44aa4 */
  FUN_00f1a310(param_1 + 10);
                    /* try { // try from 00f44a08 to 00f44a0f has its CatchHandler @ 00f44a94 */
  iVar1 = FUN_00f4e830(param_2);
  if (iVar1 == 0) {
    uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f44a58 to 00f44a6b has its CatchHandler @ 00f44a84 */
    FUN_00f1a31c(uVar2,3,"segments must include at least one segment",0);
                    /* try { // try from 00f44a6c to 00f44a83 has its CatchHandler @ 00f44a94 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  param_1[8] = param_2;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x49) = 0;
  return;
}

