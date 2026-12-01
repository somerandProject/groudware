// rea decompile_all
// name: FUN_00f35770
// address: 0xf35770
// body: available
// range: 0xf35770-0xf358d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf35888 to 0xf25ccc FUN_00f25ccc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf358d0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f35770(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x78);
  if (*(long *)(*(long *)(param_1 + 0x180) + 0x28) != 0) {
    FUN_00f358e8(*(undefined8 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x70),0,(ulong)uVar1);
  }
  if (0 < (int)uVar1) {
    uVar4 = 0;
    do {
      if (*(ulong *)(param_1 + 0x70) <= uVar4) {
        uVar3 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f358a8 to 00f358bb has its CatchHandler @ 00f358d4 */
        FUN_00f1a31c(uVar3,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar3,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      FUN_00f35cb8(*(undefined8 *)(*(long *)(param_1 + 0x68) + uVar4 * 8),param_2);
      uVar4 = uVar4 + 1;
    } while (uVar1 != uVar4);
  }
  if ((*(long *)(param_1 + 0xa0) != 0) &&
     (lVar2 = *(long *)(*(long *)(param_1 + 0x180) + 0x90), lVar2 != 0)) {
    uVar3 = FUN_00f220ec(lVar2,
                         "WARNING: document contains at least one immense term (longer than the max length "
                         ,0x51);
    uVar3 = FUN_00f36000(uVar3,DAT_0146af6c);
    uVar3 = FUN_00f220ec(uVar3,
                         "), all of which were skipped.  Please correct the analyzer to not produce such terms.  The prefix of the first immense term is: \'"
                         ,0x81);
    uVar3 = FUN_00f35280(uVar3,*(undefined8 *)(param_1 + 0xa0));
    FUN_00f220ec(uVar3,"...\'\n",5);
  }
  lVar2 = *(long *)(*(long *)(param_1 + 0x180) + 0xb8);
  if ((lVar2 != -1) &&
     ((double)lVar2 * 0.95 < (double)*(long *)(*(long *)(param_1 + 0x180) + 0x240))) {
    FUN_00f25ccc();
    return;
  }
  return;
}

