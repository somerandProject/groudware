// rea decompile_all
// name: FUN_00d811b4
// address: 0xd811b4
// body: available
// range: 0xd811b4-0xd81237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d811b4(long *param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  pthread_mutex_t *local_8;
  
  plVar4 = (long *)*param_2;
  *param_2 = 0;
  plVar2 = (long *)param_1[4];
  param_1[4] = (long)plVar4;
  if ((plVar2 != plVar4) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
  FUN_0132b0e0(&local_8,*param_1);
  lVar5 = *param_1;
  if (*(int *)(lVar5 + 0x3c) == *(int *)(lVar5 + 0x38)) {
    *(undefined1 *)(lVar5 + 0x50) = 1;
                    /* try { // try from 00d81214 to 00d81217 has its CatchHandler @ 00d8123c */
    uVar1 = pthread_mutex_unlock(local_8);
    uVar3 = (ulong)uVar1;
  }
  else {
                    /* try { // try from 00d81220 to 00d81223 has its CatchHandler @ 00d81238 */
    pthread_mutex_unlock(local_8);
    uVar3 = FUN_0109f05c(param_1 + 2);
  }
  return uVar3;
}

