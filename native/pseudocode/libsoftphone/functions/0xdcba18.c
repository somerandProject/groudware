// rea decompile_all
// name: FUN_00dcba18
// address: 0xdcba18
// body: available
// range: 0xdcba18-0xdcbaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00dcba18(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,param_1 + 8);
  uVar1 = *(uint *)(param_1 + 0x40);
  if (uVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    do {
      if (**(long **)(*(long *)(param_1 + 0x38) + uVar4 * 8) == param_2) goto LAB_00dcba74;
      uVar4 = uVar4 + 1;
    } while (uVar1 != uVar4);
    uVar4 = (ulong)uVar1;
  }
LAB_00dcba74:
  plVar3 = *(long **)(*(long *)(*(long *)(param_1 + 0x38) + (long)(int)uVar4 * 8) + 8);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00dcba88 to 00dcba8b has its CatchHandler @ 00dcbaa4 */
    (**(code **)(*plVar3 + 0x38))();
  }
                    /* try { // try from 00dcba90 to 00dcba93 has its CatchHandler @ 00dcbabc */
  iVar2 = pthread_mutex_unlock(local_28);
  return iVar2;
}

