// rea decompile_all
// name: FUN_00a0f6f0
// address: 0xa0f6f0
// body: available
// range: 0xa0f6f0-0xa0f82b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0f6f0(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  long local_70;
  long lStack_68;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  pvVar4 = *(void **)(param_1 + 0xae8);
  *(undefined8 *)(param_1 + 0xae8) = 0;
  if (pvVar4 != (void *)0x0) {
    FUN_00a227e4(pvVar4);
    operator_delete(pvVar4);
  }
  pvVar4 = operator_new(0x208);
                    /* try { // try from 00a0f730 to 00a0f733 has its CatchHandler @ 00a0f864 */
  FUN_00ca8240();
  pvVar5 = *(void **)(param_1 + 0xae8);
  *(void **)(param_1 + 0xae8) = pvVar4;
  if ((pvVar5 != pvVar4) && (pvVar5 != (void *)0x0)) {
    FUN_00a227e4(pvVar5);
    operator_delete(pvVar5);
    pvVar4 = *(void **)(param_1 + 0xae8);
  }
  FUN_0109b820(&local_70);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013d2388;
  local_38 = &local_60;
  local_50 = &LAB_00a1618c;
  uStack_48 = 0;
  lStack_58 = param_1;
                    /* try { // try from 00a0f794 to 00a0f79b has its CatchHandler @ 00a0f844 */
  plVar1 = operator_new(0x48);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  plVar1[8] = 0;
  *plVar1 = (long)&PTR_LAB_013ccaa8;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00a0f7e8 to 00a0f7eb has its CatchHandler @ 00a0f82c */
    lVar2 = (*(code *)(*local_38)[2])();
    plVar1[8] = lVar2;
  }
  plVar1[2] = lStack_68;
  plVar1[1] = local_70;
  plVar3 = *(long **)((long)pvVar4 + 0x1f0);
  *(long **)((long)pvVar4 + 0x1f0) = plVar1;
  if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
  }
  return;
}

