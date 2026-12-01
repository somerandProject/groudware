// rea decompile_all
// name: FUN_007ccec4
// address: 0x7ccec4
// body: available
// range: 0x7ccec4-0x7cd0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ccec4(long param_1,undefined8 *param_2,long param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  void *pvVar8;
  undefined **local_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 local_89;
  undefined7 uStack_88;
  bool local_81;
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58;
  undefined **local_50;
  long local_48;
  
  if (*(char *)(param_3 + 0x17) == '\0') {
    puVar5 = (undefined8 *)(param_3 + 7U & 0xfffffffffffffff8);
    ppuVar7 = (undefined **)*puVar5;
    uVar4 = *(undefined4 *)(puVar5 + 1);
    local_50 = (undefined **)&DAT_002bc31a;
    if (ppuVar7 != (undefined **)0x0) {
      local_50 = ppuVar7;
    }
  }
  else {
    local_50 = (undefined **)0x0;
    uVar4 = 0;
  }
  local_48 = CONCAT44(local_48._4_4_,uVar4);
  FUN_0064f2b4(auStack_60,&local_50);
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  pvVar8 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = local_58;
  if ((pvVar8 != (void *)0x0) &&
     (iVar2 = *(int *)((long)pvVar8 + 4) + -1, *(int *)((long)pvVar8 + 4) = iVar2, iVar2 == 0)) {
    FUN_01278a24(pvVar8);
    operator_delete(pvVar8);
  }
  uVar6 = 0;
  if (local_58 != 0) {
    uVar6 = *(undefined8 *)(local_58 + 8);
  }
  *param_2 = uVar6;
  FUN_0126cb58(auStack_60);
  local_78 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_68 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_98 = 0;
  uStack_90 = 0;
  local_70 = &PTR_FUN_013a97c0;
  local_80 = &PTR_FUN_013af0e8;
  local_a0 = &PTR_FUN_013af0c0;
  local_89 = 0;
  uStack_88 = 0;
  local_81 = true;
  bVar1 = *(char *)((long)param_4 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 007ccff8 to 007cd003 has its CatchHandler @ 007cd0c4 */
    FUN_0121c350(&local_98,param_4 + 1,0,0x7fffffff);
  }
  lVar3 = local_68;
  local_81 = !bVar1;
  local_a0 = &PTR_FUN_013af040;
  local_80 = &PTR_LAB_013af068;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 2;
  }
  pvVar8 = *(void **)(param_1 + 0x18);
  local_50 = &PTR_FUN_013a97c0;
  *(long *)(param_1 + 0x18) = local_68;
  local_48 = local_68;
  if ((pvVar8 != (void *)0x0) &&
     (iVar2 = *(int *)((long)pvVar8 + 4) + -1, *(int *)((long)pvVar8 + 4) = iVar2, iVar2 == 0)) {
    FUN_01278a24(pvVar8);
    operator_delete(pvVar8);
  }
  if (lVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(lVar3 + 8);
  }
  param_2[1] = uVar6;
  FUN_0126cb58(&local_50);
  FUN_012c2f94(&local_a0,&PTR_PTR_013af080);
  local_80 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_70);
  return;
}

