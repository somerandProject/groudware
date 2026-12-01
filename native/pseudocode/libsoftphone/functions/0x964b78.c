// rea decompile_all
// name: FUN_00964b78
// address: 0x964b78
// body: available
// range: 0x964b78-0x965383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00964b78(long param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined ***pppuVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined **local_150;
  long lStack_148;
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined3 uStack_12c;
  long *local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined **local_110;
  long lStack_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined3 uStack_ec;
  undefined ***local_e8;
  undefined **local_e0;
  undefined4 local_d8;
  long *local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [16];
  void *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined **local_90;
  undefined1 local_88 [8];
  undefined1 *local_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  if (*(int *)(param_3 + 8) == 0 && *(int *)(param_3 + 0x18) == 0) {
    uVar2 = 0;
    goto LAB_0096535c;
  }
  plVar9 = *(long **)(param_1 + 0x50);
  plVar3 = *(long **)(param_4 + 0x28);
  if (plVar9 != plVar3) {
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x18))(plVar9,param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x50) = 0;
      plVar3 = *(long **)(param_4 + 0x28);
    }
    if (plVar3 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x50) = uVar4;
    }
  }
  plVar9 = *(long **)(param_1 + 0x80);
  plVar3 = *(long **)(param_5 + 0x28);
  if (plVar9 != plVar3) {
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x18))(plVar9,param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x80) = 0;
      plVar3 = *(long **)(param_5 + 0x28);
    }
    if (plVar3 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x80) = uVar4;
    }
  }
  lVar11 = param_1 + 0x88;
  FUN_0121cbc8(lVar11,param_3,0,0x7fffffff);
  local_88._0_4_ = *(int *)(param_3 + 0x18);
  lVar5 = param_1 + 0x98;
  local_90 = *(undefined ***)(param_3 + 0x10);
  if (*(int *)(param_1 + 0xa0) < (int)local_88._0_4_) {
    if (*(int *)(param_1 + 0xa4) < (int)local_88._0_4_) {
      FUN_007303ac(lVar5,&local_90);
    }
    else {
      FUN_007302b0(lVar5,&local_90);
    }
  }
  else {
    FUN_007301a0(lVar5,&local_90);
  }
  lVar10 = param_1 + 0x100;
  FUN_0121cbc8(lVar10,param_2,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x110,param_2 + 0x10,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x120,param_2 + 0x20,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x130,param_2 + 0x30,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x140,param_2 + 0x40,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x150,param_2 + 0x50,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x160,param_2 + 0x60,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_2 + 0x75);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x175) = uVar4;
  if (*(int *)(param_1 + 0x90) == 0) {
    FUN_00c71034(auStack_b8);
                    /* try { // try from 00964da8 to 00964db3 has its CatchHandler @ 00965404 */
    FUN_0078413c(&local_c8,lVar5);
                    /* try { // try from 00964db4 to 00964dc7 has its CatchHandler @ 009653f4 */
    FUN_0096546c(&local_90,auStack_b8,&local_c8);
    FUN_0121cd54(lVar11,&local_90,0,0x7fffffff);
    FUN_0072ec74(lVar5,&local_80);
    if ((int)local_78 != 0) {
      iVar1 = (int)local_78 + -1;
      local_78 = CONCAT44(local_78._4_4_,iVar1);
      FUN_0121c4d4(local_80 + (long)iVar1 * 0x10);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar5 = (long)(int)local_78;
        local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
        local_78 = CONCAT44(local_78._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4(local_80 + (lVar5 + -1) * 0x10);
      }
    }
    if (local_78._4_4_ != 0) {
      memset(local_80,0,(long)local_78._4_4_ << 4);
    }
    if (local_80 != (undefined1 *)0x0) {
      operator_delete__(local_80);
    }
    local_80 = (undefined1 *)0xffffffffffffffff;
    local_78 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_90);
    if ((int)local_c0 != 0) {
      iVar1 = (int)local_c0 + -1;
      local_c0 = CONCAT44(local_c0._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_c8 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar5 = (long)(int)local_c0;
        local_c0._4_4_ = (int)((ulong)local_c0 >> 0x20);
        local_c0 = CONCAT44(local_c0._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4((void *)((long)local_c8 + (lVar5 + -1) * 0x10));
      }
    }
    if (local_c0._4_4_ != 0) {
      memset(local_c8,0,(long)local_c0._4_4_ << 4);
    }
    if (local_c8 != (void *)0x0) {
      operator_delete__(local_c8);
    }
    local_c0 = 0x3fffffff7fffffff;
    local_c8 = (void *)0xffffffffffffffff;
    if ((int)local_a0 != 0) {
      iVar1 = (int)local_a0 + -1;
      local_a0 = CONCAT44(local_a0._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_a8 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar5 = (long)(int)local_a0;
        local_a0._4_4_ = (int)((ulong)local_a0 >> 0x20);
        local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4((void *)((long)local_a8 + (lVar5 + -1) * 0x10));
      }
    }
    if (local_a0._4_4_ != 0) {
      memset(local_a8,0,(long)local_a0._4_4_ << 4);
    }
    if (local_a8 != (void *)0x0) {
      operator_delete__(local_a8);
    }
    local_a0 = 0x3fffffff7fffffff;
    local_a8 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_b8);
    lVar5 = *(long *)(param_1 + 0x18);
    if (lVar5 != 0) goto LAB_00964f58;
LAB_00964fb4:
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x18);
    if (lVar5 == 0) goto LAB_00964fb4;
LAB_00964f58:
    lVar5 = FUN_0096884c(lVar5,lVar10);
    if (((lVar5 != 0) &&
        ((*(int *)(lVar5 + 0x38) == 0 && *(int *)(lVar5 + 0x48) == 0 ||
         (iVar1 = FUN_012337f8(lVar5 + 0x30), iVar1 != 2)))) &&
       ((*(int *)(param_1 + 0x90) == 0 && *(int *)(param_1 + 0xa0) == 0 ||
        (iVar1 = FUN_012337f8(lVar11), iVar1 != 2)))) {
      FUN_00968c28(*(undefined8 *)(param_1 + 0x18),lVar10);
      goto LAB_00964fb4;
    }
  }
  if ((((*(char *)(param_1 + 0xd0) != '\0') && (lVar5 != 0)) && (*(char *)(param_1 + 0xd1) != '\0'))
     && (uVar6 = FUN_00967f34(lVar5), (uVar6 & 1) == 0)) {
    FUN_009655d4(&local_90,param_1,lVar5);
    if ((int)local_90 == 1) {
                    /* try { // try from 00964ff8 to 00965013 has its CatchHandler @ 009653b8 */
      FUN_00965ab4(&local_d0,param_1,FUN_00965ba4,0,&local_90);
      local_98 = local_d0;
      local_d0 = (long *)0x0;
                    /* try { // try from 00965020 to 00965037 has its CatchHandler @ 00965384 */
      FUN_0130ac14(&local_98,0,0,0,0);
      if (local_98 != (long *)0x0) {
        (**(code **)(*local_98 + 8))();
      }
      if (local_d0 != (long *)0x0) {
        (**(code **)(*local_d0 + 8))();
      }
      FUN_009673c4(local_88);
      uVar2 = 1;
      goto LAB_0096535c;
    }
    FUN_009673c4(local_88);
  }
  lVar7 = *(long *)(param_1 + 8);
  if (param_7 == 0) {
    if (lVar7 == 0) {
      plVar3 = operator_new(0x290);
                    /* try { // try from 00965108 to 0096510f has its CatchHandler @ 009653d0 */
      FUN_00942558(plVar3,*(undefined8 *)(param_1 + 0x10),lVar10);
      plVar9 = *(long **)(param_1 + 8);
      *(long **)(param_1 + 8) = plVar3;
      if (plVar9 != plVar3) goto LAB_00965120;
    }
    else {
      local_d8 = 0;
      local_e0 = (undefined **)(local_88 + 4);
      local_88 = (undefined1  [8])0x0;
                    /* try { // try from 009650b0 to 009650bb has its CatchHandler @ 009653f0 */
      local_90 = local_e0;
      FUN_00b5d774(lVar7,lVar10,&local_e0);
      FUN_0121c4d4(&local_90);
    }
  }
  else if (lVar7 == 0) {
    plVar3 = operator_new(0x290);
                    /* try { // try from 009650d8 to 009650e3 has its CatchHandler @ 009653dc */
    FUN_00965cdc(plVar3,*(undefined8 *)(param_1 + 0x10),lVar10,param_7);
    plVar9 = *(long **)(param_1 + 8);
    *(long **)(param_1 + 8) = plVar3;
    if (plVar9 != plVar3) {
LAB_00965120:
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 8))();
      }
    }
  }
  else {
    FUN_00b5d944(lVar7,lVar10,param_7);
  }
  if (*(char *)(param_1 + 0xd0) != '\0') {
    lVar10 = param_1 + 0xc0;
    if (lVar5 != 0) {
      lVar10 = lVar5 + 0x10;
    }
    lVar7 = *(long *)(param_1 + 8);
    FUN_0121c350(&local_90,lVar10,0,0x7fffffff);
                    /* try { // try from 00965160 to 0096516f has its CatchHandler @ 00965428 */
    FUN_0121cbc8(lVar7 + 0xd0,&local_90,0,0x7fffffff);
    FUN_0121c4d4(&local_90);
    lVar10 = *(long *)(param_1 + 8);
    local_90 = (undefined **)((ulong)local_90 & 0xffffffff00000000);
    if (lVar5 == 0) {
      iVar1 = *(int *)(param_1 + 0xb8);
      if ((*(int *)(param_1 + 0xb8) == 0) &&
         (iVar1 = 0, *(int *)(param_1 + 0x90) != 0 || *(int *)(param_1 + 0xa0) != 0)) {
        uVar4 = FUN_01233898(lVar11);
        FUN_01220188(&local_90,uVar4);
        iVar1 = (int)local_90;
      }
    }
    else {
      iVar1 = *(int *)(lVar5 + 4);
    }
    *(int *)(lVar10 + 200) = iVar1;
  }
  lVar11 = *(long *)(param_1 + 8);
  pppuVar8 = *(undefined ****)(lVar11 + 0x108);
  local_f0 = 0;
  uStack_ec = 0;
  local_110 = &PTR_LAB_013cf310;
  lStack_108 = param_1;
  local_100 = &LAB_00965de4;
  uStack_f8 = 0;
  local_e8 = &local_110;
  if (pppuVar8 == &local_110) {
LAB_00965240:
    if (pppuVar8 != (undefined ***)0x0) {
                    /* try { // try from 0096524c to 00965253 has its CatchHandler @ 0096541c */
      (*(code *)(*pppuVar8)[3])(pppuVar8,&local_110);
      local_e8 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar8 == (undefined ***)0x0) {
LAB_00965224:
      uVar4 = (*(code *)(*local_e8)[1])(local_e8,lVar11 + 0xe0);
      *(undefined8 *)(lVar11 + 0x108) = uVar4;
      pppuVar8 = local_e8;
      goto LAB_00965240;
    }
                    /* try { // try from 00965208 to 00965233 has its CatchHandler @ 0096543c */
    (*(code *)(*pppuVar8)[3])(pppuVar8,lVar11 + 0xe0);
    *(undefined8 *)(lVar11 + 0x108) = 0;
    if (local_e8 != (undefined ***)0x0) goto LAB_00965224;
  }
  local_118 = *(undefined4 *)(param_1 + 400);
  local_120 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x188) != (undefined4 *)0x0) {
    local_120 = *(undefined4 **)(param_1 + 0x188);
  }
  FUN_00b669f0(*(undefined8 *)(param_1 + 8),&local_120);
  local_90 = (undefined **)&DAT_002bc31a;
  if (*(undefined ***)(param_1 + 0x198) != (undefined **)0x0) {
    local_90 = *(undefined ***)(param_1 + 0x198);
  }
  local_88._0_4_ = *(undefined4 *)(param_1 + 0x1a0);
  FUN_0121cc9c(*(long *)(param_1 + 8) + 0x250,&local_90);
  lVar11 = *(long *)(param_1 + 8);
  *(undefined1 *)(lVar11 + 0x110) = *(undefined1 *)(param_1 + 0x180);
  local_130 = 0;
  uStack_12c = 0;
  local_150 = &PTR_LAB_013cf350;
  local_140 = &LAB_00965e48;
  uStack_138 = 0;
  *(undefined4 *)(lVar11 + 0x114) = *(undefined4 *)(param_1 + 0x184);
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013cf350;
  local_80 = &LAB_00965e48;
  local_78 = 0;
                    /* try { // try from 0096530c to 00965323 has its CatchHandler @ 00965450 */
  lStack_148 = param_1;
  local_128 = (long *)&local_150;
  local_88 = (undefined1  [8])param_1;
  local_68 = &local_90;
  uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x20))
                    (*(long **)(param_1 + 8),&local_90,param_1,param_6,0,0);
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00965338 to 0096533f has its CatchHandler @ 00965424 */
    (*(code *)(*local_68)[3])(local_68,&local_90);
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00965350 to 00965357 has its CatchHandler @ 00965420 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
  }
LAB_0096535c:
  return uVar2 & 1;
}

