// rea decompile_all
// name: FUN_00ca73e8
// address: 0xca73e8
// body: available
// range: 0xca73e8-0xca7463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ca73e8(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,param_1 + 0x24);
  uVar2 = *param_2;
  *param_2 = 0;
  if (*(int *)(param_1 + 0x18) < *(int *)(param_1 + 0x1c)) {
                    /* try { // try from 00ca7428 to 00ca744b has its CatchHandler @ 00ca7468 */
    FUN_00ca3518(param_1 + 0x10,0,0,uVar2,1);
  }
  else {
    FUN_00ca3378(param_1 + 0x10,0,0,uVar2,1);
  }
                    /* try { // try from 00ca7450 to 00ca7453 has its CatchHandler @ 00ca7464 */
  iVar1 = pthread_mutex_unlock(local_28);
  return iVar1;
}

