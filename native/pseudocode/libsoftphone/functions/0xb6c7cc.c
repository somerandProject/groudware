// rea decompile_all
// name: FUN_00b6c7cc
// address: 0xb6c7cc
// body: available
// range: 0xb6c7cc-0xb6c88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6c7cc(long param_1,undefined8 param_2)

{
  pthread_t pVar1;
  pthread_t __th;
  pthread_t local_38;
  long *local_18;
  
  FUN_0132b7a4(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x20) = param_2;
                    /* try { // try from 00b6c7f8 to 00b6c7ff has its CatchHandler @ 00b6c8c8 */
  FUN_0132b91c(param_1 + 0x38);
  local_18 = operator_new(0x18);
  local_18[2] = param_1;
  *local_18 = (long)&PTR_LAB_013db1c8;
  local_18[1] = (long)&LAB_00b6c8cc;
                    /* try { // try from 00b6c824 to 00b6c82f has its CatchHandler @ 00b6c8a4 */
  FUN_0132bc68(&local_38,&local_18);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  pVar1 = local_38;
  local_38 = 0;
  __th = *(pthread_t *)(param_1 + 0x110);
  *(pthread_t *)(param_1 + 0x110) = pVar1;
  if ((__th != pVar1) && (__th != 0)) {
                    /* try { // try from 00b6c860 to 00b6c863 has its CatchHandler @ 00b6c890 */
    pthread_detach(__th);
    if (local_38 != 0) {
                    /* try { // try from 00b6c86c to 00b6c86f has its CatchHandler @ 00b6c88c */
      pthread_detach(local_38);
    }
  }
  FUN_00b6c908(param_1);
  return;
}

