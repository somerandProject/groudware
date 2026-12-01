// rea decompile_all
// name: FUN_00f32f4c
// address: 0xf32f4c
// body: available
// range: 0xf32f4c-0xf3305f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf3305c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f32f4c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0x178) = 0;
  if (*(long *)(param_1 + 0x150) != 0) {
    FUN_00f2f398();
    if (*(long **)(param_1 + 0x150) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x150) + 8))();
    }
    *(undefined8 *)(param_1 + 0x150) = 0;
  }
  (**(code **)(**(long **)(param_1 + 0xd8) + 0x18))();
  (**(code **)(**(long **)(param_1 + 0xe8) + 0x18))();
  FUN_00f2ad2c(*(undefined8 *)(param_1 + 0x180),param_1 + 8,*(undefined4 *)(param_1 + 0x20));
  iVar3 = *(int *)(param_1 + 0x15c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (0 < iVar3) {
    uVar4 = 0;
    do {
      if (*(ulong *)(param_1 + 0x170) <= uVar4) {
        uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f33034 to 00f33047 has its CatchHandler @ 00f33060 */
        FUN_00f1a31c(uVar2,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      lVar1 = *(long *)(*(long *)(param_1 + 0x168) + uVar4 * 8);
      *(undefined4 *)(lVar1 + 0xa0) = 0xffffffff;
      if (0 < *(int *)(lVar1 + 0x90)) {
        FUN_00f33074();
        iVar3 = *(int *)(param_1 + 0x15c);
      }
      uVar4 = uVar4 + 1;
    } while ((long)uVar4 < (long)iVar3);
  }
  return;
}

