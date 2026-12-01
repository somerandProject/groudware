// rea decompile_all
// name: FUN_0081cb34
// address: 0x81cb34
// body: available
// range: 0x81cb34-0x81ccfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0081cb34(long param_1,undefined8 *param_2,long *param_3,long *param_4,long *param_5)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  undefined **local_c0;
  undefined **ppuStack_b8;
  undefined **local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  long local_98;
  undefined **local_90;
  undefined **ppuStack_88;
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  long local_68;
  undefined **local_60;
  long local_58;
  
  lVar4 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  local_58 = lVar4;
  if (lVar4 == 0) {
    local_60 = &PTR_FUN_013a97c0;
    FUN_0126cb58(&local_60);
  }
  else {
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 2;
    local_60 = &PTR_FUN_013a97c0;
    FUN_0126cb58(&local_60);
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  }
  pvVar3 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = lVar4;
  local_60 = &PTR_FUN_013a9c00;
  local_58 = lVar4;
  if ((pvVar3 != (void *)0x0) &&
     (iVar1 = *(int *)((long)pvVar3 + 4) + -1, *(int *)((long)pvVar3 + 4) = iVar1, iVar1 == 0)) {
    FUN_01278a24(pvVar3);
    operator_delete(pvVar3);
  }
  if (lVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(lVar4 + 8);
  }
  *param_2 = uVar2;
  FUN_0126cb58(&local_60);
  local_78 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_68 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_70 = &PTR_FUN_013a97c0;
  local_90 = &PTR_LAB_013a9b88;
  ppuStack_88 = &PTR_LAB_013a9bb8;
  local_80 = &PTR_LAB_013a9be0;
  local_a8 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_98 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (local_98 != 0) {
    *(int *)(local_98 + 4) = *(int *)(local_98 + 4) + 1;
  }
  local_c0 = &PTR_LAB_013a9b88;
  ppuStack_b8 = &PTR_LAB_013a9bb8;
  local_a0 = &PTR_FUN_013a97c0;
  local_b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0081cca8 to 0081ccbb has its CatchHandler @ 0081ccfc */
  FUN_00713618(param_1 + 0x10,param_2 + 1,&local_90,&local_c0);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  local_80 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_70);
  return;
}

