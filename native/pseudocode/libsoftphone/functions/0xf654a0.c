// rea decompile_all
// name: FUN_00f654a0
// address: 0xf654a0
// body: available
// range: 0xf654a0-0xf655cb inclusive
// range: 0xf655d0-0xf65607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf655c8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf65604 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f654a0(undefined8 *param_1,long param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  
  FUN_00f6d3e8(param_1,0);
  *(int *)(param_1 + 2) = param_3;
  *param_1 = &PTR_FUN_013edea8;
  param_1[5] = 0xbf800000;
  param_1[3] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[4] = 0xffffffffffffffff;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  param_1[6] = &PTR_LAB_013eda30;
  *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
  if (param_3 < 1) {
    uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f655a0 to 00f655b3 has its CatchHandler @ 00f65610 */
    FUN_00f1a31c(uVar2,4,"Minimum nr of matchers must be positive",0);
                    /* try { // try from 00f655b4 to 00f655cb has its CatchHandler @ 00f65608 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  puVar4 = *(undefined8 **)(param_2 + 8);
  puVar1 = *(undefined8 **)(param_2 + 0x10);
  iVar3 = (int)((ulong)((long)puVar1 - (long)puVar4) >> 3);
  *(int *)((long)param_1 + 0x2c) = iVar3;
  if (iVar3 < 2) {
    uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f655dc to 00f655ef has its CatchHandler @ 00f6560c */
    FUN_00f1a31c(uVar2,4,"There must be at least 2 subScorers",0);
                    /* try { // try from 00f655f0 to 00f65607 has its CatchHandler @ 00f65608 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  if (puVar1 == puVar4) {
    return;
  }
  do {
                    /* try { // try from 00f65558 to 00f65563 has its CatchHandler @ 00f65620 */
    FUN_00f63ee4(param_1 + 7,puVar4);
    while( true ) {
      puVar4 = puVar4 + 1;
      if (puVar4 == *(undefined8 **)(param_2 + 0x10)) {
        return;
      }
      puVar1 = (undefined8 *)param_1[8];
      if (puVar1 == (undefined8 *)param_1[9]) break;
      *puVar1 = *puVar4;
      param_1[8] = puVar1 + 1;
    }
  } while( true );
}

