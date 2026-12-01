// rea decompile_all
// name: FUN_011eae1c
// address: 0x11eae1c
// body: available
// range: 0x11eae1c-0x11ebd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011eae1c(uint *param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined **local_1d0;
  undefined4 local_1c8;
  undefined **local_1c0;
  undefined4 local_1b8;
  undefined **local_1b0;
  int local_1a8;
  undefined **local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  uint local_188;
  undefined **local_180;
  undefined4 local_178;
  undefined **local_170;
  undefined4 local_168;
  undefined8 local_160;
  uint local_158;
  undefined **local_150;
  undefined4 local_148;
  undefined **local_140;
  undefined4 local_138;
  undefined **local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined **local_f8;
  undefined *local_f0;
  undefined **local_e8;
  undefined *local_e0;
  undefined **local_d8;
  undefined *local_d0;
  undefined **local_c8;
  undefined *local_c0;
  undefined **local_b8;
  uint *local_b0 [2];
  undefined **local_a0;
  undefined8 local_98;
  undefined ***local_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  undefined ***local_78;
  undefined **local_70;
  undefined ***local_68;
  
  local_b8 = &local_c0;
  local_c8 = &local_d0;
  local_d8 = &local_e0;
  local_e8 = &local_f0;
  iVar4 = (param_2 * 0x2b) / 0x53;
  local_f8 = &local_100;
  if (param_2 - iVar4 < iVar4) {
                    /* try { // try from 011eaea0 to 011eaeb3 has its CatchHandler @ 011ebdd4 */
    FUN_0109c290(&local_e0,1,0);
    local_70 = local_d8;
    iVar3 = (int)local_e0;
    if (local_d8 == &local_e0) {
      iVar3 = 1;
    }
    local_68._0_4_ = iVar3;
    iVar3 = FUN_0109c414(&local_70);
    local_a0 = local_d8;
    local_98._0_4_ = (int)local_e0;
    if (local_d8 == &local_e0) {
      local_98._0_4_ = 1;
    }
                    /* try { // try from 011eaef4 to 011eaeff has its CatchHandler @ 011ebddc */
    FUN_0109becc(&local_e0,&local_a0,iVar3 + iVar4 + -1);
    local_a0 = local_d8;
    local_98._0_4_ = (int)local_e0;
    if (local_d8 == &local_e0) {
      local_98._0_4_ = 1;
    }
    FUN_0109cbec(local_b0,&local_a0,iVar4 + -1);
                    /* try { // try from 011eaf2c to 011eaf3f has its CatchHandler @ 011ebdd0 */
    FUN_0109c290(&local_f0,1,0);
    local_70 = local_e8;
    uVar2 = local_f0._0_4_;
    if (local_e8 == &local_f0) {
      uVar2 = 1;
    }
    local_68 = (undefined ***)CONCAT44(local_68._4_4_,uVar2);
    iVar3 = FUN_0109c414(&local_70);
    local_a0 = local_e8;
    local_98._0_4_ = local_f0._0_4_;
    if (local_e8 == &local_f0) {
      local_98._0_4_ = 1;
    }
                    /* try { // try from 011eaf7c to 011eaf87 has its CatchHandler @ 011ebddc */
    FUN_0109becc(&local_f0,&local_a0,iVar3 + iVar4);
    local_a0 = local_e8;
    local_98._0_4_ = local_f0._0_4_;
    if (local_e8 == &local_f0) {
      local_98._0_4_ = 1;
    }
    FUN_0109cbec(local_b0,&local_a0,iVar4);
    local_90 = &local_70;
    local_78 = &local_a0;
    local_a0 = local_e8;
    uVar2 = local_f0._0_4_;
    if (local_e8 == &local_f0) {
      uVar2 = 1;
    }
    local_98 = CONCAT44(local_98._4_4_,uVar2);
    FUN_0109d024(&local_70,&local_a0,1);
                    /* try { // try from 011eafe4 to 011eaff3 has its CatchHandler @ 011ebdcc */
    local_98 = FUN_0109c290(&local_100,param_3,0);
    uStack_80 = 0;
    local_a0 = &PTR_LAB_013f6fb0;
    uStack_88 = 0;
    local_81 = 0;
                    /* try { // try from 011eb014 to 011eb033 has its CatchHandler @ 011ebdb4 */
    local_68 = local_90;
    uVar6 = FUN_011ef2c4(FUN_0120228c,&local_c0,&local_e0,&local_f0,&local_a0,param_4);
    if (local_78 != (undefined ***)0x0) {
                    /* try { // try from 011eb048 to 011eb04f has its CatchHandler @ 011ebdb0 */
      (*(code *)(*local_78)[3])(local_78,&local_a0);
    }
    FUN_0109c34c(&local_70);
    if ((uVar6 & 1) != 0) {
                    /* try { // try from 011eb05c to 011eb06f has its CatchHandler @ 011ebdac */
      FUN_0109c290(&local_e0,1,0);
      local_70 = local_d8;
      iVar4 = (int)local_e0;
      if (local_d8 == &local_e0) {
        iVar4 = 1;
      }
      local_68._0_4_ = iVar4;
      iVar3 = FUN_0109c414(&local_70);
      local_a0 = local_d8;
      iVar4 = (int)local_e0;
      if (local_d8 == &local_e0) {
        iVar4 = 1;
      }
                    /* try { // try from 011eb0b0 to 011eb0bb has its CatchHandler @ 011ebddc */
      local_98._0_4_ = iVar4;
      FUN_0109becc(&local_e0,&local_a0,iVar3 + param_2 + -1);
      local_a0 = local_d8;
      local_98._0_4_ = (int)local_e0;
      if (local_d8 == &local_e0) {
        local_98._0_4_ = 1;
      }
      FUN_0109cbec(local_b0,&local_a0,param_2 + -1);
                    /* try { // try from 011eb0e8 to 011eb0fb has its CatchHandler @ 011ebda8 */
      FUN_0109c290(&local_f0,1,0);
      local_70 = local_e8;
      uVar2 = local_f0._0_4_;
      if (local_e8 == &local_f0) {
        uVar2 = 1;
      }
      local_68 = (undefined ***)CONCAT44(local_68._4_4_,uVar2);
      iVar4 = FUN_0109c414(&local_70);
      local_a0 = local_e8;
      local_98._0_4_ = local_f0._0_4_;
      if (local_e8 == &local_f0) {
        local_98._0_4_ = 1;
      }
                    /* try { // try from 011eb138 to 011eb28f has its CatchHandler @ 011ebddc */
      FUN_0109becc(&local_f0,&local_a0,iVar4 + param_2);
      local_a0 = local_e8;
      if (local_e8 == &local_f0) {
        local_f0._0_4_ = 1;
      }
      local_98._0_4_ = local_f0._0_4_;
      FUN_0109cbec(local_b0,&local_a0,param_2);
      local_a0 = local_b8;
      local_98._0_4_ = local_c0._0_4_;
      if (local_b8 == &local_c0) {
        local_98._0_4_ = 1;
      }
      puVar7 = (undefined4 *)FUN_0109becc(&local_100,&local_a0,0);
      local_110 = *(undefined4 **)(puVar7 + 2);
      local_108 = *puVar7;
      if (local_110 == puVar7) {
        local_108 = 1;
      }
      FUN_0109dd14(&local_e0,&local_110);
      local_a0 = local_d8;
      iVar4 = (int)local_e0;
      if (local_d8 == &local_e0) {
        iVar4 = 1;
      }
      local_98._0_4_ = iVar4;
      iVar3 = FUN_0109c3a4(&local_a0);
      local_a0 = local_d8;
      local_98._0_4_ = (int)local_e0;
      if (local_d8 == &local_e0) {
        local_98._0_4_ = 1;
      }
      FUN_0109becc(&local_e0,&local_a0,(iVar4 - iVar3) * 0x20 + 0x20);
      local_a0 = local_d8;
      local_98._0_4_ = (int)local_e0;
      if (local_d8 == &local_e0) {
        local_98._0_4_ = 1;
      }
      FUN_0109ceec(&local_70,&local_a0,1);
      local_a0 = local_b8;
      uVar2 = local_c0._0_4_;
      if (local_b8 == &local_c0) {
        uVar2 = 1;
      }
      local_98 = CONCAT44(local_98._4_4_,uVar2);
      puVar7 = (undefined4 *)FUN_0109becc(&local_100,&local_a0,0);
      local_120 = *(undefined4 **)(puVar7 + 2);
      local_118 = *puVar7;
      if (local_120 == puVar7) {
        local_118 = 1;
      }
      FUN_0109dd14(&local_f0,&local_120);
                    /* try { // try from 011eb290 to 011eb29f has its CatchHandler @ 011ebda4 */
      local_98 = FUN_0109c290(&local_100,param_3,0);
      local_90 = &local_70;
      local_78 = &local_a0;
      uStack_80 = 0;
      local_a0 = &PTR_LAB_013f6fb0;
      uStack_88 = 0;
      local_81 = 0;
                    /* try { // try from 011eb2bc to 011eb2db has its CatchHandler @ 011ebda0 */
      local_68 = local_90;
      uVar6 = FUN_011ef2c4(FUN_0120228c,&local_d0,&local_e0,&local_f0,&local_a0,param_4);
      if (local_78 != (undefined ***)0x0) {
                    /* try { // try from 011eb2f0 to 011eb2f7 has its CatchHandler @ 011ebd9c */
        (*(code *)(*local_78)[3])(local_78,&local_a0);
      }
      FUN_0109c34c(&local_70);
      if ((uVar6 & 1) != 0) {
        local_128 = local_c0._0_4_;
        if (local_b8 == &local_c0) {
          local_128 = 1;
        }
        local_130 = local_b8;
        local_138 = local_d0._0_4_;
        if (local_c8 == &local_d0) {
          local_138 = 1;
        }
        local_140 = local_c8;
        uVar5 = FUN_0109c854(&local_130,&local_140);
        if ((uVar5 >> 7 & 1) != 0) {
          FUN_0109c0bc(&local_c0,&local_d0);
        }
        local_b0[0] = param_1 + 0xe;
        local_a0 = *(undefined ***)(param_1 + 0x12);
                    /* try { // try from 011eb370 to 011eb377 has its CatchHandler @ 011ebdd8 */
        local_98._0_4_ = param_1[0x10];
        FUN_0107d06c(local_b0[0],&local_a0);
        local_a0 = local_b8;
        uVar2 = local_c0._0_4_;
        if (local_b8 == &local_c0) {
          uVar2 = 1;
        }
        local_98 = CONCAT44(local_98._4_4_,uVar2);
        iVar3 = FUN_0109c414(&local_a0);
        uVar5 = param_1[0x10];
        iVar4 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar4 = iVar3 + 7;
        }
        if (uVar5 != iVar4 >> 3) {
          uVar1 = iVar4 >> 3 & (iVar4 >> 0x1f ^ 0xffffffffU);
          if (iVar3 < 1) {
            pvVar8 = (void *)0x0;
          }
          else {
                    /* try { // try from 011eb3c8 to 011eb3cf has its CatchHandler @ 011ebd70 */
            pvVar8 = operator_new__((ulong)uVar1);
          }
          pvVar10 = *(void **)(param_1 + 0x12);
          param_1[0x10] = uVar1;
          *(void **)(param_1 + 0x12) = pvVar8;
          if (uVar5 != 0) {
            memset(pvVar10,0,(long)(int)uVar5);
          }
          if (pvVar10 != (void *)0x0) {
            operator_delete__(pvVar10);
          }
        }
        local_a0 = *(undefined ***)(param_1 + 0x12);
        uVar2 = local_c0._0_4_;
        if (local_b8 == &local_c0) {
          uVar2 = 1;
        }
        local_70 = local_b8;
        local_68 = (undefined ***)CONCAT44(local_68._4_4_,uVar2);
        local_98._0_4_ = param_1[0x10];
        FUN_0109c6b0(&local_a0,&local_70);
        local_a0 = *(undefined ***)(local_b0[0] + 4);
        local_98._0_4_ = local_b0[0][2];
                    /* try { // try from 011eb49c to 011eb4a3 has its CatchHandler @ 011ebd98 */
        FUN_0107cea8(local_b0[0],&local_a0);
        local_b0[0] = param_1 + 0x14;
        local_a0 = *(undefined ***)(param_1 + 0x18);
        local_98._0_4_ = param_1[0x16];
                    /* try { // try from 011eb4bc to 011eb4c3 has its CatchHandler @ 011ebdd8 */
        FUN_0107d06c(local_b0[0],&local_a0);
        local_a0 = local_c8;
        uVar2 = local_d0._0_4_;
        if (local_c8 == &local_d0) {
          uVar2 = 1;
        }
        local_98 = CONCAT44(local_98._4_4_,uVar2);
        iVar3 = FUN_0109c414(&local_a0);
        uVar5 = param_1[0x16];
        iVar4 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar4 = iVar3 + 7;
        }
        if (uVar5 != iVar4 >> 3) {
          uVar1 = iVar4 >> 3 & (iVar4 >> 0x1f ^ 0xffffffffU);
          if (iVar3 < 1) {
            pvVar8 = (void *)0x0;
          }
          else {
                    /* try { // try from 011eb514 to 011eb51b has its CatchHandler @ 011ebd6c */
            pvVar8 = operator_new__((ulong)uVar1);
          }
          pvVar10 = *(void **)(param_1 + 0x18);
          param_1[0x16] = uVar1;
          *(void **)(param_1 + 0x18) = pvVar8;
          if (uVar5 != 0) {
            memset(pvVar10,0,(long)(int)uVar5);
          }
          if (pvVar10 != (void *)0x0) {
            operator_delete__(pvVar10);
          }
        }
        local_a0 = *(undefined ***)(param_1 + 0x18);
        uVar2 = local_d0._0_4_;
        if (local_c8 == &local_d0) {
          uVar2 = 1;
        }
        local_70 = local_c8;
        local_68 = (undefined ***)CONCAT44(local_68._4_4_,uVar2);
        local_98._0_4_ = param_1[0x16];
        FUN_0109c6b0(&local_a0,&local_70);
        local_a0 = *(undefined ***)(local_b0[0] + 4);
        local_98._0_4_ = local_b0[0][2];
                    /* try { // try from 011eb598 to 011eb59f has its CatchHandler @ 011ebd94 */
        FUN_0107cea8(local_b0[0],&local_a0);
        local_a0 = local_b8;
        local_98._0_4_ = local_c0._0_4_;
        if (local_b8 == &local_c0) {
          local_98._0_4_ = 1;
        }
                    /* try { // try from 011eb5bc to 011eb647 has its CatchHandler @ 011ebdd8 */
        uVar9 = FUN_0109becc(&local_100,&local_a0,0);
        local_150 = local_c8;
        local_148 = local_d0._0_4_;
        if (local_c8 == &local_d0) {
          local_148 = 1;
        }
        FUN_0109d3bc(uVar9,&local_150);
        local_a0 = local_f8;
        uVar2 = local_100._0_4_;
        if (local_f8 == &local_100) {
          uVar2 = 1;
        }
        local_98 = CONCAT44(local_98._4_4_,uVar2);
        iVar3 = FUN_0109c414(&local_a0);
        uVar5 = *param_1;
        iVar4 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar4 = iVar3 + 7;
        }
        if (uVar5 != iVar4 >> 3) {
          uVar1 = iVar4 >> 3 & (iVar4 >> 0x1f ^ 0xffffffffU);
          if (iVar3 < 1) {
            pvVar8 = (void *)0x0;
          }
          else {
            pvVar8 = operator_new__((ulong)uVar1);
          }
          pvVar10 = *(void **)(param_1 + 2);
          *param_1 = uVar1;
          *(void **)(param_1 + 2) = pvVar8;
          if (uVar5 != 0) {
            memset(pvVar10,0,(long)(int)uVar5);
          }
          if (pvVar10 != (void *)0x0) {
            operator_delete__(pvVar10);
          }
        }
        local_160 = *(undefined8 *)(param_1 + 2);
        local_158 = *param_1;
        local_168 = local_100._0_4_;
        if (local_f8 == &local_100) {
          local_168 = 1;
        }
        local_170 = local_f8;
        FUN_0109c6b0(&local_160,&local_170);
        local_a0 = local_c8;
        uVar2 = local_d0._0_4_;
        if (local_c8 == &local_d0) {
          uVar2 = 1;
        }
                    /* try { // try from 011eb6cc to 011eb71f has its CatchHandler @ 011ebdd8 */
        local_98._0_4_ = uVar2;
        uVar9 = FUN_0109becc(&local_100,&local_a0,0);
        local_180 = local_b8;
        local_178 = local_c0._0_4_;
        if (local_b8 == &local_c0) {
          local_178 = 1;
        }
        FUN_0109e590(uVar9,&local_180);
        local_b0[0] = param_1 + 0x26;
        local_a0 = *(undefined ***)(param_1 + 0x2a);
        local_98._0_4_ = param_1[0x28];
        FUN_0107d06c(local_b0[0],&local_a0);
        local_a0 = local_f8;
        uVar2 = local_100._0_4_;
        if (local_f8 == &local_100) {
          uVar2 = 1;
        }
        local_98 = CONCAT44(local_98._4_4_,uVar2);
        iVar3 = FUN_0109c414(&local_a0);
        uVar5 = param_1[0x28];
        iVar4 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar4 = iVar3 + 7;
        }
        if (uVar5 != iVar4 >> 3) {
          uVar1 = iVar4 >> 3 & (iVar4 >> 0x1f ^ 0xffffffffU);
          if (iVar3 < 1) {
            pvVar8 = (void *)0x0;
          }
          else {
                    /* try { // try from 011eb770 to 011eb777 has its CatchHandler @ 011ebd68 */
            pvVar8 = operator_new__((ulong)uVar1);
          }
          pvVar10 = *(void **)(param_1 + 0x2a);
          param_1[0x28] = uVar1;
          *(void **)(param_1 + 0x2a) = pvVar8;
          if (uVar5 != 0) {
            memset(pvVar10,0,(long)(int)uVar5);
          }
          if (pvVar10 != (void *)0x0) {
            operator_delete__(pvVar10);
          }
        }
        local_a0 = *(undefined ***)(param_1 + 0x2a);
        uVar2 = local_100._0_4_;
        if (local_f8 == &local_100) {
          uVar2 = 1;
        }
        local_70 = local_f8;
        local_68 = (undefined ***)CONCAT44(local_68._4_4_,uVar2);
        local_98._0_4_ = param_1[0x28];
        FUN_0109c6b0(&local_a0,&local_70);
        local_a0 = *(undefined ***)(local_b0[0] + 4);
        local_98._0_4_ = local_b0[0][2];
                    /* try { // try from 011eb7f4 to 011eb7fb has its CatchHandler @ 011ebd90 */
        FUN_0107cea8(local_b0[0],&local_a0);
        local_a0 = local_b8;
        local_98._0_4_ = local_c0._0_4_;
        if (local_b8 == &local_c0) {
          local_98._0_4_ = 1;
        }
        FUN_0109d024(&local_70,&local_a0,1);
        local_a0 = local_c8;
        local_98._0_4_ = local_d0._0_4_;
        if (local_c8 == &local_d0) {
          local_98._0_4_ = 1;
        }
        FUN_0109d024(&local_70,&local_a0,1);
        local_a0 = local_b8;
        local_98._0_4_ = local_c0._0_4_;
        if (local_b8 == &local_c0) {
          local_98._0_4_ = 1;
        }
                    /* try { // try from 011eb86c to 011eb883 has its CatchHandler @ 011ebdd8 */
        uVar9 = FUN_0109becc(&local_e0,&local_a0,0);
        FUN_011edf40(uVar9,&local_d0);
                    /* try { // try from 011eb884 to 011eb897 has its CatchHandler @ 011ebd8c */
        FUN_0109c290(&local_100,param_3,0);
        local_a0 = local_f8;
        uVar2 = local_100._0_4_;
        if (local_f8 == &local_100) {
          uVar2 = 1;
        }
        local_98 = CONCAT44(local_98._4_4_,uVar2);
        iVar3 = FUN_0109c414(&local_a0);
        uVar5 = param_1[4];
        iVar4 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar4 = iVar3 + 7;
        }
        if (uVar5 != iVar4 >> 3) {
          uVar1 = iVar4 >> 3 & (iVar4 >> 0x1f ^ 0xffffffffU);
          if (iVar3 < 1) {
            pvVar8 = (void *)0x0;
          }
          else {
                    /* try { // try from 011eb8e4 to 011eb8eb has its CatchHandler @ 011ebdd8 */
            pvVar8 = operator_new__((ulong)uVar1);
          }
          pvVar10 = *(void **)(param_1 + 6);
          param_1[4] = uVar1;
          *(void **)(param_1 + 6) = pvVar8;
          if (uVar5 != 0) {
            memset(pvVar10,0,(long)(int)uVar5);
          }
          if (pvVar10 != (void *)0x0) {
            operator_delete__(pvVar10);
          }
        }
        local_190 = *(undefined8 *)(param_1 + 6);
        local_188 = param_1[4];
        local_198 = local_100._0_4_;
        if (local_f8 == &local_100) {
          local_198 = 1;
        }
        local_1a0 = local_f8;
        FUN_0109c6b0(&local_190,&local_1a0);
        local_1b0 = local_d8;
        if (local_d8 == &local_e0) {
          local_e0._0_4_ = 1;
        }
                    /* try { // try from 011eb974 to 011eb99f has its CatchHandler @ 011ebdd8 */
        local_1a8 = (int)local_e0;
        FUN_0109e590(&local_100,&local_1b0);
        local_b0[0] = param_1 + 8;
        local_a0 = *(undefined ***)(param_1 + 0xc);
        local_98._0_4_ = param_1[10];
        FUN_0107d06c(local_b0[0],&local_a0);
        local_a0 = local_f8;
        uVar2 = local_100._0_4_;
        if (local_f8 == &local_100) {
          uVar2 = 1;
        }
        local_98 = CONCAT44(local_98._4_4_,uVar2);
        iVar3 = FUN_0109c414(&local_a0);
        uVar5 = param_1[10];
        iVar4 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar4 = iVar3 + 7;
        }
        if (uVar5 != iVar4 >> 3) {
          uVar1 = iVar4 >> 3 & (iVar4 >> 0x1f ^ 0xffffffffU);
          if (iVar3 < 1) {
            pvVar8 = (void *)0x0;
          }
          else {
                    /* try { // try from 011eb9f0 to 011eb9f7 has its CatchHandler @ 011ebd64 */
            pvVar8 = operator_new__((ulong)uVar1);
          }
          pvVar10 = *(void **)(param_1 + 0xc);
          param_1[10] = uVar1;
          *(void **)(param_1 + 0xc) = pvVar8;
          if (uVar5 != 0) {
            memset(pvVar10,0,(long)(int)uVar5);
          }
          if (pvVar10 != (void *)0x0) {
            operator_delete__(pvVar10);
          }
        }
        local_a0 = *(undefined ***)(param_1 + 0xc);
        uVar2 = local_100._0_4_;
        if (local_f8 == &local_100) {
          uVar2 = 1;
        }
        local_70 = local_f8;
        local_68 = (undefined ***)CONCAT44(local_68._4_4_,uVar2);
        local_98._0_4_ = param_1[10];
        FUN_0109c6b0(&local_a0,&local_70);
        local_a0 = *(undefined ***)(local_b0[0] + 4);
        local_98._0_4_ = local_b0[0][2];
                    /* try { // try from 011eba74 to 011eba7b has its CatchHandler @ 011ebd88 */
        FUN_0107cea8(local_b0[0],&local_a0);
        local_a0 = local_f8;
        if (local_f8 == &local_100) {
          local_100._0_4_ = 1;
        }
                    /* try { // try from 011eba98 to 011ebaeb has its CatchHandler @ 011ebdd8 */
        local_98._0_4_ = local_100._0_4_;
        uVar9 = FUN_0109becc(&local_e0,&local_a0,0);
        local_1c0 = local_b8;
        local_1b8 = local_c0._0_4_;
        if (local_b8 == &local_c0) {
          local_1b8 = 1;
        }
        FUN_0109dd14(uVar9,&local_1c0);
        local_b0[0] = param_1 + 0x1a;
        local_a0 = *(undefined ***)(param_1 + 0x1e);
        local_98._0_4_ = param_1[0x1c];
        FUN_0107d06c(local_b0[0],&local_a0);
        local_a0 = local_b8;
        uVar2 = local_c0._0_4_;
        if (local_b8 == &local_c0) {
          uVar2 = 1;
        }
        local_98 = CONCAT44(local_98._4_4_,uVar2);
        iVar3 = FUN_0109c414(&local_a0);
        uVar5 = param_1[0x1c];
        iVar4 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar4 = iVar3 + 7;
        }
        if (uVar5 != iVar4 >> 3) {
          uVar1 = iVar4 >> 3 & (iVar4 >> 0x1f ^ 0xffffffffU);
          if (iVar3 < 1) {
            pvVar8 = (void *)0x0;
          }
          else {
                    /* try { // try from 011ebb3c to 011ebb43 has its CatchHandler @ 011ebd60 */
            pvVar8 = operator_new__((ulong)uVar1);
          }
          pvVar10 = *(void **)(param_1 + 0x1e);
          param_1[0x1c] = uVar1;
          *(void **)(param_1 + 0x1e) = pvVar8;
          if (uVar5 != 0) {
            memset(pvVar10,0,(long)(int)uVar5);
          }
          if (pvVar10 != (void *)0x0) {
            operator_delete__(pvVar10);
          }
        }
        local_a0 = *(undefined ***)(param_1 + 0x1e);
        if (local_b8 == &local_c0) {
          local_c0._0_4_ = 1;
        }
        local_70 = local_b8;
        local_68 = (undefined ***)CONCAT44(local_68._4_4_,local_c0._0_4_);
        local_98._0_4_ = param_1[0x1c];
        FUN_0109c6b0(&local_a0,&local_70);
        local_a0 = *(undefined ***)(local_b0[0] + 4);
        local_98._0_4_ = local_b0[0][2];
                    /* try { // try from 011ebbc0 to 011ebbc7 has its CatchHandler @ 011ebd84 */
        FUN_0107cea8(local_b0[0],&local_a0);
        local_1d0 = local_c8;
        local_1c8 = local_d0._0_4_;
        if (local_c8 == &local_d0) {
          local_1c8 = 1;
        }
                    /* try { // try from 011ebbe4 to 011ebc0f has its CatchHandler @ 011ebdd8 */
        FUN_0109dd14(&local_100,&local_1d0);
        local_b0[0] = param_1 + 0x20;
        local_a0 = *(undefined ***)(param_1 + 0x24);
        local_98._0_4_ = param_1[0x22];
        FUN_0107d06c(local_b0[0],&local_a0);
        local_a0 = local_c8;
        uVar2 = local_d0._0_4_;
        if (local_c8 == &local_d0) {
          uVar2 = 1;
        }
        local_98 = CONCAT44(local_98._4_4_,uVar2);
        iVar3 = FUN_0109c414(&local_a0);
        uVar5 = param_1[0x22];
        iVar4 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar4 = iVar3 + 7;
        }
        if (uVar5 != iVar4 >> 3) {
          uVar1 = iVar4 >> 3 & (iVar4 >> 0x1f ^ 0xffffffffU);
          if (iVar3 < 1) {
            pvVar8 = (void *)0x0;
          }
          else {
                    /* try { // try from 011ebc60 to 011ebc67 has its CatchHandler @ 011ebd5c */
            pvVar8 = operator_new__((ulong)uVar1);
          }
          pvVar10 = *(void **)(param_1 + 0x24);
          param_1[0x22] = uVar1;
          *(void **)(param_1 + 0x24) = pvVar8;
          if (uVar5 != 0) {
            memset(pvVar10,0,(long)(int)uVar5);
          }
          if (pvVar10 != (void *)0x0) {
            operator_delete__(pvVar10);
          }
        }
        local_a0 = *(undefined ***)(param_1 + 0x24);
        if (local_c8 == &local_d0) {
          local_d0._0_4_ = 1;
        }
        local_70 = local_c8;
        local_68 = (undefined ***)CONCAT44(local_68._4_4_,local_d0._0_4_);
        local_98._0_4_ = param_1[0x22];
        FUN_0109c6b0(&local_a0,&local_70);
        local_a0 = *(undefined ***)(local_b0[0] + 4);
        local_98 = CONCAT44(local_98._4_4_,local_b0[0][2]);
                    /* try { // try from 011ebce4 to 011ebceb has its CatchHandler @ 011ebd80 */
        FUN_0107cea8(local_b0[0],&local_a0);
        uVar5 = param_1[0x2e];
        uVar1 = param_1[0x2f];
        pvVar8 = *(void **)(param_1 + 0x2c);
        param_1[0x2c] = 0;
        param_1[0x2d] = 0;
        param_1[0x2e] = 0;
        param_1[0x2f] = 0;
        if (uVar5 != 0) {
          uVar6 = (long)(int)uVar5 - 1;
          FUN_011ea774((void *)((long)pvVar8 + uVar6 * 0x48));
          if ((int)uVar6 != 0) {
            pvVar10 = (void *)((long)pvVar8 + uVar6 * 0x48);
            do {
              pvVar10 = (void *)((long)pvVar10 + -0x48);
              FUN_011ea774(pvVar10);
              uVar5 = (int)uVar6 - 1;
              uVar6 = (ulong)uVar5;
            } while (uVar5 != 0);
          }
        }
        if (uVar1 != 0) {
          memset(pvVar8,0,(long)(int)uVar1 * 0x48);
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete__(pvVar8);
        }
        uVar9 = 1;
        goto LAB_011eb3d8;
      }
    }
  }
  uVar9 = 0;
LAB_011eb3d8:
  FUN_0109c34c(&local_100);
  FUN_0109c34c(&local_f0);
  FUN_0109c34c(&local_e0);
  FUN_0109c34c(&local_d0);
  FUN_0109c34c(&local_c0);
  return uVar9;
}

