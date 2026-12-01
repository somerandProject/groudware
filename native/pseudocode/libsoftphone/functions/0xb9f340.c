// rea decompile_all
// name: FUN_00b9f340
// address: 0xb9f340
// body: available
// range: 0xb9f340-0xb9f3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00b9f340(void)

{
  void *pvVar1;
  void *pvVar2;
  pthread_mutex_t *local_18;
  
  if (DAT_01469358 == (void *)0x0) {
    FUN_0132b0e0(&local_18,&DAT_01469308);
    pvVar2 = DAT_01469358;
    if (DAT_01469358 == (void *)0x0) {
                    /* try { // try from 00b9f374 to 00b9f37b has its CatchHandler @ 00b9f3d8 */
      pvVar2 = operator_new(0x20);
                    /* try { // try from 00b9f380 to 00b9f383 has its CatchHandler @ 00b9f3c4 */
      FUN_00b9e218();
      pvVar1 = DAT_01469358;
      if ((DAT_01469358 != pvVar2) && (DAT_01469358 != (void *)0x0)) {
        DAT_01469358 = pvVar2;
        FUN_00b9f254(pvVar1);
        operator_delete(pvVar1);
        pvVar2 = DAT_01469358;
      }
    }
    DAT_01469358 = pvVar2;
                    /* try { // try from 00b9f3ac to 00b9f3af has its CatchHandler @ 00b9f3f0 */
    pthread_mutex_unlock(local_18);
  }
  return DAT_01469358;
}

