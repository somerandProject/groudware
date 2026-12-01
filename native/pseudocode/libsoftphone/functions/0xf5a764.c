// rea decompile_all
// name: FUN_00f5a764
// address: 0xf5a764
// body: available
// range: 0xf5a764-0xf5a8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5a8dc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5a764(long *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  
  iVar1 = (int)param_1[1];
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  if (param_2 == iVar2 * iVar1) {
    uVar6 = 0;
    do {
      if ((int)param_1[3] <= (int)uVar6) {
        if (uVar6 == 0) {
          return;
        }
        break;
      }
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = param_2 / iVar1;
      }
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = iVar2 / iVar1;
      }
      uVar6 = uVar6 + 1;
      param_2 = iVar2;
    } while (iVar2 == iVar3 * iVar1);
    uVar7 = 0;
    uVar5 = 0;
    do {
      if (*(ulong *)(param_1[2] + 0x10) <= uVar7) {
        uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5a890 to 00f5a8a3 has its CatchHandler @ 00f5a8e8 */
        FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
LAB_00f5a8c8:
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      (**(code **)(*param_1 + 0x10))
                (param_1,uVar7 & 0xffffffff,*(undefined8 *)(*(long *)(param_1[2] + 8) + uVar7 * 8));
      if (*(ulong *)(param_1[2] + 0x10) <= uVar7) {
        uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5a8b4 to 00f5a8c7 has its CatchHandler @ 00f5a8e4 */
        FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
        goto LAB_00f5a8c8;
      }
      uVar4 = (**(code **)(**(long **)(*(long *)(param_1[2] + 8) + uVar7 * 8) + 0x28))();
      if (uVar7 != 0) {
        if (*(ulong *)(param_1[2] + 0x10) <= uVar7) {
          uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5a858 to 00f5a86b has its CatchHandler @ 00f5a8e0 */
          FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
          goto LAB_00f5a8c8;
        }
        FUN_00f760b0(*(undefined8 *)(*(long *)(param_1[2] + 8) + uVar7 * 8),uVar5);
      }
      uVar7 = uVar7 + 1;
      uVar5 = uVar4;
    } while (uVar6 != uVar7);
  }
  return;
}

