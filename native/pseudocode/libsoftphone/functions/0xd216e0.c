// rea decompile_all
// name: FUN_00d216e0
// address: 0xd216e0
// body: available
// range: 0xd216e0-0xd21d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d216e0(long *param_1,undefined4 *param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  size_t __n;
  long local_60;
  int local_58;
  undefined4 *local_50;
  int local_48;
  
  iVar4 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar4 < 2) {
    FUN_009e6924(param_1,iVar4,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar4 + 2;
    *(undefined2 *)(*param_1 + (long)iVar4) = 0;
  }
  local_50 = (undefined4 *)*param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,iVar4,0x505a,2);
  iVar5 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar5 < 2) {
    FUN_009e6924(param_1,iVar5,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar5 + 2;
    *(undefined2 *)(*param_1 + (long)iVar5) = 0;
  }
  local_50 = (undefined4 *)*param_1;
  local_48 = (int)param_1[1];
  FUN_0104a664(&local_50,iVar5,0,2);
  local_50 = (undefined4 *)CONCAT44(local_50._4_4_,2);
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
  local_50 = param_2 + 8;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 0xc) {
    local_48 = 0xc;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 0xc;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 0xc;
    FUN_0070e430(&local_60,&local_50);
  }
  if (param_2[0xb] - 1 < 4) {
    local_50 = (undefined4 *)(&PTR_DAT_013e60f0)[(int)(param_2[0xb] - 1)];
  }
  else {
    local_50 = &DAT_002b4eae;
  }
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
    local_48 = 4;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 4;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 4;
    FUN_0070e430(&local_60,&local_50);
  }
  if (param_2[0xc] - 1 < 6) {
    local_50 = (undefined4 *)(&PTR_DAT_013e6110)[(int)(param_2[0xc] - 1)];
  }
  else {
    local_50 = &DAT_002b4eae;
  }
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
    local_48 = 4;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 4;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 4;
    FUN_0070e430(&local_60,&local_50);
  }
  if (param_2[0xd] - 1 < 4) {
    local_50 = (undefined4 *)(&PTR_DAT_013e6140)[(int)(param_2[0xd] - 1)];
  }
  else {
    local_50 = &DAT_002b4eae;
  }
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
    local_48 = 4;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 4;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 4;
    FUN_0070e430(&local_60,&local_50);
  }
  local_50 = &DAT_002b4eae;
  if (param_2[0xe] - 1 < 7) {
    local_50 = (undefined4 *)(&PTR_DAT_013e6160)[(int)(param_2[0xe] - 1)];
  }
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
    local_48 = 4;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 4;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 4;
    FUN_0070e430(&local_60,&local_50);
  }
  puVar3 = (undefined4 *)&DAT_002b20f2;
  if (param_2[0xf] != 2) {
    puVar3 = &DAT_002b4eae;
  }
  local_50 = (undefined4 *)&DAT_0029417c;
  if (param_2[0xf] != 1) {
    local_50 = puVar3;
  }
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
    local_48 = 4;
    FUN_008eb614(param_1,&local_50);
  }
  else {
    local_58 = (int)param_1[1] + 4;
    local_60 = *param_1;
    *(int *)(param_1 + 1) = local_58;
    local_48 = 4;
    FUN_0070e430(&local_60,&local_50);
  }
  if (param_2[0xe] == 7) {
    local_50 = param_2 + 0x18;
    if (0xf < *(int *)((long)param_1 + 0xc) - (int)param_1[1]) {
      local_60 = *param_1;
      local_58 = (int)param_1[1] + 0x10;
      local_48 = 0x10;
      goto LAB_00d21c20;
    }
    local_48 = 0x10;
  }
  else if (param_2[0xe] == 6) {
    local_50 = param_2 + 0x1c;
    if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 0x10) {
      local_48 = 0x10;
      FUN_008eb614(param_1,&local_50);
    }
    else {
      local_58 = (int)param_1[1] + 0x10;
      local_60 = *param_1;
      *(int *)(param_1 + 1) = local_58;
      local_48 = 0x10;
      FUN_0070e430(&local_60,&local_50);
    }
    local_50 = param_2 + 0x20;
    if (7 < *(int *)((long)param_1 + 0xc) - (int)param_1[1]) {
      local_58 = (int)param_1[1] + 8;
      local_60 = *param_1;
      local_48 = 8;
LAB_00d21c20:
      *(int *)(param_1 + 1) = local_58;
      FUN_0070e430(&local_60,&local_50);
      goto LAB_00d21c3c;
    }
    local_48 = 8;
  }
  else {
    local_50 = param_2 + 0x10;
    if (0x1f < *(int *)((long)param_1 + 0xc) - (int)param_1[1]) {
      local_60 = *param_1;
      local_58 = (int)param_1[1] + 0x20;
      local_48 = 0x20;
      goto LAB_00d21c20;
    }
    local_48 = 0x20;
  }
  FUN_008eb614(param_1,&local_50);
LAB_00d21c3c:
  iVar1 = (int)param_1[1];
  local_50 = (undefined4 *)*param_1;
  iVar6 = iVar1 - iVar4;
  uVar2 = iVar6 + 0xb;
  if (-1 < (int)(iVar6 + 8U)) {
    uVar2 = iVar6 + 8U;
  }
  local_48 = iVar1;
  FUN_0104a664(&local_50,iVar5,uVar2 >> 2 & 0xffff,2);
  if (iVar6 != 0) {
    local_50 = (undefined4 *)(*param_1 + (long)iVar4);
    local_48 = iVar6;
    (**(code **)(*param_3 + 0x10))(param_3,&local_50);
  }
  plVar8 = (long *)FUN_00d20d10(param_3,param_1);
  iVar1 = iVar1 + 8;
  if (iVar1 < (int)plVar8[1]) {
    *(int *)(plVar8 + 1) = iVar1;
  }
  else if ((int)plVar8[1] < iVar1) {
    FUN_0070e38c(plVar8,iVar1);
    lVar7 = plVar8[1];
    *(int *)(plVar8 + 1) = iVar1;
    __n = (long)iVar1 - (long)(int)lVar7;
    if ((int)__n != 0) {
      memset((void *)(*plVar8 + (long)(int)lVar7),0,__n);
    }
  }
  return param_1;
}

