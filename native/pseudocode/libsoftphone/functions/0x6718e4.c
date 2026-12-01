// rea decompile_all
// name: FUN_006718e4
// address: 0x6718e4
// body: available
// range: 0x6718e4-0x671a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006718e4(long param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined **local_b0 [5];
  undefined **local_88;
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58;
  undefined **local_50;
  long local_48;
  
  local_50 = (undefined **)&DAT_002bc31a;
  if ((undefined **)*param_3 != (undefined **)0x0) {
    local_50 = (undefined **)*param_3;
  }
  local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_3 + 1));
  FUN_0064f864(auStack_60,&local_50);
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  pvVar4 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = local_58;
  if ((pvVar4 != (void *)0x0) &&
     (iVar1 = *(int *)((long)pvVar4 + 4) + -1, *(int *)((long)pvVar4 + 4) = iVar1, iVar1 == 0)) {
    FUN_01278a24(pvVar4);
    operator_delete(pvVar4);
  }
  uVar3 = 0;
  if (local_58 != 0) {
    uVar3 = *(undefined8 *)(local_58 + 8);
  }
  *param_2 = uVar3;
  FUN_0126cb58(auStack_60);
  local_78 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_68 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_70 = &PTR_FUN_013a97c0;
  local_88 = &PTR_LAB_013abcc0;
  local_80 = &PTR_LAB_013abce8;
                    /* try { // try from 006719d4 to 006719eb has its CatchHandler @ 00671a9c */
  FUN_012a0f98(local_b0,&PTR_PTR_013abb68,param_4);
  lVar2 = local_68;
  local_48 = local_68;
  local_b0[0] = &PTR_LAB_013abae8;
  local_88 = &PTR_LAB_013abb28;
  local_80 = &PTR_LAB_013abb50;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 2;
  }
  pvVar4 = *(void **)(param_1 + 0x18);
  local_50 = &PTR_FUN_013a97c0;
  *(long *)(param_1 + 0x18) = local_68;
  if ((pvVar4 != (void *)0x0) &&
     (iVar1 = *(int *)((long)pvVar4 + 4) + -1, *(int *)((long)pvVar4 + 4) = iVar1, iVar1 == 0)) {
    FUN_01278a24(pvVar4);
    operator_delete(pvVar4);
  }
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(lVar2 + 8);
  }
  param_2[1] = uVar3;
  FUN_0126cb58(&local_50);
  local_80 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_70);
  return;
}

