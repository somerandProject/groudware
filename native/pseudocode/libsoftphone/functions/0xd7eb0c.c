// rea decompile_all
// name: FUN_00d7eb0c
// address: 0xd7eb0c
// body: available
// range: 0xd7eb0c-0xd7ee03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7eb0c(long param_1,ulong param_2,undefined4 param_3,undefined8 param_4,int param_5,
                 uint *param_6)

{
  long lVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 local_70;
  int local_68;
  undefined8 local_60;
  int local_58;
  
  lVar1 = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_009e6924(lVar1,0,0,0x80,1);
  }
  else {
    **(undefined1 **)(param_1 + 0x20) = 0x80;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  if ((param_2 & 1) == 0) {
    uVar5 = (uint)((uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) < 3) << 7;
  }
  else {
    uVar5 = 0x80;
  }
  iVar6 = *(int *)(param_1 + 0x28);
  uVar5 = *param_6 & 0x7f | uVar5;
  if (iVar6 == *(int *)(param_1 + 0x2c)) {
    FUN_009e6924(lVar1,(long)iVar6,0,uVar5,1);
    iVar6 = *(int *)(param_1 + 0x28);
  }
  else {
    *(char *)(*(long *)(param_1 + 0x20) + (long)iVar6) = (char)uVar5;
    iVar6 = *(int *)(param_1 + 0x28) + 1;
    *(int *)(param_1 + 0x28) = iVar6;
  }
  uVar3 = *(undefined2 *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x2c) - iVar6 < 2) {
    FUN_009e6924(lVar1,iVar6,0,0,2);
  }
  else {
    *(int *)(param_1 + 0x28) = iVar6 + 2;
    *(undefined2 *)(*(long *)(param_1 + 0x20) + (long)iVar6) = 0;
  }
  local_60 = *(undefined8 *)(param_1 + 0x20);
  local_58 = *(undefined4 *)(param_1 + 0x28);
  FUN_0104a664(&local_60,iVar6,uVar3,2);
  iVar6 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x2c) - iVar6 < 4) {
    FUN_009e6924(lVar1,iVar6,0,0,4);
  }
  else {
    *(int *)(param_1 + 0x28) = iVar6 + 4;
    *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar6) = 0;
  }
  local_60 = *(undefined8 *)(param_1 + 0x20);
  local_58 = *(undefined4 *)(param_1 + 0x28);
  FUN_0104a664(&local_60,iVar6,param_3,4);
  iVar6 = *(int *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 8) + 0x10);
  if (*(int *)(param_1 + 0x2c) - iVar6 < 4) {
    FUN_009e6924(lVar1,iVar6,0,0,4);
  }
  else {
    *(int *)(param_1 + 0x28) = iVar6 + 4;
    *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar6) = 0;
  }
  local_60 = *(undefined8 *)(param_1 + 0x20);
  local_58 = *(undefined4 *)(param_1 + 0x28);
  FUN_0104a664(&local_60,iVar6,uVar2,4);
  local_60 = param_4;
  local_58 = param_5;
  if (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) < param_5) {
    FUN_008eb614(lVar1,&local_60);
    lVar4 = *(long *)(param_6 + 0x36);
  }
  else {
    local_68 = *(int *)(param_1 + 0x28) + param_5;
    local_70 = *(undefined8 *)(param_1 + 0x20);
    *(int *)(param_1 + 0x28) = local_68;
    FUN_0070e430(&local_70,&local_60);
    lVar4 = *(long *)(param_6 + 0x36);
  }
  if (lVar4 != 0) {
    FUN_00d92a1c(lVar4,lVar1,*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 8) + 0x10),param_5);
  }
  FUN_00db4060(*(undefined8 *)(*(long *)(param_1 + 8) + 0x38),*(undefined8 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x28));
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  param_6[0x20] = param_6[0x20] + 1;
  param_6[0x21] = param_6[0x21] + *(int *)(param_1 + 0x28);
  param_6[10] = param_6[10] + 1;
  param_6[0xb] = param_6[0xb] + param_5;
  return;
}

