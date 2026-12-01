// rea decompile_all
// name: FUN_00e0cd90
// address: 0xe0cd90
// body: available
// range: 0xe0cd90-0xe0d173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0cd90(long *param_1,int param_2,long param_3,undefined8 param_4,long param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  char *pcVar9;
  undefined4 *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined6 uStack_b8;
  undefined2 uStack_b2;
  undefined6 uStack_b0;
  undefined1 auStack_a8 [24];
  undefined *local_90;
  undefined4 local_88;
  char *local_80;
  int iStack_78;
  undefined4 uStack_74;
  ulong local_70 [2];
  
  lVar12 = *(long *)(*param_1 + (long)param_2 * 8);
  local_d0 = "Uri";
  plVar11 = (long *)(lVar12 + 0x10);
  uStack_c8 = CONCAT44(uStack_c8._4_4_,3);
  uVar3 = FUN_0122bc3c(plVar11,&local_d0,0xffffffff);
  if (((int)uVar3 < 0) || (lVar13 = *(long *)(*plVar11 + (ulong)uVar3 * 8), lVar13 == 0)) {
    lVar13 = FUN_0122c33c();
  }
  lVar7 = lVar13 + 0x20;
  local_90 = &DAT_00277c5c;
  local_88 = 4;
  lVar5 = FUN_008f6710(lVar7,&local_90);
  pcVar9 = *(char **)(lVar5 + 8);
  local_d0 = "";
  if (pcVar9 != (char *)0x0) {
    local_d0 = pcVar9;
  }
  iStack_78 = *(int *)(pcVar9 + -4);
  local_70[0] = 0;
  uStack_c8 = CONCAT44(uStack_74,iStack_78);
  local_80 = local_d0;
  uVar6 = FUN_01051de8(local_70,0,0xffff,&local_d0,&local_80);
  if (((uVar6 & 1) == 0) || (iStack_78 != 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = local_70[0] & 0xffff;
  }
  local_e8 = 4;
  local_f0 = &DAT_0029e439;
  lVar5 = FUN_008f6710(lVar7,&local_f0);
  puVar10 = *(undefined4 **)(lVar5 + 8);
  local_e0 = &DAT_002bc31a;
  if (puVar10 != (undefined4 *)0x0) {
    local_e0 = puVar10;
  }
  local_d8 = puVar10[-1];
  FUN_010a4c58(&local_d0,&local_e0,uVar6);
  FUN_0121cd54(param_3,&local_d0,0,0x7fffffff);
  *(ulong *)(param_3 + 0x18) = CONCAT26(uStack_b2,uStack_b8);
  *(undefined8 *)(param_3 + 0x10) = local_c0;
  *(ulong *)(param_3 + 0x1e) = CONCAT62(uStack_b0,uStack_b2);
  FUN_0121cd54(param_3 + 0x28,auStack_a8,0,0x7fffffff);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(&local_d0);
  if (*(int *)(param_3 + 8) == 0) {
    uVar3 = *(uint *)(lVar13 + 0x28);
    lVar5 = *(long *)(lVar13 + 0x20);
    if (uVar3 == 0) {
      uVar6 = 0;
LAB_00e0d134:
      if (((uint)uVar6 != uVar3) &&
         (lVar5 = *(long *)(lVar5 + (long)(int)(uint)uVar6 * 8), lVar5 != 0)) {
        pcVar9 = *(char **)(lVar5 + 8);
        local_d0 = "";
        if (pcVar9 != (char *)0x0) {
          local_d0 = pcVar9;
        }
        uStack_c8 = CONCAT44(uStack_c8._4_4_,*(undefined4 *)(pcVar9 + -4));
        FUN_0121cc9c(param_3,&local_d0);
      }
    }
    else {
      uVar6 = 0;
      do {
        pvVar8 = (void *)**(undefined8 **)(lVar5 + uVar6 * 8);
        iVar1 = *(int *)((long)pvVar8 + -4);
        bVar2 = iVar1 == 9;
        iVar4 = iVar1;
        if (8 < iVar1) {
          iVar4 = 9;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(pvVar8,"host-name",(long)iVar4);
          bVar2 = false;
          if (iVar4 == 0) {
            bVar2 = iVar1 == 9;
          }
        }
        if (bVar2) goto LAB_00e0d134;
        uVar6 = uVar6 + 1;
      } while (uVar3 != uVar6);
    }
  }
  local_f8 = 9;
  local_100 = "transport";
  lVar7 = FUN_008f6710(lVar7,&local_100);
  pcVar9 = *(char **)(lVar7 + 8);
  local_d0 = "";
  if (pcVar9 != (char *)0x0) {
    local_d0 = pcVar9;
  }
  uStack_c8._0_4_ = *(undefined4 *)(pcVar9 + -4);
  FUN_0121cc9c(param_4,&local_d0);
  local_d0 = "Params";
  uStack_c8 = CONCAT44(uStack_c8._4_4_,6);
  uVar3 = FUN_0122bc3c((long *)(lVar13 + 0x10),&local_d0,0xffffffff);
  if (((int)uVar3 < 0) ||
     (lVar13 = *(long *)(*(long *)(lVar13 + 0x10) + (ulong)uVar3 * 8), lVar13 == 0)) {
    lVar13 = FUN_0122c33c();
  }
  uVar3 = *(uint *)(lVar13 + 0x28);
  lVar13 = *(long *)(lVar13 + 0x20);
  if (uVar3 == 0) {
    uVar6 = 0;
LAB_00e0d06c:
    if ((uint)uVar6 == uVar3) {
      bVar2 = false;
    }
    else {
      bVar2 = *(long *)(lVar13 + (long)(int)(uint)uVar6 * 8) != 0;
    }
  }
  else {
    uVar6 = 0;
    do {
      pvVar8 = (void *)**(undefined8 **)(lVar13 + uVar6 * 8);
      iVar1 = *(int *)((long)pvVar8 + -4);
      bVar2 = iVar1 == 2;
      iVar4 = iVar1;
      if (1 < iVar1) {
        iVar4 = 2;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar8,&DAT_00288e33,(long)iVar4);
        bVar2 = false;
        if (iVar4 == 0) {
          bVar2 = iVar1 == 2;
        }
      }
      if (bVar2) goto LAB_00e0d06c;
      uVar6 = uVar6 + 1;
    } while (uVar3 != uVar6);
    bVar2 = false;
  }
  *(bool *)(param_5 + 1) = bVar2;
  local_108 = 4;
  local_110 = &DAT_0028c0d0;
  lVar12 = FUN_008f6710(lVar12 + 0x20,&local_110);
  plVar11 = *(long **)(lVar12 + 8);
  if (*(int *)((long)plVar11 + -4) == 0xe) {
    bVar2 = *plVar11 == 0x646e756f6274756f && *(long *)((long)plVar11 + 6) == 0x79786f72702d646e;
  }
  else {
    bVar2 = false;
  }
  *(bool *)param_5 = bVar2;
  return;
}

