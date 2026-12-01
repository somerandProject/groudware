// rea decompile_all
// name: FUN_007dd09c
// address: 0x7dd09c
// body: available
// range: 0x7dd09c-0x7dd1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007dd09c(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  FUN_0064f864(auStack_40,param_3);
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  pvVar3 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = local_38;
  if ((pvVar3 == (void *)0x0) ||
     (iVar1 = *(int *)((long)pvVar3 + 4) + -1, *(int *)((long)pvVar3 + 4) = iVar1, iVar1 != 0)) {
    uVar2 = 0;
    if (local_38 != 0) {
LAB_007dd0fc:
      uVar2 = *(undefined8 *)(local_38 + 8);
    }
  }
  else {
    FUN_01278a24(pvVar3);
    operator_delete(pvVar3);
    if (local_38 != 0) goto LAB_007dd0fc;
    uVar2 = 0;
  }
  *param_2 = uVar2;
  FUN_0126cb58(auStack_40);
  uStack_48 = param_4[1];
  local_50 = *param_4;
  FUN_0064f864(auStack_40,&local_50);
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  pvVar3 = *(void **)(param_1 + 0x18);
  *(long *)(param_1 + 0x18) = local_38;
  if ((pvVar3 == (void *)0x0) ||
     (iVar1 = *(int *)((long)pvVar3 + 4) + -1, *(int *)((long)pvVar3 + 4) = iVar1, iVar1 != 0)) {
    uVar2 = 0;
    if (local_38 == 0) goto LAB_007dd158;
  }
  else {
    FUN_01278a24(pvVar3);
    operator_delete(pvVar3);
    if (local_38 == 0) {
      uVar2 = 0;
      goto LAB_007dd158;
    }
  }
  uVar2 = *(undefined8 *)(local_38 + 8);
LAB_007dd158:
  param_2[1] = uVar2;
  FUN_0126cb58(auStack_40);
  return;
}

