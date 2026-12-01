// rea decompile_all
// name: FUN_00d6c818
// address: 0xd6c818
// body: available
// range: 0xd6c818-0xd6c917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d6c818(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,param_1 + 0x28);
  lVar3 = (long)*(int *)(param_1 + 0xe8) + 1;
  lVar2 = (long)*(int *)(param_1 + 0xe8) * 0x18 + -8;
  while (lVar3 = lVar3 + -1, lVar3 != 0) {
                    /* try { // try from 00d6c870 to 00d6c87b has its CatchHandler @ 00d6c924 */
    FUN_00d6c93c(*(undefined8 *)(*(long *)(param_1 + 0xe0) + lVar2),param_2,param_3);
    lVar2 = lVar2 + -0x18;
  }
  lVar3 = (long)*(int *)(param_1 + 0xf8) + 1;
  lVar2 = (long)*(int *)(param_1 + 0xf8) * 0x18 + -8;
  while (lVar3 = lVar3 + -1, lVar3 != 0) {
                    /* try { // try from 00d6c8ac to 00d6c8b7 has its CatchHandler @ 00d6c920 */
    FUN_00d6c93c(*(undefined8 *)(*(long *)(param_1 + 0xf0) + lVar2),param_2,param_3);
    lVar2 = lVar2 + -0x18;
  }
  lVar3 = (long)*(int *)(param_1 + 0x108) + 1;
  lVar2 = (long)*(int *)(param_1 + 0x108) * 0x18 + -8;
  while (lVar3 = lVar3 + -1, lVar3 != 0) {
                    /* try { // try from 00d6c8e8 to 00d6c8f3 has its CatchHandler @ 00d6c91c */
    FUN_00d6c93c(*(undefined8 *)(*(long *)(param_1 + 0x100) + lVar2),param_2,param_3);
    lVar2 = lVar2 + -0x18;
  }
                    /* try { // try from 00d6c900 to 00d6c903 has its CatchHandler @ 00d6c918 */
  iVar1 = pthread_mutex_unlock(local_28);
  return iVar1;
}

