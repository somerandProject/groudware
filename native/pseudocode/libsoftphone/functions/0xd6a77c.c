// rea decompile_all
// name: FUN_00d6a77c
// address: 0xd6a77c
// body: available
// range: 0xd6a77c-0xd6a84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d6a77c(long param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  pthread_mutex_t *ppVar3;
  void *pvVar4;
  long lVar5;
  pthread_mutex_t *local_48;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,param_1 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x140);
  lVar5 = *(long *)(param_1 + 0x128);
                    /* try { // try from 00d6a7b8 to 00d6a7bb has its CatchHandler @ 00d6a87c */
  pthread_mutex_unlock(local_28);
  if ((lVar5 != 0) != (bool)(param_2 & 1)) {
    local_28 = (pthread_mutex_t *)0x0;
    if ((param_2 & 1) != 0) {
                    /* try { // try from 00d6a7dc to 00d6a7ef has its CatchHandler @ 00d6a868 */
      uVar2 = FUN_00cd82b8(uVar1);
      ppVar3 = operator_new(0x18);
                    /* try { // try from 00d6a7f8 to 00d6a7fb has its CatchHandler @ 00d6a850 */
      FUN_01079230(ppVar3,uVar2);
      local_28 = ppVar3;
    }
                    /* try { // try from 00d6a800 to 00d6a80b has its CatchHandler @ 00d6a864 */
    ppVar3 = local_28;
    FUN_0132b0e0(&local_48,param_1 + 0x28);
    pvVar4 = *(void **)(param_1 + 0x128);
    *(__pthread_mutex_s **)(param_1 + 0x128) = &ppVar3->__data;
    *(undefined4 *)(param_1 + 0x140) = uVar1;
                    /* try { // try from 00d6a81c to 00d6a81f has its CatchHandler @ 00d6a860 */
    pthread_mutex_unlock(local_48);
    if (pvVar4 != (void *)0x0) {
      FUN_01079a28(pvVar4);
      operator_delete(pvVar4);
    }
  }
  return param_1;
}

