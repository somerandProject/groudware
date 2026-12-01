// rea decompile_all
// name: FUN_00dc84f0
// address: 0xdc84f0
// body: available
// range: 0xdc84f0-0xdc85bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00dc84f0(float param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  pthread_mutex_t *local_28;
  
  iVar1 = FUN_01236b20(param_2 + 0xa8);
  if (2999 < iVar1) {
    FUN_0132b0e0(&local_28,param_2 + 0x60);
    lVar3 = (long)*(int *)(param_2 + 0xa0) + 1;
    lVar2 = (long)*(int *)(param_2 + 0xa0) * 0x18 + -8;
    while (lVar3 = lVar3 + -1, lVar3 != 0) {
                    /* try { // try from 00dc8584 to 00dc8587 has its CatchHandler @ 00dc85c8 */
      (**(code **)(**(long **)(*(long *)(*(long *)(param_2 + 0x98) + lVar2) + 0x18) + 0x40))
                ((param_1 + -1.0) / (float)*(int *)(param_2 + 0xa0) + 1.0);
      lVar2 = lVar2 + -0x18;
    }
                    /* try { // try from 00dc8590 to 00dc8597 has its CatchHandler @ 00dc85c4 */
    FUN_01236ad0(param_2 + 0xa8);
                    /* try { // try from 00dc859c to 00dc859f has its CatchHandler @ 00dc85c0 */
    pthread_mutex_unlock(local_28);
  }
  return 2999 < iVar1;
}

