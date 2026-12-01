// rea decompile_all
// name: FUN_00f4935c
// address: 0xf4935c
// body: available
// range: 0xf4935c-0xf4946b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf49468 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f4935c(long param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  
  plVar2 = *(long **)(param_1 + 8);
  if (plVar2 == (long *)0x0) goto LAB_00f493f0;
  lVar4 = *(long *)(param_1 + 0x10);
  if (*(long *)(lVar4 + 0x10) == 0) {
LAB_00f493e0:
    (**(code **)(*plVar2 + 8))();
  }
  else {
    uVar6 = 0;
    do {
      if ((ulong)plVar2[2] <= uVar6) {
        uVar3 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f49440 to 00f49453 has its CatchHandler @ 00f4946c */
        FUN_00f1a31c(uVar3,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar3,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      plVar5 = *(long **)(plVar2[1] + uVar6 * 8);
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 0x48))(plVar5);
        (**(code **)(*plVar5 + 8))(plVar5);
        plVar2 = *(long **)(param_1 + 8);
        lVar4 = *(long *)(param_1 + 0x10);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ulong *)(lVar4 + 0x10));
    if (plVar2 != (long *)0x0) goto LAB_00f493e0;
  }
  *(undefined8 *)(param_1 + 8) = 0;
LAB_00f493f0:
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
    iVar1 = FUN_00f7c3dc(*(long *)(param_1 + 0x20) + 8);
    if ((iVar1 == 0) && (*(long **)(param_1 + 0x20) != (long *)0x0)) {
      (**(code **)(**(long **)(param_1 + 0x20) + 8))();
    }
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}

