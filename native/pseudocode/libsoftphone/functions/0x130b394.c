// rea decompile_all
// name: FUN_0130b394
// address: 0x130b394
// body: available
// range: 0x130b394-0x130b4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0130b394(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x17];
  *(undefined4 *)(param_1 + 0x18) = 0;
  *param_1 = &PTR_FUN_013feef8;
  if (*(int *)((long)param_1 + 0xc4) != 0) {
    memset(pvVar1,0,(long)*(int *)((long)param_1 + 0xc4) << 3);
    pvVar1 = (void *)param_1[0x17];
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x15];
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0xffffffffffffffff;
  param_1[0x18] = 0x3fffffff7fffffff;
  if (*(int *)((long)param_1 + 0xb4) != 0) {
    memset(pvVar1,0,(long)*(int *)((long)param_1 + 0xb4) << 3);
    pvVar1 = (void *)param_1[0x15];
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  param_1[0x16] = 0x3fffffff7fffffff;
  param_1[0x15] = 0xffffffffffffffff;
  if (-1 < *(int *)(param_1 + 0x14)) {
                    /* try { // try from 0130b42c to 0130b42f has its CatchHandler @ 0130b4e4 */
    close(*(int *)(param_1 + 0x14));
  }
  if (-1 < *(int *)((long)param_1 + 0x9c)) {
                    /* try { // try from 0130b438 to 0130b43b has its CatchHandler @ 0130b4e0 */
    close(*(int *)((long)param_1 + 0x9c));
  }
  if (-1 < *(int *)(param_1 + 0x12)) {
                    /* try { // try from 0130b444 to 0130b447 has its CatchHandler @ 0130b4dc */
    close(*(int *)(param_1 + 0x12));
  }
  if (-1 < *(int *)((long)param_1 + 0x8c)) {
                    /* try { // try from 0130b450 to 0130b453 has its CatchHandler @ 0130b4d8 */
    close(*(int *)((long)param_1 + 0x8c));
  }
                    /* try { // try from 0130b458 to 0130b45b has its CatchHandler @ 0130b4e8 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 10) = 0;
  pvVar1 = (void *)param_1[9];
  if (*(int *)((long)param_1 + 0x54) != 0) {
    memset(pvVar1,0,(long)*(int *)((long)param_1 + 0x54) << 3);
    pvVar1 = (void *)param_1[9];
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[7];
  param_1[10] = 0x3fffffff7fffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[9] = 0xffffffffffffffff;
  if (*(int *)((long)param_1 + 0x44) != 0) {
    memset(pvVar1,0,(long)*(int *)((long)param_1 + 0x44) * 0x18);
    pvVar1 = (void *)param_1[7];
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  param_1[8] = 0x3fffffff7fffffff;
  param_1[7] = 0xffffffffffffffff;
  return;
}

