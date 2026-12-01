// rea decompile_all
// name: FUN_00d2210c
// address: 0xd2210c
// body: available
// range: 0xd2210c-0xd22503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d2210c(long *param_1,long param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  size_t __n;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  iVar3 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar3 < 2) {
    FUN_009e6924(param_1,iVar3,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar3 + 2;
    *(undefined2 *)(*param_1 + (long)iVar3) = 0;
  }
  local_50 = *param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,iVar3,0x505a,2);
  iVar4 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar4 < 2) {
    FUN_009e6924(param_1,iVar4,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar4 + 2;
    *(undefined2 *)(*param_1 + (long)iVar4) = 0;
  }
  local_50 = *param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,iVar4,0,2);
  local_50 = CONCAT44(local_50._4_4_,4);
  FUN_00d20ae4(&local_50,param_1);
  local_50 = param_2;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 0x20) {
    local_48 = 0x20;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 0x20;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 0x20;
    FUN_0070e430(&local_60,&local_50);
  }
  local_50 = param_2 + 0x20;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 8) {
    local_48 = 8;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 8;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 8;
    FUN_0070e430(&local_60,&local_50);
  }
  local_50 = param_2 + 0x28;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 8) {
    local_48 = 8;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 8;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 8;
    FUN_0070e430(&local_60,&local_50);
  }
  local_50 = param_2 + 0x30;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 8) {
    local_48 = 8;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 8;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 8;
    FUN_0070e430(&local_60,&local_50);
  }
  local_50 = param_2 + 0x38;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 8) {
    local_48 = 8;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 8;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 8;
    FUN_0070e430(&local_60,&local_50);
  }
  local_48 = *(int *)(param_2 + 0x40);
  local_50 = param_2 + 0x44;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < local_48) {
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + local_48;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    FUN_0070e430(&local_60,&local_50);
  }
  iVar1 = (int)param_1[1];
  local_50 = *param_1;
  iVar5 = iVar1 - iVar3;
  uVar2 = iVar5 + 0xb;
  if (-1 < (int)(iVar5 + 8U)) {
    uVar2 = iVar5 + 8U;
  }
  local_48 = iVar1;
  FUN_0104a664(&local_50,iVar4,uVar2 >> 2 & 0xffff,2);
  if (iVar5 != 0) {
    local_50 = *param_1 + (long)iVar3;
    local_48 = iVar5;
    (**(code **)(*param_3 + 0x10))(param_3,&local_50);
  }
  plVar7 = (long *)FUN_00d20d10(param_3,param_1);
  iVar1 = iVar1 + 8;
  if (iVar1 < (int)plVar7[1]) {
    *(int *)(plVar7 + 1) = iVar1;
  }
  else if ((int)plVar7[1] < iVar1) {
    FUN_0070e38c(plVar7,iVar1);
    lVar6 = plVar7[1];
    *(int *)(plVar7 + 1) = iVar1;
    __n = (long)iVar1 - (long)(int)lVar6;
    if ((int)__n != 0) {
      memset((void *)(*plVar7 + (long)(int)lVar6),0,__n);
    }
  }
  return param_1;
}

