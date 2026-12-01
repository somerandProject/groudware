// rea decompile_all
// name: FUN_008159e8
// address: 0x8159e8
// body: available
// range: 0x8159e8-0x815b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008159e8(long param_1,undefined8 *param_2,undefined8 param_3,long *param_4,long *param_5)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined **local_d8;
  undefined **ppuStack_d0;
  undefined **local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  long local_b0;
  undefined **local_a8 [7];
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  long local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  FUN_0064f864(auStack_50,param_3);
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  pvVar3 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = local_48;
  if ((pvVar3 != (void *)0x0) &&
     (iVar1 = *(int *)((long)pvVar3 + 4) + -1, *(int *)((long)pvVar3 + 4) = iVar1, iVar1 == 0)) {
    FUN_01278a24(pvVar3);
    operator_delete(pvVar3);
  }
  uVar2 = 0;
  if (local_48 != 0) {
    uVar2 = *(undefined8 *)(local_48 + 8);
  }
  *param_2 = uVar2;
  FUN_0126cb58(auStack_50);
  uStack_68 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_58 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  local_70 = (undefined **)&DAT_013a97e0;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_60 = &PTR_FUN_013a97c0;
                    /* try { // try from 00815abc to 00815ad3 has its CatchHandler @ 00815ba4 */
  FUN_006baa78(local_a8,&PTR_PTR_013aadc0,param_4);
  local_a8[0] = &PTR_LAB_013aad80;
  local_70 = &PTR_LAB_013aada8;
  local_c0 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_b0 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (local_b0 != 0) {
    *(int *)(local_b0 + 4) = *(int *)(local_b0 + 4) + 1;
  }
  local_b8 = &PTR_FUN_013a97c0;
  local_d8 = &PTR_LAB_013aece8;
  ppuStack_d0 = &PTR_LAB_013aed18;
  local_c8 = &PTR_LAB_013aed40;
                    /* try { // try from 00815b44 to 00815b57 has its CatchHandler @ 00815b8c */
  FUN_00815bc4(param_1 + 0x10,param_2 + 1,local_a8,&local_d8);
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  return;
}

