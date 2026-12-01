// rea decompile_all
// name: FUN_00bea4dc
// address: 0xbea4dc
// body: available
// range: 0xbea4dc-0xbea657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bea4dc(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  undefined8 *local_18;
  
  *param_1 = &PTR_FUN_013dd5d8;
                    /* try { // try from 00bea508 to 00bea50f has its CatchHandler @ 00bea65c */
  local_18 = param_1;
  FUN_00bef154(param_1[1] + 8,&local_18);
  pvVar2 = (void *)param_1[0x28];
  if (pvVar2 != (void *)0x0) {
    FUN_00bef334(pvVar2);
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)param_1[0x27];
  param_1[0x28] = 0xffffffffffffffff;
  if (pvVar2 != (void *)0x0) {
    FUN_010ebbbc(pvVar2);
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)param_1[0x26];
  param_1[0x27] = 0xffffffffffffffff;
  if (pvVar2 != (void *)0x0) {
    FUN_009ad53c(pvVar2);
    operator_delete(pvVar2);
  }
  param_1[0x26] = 0xffffffffffffffff;
  FUN_00bef0a0(param_1 + 0x24);
  pvVar2 = (void *)param_1[0x22];
  *(undefined4 *)(param_1 + 0x23) = 0;
  if (*(int *)((long)param_1 + 0x11c) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x11c) << 3);
    pvVar2 = (void *)param_1[0x22];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0x22] = 0xffffffffffffffff;
  param_1[0x23] = 0x3fffffff7fffffff;
  FUN_00769b60(param_1 + 0x20);
  FUN_00befbbc(param_1 + 0x1e);
  if ((long *)param_1[0x1c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1c] + 8))();
  }
  param_1[0x1c] = 0xffffffffffffffff;
  FUN_009ad48c(param_1 + 0x1a);
  FUN_0121c4d4(param_1 + 0x18);
  FUN_0121c4d4(param_1 + 0x16);
  FUN_0121c4d4(param_1 + 0x14);
  FUN_0121c4d4(param_1 + 0x12);
  FUN_0121c4d4(param_1 + 0x10);
  FUN_0121c4d4(param_1 + 0xe);
  *param_1 = &PTR_FUN_013dd600;
  FUN_00910498(param_1 + 9);
  plVar1 = (long *)param_1[8];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00bea640 to 00bea643 has its CatchHandler @ 00bea658 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 3);
    param_1[8] = 0;
  }
  return;
}

