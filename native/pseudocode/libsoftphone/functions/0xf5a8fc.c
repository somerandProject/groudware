// rea decompile_all
// name: FUN_00f5a8fc
// address: 0xf5a8fc
// body: available
// range: 0xf5a8fc-0xf5aa67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5aa40 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f5a8fc(long param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  lVar3 = *(long *)(param_1 + 0x10);
  if ((lVar3 != 0) && (*(ulong *)(lVar3 + 0x10) != 0)) {
    iVar1 = *(int *)(param_1 + 0x18) + -1;
    if (0 < iVar1) {
      uVar4 = (ulong)iVar1;
      if (uVar4 < *(ulong *)(lVar3 + 0x10)) {
        do {
          lVar3 = (**(code **)(**(long **)(*(long *)(lVar3 + 8) + uVar4 * 8) + 0x28))();
          if (0 < lVar3) {
            FUN_00f760b0(param_2,lVar3);
            if (*(ulong *)(*(long *)(param_1 + 0x10) + 0x10) <= uVar4) {
              uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5aa18 to 00f5aa2b has its CatchHandler @ 00f5aa6c */
              FUN_00f1a31c(uVar2,4,"vector subscript out of range",0);
              goto LAB_00f5aa2c;
            }
            FUN_00f772ac(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + 8) + uVar4 * 8),
                         param_2);
          }
          lVar3 = *(long *)(param_1 + 0x10);
          uVar4 = uVar4 - 1;
          if ((long)uVar4 < 1) {
            if (*(ulong *)(lVar3 + 0x10) != 0) goto LAB_00f5a9c4;
            uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5aa50 to 00f5aa63 has its CatchHandler @ 00f5aa68 */
            FUN_00f1a31c(uVar2,4,"vector subscript out of range",0);
            goto LAB_00f5aa2c;
          }
        } while (uVar4 < *(ulong *)(lVar3 + 0x10));
      }
      uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f5a9f4 to 00f5aa07 has its CatchHandler @ 00f5aa70 */
      FUN_00f1a31c(uVar2,4,"vector subscript out of range",0);
LAB_00f5aa2c:
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
    }
LAB_00f5a9c4:
    FUN_00f772ac(**(undefined8 **)(lVar3 + 8),param_2);
  }
  return uVar2;
}

