// rea decompile_all
// name: FUN_007f7e28
// address: 0x7f7e28
// body: available
// range: 0x7f7e28-0x7f7fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f7e28(undefined8 *param_1,undefined8 param_2,code *param_3,ulong param_4,long *param_5)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined **local_c8;
  undefined8 local_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  bool local_a9;
  undefined **local_a8;
  undefined8 local_a0;
  undefined **local_98;
  long local_90;
  long alStack_88 [5];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined4 *local_28;
  
  FUN_007f55bc(alStack_88,param_2);
  plVar1 = (long *)((long)alStack_88 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  local_a0 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_90 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (local_90 != 0) {
    *(int *)(local_90 + 4) = *(int *)(local_90 + 4) + 1;
  }
  local_c0 = 0;
  uStack_b8 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
  local_98 = &PTR_FUN_013a97c0;
  local_a8 = &PTR_FUN_013c0660;
  local_c8 = &PTR_FUN_013c0638;
  local_a9 = true;
  bVar2 = *(char *)((long)param_5 + 0x1f) == '\0';
  if (bVar2) {
                    /* try { // try from 007f7ee8 to 007f7ef3 has its CatchHandler @ 007f7fd0 */
    FUN_0121c350(&local_c0,param_5 + 1,0,0x7fffffff);
  }
  local_a9 = !bVar2;
  local_c8 = &PTR_FUN_013c05b8;
  local_a8 = &PTR_FUN_013c05e0;
                    /* try { // try from 007f7f10 to 007f7f23 has its CatchHandler @ 007f802c */
  (*param_3)(&local_28,plVar1,&local_c8);
  FUN_012c2f94(&local_c8,&PTR_PTR_013c05f8);
  local_a8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_98);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  local_d8 = &DAT_002bc31a;
  if (local_28 != (undefined4 *)0x0) {
    local_d8 = local_28;
  }
  local_d0 = local_28[-1];
                    /* try { // try from 007f7f80 to 007f7f87 has its CatchHandler @ 007f7ff4 */
  uVar4 = FUN_00657454(&local_d8);
  *param_1 = uVar4;
  if (local_28[-1] != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,local_28 + -2);
    if (iVar3 == 1) {
      operator_delete__(local_28 + -2);
    }
  }
  return;
}

