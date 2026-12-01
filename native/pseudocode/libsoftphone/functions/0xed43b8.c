// rea decompile_all
// name: FUN_00ed43b8
// address: 0xed43b8
// body: available
// range: 0xed43b8-0xed455f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed43b8(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  uVar3 = *(int *)(param_2 + 0x68) - 1;
  if (uVar3 < 4) {
    uVar7 = *(undefined4 *)(&DAT_002cf4f0 + (long)(int)uVar3 * 4);
  }
  else {
    uVar7 = 0;
  }
  iVar4 = FUN_01330d88(uVar7);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = (iVar4 + *(int *)(param_2 + 4) * 8 + -1) / iVar4;
  }
  uVar3 = *(int *)(param_2 + 0x68) - 1;
  if (uVar3 < 4) {
    uVar7 = *(undefined4 *)(&DAT_002cf4f0 + (long)(int)uVar3 * 4);
  }
  else {
    uVar7 = 0;
  }
  iVar5 = FUN_01330d88(uVar7);
  uVar3 = *(int *)(param_2 + 0x68) - 1;
  if (uVar3 < 4) {
    uVar7 = *(undefined4 *)(&DAT_002cf4f0 + (long)(int)uVar3 * 4);
  }
  else {
    uVar7 = 0;
  }
  iVar2 = 0;
  if (iVar5 != 0) {
    iVar2 = (iVar5 + *(int *)(param_2 + 4) * 8 + -1) / iVar5;
  }
  iVar6 = FUN_01330d44(uVar7);
  iVar5 = iVar6 + 0xe;
  if (-1 < iVar6 + 7) {
    iVar5 = iVar6 + 7;
  }
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x68);
  *param_1 = &PTR_FUN_013ea280;
  *(int *)(param_1 + 1) = iVar1 * iVar4;
  *(int *)((long)param_1 + 0xc) = (iVar5 >> 3) * iVar2;
  uVar3 = *(int *)(param_2 + 0x68) - 1;
  if (uVar3 < 4) {
    uVar7 = *(undefined4 *)(&DAT_002cf4f0 + (long)(int)uVar3 * 4);
  }
  else {
    uVar7 = 0;
  }
  uVar8 = FUN_0133093c(uVar7);
  param_1[2] = uVar8;
  if (*(int *)(param_1 + 3) - 1U < 4) {
    uVar7 = *(undefined4 *)(&DAT_002cf4f0 + (long)(int)(*(int *)(param_1 + 3) - 1U) * 4);
  }
  else {
    uVar7 = 0;
  }
  uVar7 = FUN_01330d88(uVar7);
  *(undefined4 *)((long)param_1 + 0x1c) = uVar7;
  if (*(int *)(param_1 + 3) - 1U < 4) {
    uVar7 = *(undefined4 *)(&DAT_002cf4f0 + (long)(int)(*(int *)(param_1 + 3) - 1U) * 4);
  }
  else {
    uVar7 = 0;
  }
  iVar4 = FUN_01330d44(uVar7);
  iVar1 = iVar4 + 0xe;
  if (-1 < iVar4 + 7) {
    iVar1 = iVar4 + 7;
  }
  *(int *)(param_1 + 4) = iVar1 >> 3;
  uVar3 = *(int *)(param_2 + 0x68) - 1;
  if (uVar3 < 4) {
    uVar7 = *(undefined4 *)(&DAT_002cf4f0 + (long)(int)uVar3 * 4);
  }
  else {
    uVar7 = 0;
  }
  iVar4 = FUN_01330d88(uVar7);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar1 = (iVar4 + *(int *)(param_2 + 4) * 8 + -1) / iVar4;
  }
  *(int *)((long)param_1 + 0x24) = iVar1;
  return;
}

