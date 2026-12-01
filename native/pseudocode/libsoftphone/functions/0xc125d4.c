// rea decompile_all
// name: FUN_00c125d4
// address: 0xc125d4
// body: available
// range: 0xc125d4-0xc12667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc12664 to 0xc1272c FUN_00c1272c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c125d4(long param_1)

{
  void *__s;
  
                    /* try { // try from 00c125e8 to 00c125eb has its CatchHandler @ 00c12668 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x150));
  __s = *(void **)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x140) = 0;
  if (*(int *)(param_1 + 0x144) != 0) {
    memset(__s,0,(long)*(int *)(param_1 + 0x144) << 3);
    __s = *(void **)(param_1 + 0x138);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *(undefined8 *)(param_1 + 0x138) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x140) = 0x3fffffff7fffffff;
  FUN_00c127b4(param_1 + 0x120);
  FUN_00c1266c(param_1 + 0x110);
  FUN_006c5e58(param_1 + 0x100);
  FUN_0121c4d4(param_1 + 0xf0);
  FUN_009ad48c(param_1 + 0xe0);
  FUN_00c1272c(param_1);
  return;
}

