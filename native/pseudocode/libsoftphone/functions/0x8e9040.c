// rea decompile_all
// name: FUN_008e9040
// address: 0x8e9040
// body: available
// range: 0x8e9040-0x8e9153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008e9040(long param_1,long *param_2)

{
  long *plVar1;
  bool bVar2;
  code *pcVar3;
  undefined **local_60;
  undefined8 local_58;
  undefined7 uStack_50;
  undefined1 local_49;
  undefined7 uStack_48;
  bool local_41;
  undefined **local_40;
  undefined8 local_38;
  undefined **local_30;
  long local_28;
  
  pcVar3 = *(code **)(param_1 + 0x10);
  plVar1 = (long *)(*(long *)(param_1 + 8) + ((long)*(ulong *)(param_1 + 0x18) >> 1));
  if ((*(ulong *)(param_1 + 0x18) & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *plVar1);
  }
  local_38 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_28 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_28 != 0) {
    *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
  }
  local_58 = 0;
  uStack_50 = 0;
  local_49 = 0;
  uStack_48 = 0;
  local_30 = &PTR_FUN_013a97c0;
  local_40 = &PTR_FUN_013b87d8;
  local_60 = &PTR_FUN_013b87b0;
  local_41 = true;
  bVar2 = *(char *)((long)param_2 + 0x1f) == '\0';
  if (bVar2) {
                    /* try { // try from 008e90e0 to 008e90eb has its CatchHandler @ 008e9154 */
    FUN_0121c350(&local_58,param_2 + 1,0,0x7fffffff);
  }
  local_41 = !bVar2;
  local_60 = &PTR_FUN_013b8730;
  local_40 = &PTR_FUN_013b8758;
                    /* try { // try from 008e9108 to 008e9117 has its CatchHandler @ 008e917c */
  (*pcVar3)(plVar1,&local_60);
  FUN_012c2f94(&local_60,&PTR_PTR_013b8770);
  local_40 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_30);
  return;
}

