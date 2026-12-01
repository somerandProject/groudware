// rea decompile_all
// name: FUN_00d20de4
// address: 0xd20de4
// body: available
// range: 0xd20de4-0xd210b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d20de4(long *param_1,undefined2 param_2,undefined4 param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  ulong uVar5;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  *(undefined4 *)(param_1 + 1) = 0;
  if (*(int *)((long)param_1 + 0xc) < 2) {
    FUN_009e6924(param_1,0,0,0,2);
  }
  else {
    *(undefined4 *)(param_1 + 1) = 2;
    *(undefined2 *)*param_1 = 0;
  }
  local_50 = *param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,0,0x1000,2);
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 2) {
    FUN_009e6924(param_1,iVar1,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 2;
    *(undefined2 *)(*param_1 + (long)iVar1) = 0;
  }
  local_50 = *param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,iVar1,param_2,2);
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 4) {
    FUN_009e6924(param_1,iVar1,0,0,4);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 4;
    *(undefined4 *)(*param_1 + (long)iVar1) = 0;
  }
  local_50 = *param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,iVar1,0x5a525450,4);
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 4) {
    FUN_009e6924(param_1,iVar1,0,0,4);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 4;
    *(undefined4 *)(*param_1 + (long)iVar1) = 0;
  }
  local_50 = *param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,iVar1,param_3,4);
  local_48 = (int)param_4[1];
  local_50 = *param_4;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < local_48) {
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + local_48;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    FUN_0070e430(&local_60,&local_50);
  }
  uVar2 = *(uint *)(param_1 + 1);
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
    pbVar4 = (byte *)*param_1;
    uVar5 = (ulong)uVar2;
    do {
      uVar5 = uVar5 - 1;
      uVar3 = *(uint *)(&DAT_002d79b0 + (ulong)(uVar3 & 0xff ^ (uint)*pbVar4) * 4) ^ uVar3 >> 8;
      pbVar4 = pbVar4 + 1;
    } while (uVar5 != 0);
    uVar3 = ~uVar3;
  }
  if ((int)(*(int *)((long)param_1 + 0xc) - uVar2) < 4) {
    FUN_009e6924(param_1,(ulong)uVar2,0,0,4);
  }
  else {
    *(uint *)(param_1 + 1) = uVar2 + 4;
    pbVar4 = (byte *)*param_1 + (int)uVar2;
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
  }
  local_50 = *param_1;
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,uVar2,uVar3 >> 0x10 | uVar3 << 0x10,4);
  return param_1;
}

