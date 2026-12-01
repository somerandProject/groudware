// rea decompile_all
// name: FUN_008661d4
// address: 0x8661d4
// body: available
// range: 0x8661d4-0x8663fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008661d4(long param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  undefined **local_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 local_79;
  undefined7 uStack_78;
  bool local_71;
  undefined **local_70;
  undefined8 local_68;
  undefined **local_60;
  long local_58;
  undefined **local_50;
  long local_48;
  
  lVar5 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  local_48 = lVar5;
  if (lVar5 == 0) {
    local_50 = &PTR_FUN_013a97c0;
    FUN_0126cb58(&local_50);
  }
  else {
    *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 2;
    local_50 = &PTR_FUN_013a97c0;
    FUN_0126cb58(&local_50);
    *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 1;
  }
  pvVar4 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar5;
  local_50 = &PTR_FUN_013a9c00;
  local_48 = lVar5;
  if ((pvVar4 != (void *)0x0) &&
     (iVar2 = *(int *)((long)pvVar4 + 4) + -1, *(int *)((long)pvVar4 + 4) = iVar2, iVar2 == 0)) {
    FUN_01278a24(pvVar4);
    operator_delete(pvVar4);
  }
  if (lVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(lVar5 + 8);
  }
  *param_2 = uVar3;
  FUN_0126cb58(&local_50);
  local_68 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_58 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_60 = &PTR_FUN_013a97c0;
  local_88 = 0;
  uStack_80 = 0;
  local_79 = 0;
  uStack_78 = 0;
  local_71 = true;
  local_70 = &PTR_FUN_013c4a10;
  local_90 = &PTR_FUN_013c49e8;
  bVar1 = *(char *)((long)param_4 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 00866320 to 0086632b has its CatchHandler @ 008663fc */
    FUN_0121c350(&local_88,param_4 + 1,0,0x7fffffff);
  }
  lVar5 = local_58;
  local_71 = !bVar1;
  local_90 = &PTR_FUN_013c4968;
  local_70 = &PTR_FUN_013c4990;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 2;
  }
  pvVar4 = *(void **)(param_1 + 0x18);
  *(long *)(param_1 + 0x18) = local_58;
  local_50 = &PTR_FUN_013a97c0;
  local_48 = local_58;
  if ((pvVar4 != (void *)0x0) &&
     (iVar2 = *(int *)((long)pvVar4 + 4) + -1, *(int *)((long)pvVar4 + 4) = iVar2, iVar2 == 0)) {
    FUN_01278a24(pvVar4);
    operator_delete(pvVar4);
  }
  if (lVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(lVar5 + 8);
  }
  param_2[1] = uVar3;
  FUN_0126cb58(&local_50);
  FUN_012c2f94(&local_90,&PTR_PTR_013c49a8);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  return;
}

