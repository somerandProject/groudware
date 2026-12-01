// rea decompile_all
// name: FUN_00ca5810
// address: 0xca5810
// body: available
// range: 0xca5810-0xca58f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ca5810(undefined8 *param_1,long param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  pthread_mutex_t *local_38;
  
  FUN_0132b0e0(&local_38,param_2 + 0x24);
  iVar1 = *(int *)(param_2 + 0x18);
  *param_1 = 0;
  if (iVar1 == 0) {
                    /* try { // try from 00ca588c to 00ca5893 has its CatchHandler @ 00ca590c */
    puVar4 = operator_new(0x10);
    if (param_3 == 0) {
      lVar5 = 0;
      pvVar3 = (void *)0x0;
    }
    else {
                    /* try { // try from 00ca58a0 to 00ca58a3 has its CatchHandler @ 00ca58fc */
      pvVar3 = operator_new__(-(ulong)(param_3 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_3 << 1);
      lVar5 = (long)(int)param_3;
    }
    *param_1 = puVar4;
    *puVar4 = pvVar3;
    puVar4[1] = (void *)((long)pvVar3 + lVar5 * 2);
  }
  else {
    iVar1 = iVar1 + -1;
    plVar6 = *(long **)(*(long *)(param_2 + 0x10) + (long)iVar1 * 8);
    *(int *)(param_2 + 0x18) = iVar1;
    *param_1 = plVar6;
    pvVar3 = (void *)*plVar6;
    if ((uint)((ulong)(plVar6[1] - (long)pvVar3) >> 1) != param_3) {
      if (param_3 == 0) {
        lVar5 = 0;
        pvVar2 = (void *)0x0;
      }
      else {
                    /* try { // try from 00ca5878 to 00ca587b has its CatchHandler @ 00ca58f8 */
        pvVar2 = operator_new__(-(ulong)(param_3 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_3 << 1
                               );
        lVar5 = (long)(int)param_3;
        pvVar3 = (void *)*plVar6;
      }
      *plVar6 = (long)pvVar2;
      plVar6[1] = (long)((long)pvVar2 + lVar5 * 2);
      if (pvVar3 != (void *)0x0) {
        operator_delete__(pvVar3);
      }
    }
  }
                    /* try { // try from 00ca58e0 to 00ca58e3 has its CatchHandler @ 00ca592c */
  iVar1 = pthread_mutex_unlock(local_38);
  return iVar1;
}

