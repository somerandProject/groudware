// rea decompile_all
// name: FUN_008f1f5c
// address: 0x8f1f5c
// body: available
// range: 0x8f1f5c-0x8f20bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f1f5c(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  plVar3 = (long *)param_1[0x22];
  *param_1 = &PTR_FUN_013cbf78;
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 008f1fa4 to 008f1fab has its CatchHandler @ 008f20c0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x1d) = 0;
  pvVar2 = (void *)param_1[0x1c];
  if (*(int *)((long)param_1 + 0xec) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0xec));
    pvVar2 = (void *)param_1[0x1c];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined4 *)(param_1 + 0x1b) = 0;
  pvVar2 = (void *)param_1[0x1a];
  param_1[0x1c] = 0xffffffffffffffff;
  param_1[0x1d] = 0x3fffffff7fffffff;
  if (*(int *)((long)param_1 + 0xdc) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0xdc));
    pvVar2 = (void *)param_1[0x1a];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0xd];
  param_1[0x1b] = 0x3fffffff7fffffff;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x1a] = 0xffffffffffffffff;
  if (*(int *)((long)param_1 + 0x74) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x74));
    pvVar2 = (void *)param_1[0xd];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = (void *)param_1[0xb];
  param_1[0xe] = 0x3fffffff7fffffff;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0xffffffffffffffff;
  if (*(int *)((long)param_1 + 100) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 100));
    pvVar2 = (void *)param_1[0xb];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0xc] = 0x3fffffff7fffffff;
  param_1[0xb] = 0xffffffffffffffff;
  if ((long *)param_1[1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[1] + 8))();
  }
  param_1[1] = 0xffffffffffffffff;
  return;
}

