// rea decompile_all
// name: FUN_00b5de90
// address: 0xb5de90
// body: available
// range: 0xb5de90-0xb5e897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b5e694) */
/* WARNING: Removing unreachable block (ram,0x00b5e6ac) */

bool FUN_00b5de90(long *param_1,undefined8 *param_2,long *param_3,undefined8 param_4,
                 undefined8 *param_5,long param_6,undefined8 param_7,undefined8 *param_8,
                 undefined8 param_9)

{
  byte *pbVar1;
  long *plVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  size_t sVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  void *pvVar18;
  undefined4 *local_158;
  undefined4 local_150;
  long *local_148;
  int local_140;
  undefined4 *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined8 local_120;
  long local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  int local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined8 local_e0;
  undefined1 auStack_d8 [16];
  void *local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [8];
  int local_b0;
  undefined1 auStack_a8 [8];
  int local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  long *local_78;
  undefined1 local_70 [16];
  
  if (param_1[0x24] != 0) {
    local_80 = 0x2d;
    local_88 = "Cancelling autoreset because of a new request";
    FUN_00b5d658(param_1,&local_88);
    FUN_0130aca0(param_1[0x24]);
    param_1[0x24] = 0;
  }
  if (((int)param_1[0x12] == 0) ||
     (plVar9 = (long *)(**(code **)(*param_1 + 0x38))(param_1,param_1 + 0x11), plVar9 == (long *)0x0
     )) {
    plVar9 = param_1 + 0x13;
  }
  plVar17 = param_1 + 1;
  uVar10 = FUN_00b5e9bc(plVar17);
  if (((uVar10 & 1) != 0) && ((int)plVar9[3] == 0)) {
    return false;
  }
  if (((DAT_01469030 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_01469030), iVar8 != 0)) {
    DAT_01469020 = 0;
    DAT_01469028 = 0;
    __cxa_atexit(thunk_FUN_007f4930,&DAT_01469020,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_01469030);
  }
  puVar11 = &DAT_01469020;
  if (param_2 != (undefined8 *)0x0) {
    puVar11 = param_2;
  }
  pbVar1 = (byte *)&DAT_002bc31a;
  if ((byte *)param_1[1] != (byte *)0x0) {
    pbVar1 = (byte *)param_1[1];
  }
  if ((int)param_1[2] < 5) {
LAB_00b5e01c:
    bVar4 = false;
  }
  else {
    bVar3 = pbVar1[4];
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    if (uVar14 != 0x73) goto LAB_00b5e01c;
    bVar3 = pbVar1[3];
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    if (uVar14 != 0x70) goto LAB_00b5e01c;
    bVar3 = pbVar1[2];
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    if (uVar14 != 0x74) goto LAB_00b5e01c;
    bVar3 = pbVar1[1];
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    if (uVar14 != 0x74) goto LAB_00b5e01c;
    bVar3 = *pbVar1;
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    bVar4 = uVar14 == 0x68;
  }
  FUN_0121cbc8(param_5,plVar17,0,0x7fffffff);
  (**(code **)(*param_1 + 0x28))(param_1,bVar4,1,param_5,plVar9,puVar11);
  iVar8 = *(int *)(param_5 + 1);
  if (iVar8 == 0) goto LAB_00b5e830;
  pbVar1 = (byte *)&DAT_002bc31a;
  if ((byte *)*param_5 != (byte *)0x0) {
    pbVar1 = (byte *)*param_5;
  }
  if (iVar8 < 5) {
LAB_00b5e154:
    bVar5 = false;
  }
  else {
    bVar3 = pbVar1[4];
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    if (uVar14 != 0x73) goto LAB_00b5e154;
    bVar3 = pbVar1[3];
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    if (uVar14 != 0x70) goto LAB_00b5e154;
    bVar3 = pbVar1[2];
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    if (uVar14 != 0x74) goto LAB_00b5e154;
    bVar3 = pbVar1[1];
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    if (uVar14 != 0x74) goto LAB_00b5e154;
    bVar3 = *pbVar1;
    uVar14 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar14 = (uint)bVar3;
    }
    bVar5 = uVar14 == 0x68;
    if (bVar5 && bVar4 == false) {
      FUN_0121cbc8(param_5,plVar17,0,0x7fffffff);
      bVar5 = true;
      (**(code **)(*param_1 + 0x28))(param_1,1,1,param_5,plVar9,puVar11);
    }
  }
  FUN_0121c350(&local_98,param_1 + 7,0,0x7fffffff);
                    /* try { // try from 00b5e174 to 00b5e18f has its CatchHandler @ 00b5e990 */
  (**(code **)(*param_1 + 0x28))(param_1,bVar5,1,&local_98,plVar9,puVar11);
                    /* try { // try from 00b5e194 to 00b5e1a3 has its CatchHandler @ 00b5e988 */
  FUN_0121c350(auStack_a8,param_1 + 9,0,0x7fffffff);
  if (local_a0 != 0) {
                    /* try { // try from 00b5e1b4 to 00b5e1cf has its CatchHandler @ 00b5e964 */
    (**(code **)(*param_1 + 0x28))(param_1,bVar5,0,auStack_a8,plVar9,puVar11);
  }
                    /* try { // try from 00b5e1d4 to 00b5e1e3 has its CatchHandler @ 00b5e980 */
  FUN_0121c350(auStack_b8,param_1 + 0xb,0,0x7fffffff);
  if (local_b0 != 0) {
                    /* try { // try from 00b5e1f4 to 00b5e20f has its CatchHandler @ 00b5e998 */
    (**(code **)(*param_1 + 0x28))(param_1,1,0,auStack_b8,plVar9,puVar11);
  }
  local_78 = (long *)0x0;
  local_70._0_8_ = 0;
  local_e8 = &DAT_002bc31a;
  if (local_98 != (undefined4 *)0x0) {
    local_e8 = local_98;
  }
  local_128 = (undefined4 *)&DAT_002ad897;
  local_e0 = CONCAT44(local_e0._4_4_,local_90);
  local_120 = CONCAT44(local_120._4_4_,1);
                    /* try { // try from 00b5e248 to 00b5e25f has its CatchHandler @ 00b5e970 */
  FUN_0121bea4(&local_78,&local_e8,&local_128,0x7fffffff,1);
                    /* try { // try from 00b5e264 to 00b5e27f has its CatchHandler @ 00b5e96c */
  FUN_00b5da80(param_1,param_4,&local_78,*(undefined4 *)((long)param_1 + 0x7c),plVar9,auStack_a8,
               auStack_b8);
  if (local_70._0_4_ != 0) {
    iVar7 = local_70._0_4_ + -1;
    local_70._0_4_ = iVar7;
    FUN_0121c4d4(local_78 + (long)iVar7 * 2);
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar15 = (long)(int)local_70._0_4_;
      local_70._4_4_ = SUB84((ulong)local_70._0_8_ >> 0x20,0);
      local_70._0_4_ = (int)(lVar15 + -1);
      FUN_0121c4d4(local_78 + (lVar15 + -1) * 2);
    }
  }
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)(int)local_70._4_4_ << 4);
  }
  if (local_78 != (long *)0x0) {
    operator_delete__(local_78);
  }
  if ((*(uint *)(param_1 + 0xf) < 7) &&
     ((1 << (ulong)(*(uint *)(param_1 + 0xf) & 0x1f) & 0x4cU) != 0)) {
                    /* try { // try from 00b5e308 to 00b5e31b has its CatchHandler @ 00b5e998 */
    FUN_0121cbc8(param_6,param_1 + 3,0,0x7fffffff);
    plVar17 = (long *)param_1[5];
    if ((int)param_1[6] < 0x13) {
LAB_00b5e390:
      if (((param_3 == (long *)0x0) || ((int)param_3[1] != 1)) || (*(int *)(param_6 + 8) != 0)) {
        local_148 = (long *)&DAT_002bc31a;
        if (plVar17 != (long *)0x0) {
          local_148 = plVar17;
        }
                    /* try { // try from 00b5e4dc to 00b5e593 has its CatchHandler @ 00b5e998 */
        local_140 = (int)param_1[6];
        uVar6 = FUN_00b79630(&local_148);
        (**(code **)(*param_1 + 0x28))(param_1,bVar5,uVar6,param_6,plVar9,puVar11);
        if ((int)param_1[0x10] == 3) {
          FUN_0121cbc8(param_7,param_6,0,0x7fffffff);
        }
        else {
          FUN_0121cbc8(param_7,param_1 + 3,0,0x7fffffff);
          local_158 = &DAT_002bc31a;
          if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
            local_158 = (undefined4 *)param_1[5];
          }
          local_150 = (undefined4)param_1[6];
          uVar6 = FUN_00b79630(&local_158);
          (**(code **)(*param_1 + 0x28))(param_1,0,uVar6,param_7,plVar9,puVar11);
        }
      }
      else {
        local_e8 = (undefined4 *)((long)&local_e0 + 4);
        local_e0 = 0;
                    /* try { // try from 00b5e3c0 to 00b5e3c7 has its CatchHandler @ 00b5e954 */
        FUN_0109fde4(*param_3 + 0x10,&local_e8);
        FUN_0121cd54(param_9,&local_e8,0,0x7fffffff);
        FUN_0121c4d4(&local_e8);
        lVar15 = *param_3 + (long)(int)param_3[1] * 0x70;
        local_128 = (undefined4 *)((long)&local_120 + 4);
        local_78 = (long *)CONCAT44(local_78._4_4_,1);
        local_120 = 0;
                    /* try { // try from 00b5e410 to 00b5e417 has its CatchHandler @ 00b5e944 */
        FUN_010816cc(lVar15 + -0x30,&local_128,*(undefined4 *)(lVar15 + -0x18));
        local_e8 = &DAT_002bc31a;
        if (local_128 != (undefined4 *)0x0) {
          local_e8 = local_128;
        }
        local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_120);
                    /* try { // try from 00b5e438 to 00b5e44b has its CatchHandler @ 00b5e940 */
        FUN_01233ffc(&local_f8,&local_e8,0xe,&local_78);
        FUN_0121c4d4(&local_128);
        if (-1 < local_f8) {
                    /* try { // try from 00b5e45c to 00b5e463 has its CatchHandler @ 00b5e898 */
          puVar11 = operator_new(0x18);
          *puVar11 = &PTR_LAB_013bbf70;
          plVar9 = (long *)*param_8;
          *(int *)(puVar11 + 2) = local_f8;
          plVar17 = puVar11 + 1;
          *plVar17 = (long)&PTR_LAB_013bbfc0;
          local_f8 = -1;
          *param_8 = plVar17;
          if ((plVar9 != plVar17) && (plVar9 != (long *)0x0)) {
            (**(code **)(*plVar9 + 8))();
          }
        }
                    /* try { // try from 00b5e4b8 to 00b5e4bf has its CatchHandler @ 00b5e93c */
        FUN_012339fc(local_f8);
      }
    }
    else {
      plVar2 = (long *)&DAT_002bc31a;
      if (plVar17 != (long *)0x0) {
        plVar2 = plVar17;
      }
      if ((*plVar2 != 0x72617069746c756d || plVar2[1] != 0x642d6d726f662f74) ||
          *(long *)((long)plVar2 + 0xb) != 0x617461642d6d726f) goto LAB_00b5e390;
                    /* try { // try from 00b5e598 to 00b5e5b7 has its CatchHandler @ 00b5e938 */
      FUN_00b5eabc(&local_e8,param_1,puVar11,param_3,param_6,bVar5,plVar9);
                    /* try { // try from 00b5e5b8 to 00b5e5c3 has its CatchHandler @ 00b5e930 */
      FUN_010a1f5c(&local_f8,&local_e8);
      local_128 = (undefined4 *)((long)&local_120 + 4);
      local_118 = (long)&uStack_110 + 4;
      local_108 = 0;
      uStack_100 = 0;
      local_120 = 0;
      local_78 = (long *)&DAT_002bc31a;
      if ((long *)param_1[5] != (long *)0x0) {
        local_78 = (long *)param_1[5];
      }
      uStack_110 = 0;
                    /* try { // try from 00b5e604 to 00b5e60f has its CatchHandler @ 00b5e900 */
      local_70._0_4_ = (int)param_1[6];
      FUN_0109fa80(&local_128,&local_78);
      local_78 = (long *)&DAT_002bc31a;
      if ((long *)CONCAT44(uStack_f4,local_f8) != (long *)0x0) {
        local_78 = (long *)CONCAT44(uStack_f4,local_f8);
      }
                    /* try { // try from 00b5e628 to 00b5e62f has its CatchHandler @ 00b5e8f0 */
      uVar12 = FUN_0121b4a8(&local_78);
      local_78 = (long *)0x2b41f1;
      local_70._0_4_ = 8;
                    /* try { // try from 00b5e648 to 00b5e653 has its CatchHandler @ 00b5e8c0 */
      lVar15 = FUN_00a5efbc(&local_108,&local_78);
      lVar16 = *(long *)(lVar15 + 8);
      *(undefined8 *)(lVar15 + 8) = uVar12;
      if (*(int *)(lVar16 + -4) != 0) {
        pvVar18 = (void *)(lVar16 + -8);
        iVar7 = FUN_013a0a00(0xffffffff,pvVar18);
        if (iVar7 == 1) {
          operator_delete__(pvVar18);
        }
      }
      local_78 = (long *)(local_70 + 4);
      local_70._0_8_ = 0;
                    /* try { // try from 00b5e6c4 to 00b5e6cf has its CatchHandler @ 00b5e8b0 */
      FUN_0109fde4(&local_128,&local_78);
      FUN_0121cd54(param_9,&local_78,0,0x7fffffff);
      FUN_0121c4d4(&local_78);
      local_138 = &DAT_002bc31a;
      if ((undefined4 *)CONCAT44(uStack_f4,local_f8) != (undefined4 *)0x0) {
        local_138 = (undefined4 *)CONCAT44(uStack_f4,local_f8);
      }
      local_130 = local_f0;
                    /* try { // try from 00b5e70c to 00b5e71b has its CatchHandler @ 00b5e8ac */
      FUN_010a11f0(&local_78,&local_e8,&local_138);
      plVar9 = local_78;
      local_78 = (long *)0x0;
      plVar17 = (long *)*param_8;
      *param_8 = plVar9;
      if (((plVar17 != plVar9) && (plVar17 != (long *)0x0)) &&
         ((**(code **)(*plVar17 + 8))(), local_78 != (long *)0x0)) {
        (**(code **)(*local_78 + 8))();
      }
      FUN_006a769c(&local_108);
      FUN_0121c4d4(&local_118);
      FUN_0121c4d4(&local_128);
      FUN_0121c4d4(&local_f8);
      uVar14 = local_c0._4_4_;
      sVar13 = (size_t)(int)local_c0._4_4_;
      local_c0 = (ulong)local_c0._4_4_ << 0x20;
      if (uVar14 != 0) {
        memset(local_c8,0,sVar13);
      }
      if (local_c8 != (void *)0x0) {
        operator_delete__(local_c8);
      }
      local_c8 = (void *)0xffffffffffffffff;
      local_c0 = 0x3fffffff7fffffff;
      FUN_00a6e48c(auStack_d8);
      uVar14 = local_e0._4_4_;
      sVar13 = (size_t)(int)local_e0._4_4_;
      local_e0 = (ulong)local_e0._4_4_ << 0x20;
      if (uVar14 != 0) {
        memset(local_e8,0,sVar13);
      }
      if (local_e8 != (undefined4 *)0x0) {
        operator_delete__(local_e8);
      }
    }
    puVar11 = (undefined8 *)param_1[0x46];
    if (puVar11 != (undefined8 *)0x0) {
                    /* try { // try from 00b5e7f8 to 00b5e817 has its CatchHandler @ 00b5e998 */
      (**(code **)*puVar11)(puVar11,param_6);
    }
  }
  puVar11 = (undefined8 *)param_1[0x40];
  if (puVar11 != (undefined8 *)0x0) {
    (**(code **)*puVar11)(puVar11,param_5);
  }
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(&local_98);
LAB_00b5e830:
  return iVar8 != 0;
}

