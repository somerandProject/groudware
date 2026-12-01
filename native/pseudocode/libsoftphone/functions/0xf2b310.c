// rea decompile_all
// name: FUN_00f2b310
// address: 0xf2b310
// body: available
// range: 0xf2b310-0xf2b3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf2b3bc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2b310(long param_1,long param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(long *)(param_1 + 0x18) = param_2;
  iVar3 = 0;
  if (DAT_0146af58 != 0) {
    iVar3 = (int)param_3 / DAT_0146af58;
  }
  iVar2 = iVar3 * DAT_0146af58;
  *(int *)(param_1 + 0x20) = iVar3;
  *(int *)(param_1 + 0x3c) = iVar2;
  *(uint *)(param_1 + 0x40) = param_4;
  if (*(ulong *)(param_2 + 0x30) <= (ulong)(long)iVar3) {
    uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f2b394 to 00f2b3a7 has its CatchHandler @ 00f2b3c0 */
    FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(*(long *)(param_2 + 0x28) + (long)iVar3 * 8);
  uVar1 = DAT_0146af5c & param_4;
  if ((int)(param_3 + 5) < (int)param_4) {
    uVar1 = (DAT_0146af5c & param_3) + 1;
  }
  *(uint *)(param_1 + 0x38) = DAT_0146af5c & param_3;
  *(uint *)(param_1 + 0x30) = uVar1;
  return;
}

