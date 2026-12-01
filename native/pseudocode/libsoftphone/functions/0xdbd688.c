// rea decompile_all
// name: FUN_00dbd688
// address: 0xdbd688
// body: available
// range: 0xdbd688-0xdbd747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00dbd688(long param_1)

{
  int iVar1;
  long *plVar2;
  
  FUN_00dbd75c(param_1 + 0x130);
  if (*(pthread_t *)(param_1 + 0x120) != 0) {
                    /* try { // try from 00dbd6a8 to 00dbd6ab has its CatchHandler @ 00dbd750 */
    pthread_detach(*(pthread_t *)(param_1 + 0x120));
  }
  *(undefined8 *)(param_1 + 0x120) = 0;
                    /* try { // try from 00dbd6b4 to 00dbd6b7 has its CatchHandler @ 00dbd754 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xf8));
  plVar2 = *(long **)(param_1 + 0xf0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00dbd6dc to 00dbd6e3 has its CatchHandler @ 00dbd748 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = *(long **)(param_1 + 0xe0);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00dbd71c to 00dbd71f has its CatchHandler @ 00dbd74c */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0xe0) = 0;
  }
                    /* try { // try from 00dbd728 to 00dbd73b has its CatchHandler @ 00dbd758 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x10));
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x38));
  iVar1 = pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x68));
  return iVar1;
}

