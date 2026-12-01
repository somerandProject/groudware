// rea decompile_all
// name: FUN_00c943b4
// address: 0xc943b4
// body: available
// range: 0xc943b4-0xc944a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c943b4(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  void *pvVar3;
  
                    /* try { // try from 00c943cc to 00c943d7 has its CatchHandler @ 00c944ac */
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x98));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x70));
  if (*(pthread_t *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00c943e0 to 00c943e3 has its CatchHandler @ 00c944a4 */
    pthread_detach(*(pthread_t *)(param_1 + 0x68));
  }
  puVar2 = *(undefined8 **)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (puVar2 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((pvVar3 != (void *)0x0) &&
       (iVar1 = FUN_013a0a00(0xffffffff,(long)pvVar3 + 0x10), iVar1 == 1)) {
      if (*(void **)((long)pvVar3 + 8) != (void *)0x0) {
        operator_delete__(*(void **)((long)pvVar3 + 8));
      }
      operator_delete(pvVar3);
    }
    operator_delete(puVar2);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  if (puVar2 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((pvVar3 != (void *)0x0) &&
       (iVar1 = FUN_013a0a00(0xffffffff,(long)pvVar3 + 0x10), iVar1 == 1)) {
      if (*(void **)((long)pvVar3 + 8) != (void *)0x0) {
        operator_delete__(*(void **)((long)pvVar3 + 8));
      }
      operator_delete(pvVar3);
    }
    operator_delete(puVar2);
  }
  *(undefined8 *)(param_1 + 0x40) = 0xffffffffffffffff;
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x30));
  }
  FUN_00ca0414(param_1 + 0x20);
                    /* try { // try from 00c94488 to 00c94493 has its CatchHandler @ 00c944a8 */
  FUN_00ca4f24(param_1,0);
  return;
}

