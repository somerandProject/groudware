// rea decompile_all
// name: FUN_007cbe44
// address: 0x7cbe44
// body: available
// range: 0x7cbe44-0x7cbfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007cbe44(long param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  void *pvVar6;
  long lVar7;
  long local_b8 [3];
  long alStack_a0 [6];
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [8];
  long local_48;
  undefined **local_40;
  long local_38;
  
  if (*(char *)(param_3 + 0x17) == '\0') {
    puVar3 = (undefined8 *)(param_3 + 7U & 0xfffffffffffffff8);
    ppuVar5 = (undefined **)*puVar3;
    uVar2 = *(undefined4 *)(puVar3 + 1);
    local_40 = (undefined **)&DAT_002bc31a;
    if (ppuVar5 != (undefined **)0x0) {
      local_40 = ppuVar5;
    }
  }
  else {
    local_40 = (undefined **)0x0;
    uVar2 = 0;
  }
  local_38 = CONCAT44(local_38._4_4_,uVar2);
  FUN_0064f2b4(auStack_50,&local_40);
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  pvVar6 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = local_48;
  if ((pvVar6 == (void *)0x0) ||
     (iVar1 = *(int *)((long)pvVar6 + 4) + -1, *(int *)((long)pvVar6 + 4) = iVar1, iVar1 != 0)) {
    uVar4 = 0;
    if (local_48 == 0) goto LAB_007cbee4;
  }
  else {
    FUN_01278a24(pvVar6);
    operator_delete(pvVar6);
    if (local_48 == 0) {
      uVar4 = 0;
      goto LAB_007cbee4;
    }
  }
  uVar4 = *(undefined8 *)(local_48 + 8);
LAB_007cbee4:
  *param_2 = uVar4;
  FUN_0126cb58(auStack_50);
  FUN_006a92b8(local_b8,param_4);
  lVar7 = *(long *)((long)alStack_a0 + *(long *)(local_b8[0] + -0x18));
  if (lVar7 != 0) {
    *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 2;
  }
  pvVar6 = *(void **)(param_1 + 0x18);
  *(long *)(param_1 + 0x18) = lVar7;
  local_40 = &PTR_FUN_013a97c0;
  local_38 = lVar7;
  if ((pvVar6 != (void *)0x0) &&
     (iVar1 = *(int *)((long)pvVar6 + 4) + -1, *(int *)((long)pvVar6 + 4) = iVar1, iVar1 == 0)) {
    FUN_01278a24(pvVar6);
    operator_delete(pvVar6);
  }
  if (lVar7 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(lVar7 + 8);
  }
  param_2[1] = uVar4;
  FUN_0126cb58(&local_40);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  return;
}

