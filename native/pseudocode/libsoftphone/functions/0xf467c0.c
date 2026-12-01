// rea decompile_all
// name: FUN_00f467c0
// address: 0xf467c0
// body: available
// range: 0xf467c0-0xf468d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf468d0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f467c0(long param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  
  *(long *)(param_1 + 0xa0) = param_2;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0xffffffff00000000;
  *(undefined1 *)(param_1 + 0x51) = 0;
  lVar6 = *(long *)(param_2 + 0x10);
  pvVar2 = calloc(lVar6 + 1,4);
  *(void **)(param_1 + 0xa8) = pvVar2;
  if (lVar6 == 0) {
    uVar3 = 0;
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    uVar7 = 0;
    do {
      *(undefined4 *)((long)pvVar2 + uVar7 * 4) = uVar5;
      iVar1 = (**(code **)(**(long **)(*(long *)(param_2 + 8) + uVar7 * 8) + 0xd8))();
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + iVar1;
      if (*(ulong *)(*(long *)(param_1 + 0xa0) + 0x10) <= uVar7) {
        uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f468a8 to 00f468bb has its CatchHandler @ 00f468d4 */
        FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      uVar3 = (**(code **)(**(long **)(*(long *)(*(long *)(param_1 + 0xa0) + 8) + uVar7 * 8) + 0xf0)
              )();
      if ((uVar3 & 1) != 0) {
        *(undefined1 *)(param_1 + 0x51) = 1;
      }
      param_2 = *(long *)(param_1 + 0xa0);
      pvVar2 = *(void **)(param_1 + 0xa8);
      uVar5 = *(undefined4 *)(param_1 + 0x98);
      uVar7 = uVar7 + 1;
      uVar3 = *(ulong *)(param_2 + 0x10);
    } while (uVar7 < uVar3);
  }
  *(undefined4 *)((long)pvVar2 + uVar3 * 4) = uVar5;
  return;
}

