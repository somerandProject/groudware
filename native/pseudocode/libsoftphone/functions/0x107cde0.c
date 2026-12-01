// rea decompile_all
// name: FUN_0107cde0
// address: 0x107cde0
// body: available
// range: 0x107cde0-0x107ce8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107cde0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *local_28;
  
                    /* try { // try from 0107cdf4 to 0107ce03 has its CatchHandler @ 0107ce94 */
  FUN_0132b0e0(&local_28,&DAT_0146bb08);
  lVar2 = (long)DAT_0146bb38;
  lVar3 = lVar2 << 0x20;
  lVar4 = lVar2;
  do {
    if (lVar4 == 0) goto LAB_0107ce40;
    lVar1 = lVar4 * 8;
    lVar4 = lVar4 + -1;
    lVar3 = lVar3 + -0x100000000;
  } while (*(undefined8 **)(DAT_0146bb30 + -8 + lVar1) != param_1);
  lVar2 = lVar3 >> 0x20;
LAB_0107ce40:
  *(undefined8 *)(DAT_0146bb30 + lVar2 * 8) = 0;
                    /* try { // try from 0107ce48 to 0107ce4b has its CatchHandler @ 0107ce90 */
  pthread_mutex_unlock(local_28);
  __mutex = (pthread_mutex_t *)*param_1;
  if (__mutex != (pthread_mutex_t *)0x0) {
    *(undefined8 *)((long)__mutex + 0x44) = 0;
    *(undefined8 *)((long)__mutex + 0x3c) = 0;
    *(undefined8 *)((long)__mutex + 0x34) = 0;
    *(undefined8 *)((long)__mutex + 0x2c) = 0;
                    /* try { // try from 0107ce64 to 0107ce6b has its CatchHandler @ 0107ce8c */
    pthread_mutex_destroy(__mutex);
    operator_delete(__mutex);
  }
  *param_1 = 0xffffffffffffffff;
  return;
}

