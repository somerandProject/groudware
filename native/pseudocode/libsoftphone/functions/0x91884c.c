// rea decompile_all
// name: FUN_0091884c
// address: 0x91884c
// body: available
// range: 0x91884c-0x918e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0091884c(undefined8 param_1,long param_2,undefined8 *param_3,long param_4,uint param_5)

{
  long *plVar1;
  char **ppcVar2;
  undefined4 *__s2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  char **ppcVar13;
  char *pcVar14;
  int iVar15;
  int local_114;
  char **local_108;
  char *local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined1 auStack_b8 [16];
  undefined *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  char **local_78;
  undefined8 local_70;
  
  plVar1 = (long *)(param_4 + 0x10);
  local_88 = (undefined8 *)0x0;
  local_80 = 0;
  local_100 = "options";
  uStack_f8 = CONCAT44(uStack_f8._4_4_,7);
                    /* try { // try from 00918894 to 009188b7 has its CatchHandler @ 00918ea4 */
  uVar4 = FUN_0122bc3c(plVar1,&local_100,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar6 + 8) + -4) == 0) {
                    /* try { // try from 00918a1c to 00918a1f has its CatchHandler @ 00918e90 */
    iVar5 = FUN_00962954(DAT_014693a0[0x107]);
    if (iVar5 != 0) {
      iVar15 = 0;
      do {
                    /* try { // try from 00918a78 to 00918a7f has its CatchHandler @ 00918f54 */
        FUN_0096295c(DAT_014693a0[0x107],iVar15);
                    /* try { // try from 00918a80 to 00918aa7 has its CatchHandler @ 00918f6c */
        puVar7 = (undefined8 *)FUN_00999db8();
        pcVar14 = (char *)*puVar7;
        local_100 = "";
        if (pcVar14 != (char *)0x0) {
          local_100 = pcVar14;
        }
        uStack_f8 = CONCAT44(uStack_f8._4_4_,*(undefined4 *)(pcVar14 + -4));
        FUN_0121c414(&local_78,&local_100);
        if ((int)local_80 == local_80._4_4_) {
                    /* try { // try from 00918ab8 to 00918ac7 has its CatchHandler @ 00918eb8 */
          FUN_00926618(&local_88,(long)(int)local_80,0,&local_78);
        }
        else {
          puVar7 = local_88 + (long)(int)local_80 * 2;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined1 *)((long)puVar7 + 0xc) = 0;
          *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
          FUN_0121c688(puVar7,&local_78);
          local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
        }
        FUN_0121c4d4(&local_78);
        iVar15 = iVar15 + 1;
      } while (iVar5 != iVar15);
    }
  }
  else {
    local_78 = (char **)0x0;
    local_70 = 0;
    local_100 = "options";
    uStack_f8 = CONCAT44(uStack_f8._4_4_,7);
                    /* try { // try from 009188dc to 009188ff has its CatchHandler @ 00918e98 */
    uVar4 = FUN_0122bc3c(plVar1,&local_100,0xffffffff);
    if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    puVar12 = *(undefined4 **)(lVar6 + 8);
    local_90 = puVar12[-1];
    local_98 = &DAT_002bc31a;
    if (puVar12 != (undefined4 *)0x0) {
      local_98 = puVar12;
    }
    local_a8 = &DAT_0028a274;
    local_a0 = 1;
                    /* try { // try from 0091892c to 00918943 has its CatchHandler @ 00918e94 */
    FUN_0121bcdc(&local_78,&local_98,&local_a8,0x7fffffff,1);
    if ((int)local_70 != 0) {
      ppcVar2 = local_78 + (long)(int)local_70 * 2;
      ppcVar13 = local_78;
      do {
        local_100 = *ppcVar13;
        uStack_f8 = CONCAT44(uStack_f8._4_4_,*(undefined4 *)(ppcVar13 + 1));
                    /* try { // try from 009189a8 to 009189b3 has its CatchHandler @ 00918f5c */
        FUN_0121c414(auStack_b8,&local_100);
        if ((int)local_80 == local_80._4_4_) {
                    /* try { // try from 009189c4 to 009189d3 has its CatchHandler @ 00918f44 */
          FUN_00926618(&local_88,(long)(int)local_80,0,auStack_b8);
        }
        else {
          puVar7 = local_88 + (long)(int)local_80 * 2;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined1 *)((long)puVar7 + 0xc) = 0;
          *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
          FUN_0121c688(puVar7,auStack_b8);
          local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
        }
        FUN_0121c4d4(auStack_b8);
        ppcVar13 = ppcVar13 + 2;
      } while (ppcVar13 != ppcVar2);
      if ((int)local_70 != 0) {
        local_70 = local_70 & 0xffffffff00000000;
      }
    }
    if (local_70._4_4_ != 0) {
      memset(local_78,0,(long)local_70._4_4_ << 4);
    }
    if (local_78 != (char **)0x0) {
      operator_delete__(local_78);
    }
  }
  if ((int)local_80 == 0) {
    local_114 = 0;
  }
  else {
    local_114 = 0;
    lVar6 = (long)(int)local_80 << 4;
    puVar7 = local_88;
    do {
                    /* try { // try from 00918b1c to 00918bab has its CatchHandler @ 00918f70 */
      lVar8 = FUN_00962a08(DAT_014693a0[0x107],puVar7);
      if (lVar8 == 0) {
        iVar5 = *(int *)(puVar7 + 1);
        puVar12 = &DAT_002bc31a;
        if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
          puVar12 = (undefined4 *)*puVar7;
        }
        __s2 = &DAT_002bc31a;
        if (DAT_0145a180 != (undefined4 *)0x0) {
          __s2 = DAT_0145a180;
        }
        if ((iVar5 != DAT_0145a188) ||
           ((iVar5 != 0 && (iVar5 = memcmp(puVar12,__s2,(long)iVar5), iVar5 != 0)))) {
                    /* try { // try from 00918c78 to 00918c8b has its CatchHandler @ 00918eec */
          FUN_0121c350(&local_100,puVar7,0,0x7fffffff);
          local_78 = (char **)0x0;
          local_70 = local_70 & 0xffffffff00000000;
                    /* try { // try from 00918c94 to 00918c9f has its CatchHandler @ 00918edc */
          FUN_0121c414(auStack_f0,&local_78);
          local_78 = &local_100;
          local_70 = CONCAT44(local_70._4_4_,1);
                    /* try { // try from 00918cb0 to 00918cbb has its CatchHandler @ 00918ec8 */
          FUN_009269b0(param_2 + 0x40,&local_78);
          FUN_0121c4d4(auStack_f0);
          FUN_0121c4d4(&local_100);
          local_114 = local_114 + 1;
        }
      }
      else {
        uStack_f8 = 9;
        local_100 = "condition";
        uVar4 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_100,0xffffffff);
        if (((int)uVar4 < 0) ||
           (lVar9 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar4 * 8), lVar9 == 0)) {
          lVar9 = FUN_0122c33c();
        }
        puVar12 = *(undefined4 **)(lVar9 + 8);
        local_c8 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          local_c8 = puVar12;
        }
        local_c0 = puVar12[-1];
        uStack_d8 = param_3[1];
        local_e0 = *param_3;
        uVar10 = (**(code **)(*DAT_014693a0 + 0x3a0))();
        uVar10 = FUN_00919378(uVar10,&local_c8,&local_e0,uVar10 & 0xffffffff,param_5 & 1);
        if ((uVar10 & 1) != 0) {
                    /* try { // try from 00918bb0 to 00918bdb has its CatchHandler @ 00918f58 */
          puVar11 = (undefined8 *)FUN_00999db8(lVar8);
          ppcVar13 = (char **)*puVar11;
          local_78 = (char **)&DAT_002bc31a;
          if (ppcVar13 != (char **)0x0) {
            local_78 = ppcVar13;
          }
          local_70._0_4_ = *(undefined4 *)((long)ppcVar13 + -4);
          FUN_0121c414(auStack_b8,&local_78);
                    /* try { // try from 00918bdc to 00918be7 has its CatchHandler @ 00918f34 */
          FUN_00962040(&local_108,lVar8);
          ppcVar13 = local_108;
          uVar3 = *(undefined4 *)((long)local_108 + -4);
                    /* try { // try from 00918bf0 to 00918c03 has its CatchHandler @ 00918f00 */
          FUN_0121c350(&local_100,auStack_b8,0,0x7fffffff);
          local_78 = ppcVar13;
          local_70 = CONCAT44(local_70._4_4_,uVar3);
                    /* try { // try from 00918c0c to 00918c17 has its CatchHandler @ 00918ef0 */
          FUN_0121c414(auStack_f0,&local_78);
          iVar5 = *(int *)(param_2 + 0x48);
          if (iVar5 == *(int *)(param_2 + 0x4c)) {
                    /* try { // try from 00918c28 to 00918c37 has its CatchHandler @ 00918ea8 */
            FUN_00923e48(param_2 + 0x40,(long)iVar5,0,&local_100);
          }
          else {
            puVar11 = (undefined8 *)(*(long *)(param_2 + 0x40) + (long)iVar5 * 0x20);
            *(undefined4 *)(puVar11 + 1) = 0;
            *(undefined1 *)((long)puVar11 + 0xc) = 0;
            *puVar11 = (undefined1 *)((long)puVar11 + 0xc);
            FUN_0121c688(puVar11,&local_100);
            *(undefined1 *)((long)puVar11 + 0x1c) = 0;
            puVar11[2] = (undefined1 *)((long)puVar11 + 0x1c);
            *(undefined4 *)(puVar11 + 3) = 0;
            FUN_0121c688(puVar11 + 2,auStack_f0);
            *(int *)(param_2 + 0x48) = *(int *)(param_2 + 0x48) + 1;
          }
          FUN_0121c4d4(auStack_f0);
          FUN_0121c4d4(&local_100);
          if (*(int *)((long)local_108 + -4) != 0) {
            ppcVar13 = local_108 + -1;
            iVar5 = FUN_013a0a00(0xffffffff,ppcVar13);
            if (iVar5 == 1) {
              operator_delete__(ppcVar13);
            }
          }
          FUN_0121c4d4(auStack_b8);
        }
      }
      puVar7 = puVar7 + 2;
      lVar6 = lVar6 + -0x10;
    } while (lVar6 != 0);
  }
  uStack_f8 = CONCAT44(uStack_f8._4_4_,7);
  local_100 = "message";
                    /* try { // try from 00918d80 to 00918da7 has its CatchHandler @ 00918ea0 */
  uVar4 = FUN_0122bc3c(plVar1,&local_100,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar6 + 8) + -4) != 0) {
    local_100 = "message";
    uStack_f8 = CONCAT44(uStack_f8._4_4_,7);
                    /* try { // try from 00918dc0 to 00918e07 has its CatchHandler @ 00918e9c */
    uVar4 = FUN_0122bc3c(plVar1,&local_100,0xffffffff);
    if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    pcVar14 = *(char **)(lVar6 + 8);
    local_100 = "";
    if (pcVar14 != (char *)0x0) {
      local_100 = pcVar14;
    }
    uStack_f8 = CONCAT44(uStack_f8._4_4_,*(undefined4 *)(pcVar14 + -4));
    FUN_0121cc9c(param_2,&local_100);
  }
  if ((int)local_80 != 0) {
    iVar5 = (int)local_80 + -1;
    local_80 = CONCAT44(local_80._4_4_,iVar5);
    FUN_0121c4d4(local_88 + (long)iVar5 * 2);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar6 = (long)(int)local_80;
      local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
      local_80 = CONCAT44(local_80._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4(local_88 + (lVar6 + -1) * 2);
    }
  }
  if (local_80._4_4_ != 0) {
    memset(local_88,0,(long)local_80._4_4_ << 4);
  }
  if (local_88 != (undefined8 *)0x0) {
    operator_delete__(local_88);
  }
  return local_114;
}

