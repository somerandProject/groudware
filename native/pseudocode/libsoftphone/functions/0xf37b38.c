// rea decompile_all
// name: FUN_00f37b38
// address: 0xf37b38
// body: available
// range: 0xf37b38-0xf37ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf37ca0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f37b38(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  
  lVar7 = *(long *)(param_1 + 8);
  uVar6 = *(uint *)(param_1 + 100);
  uVar4 = *(ulong *)(lVar7 + 0xc0);
  uVar8 = (ulong)(int)uVar6;
  if (uVar4 == uVar8) {
    if (uVar6 < 2) {
      lVar3 = 2;
    }
    else {
      lVar3 = (long)(int)((double)uVar8 * 1.5);
    }
    FUN_00f35670(lVar7 + 0xb0,lVar3,1);
    lVar7 = *(long *)(param_1 + 8);
    uVar6 = *(uint *)(param_1 + 100);
    uVar4 = *(ulong *)(lVar7 + 0xc0);
    uVar8 = (ulong)(int)uVar6;
  }
  if (uVar4 <= uVar8) {
    uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f37c78 to 00f37c8b has its CatchHandler @ 00f37ca4 */
    FUN_00f1a31c(uVar2,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  plVar5 = *(long **)(*(long *)(lVar7 + 0xb8) + uVar8 * 8);
  lVar3 = *(long *)(lVar7 + 0xf0);
  *(long **)(lVar3 + 0x28) = plVar5;
  if (plVar5 == (long *)0x0) {
    plVar5 = operator_new(0x20);
    plVar5[1] = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[2] = 0;
    *(long **)(*(long *)(lVar7 + 0xb8) + uVar8 * 8) = plVar5;
    lVar7 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(lVar7 + 0xf0);
    *(long **)(lVar3 + 0x28) = plVar5;
  }
  *(uint *)(param_1 + 100) = uVar6 + 1;
  *plVar5 = lVar3;
  if (*(char *)(param_1 + 0xb6) != '\0') {
    iVar1 = FUN_00f2ba2c(*(undefined8 *)(lVar7 + 0xe0),5);
    lVar7 = *(long *)(param_1 + 8);
    iVar1 = *(int *)(*(long *)(lVar7 + 0xe0) + 0x38) + iVar1;
    *(int *)((long)plVar5 + 0x14) = iVar1;
    *(int *)(plVar5 + 3) = iVar1;
  }
  if (*(char *)(param_1 + 0xb7) != '\0') {
    iVar1 = FUN_00f2ba2c(*(undefined8 *)(lVar7 + 0xe0),5);
    iVar1 = *(int *)(*(long *)(*(long *)(param_1 + 8) + 0xe0) + 0x38) + iVar1;
    *(int *)((long)plVar5 + 0xc) = iVar1;
    *(int *)(plVar5 + 2) = iVar1;
  }
  return plVar5;
}

