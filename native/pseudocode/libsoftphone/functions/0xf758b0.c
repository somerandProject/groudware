// rea decompile_all
// name: FUN_00f758b0
// address: 0xf758b0
// body: available
// range: 0xf758b0-0xf7598f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf7598c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f758b0(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  
  lVar1 = param_1[5] + (long)*(int *)((long)param_1 + 0x34);
  lVar4 = lVar1 + (int)param_1[4];
  lVar3 = (**(code **)(*param_1 + 0x50))();
  if (lVar3 < lVar4) {
    lVar4 = (**(code **)(*param_1 + 0x50))(param_1);
  }
  iVar2 = (int)lVar4 - (int)lVar1;
  *(int *)(param_1 + 6) = iVar2;
  if (iVar2 < 1) {
    uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f75964 to 00f75977 has its CatchHandler @ 00f75990 */
    FUN_00f1a31c(uVar5,1,"IndexInput read past EOF",0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  pvVar6 = (void *)param_1[3];
  if (pvVar6 == (void *)0x0) {
    pvVar6 = calloc((long)(int)param_1[4],1);
    param_1[3] = (long)pvVar6;
  }
  (**(code **)(*param_1 + 0x68))(param_1,pvVar6,iVar2);
  param_1[5] = lVar1;
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  return;
}

