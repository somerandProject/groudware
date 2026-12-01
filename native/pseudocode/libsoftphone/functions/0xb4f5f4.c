// rea decompile_all
// name: FUN_00b4f5f4
// address: 0xb4f5f4
// body: available
// range: 0xb4f5f4-0xb4fe63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b4f5f4(long param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  void *pvVar14;
  undefined *puVar15;
  undefined4 *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 local_178;
  undefined1 auStack_170 [16];
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  long *local_140;
  undefined8 *local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined1 auStack_110 [16];
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  uint local_c8;
  undefined1 local_c4 [4];
  undefined *local_c0;
  undefined *puStack_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  int local_a0;
  long local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 *local_80;
  undefined4 *local_78;
  undefined8 local_70;
  
  uVar1 = *(uint *)(param_2 + 0x18);
  if (uVar1 != 0) {
    lVar12 = *(long *)(param_2 + 0x10);
    uVar11 = 0;
    do {
      puVar13 = *(undefined8 **)(lVar12 + uVar11 * 8);
      local_80 = (undefined8 *)0x0;
                    /* try { // try from 00b4f66c to 00b4f6c7 has its CatchHandler @ 00b4fef0 */
      puVar3 = operator_new(0x40);
      puVar3[5] = 0;
      puVar3[4] = 0;
      puVar4 = puVar3 + 6;
      puVar3[7] = 0;
      *puVar4 = 0;
      puVar3[1] = 0;
      *puVar3 = 0;
      puVar3[3] = 0;
      puVar3[2] = 0;
      *(undefined1 *)((long)puVar3 + 0x1c) = 0;
      puVar3[2] = (undefined1 *)((long)puVar3 + 0x1c);
      *(undefined1 *)((long)puVar3 + 0x2c) = 0;
      puVar3[4] = (undefined1 *)((long)puVar3 + 0x2c);
      local_a8 = (undefined4 *)*param_3;
      *(undefined1 *)((long)puVar3 + 0x3c) = 0;
      *puVar4 = (undefined1 *)((long)puVar3 + 0x3c);
      local_a0 = *(int *)(param_3 + 1);
      local_80 = puVar3;
      FUN_0121cc9c(puVar4,&local_a8);
      if ((((int *)*puVar13)[-1] == 4) && (*(int *)*puVar13 == 0x656e6f74)) {
        puVar4 = puVar13 + 4;
        local_90 = "usage";
        local_88 = 5;
                    /* try { // try from 00b4f6fc to 00b4f707 has its CatchHandler @ 00b4feb0 */
        lVar5 = FUN_008f6710(puVar4,&local_90);
        puVar8 = *(undefined4 **)(lVar5 + 8);
        local_a0 = puVar8[-1];
        local_a8 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_a8 = puVar8;
        }
        local_78 = (undefined4 *)0x0;
        local_70 = 0;
        local_d0 = (undefined4 *)&DAT_0028a274;
        local_c8 = 1;
                    /* try { // try from 00b4f738 to 00b4f74f has its CatchHandler @ 00b4feac */
        FUN_0121bea4(&local_78,&local_a8,&local_d0,0x7fffffff,1);
        FUN_006ab910(puVar3,&local_78);
        if ((int)local_70 != 0) {
          iVar2 = (int)local_70 + -1;
          local_70 = CONCAT44(local_70._4_4_,iVar2);
          FUN_0121c4d4(local_78 + (long)iVar2 * 4);
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            lVar5 = (long)(int)local_70;
            local_70._4_4_ = (int)((ulong)local_70 >> 0x20);
            local_70 = CONCAT44(local_70._4_4_,(int)(lVar5 + -1));
            FUN_0121c4d4(local_78 + (lVar5 + -1) * 4);
          }
        }
        if (local_70._4_4_ != 0) {
          memset(local_78,0,(long)local_70._4_4_ << 4);
        }
        if (local_78 != (undefined4 *)0x0) {
          operator_delete__(local_78);
        }
        local_c8 = local_c8 & 0xffffff00;
        local_b0 = 4;
        local_d0 = (undefined4 *)&DAT_003217e4;
        local_c0 = &DAT_003217e4;
        puStack_b8 = &DAT_0028ce4e;
                    /* try { // try from 00b4f7e0 to 00b4f7f3 has its CatchHandler @ 00b4fe9c */
        FUN_00c338fc(&local_a8,puVar13,&puStack_b8,&local_d0);
        local_78 = &DAT_002bc31a;
        if (local_a8 != (undefined4 *)0x0) {
          local_78 = local_a8;
        }
        local_70 = CONCAT44(local_70._4_4_,local_a8[-1]);
                    /* try { // try from 00b4f814 to 00b4f81b has its CatchHandler @ 00b4fe8c */
        FUN_0121cc9c(local_80 + 2,&local_78);
        if (*(int *)(local_98 + -4) != 0) {
          pvVar14 = (void *)(local_98 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar14);
          if (iVar2 == 1) {
            operator_delete__(pvVar14);
          }
        }
        if (local_a8[-1] != 0) {
          puVar8 = local_a8 + -2;
          iVar2 = FUN_013a0a00(0xffffffff,puVar8);
          if (iVar2 == 1) {
            operator_delete__(puVar8);
          }
        }
        if (*(int *)(local_c0 + -4) != 0) {
          puVar15 = local_c0 + -8;
          iVar2 = FUN_013a0a00(0xffffffff,puVar15);
          if (iVar2 == 1) {
            operator_delete__(puVar15);
          }
        }
        if (local_d0[-1] != 0) {
          puVar8 = local_d0 + -2;
          iVar2 = FUN_013a0a00(0xffffffff,puVar8);
          if (iVar2 == 1) {
            operator_delete__(puVar8);
          }
        }
        local_e0 = "location";
        local_d8 = 8;
                    /* try { // try from 00b4f8e4 to 00b4f917 has its CatchHandler @ 00b4feb4 */
        lVar5 = FUN_008f6710(puVar4,&local_e0);
        puVar3 = local_80;
        puVar8 = *(undefined4 **)(lVar5 + 8);
        local_a8 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_a8 = puVar8;
        }
        local_a0 = puVar8[-1];
        FUN_0121cc9c(local_80 + 4,&local_a8);
        local_f0 = "handle";
        local_e8 = 6;
                    /* try { // try from 00b4f92c to 00b4f937 has its CatchHandler @ 00b4fe88 */
        lVar5 = FUN_008f6710(puVar4,&local_f0);
        local_100 = "default";
        local_f8 = 7;
                    /* try { // try from 00b4f950 to 00b4f95b has its CatchHandler @ 00b4fe84 */
        lVar6 = FUN_008f6710(puVar4,&local_100);
        puVar8 = *(undefined4 **)(lVar6 + 8);
        local_a0 = puVar8[-1];
        local_a8 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_a8 = puVar8;
        }
        local_78 = (undefined4 *)0x0;
        local_70 = 0;
        local_d0 = (undefined4 *)&DAT_0028a274;
        local_c8 = 1;
                    /* try { // try from 00b4f98c to 00b4f9a3 has its CatchHandler @ 00b4fe80 */
        FUN_0121bea4(&local_78,&local_a8,&local_d0,0x7fffffff,1);
        puVar4 = (undefined8 *)(lVar5 + 8);
        if ((int)local_70 != 0) {
          lVar5 = (long)(int)local_70 << 4;
          puVar8 = local_78;
          do {
            if (puVar8[2] != 0) {
                    /* try { // try from 00b4f9d8 to 00b4f9eb has its CatchHandler @ 00b4ff04 */
              FUN_0121c350(auStack_110,puVar8,0,0x7fffffff);
              local_a8 = (undefined4 *)&DAT_002c9c77;
              local_a0 = 4;
                    /* try { // try from 00b4fa00 to 00b4fa0b has its CatchHandler @ 00b4fef8 */
              FUN_0121d03c(auStack_110,&local_a8);
              local_c8 = 0;
              local_c4[0] = 0;
              local_d0 = (undefined4 *)local_c4;
              FUN_0121c688(&local_d0,auStack_110);
              FUN_0121c4d4(auStack_110);
              local_120 = &DAT_002bc31a;
              if (local_d0 != (undefined4 *)0x0) {
                local_120 = local_d0;
              }
              local_118 = local_c8;
              plVar7 = (long *)(*(long *)(DAT_014693a0 + 0x128) + 0x60);
                    /* try { // try from 00b4fa5c to 00b4fa63 has its CatchHandler @ 00b4ff0c */
              plVar7 = (long *)(**(code **)(*plVar7 + 0x10))(plVar7,&local_120);
                    /* try { // try from 00b4fa74 to 00b4fa7f has its CatchHandler @ 00b4fed0 */
              if ((plVar7 != (long *)0x0) &&
                 ((**(code **)(*plVar7 + 0x18))(&local_a8,plVar7), local_a0 == 0)) {
                puVar9 = (undefined4 *)*puVar4;
                local_130 = &DAT_002bc31a;
                if (puVar9 != (undefined4 *)0x0) {
                  local_130 = puVar9;
                }
                local_128 = puVar9[-1];
                    /* try { // try from 00b4faa8 to 00b4fab3 has its CatchHandler @ 00b4ff0c */
                (**(code **)(*plVar7 + 0x20))(plVar7,&local_130);
              }
              FUN_0121c4d4(&local_d0);
            }
            puVar8 = puVar8 + 4;
            lVar5 = lVar5 + -0x10;
          } while (lVar5 != 0);
        }
        local_80 = (undefined8 *)0x0;
        local_138 = puVar3;
                    /* try { // try from 00b4fac0 to 00b4facf has its CatchHandler @ 00b4fe70 */
        FUN_00b4ff30(param_1 + 8,puVar4,&local_138);
        puVar3 = local_138;
        if (local_138 != (undefined8 *)0x0) {
          FUN_0121c4d4(local_138 + 6);
          FUN_0121c4d4(puVar3 + 4);
          FUN_0121c4d4(puVar3 + 2);
          FUN_0065a1a8(puVar3);
          operator_delete(puVar3);
        }
        local_138 = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00b4fb0c to 00b4fb1b has its CatchHandler @ 00b4fe6c */
        FUN_00b501ac(&local_140,param_1 + 0x18,puVar4);
        if (local_140 != (long *)0x0) {
          (**(code **)(*local_140 + 8))();
        }
        local_140 = (long *)0xffffffffffffffff;
        if ((int)local_70 != 0) {
          iVar2 = (int)local_70 + -1;
          local_70 = CONCAT44(local_70._4_4_,iVar2);
          FUN_0121c4d4(local_78 + (long)iVar2 * 4);
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            lVar5 = (long)(int)local_70;
            local_70._4_4_ = (int)((ulong)local_70 >> 0x20);
            local_70 = CONCAT44(local_70._4_4_,(int)(lVar5 + -1));
            FUN_0121c4d4(local_78 + (lVar5 + -1) * 4);
          }
        }
        if (local_70._4_4_ != 0) {
          memset(local_78,0,(long)local_70._4_4_ << 4);
        }
        if (local_78 != (undefined4 *)0x0) {
          operator_delete__(local_78);
        }
        puVar3 = local_80;
        if (local_80 != (undefined8 *)0x0) goto LAB_00b4fbb0;
      }
      else {
LAB_00b4fbb0:
        FUN_0121c4d4(puVar3 + 6);
        FUN_0121c4d4(puVar3 + 4);
        FUN_0121c4d4(puVar3 + 2);
        FUN_0065a1a8(puVar3);
        operator_delete(puVar3);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar1);
    uVar1 = *(uint *)(param_2 + 0x18);
    if (uVar1 != 0) {
      uVar11 = 0;
      lVar12 = *(long *)(param_2 + 0x10);
      do {
        puVar3 = *(undefined8 **)(lVar12 + uVar11 * 8);
        piVar10 = (int *)*puVar3;
        if ((piVar10[-1] == 4) && (*piVar10 == 0x656e6f74)) {
          puVar3 = puVar3 + 4;
          local_150 = "usage";
          local_148 = 5;
          lVar5 = FUN_008f6710(puVar3,&local_150);
          puVar8 = *(undefined4 **)(lVar5 + 8);
          local_a0 = puVar8[-1];
          local_a8 = &DAT_002bc31a;
          if (puVar8 != (undefined4 *)0x0) {
            local_a8 = puVar8;
          }
          local_78 = (undefined4 *)0x0;
          local_70 = 0;
          local_d0 = (undefined4 *)&DAT_0028a274;
          local_c8 = 1;
                    /* try { // try from 00b4fc88 to 00b4fc9f has its CatchHandler @ 00b4fe68 */
          FUN_0121bea4(&local_78,&local_a8,&local_d0,0x7fffffff,1);
          local_160 = "handle";
          local_158 = 6;
                    /* try { // try from 00b4fcb4 to 00b4fcbf has its CatchHandler @ 00b4fe64 */
          lVar5 = FUN_008f6710(puVar3,&local_160);
          if ((int)local_70 != 0) {
            lVar6 = (long)(int)local_70 << 4;
            puVar8 = local_78;
            do {
              if (puVar8[2] != 0) {
                    /* try { // try from 00b4fcf4 to 00b4fd07 has its CatchHandler @ 00b4fec8 */
                FUN_0121c350(auStack_170,puVar8,0,0x7fffffff);
                local_a0 = 4;
                local_a8 = (undefined4 *)&DAT_002c9c77;
                    /* try { // try from 00b4fd18 to 00b4fd23 has its CatchHandler @ 00b4febc */
                FUN_0121d03c(auStack_170,&local_a8);
                local_c8 = 0;
                local_c4[0] = 0;
                local_d0 = (undefined4 *)local_c4;
                FUN_0121c688(&local_d0,auStack_170);
                FUN_0121c4d4(auStack_170);
                local_180 = &DAT_002bc31a;
                if (local_d0 != (undefined4 *)0x0) {
                  local_180 = local_d0;
                }
                local_178 = local_c8;
                plVar7 = (long *)(*(long *)(DAT_014693a0 + 0x128) + 0x60);
                    /* try { // try from 00b4fd74 to 00b4fd7b has its CatchHandler @ 00b4fed4 */
                plVar7 = (long *)(**(code **)(*plVar7 + 0x10))(plVar7,&local_180);
                    /* try { // try from 00b4fd8c to 00b4fd97 has its CatchHandler @ 00b4feb8 */
                if ((plVar7 != (long *)0x0) &&
                   ((**(code **)(*plVar7 + 0x18))(&local_a8,plVar7), local_a0 == 0)) {
                  puVar9 = *(undefined4 **)(lVar5 + 8);
                  local_190 = &DAT_002bc31a;
                  if (puVar9 != (undefined4 *)0x0) {
                    local_190 = puVar9;
                  }
                  local_188 = puVar9[-1];
                    /* try { // try from 00b4fdc0 to 00b4fdcb has its CatchHandler @ 00b4fed4 */
                  (**(code **)(*plVar7 + 0x20))(plVar7,&local_190);
                }
                FUN_0121c4d4(&local_d0);
              }
              puVar8 = puVar8 + 4;
              lVar6 = lVar6 + -0x10;
            } while (lVar6 != 0);
            if ((int)local_70 != 0) {
              iVar2 = (int)local_70 + -1;
              local_70 = CONCAT44(local_70._4_4_,iVar2);
              FUN_0121c4d4(local_78 + (long)iVar2 * 4);
              for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                lVar5 = (long)(int)local_70;
                local_70._4_4_ = (int)((ulong)local_70 >> 0x20);
                local_70 = CONCAT44(local_70._4_4_,(int)(lVar5 + -1));
                FUN_0121c4d4(local_78 + (lVar5 + -1) * 4);
              }
            }
          }
          if (local_70._4_4_ != 0) {
            memset(local_78,0,(long)local_70._4_4_ << 4);
          }
          if (local_78 != (undefined4 *)0x0) {
            operator_delete__(local_78);
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != uVar1);
    }
  }
  return 1;
}

