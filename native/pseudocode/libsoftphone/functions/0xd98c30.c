// rea decompile_all
// name: FUN_00d98c30
// address: 0xd98c30
// body: available
// range: 0xd98c30-0xd98ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d98c30(long param_1,undefined8 *param_2,undefined8 *param_3,long *param_4,
                 undefined8 param_5)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  undefined8 *local_f0;
  int local_e8;
  undefined8 *local_e0;
  int local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  int local_b8;
  undefined1 auStack_b0 [16];
  undefined8 *local_a0;
  int local_98;
  undefined8 *local_90;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  int local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  iVar2 = FUN_01182158(param_1 + 0x10);
  pvVar1 = (void *)*param_2;
  iVar8 = (int)param_2[1] - (int)pvVar1;
  if (iVar2 != iVar8) {
    if (iVar2 == 0) {
      uVar6 = 0;
      pvVar3 = (void *)0x0;
    }
    else {
      uVar6 = (ulong)iVar2;
      pvVar3 = operator_new__(uVar6);
    }
    *param_2 = pvVar3;
    param_2[1] = (long)pvVar3 + uVar6;
    if (iVar8 != 0) {
      memset(pvVar1,0,(long)iVar8);
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1);
    }
  }
  local_70 = *param_2;
  local_a0 = &local_60;
  iVar8 = (int)param_4[1];
  local_68 = *(int *)(param_2 + 1) - (int)local_70;
  uStack_78 = param_3[1];
  local_80 = *param_3;
  lVar7 = *param_4;
  local_98 = 0x10;
  iVar2 = -2;
  if (*(char *)(param_1 + 0xf8) != '\0' || (long)iVar8 != 0xc) {
    iVar2 = 0;
  }
  local_60 = 0;
  uStack_58 = 0x300;
  FUN_0104a744(&local_a0,10,param_5,6);
  local_88 = local_98;
  local_90 = local_a0;
  local_98 = local_98 + iVar2;
  iVar2 = iVar8;
  if (local_98 <= iVar8) {
    iVar2 = local_98;
  }
  if (iVar2 != 0) {
    pbVar4 = (byte *)(iVar8 + lVar7);
    pbVar5 = (byte *)((long)local_a0 + (long)local_98);
    do {
      pbVar5 = pbVar5 + -1;
      pbVar4 = pbVar4 + -1;
      iVar2 = iVar2 + -1;
      *pbVar5 = *pbVar5 ^ *pbVar4;
    } while (iVar2 != 0);
  }
  local_a0 = (undefined8 *)0x0;
  local_98 = 0;
  FUN_00d93404(auStack_b0,&local_70,&local_80,&local_90);
  pvVar1 = (void *)param_2[2];
  iVar2 = *(int *)(param_1 + 0x44);
  uVar6 = (ulong)iVar2;
  iVar8 = (int)param_2[3] - (int)pvVar1;
  if (iVar2 != iVar8) {
    if (iVar2 == 0) {
      uVar6 = 0;
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = operator_new__(uVar6);
    }
    param_2[2] = pvVar3;
    param_2[3] = (long)pvVar3 + uVar6;
    if (iVar8 != 0) {
      memset(pvVar1,0,(long)iVar8);
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1);
    }
  }
  local_c0 = param_2[2];
  local_f0 = &local_60;
  iVar8 = (int)param_4[1];
  local_b8 = *(int *)(param_2 + 3) - (int)local_c0;
  uStack_c8 = param_3[1];
  local_d0 = *param_3;
  lVar7 = *param_4;
  local_e8 = 0x10;
  iVar2 = -2;
  if (*(char *)(param_1 + 0xf8) != '\0' || (long)iVar8 != 0xc) {
    iVar2 = 0;
  }
  local_60 = 0;
  uStack_58 = 0x500;
  FUN_0104a744(&local_f0,10,param_5,6);
  local_d8 = local_e8;
  local_e0 = local_f0;
  local_e8 = local_e8 + iVar2;
  iVar2 = iVar8;
  if (local_e8 <= iVar8) {
    iVar2 = local_e8;
  }
  if (iVar2 != 0) {
    pbVar4 = (byte *)(iVar8 + lVar7);
    pbVar5 = (byte *)((long)local_f0 + (long)local_e8);
    do {
      pbVar5 = pbVar5 + -1;
      pbVar4 = pbVar4 + -1;
      iVar2 = iVar2 + -1;
      *pbVar5 = *pbVar5 ^ *pbVar4;
    } while (iVar2 != 0);
  }
  local_f0 = (undefined8 *)0x0;
  local_e8 = 0;
  FUN_00d93404(auStack_b0,&local_c0,&local_d0,&local_e0);
  return;
}

