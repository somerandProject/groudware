// rea decompile_all
// name: FUN_00f361c4
// address: 0xf361c4
// body: available
// range: 0xf361c4-0xf3629b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf36298 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f361c4(long param_1,int *param_2,uint param_3)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  
  uVar4 = (ulong)((int)**(uint **)(param_1 + 0xf0) >> 0xe);
  if (*(ulong *)(*(long *)(param_1 + 0xe8) + 0x30) <= uVar4) {
    uVar1 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f36270 to 00f36283 has its CatchHandler @ 00f3629c */
    FUN_00f1a31c(uVar1,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar1,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0xe8) + 0x28) + uVar4 * 8);
  uVar3 = DAT_0146af68 & **(uint **)(param_1 + 0xf0);
  if (0 < (int)param_3) {
    uVar4 = (ulong)param_3;
    piVar5 = (int *)(lVar2 + (long)(int)uVar3 * 4);
    do {
      if (*param_2 != *piVar5) {
        return false;
      }
      piVar5 = piVar5 + 1;
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 - 1;
      param_2 = param_2 + 1;
    } while (uVar4 != 0);
  }
  return *(int *)(lVar2 + (long)(int)uVar3 * 4) == 0;
}

