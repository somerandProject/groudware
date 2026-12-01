// rea decompile_all
// name: FUN_00d0a0d4
// address: 0xd0a0d4
// body: available
// range: 0xd0a0d4-0xd0a807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00d0a0d4(ulong *param_1,undefined4 *param_2,long *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  size_t __n;
  ulong uVar9;
  ulong local_80;
  int local_78;
  undefined4 *local_70;
  int local_68;
  
  iVar3 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar3 < 2) {
    FUN_009e6924(param_1,iVar3,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar3 + 2;
    *(undefined2 *)(*param_1 + (long)iVar3) = 0;
  }
  local_70 = (undefined4 *)*param_1;
  local_68 = (int)param_1[1];
  FUN_0104a664(&local_70,iVar3,0x505a,2);
  iVar4 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar4 < 2) {
    FUN_009e6924(param_1,iVar4,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar4 + 2;
    *(undefined2 *)(*param_1 + (long)iVar4) = 0;
  }
  local_70 = (undefined4 *)*param_1;
  local_68 = (int)param_1[1];
  FUN_0104a664(&local_70,iVar4,0,2);
  local_70 = (undefined4 *)((ulong)local_70 & 0xffffffff00000000);
  FUN_00d20ae4(&local_70,param_1);
  local_70 = param_2;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
    local_68 = 4;
    FUN_008eb614(param_1,&local_70);
  }
  else {
    local_78 = (int)param_1[1] + 4;
    local_80 = *param_1;
    *(int *)(param_1 + 1) = local_78;
    local_68 = 4;
    FUN_0070e430(&local_80,&local_70);
  }
  local_70 = param_2 + 1;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 0x10) {
    local_68 = 0x10;
    FUN_008eb614(param_1,&local_70);
  }
  else {
    local_78 = (int)param_1[1] + 0x10;
    local_80 = *param_1;
    *(int *)(param_1 + 1) = local_78;
    local_68 = 0x10;
    FUN_0070e430(&local_80,&local_70);
  }
  local_70 = param_2 + 5;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 0x20) {
    local_68 = 0x20;
    FUN_008eb614(param_1,&local_70);
  }
  else {
    local_78 = (int)param_1[1] + 0x20;
    local_80 = *param_1;
    *(int *)(param_1 + 1) = local_78;
    local_68 = 0x20;
    FUN_0070e430(&local_80,&local_70);
  }
  local_70 = param_2 + 0xd;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 0xc) {
    local_68 = 0xc;
    FUN_008eb614(param_1,&local_70);
  }
  else {
    local_78 = (int)param_1[1] + 0xc;
    local_80 = *param_1;
    *(int *)(param_1 + 1) = local_78;
    local_68 = 0xc;
    FUN_0070e430(&local_80,&local_70);
  }
  uVar5 = param_2[0x51] | param_2[0x41] << 4 |
          (param_2[0x21] << 4 | param_2[0x11] << 8 | param_2[0x31]) << 8;
  if (*(char *)(param_2 + 0x10) != '\0') {
    uVar5 = uVar5 | 0x40000000;
  }
  iVar1 = (int)param_1[1];
  if (*(char *)((long)param_2 + 0x41) != '\0') {
    uVar5 = uVar5 | 0x20000000;
  }
  if (*(char *)((long)param_2 + 0x42) != '\0') {
    uVar5 = uVar5 | 0x10000000;
  }
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 4) {
    FUN_009e6924(param_1,iVar1,0,0,4);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 4;
    *(undefined4 *)(*param_1 + (long)iVar1) = 0;
  }
  local_70 = (undefined4 *)*param_1;
  local_68 = (int)param_1[1];
  FUN_0104a664(&local_70,iVar1,uVar5,4);
  if (param_2[0x11] != 0) {
    uVar9 = 0;
    do {
      local_70 = &DAT_002b4eae;
      if (param_2[uVar9 + 0x12] - 1 < 4) {
        local_70 = (undefined4 *)(&PTR_DAT_013e60f0)[(int)(param_2[uVar9 + 0x12] - 1)];
      }
      if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
        local_68 = 4;
        FUN_008eb614(param_1,&local_70);
      }
      else {
        local_78 = (int)param_1[1] + 4;
        local_80 = *param_1;
        *(int *)(param_1 + 1) = local_78;
        local_68 = 4;
        FUN_0070e430(&local_80,&local_70);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != (uint)param_2[0x11]);
  }
  if (param_2[0x21] != 0) {
    uVar9 = 0;
    do {
      local_70 = &DAT_002b4eae;
      if (param_2[uVar9 + 0x22] - 1 < 6) {
        local_70 = (undefined4 *)(&PTR_DAT_013e6110)[(int)(param_2[uVar9 + 0x22] - 1)];
      }
      if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
        local_68 = 4;
        FUN_008eb614(param_1,&local_70);
      }
      else {
        local_78 = (int)param_1[1] + 4;
        local_80 = *param_1;
        *(int *)(param_1 + 1) = local_78;
        local_68 = 4;
        FUN_0070e430(&local_80,&local_70);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != (uint)param_2[0x21]);
  }
  if (param_2[0x31] != 0) {
    uVar9 = 0;
    do {
      local_70 = &DAT_002b4eae;
      if (param_2[uVar9 + 0x32] - 1 < 4) {
        local_70 = (undefined4 *)(&PTR_DAT_013e6140)[(int)(param_2[uVar9 + 0x32] - 1)];
      }
      if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
        local_68 = 4;
        FUN_008eb614(param_1,&local_70);
      }
      else {
        local_78 = (int)param_1[1] + 4;
        local_80 = *param_1;
        *(int *)(param_1 + 1) = local_78;
        local_68 = 4;
        FUN_0070e430(&local_80,&local_70);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != (uint)param_2[0x31]);
  }
  if (param_2[0x41] != 0) {
    uVar9 = 0;
    do {
      local_70 = &DAT_002b4eae;
      if (param_2[uVar9 + 0x42] - 1 < 7) {
        local_70 = (undefined4 *)(&PTR_DAT_013e6160)[(int)(param_2[uVar9 + 0x42] - 1)];
      }
      if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
        local_68 = 4;
        FUN_008eb614(param_1,&local_70);
      }
      else {
        local_78 = (int)param_1[1] + 4;
        local_80 = *param_1;
        *(int *)(param_1 + 1) = local_78;
        local_68 = 4;
        FUN_0070e430(&local_80,&local_70);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != (uint)param_2[0x41]);
  }
  if (param_2[0x51] != 0) {
    uVar9 = 0;
    do {
      puVar2 = (undefined4 *)&DAT_002b20f2;
      if (param_2[uVar9 + 0x52] != 2) {
        puVar2 = &DAT_002b4eae;
      }
      local_70 = (undefined4 *)&DAT_0029417c;
      if (param_2[uVar9 + 0x52] != 1) {
        local_70 = puVar2;
      }
      if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
        local_68 = 4;
        FUN_008eb614(param_1,&local_70);
      }
      else {
        local_78 = (int)param_1[1] + 4;
        local_80 = *param_1;
        *(int *)(param_1 + 1) = local_78;
        local_68 = 4;
        FUN_0070e430(&local_80,&local_70);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != (uint)param_2[0x51]);
  }
  iVar1 = (int)param_1[1];
  local_70 = (undefined4 *)*param_1;
  iVar6 = iVar1 - iVar3;
  uVar5 = iVar6 + 0xb;
  if (-1 < (int)(iVar6 + 8U)) {
    uVar5 = iVar6 + 8U;
  }
  local_68 = iVar1;
  FUN_0104a664(&local_70,iVar4,uVar5 >> 2 & 0xffff,2);
  if (iVar6 != 0) {
    local_70 = (undefined4 *)(*param_1 + (long)iVar3);
    local_68 = iVar6;
    (**(code **)(*param_3 + 0x10))(param_3,&local_70);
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

