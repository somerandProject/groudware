// rea decompile_all
// name: FUN_00d9665c
// address: 0xd9665c
// body: available
// range: 0xd9665c-0xd96a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9665c(long param_1,undefined8 *param_2,undefined8 *param_3,long *param_4,
                 undefined8 param_5)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  undefined8 *local_140;
  int local_138;
  undefined8 *local_130;
  int local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  int local_108;
  undefined8 *local_100;
  int local_f8;
  undefined8 *local_f0;
  int local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  int local_c8;
  undefined8 *local_c0;
  int local_b8;
  undefined8 *local_b0;
  int local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  int local_68;
  
  iVar1 = FUN_01182158(param_1 + 0x10);
  pvVar3 = (void *)*param_2;
  iVar9 = (int)param_2[1] - (int)pvVar3;
  if (iVar1 != iVar9) {
    if (iVar1 == 0) {
      uVar8 = 0;
      pvVar2 = (void *)0x0;
    }
    else {
      uVar8 = (ulong)iVar1;
      pvVar2 = operator_new__(uVar8);
    }
    *param_2 = pvVar2;
    param_2[1] = (long)pvVar2 + uVar8;
    if (iVar9 != 0) {
      memset(pvVar3,0,(long)iVar9);
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
  }
  local_90 = *param_2;
  local_c0 = &local_80;
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  local_88 = *(int *)(param_2 + 1) - (int)local_90;
  lVar7 = *param_4;
  iVar9 = (int)param_4[1];
  local_b8 = 0x10;
  local_80 = 0;
  uStack_78 = 0x300;
  FUN_0104a744(&local_c0,10,param_5,6);
  local_a8 = local_b8;
  local_b0 = local_c0;
  iVar1 = iVar9;
  if (local_b8 <= iVar9) {
    iVar1 = local_b8;
  }
  if (iVar1 != 0) {
    pbVar4 = (byte *)(iVar9 + lVar7);
    pbVar5 = (byte *)((long)local_b8 + (long)local_c0);
    do {
      pbVar5 = pbVar5 + -1;
      pbVar4 = pbVar4 + -1;
      iVar1 = iVar1 + -1;
      *pbVar5 = *pbVar5 ^ *pbVar4;
    } while (iVar1 != 0);
  }
  local_c0 = (undefined8 *)0x0;
  local_b8 = 0;
  FUN_00d93404(&local_70,&local_90,&local_a0,&local_b0);
  pvVar3 = (void *)param_2[2];
  iVar1 = *(int *)(param_1 + 0x40);
  uVar8 = (ulong)iVar1;
  iVar9 = (int)param_2[3] - (int)pvVar3;
  if (iVar1 != iVar9) {
    if (iVar1 == 0) {
      uVar8 = 0;
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = operator_new__(uVar8);
    }
    param_2[2] = pvVar2;
    param_2[3] = (long)pvVar2 + uVar8;
    if (iVar9 != 0) {
      memset(pvVar3,0,(long)iVar9);
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
  }
  local_d0 = param_2[2];
  local_100 = &local_80;
  uStack_d8 = param_3[1];
  local_e0 = *param_3;
  local_c8 = *(int *)(param_2 + 3) - (int)local_d0;
  lVar7 = *param_4;
  iVar9 = (int)param_4[1];
  local_f8 = 0x10;
  local_80 = 0;
  uStack_78 = 0x400;
  FUN_0104a744(&local_100,10,param_5,6);
  local_e8 = local_f8;
  local_f0 = local_100;
  iVar1 = iVar9;
  if (local_f8 <= iVar9) {
    iVar1 = local_f8;
  }
  if (iVar1 != 0) {
    pbVar4 = (byte *)(iVar9 + lVar7);
    pbVar5 = (byte *)((long)local_f8 + (long)local_100);
    do {
      pbVar5 = pbVar5 + -1;
      pbVar4 = pbVar4 + -1;
      iVar1 = iVar1 + -1;
      *pbVar5 = *pbVar5 ^ *pbVar4;
    } while (iVar1 != 0);
  }
  local_100 = (undefined8 *)0x0;
  local_f8 = 0;
  FUN_00d93404(&local_70,&local_d0,&local_e0,&local_f0);
  pvVar3 = (void *)param_2[4];
  iVar1 = *(int *)(param_1 + 0x44);
  uVar8 = (ulong)iVar1;
  iVar9 = (int)param_2[5] - (int)pvVar3;
  if (iVar1 != iVar9) {
    if (iVar1 == 0) {
      uVar8 = 0;
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = operator_new__(uVar8);
    }
    param_2[4] = pvVar2;
    param_2[5] = (long)pvVar2 + uVar8;
    if (iVar9 != 0) {
      memset(pvVar3,0,(long)iVar9);
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
  }
  local_110 = param_2[4];
  local_140 = &local_80;
  uStack_118 = param_3[1];
  local_120 = *param_3;
  local_108 = *(int *)(param_2 + 5) - (int)local_110;
  lVar7 = *param_4;
  iVar9 = (int)param_4[1];
  local_138 = 0x10;
  local_80 = 0;
  uStack_78 = 0x500;
  FUN_0104a744(&local_140,10,param_5,6);
  local_128 = local_138;
  local_130 = local_140;
  iVar1 = iVar9;
  if (local_138 <= iVar9) {
    iVar1 = local_138;
  }
  if (iVar1 != 0) {
    pbVar4 = (byte *)(iVar9 + lVar7);
    pbVar5 = (byte *)((long)local_138 + (long)local_140);
    do {
      pbVar5 = pbVar5 + -1;
      pbVar4 = pbVar4 + -1;
      iVar1 = iVar1 + -1;
      *pbVar5 = *pbVar5 ^ *pbVar4;
    } while (iVar1 != 0);
  }
  local_140 = (undefined8 *)0x0;
  local_138 = 0;
  FUN_00d93404(&local_70,&local_110,&local_120,&local_130);
  uVar6 = param_2[2];
  iVar1 = *(int *)(param_2 + 3);
  pvVar3 = operator_new(0xe8);
  FUN_0108be20();
  *(undefined8 *)((long)pvVar3 + 0xe0) = 0;
  *(undefined8 *)((long)pvVar3 + 0xd8) = 0;
  *(undefined8 *)((long)pvVar3 + 0xd0) = 0;
  *(undefined8 *)((long)pvVar3 + 200) = 0;
  *(undefined8 *)((long)pvVar3 + 0xc0) = 0;
  *(undefined8 *)((long)pvVar3 + 0xb8) = 0;
  *(undefined8 *)((long)pvVar3 + 0xb0) = 0;
  *(undefined8 *)((long)pvVar3 + 0xa8) = 0;
  *(undefined8 *)((long)pvVar3 + 0xa0) = 0;
  *(undefined8 *)((long)pvVar3 + 0x98) = 0;
  *(undefined8 *)((long)pvVar3 + 0x90) = 0;
  *(undefined8 *)((long)pvVar3 + 0x88) = 0;
  *(undefined8 *)((long)pvVar3 + 0x80) = 0;
  *(undefined8 *)((long)pvVar3 + 0x78) = 0;
  *(undefined8 *)((long)pvVar3 + 0x70) = 0;
  *(undefined8 *)((long)pvVar3 + 0x68) = 0;
  local_70 = uVar6;
  local_68 = iVar1 - (int)uVar6;
  FUN_00afb5ec(pvVar3,&local_70);
  pvVar2 = (void *)param_2[6];
  param_2[6] = pvVar3;
  if ((pvVar2 != pvVar3) && (pvVar2 != (void *)0x0)) {
    *(undefined8 *)((long)pvVar2 + 0xe0) = 0;
    *(undefined8 *)((long)pvVar2 + 0xd8) = 0;
    *(undefined8 *)((long)pvVar2 + 0xd0) = 0;
    *(undefined8 *)((long)pvVar2 + 200) = 0;
    *(undefined8 *)((long)pvVar2 + 0xc0) = 0;
    *(undefined8 *)((long)pvVar2 + 0xb8) = 0;
    *(undefined8 *)((long)pvVar2 + 0xb0) = 0;
    *(undefined8 *)((long)pvVar2 + 0xa8) = 0;
    *(undefined8 *)((long)pvVar2 + 0x70) = 0;
    *(undefined8 *)((long)pvVar2 + 0x68) = 0;
    *(undefined8 *)((long)pvVar2 + 0x80) = 0;
    *(undefined8 *)((long)pvVar2 + 0x78) = 0;
    *(undefined8 *)((long)pvVar2 + 0x90) = 0;
    *(undefined8 *)((long)pvVar2 + 0x88) = 0;
    *(undefined8 *)((long)pvVar2 + 0xa0) = 0;
    *(undefined8 *)((long)pvVar2 + 0x98) = 0;
    FUN_0108be68(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}

