// rea decompile_all
// name: FUN_00d283e8
// address: 0xd283e8
// body: available
// range: 0xd283e8-0xd29497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d283e8(ulong *param_1,int *param_2,ulong *param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_180;
  ulong uStack_178;
  ulong local_170;
  ulong local_168;
  ulong local_160;
  ulong uStack_158;
  uint local_150;
  undefined8 local_140;
  ulong uStack_138;
  ulong local_130;
  ulong local_128;
  ulong local_120;
  ulong uStack_118;
  uint local_110;
  undefined8 local_100;
  ulong uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulong uStack_d8;
  uint local_d0;
  ulong *local_c0;
  ulong uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  ulong uStack_98;
  uint local_90;
  int *local_80;
  undefined4 local_78;
  ulong *local_70;
  undefined4 local_68;
  
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[0xc] = 0x100000000;
  puVar11 = param_1 + 0xd;
  param_1[0xe] = 0;
  *puVar11 = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(int *)(param_1 + 0x13) = 0;
  uStack_b8._0_4_ = 0xd;
  local_c0 = param_3;
  iVar5 = FUN_0109c3a4(&local_c0);
  if ((iVar5 < 0xc) || ((int)param_3[6] != 0)) {
LAB_00d284c0:
    uStack_b8._0_4_ = 0xd;
    local_c0 = param_4;
    iVar5 = FUN_0109c3a4(&local_c0);
    if ((0xb < iVar5) && ((int)param_4[6] == 0)) {
      local_c0 = param_4 + 0xd;
      uStack_b8 = CONCAT44(uStack_b8._4_4_,0xd);
      iVar5 = FUN_0109c3a4(&local_c0);
      if ((0xb < iVar5) && ((int)param_4[0x13] == 0)) {
        uVar12 = param_3[0xc];
        uVar13 = param_3[0xf];
        uVar7 = param_3[0xe];
        param_1[0xd] = param_3[0xd];
        param_1[0xc] = uVar12;
        param_1[0xf] = uVar13;
        param_1[0xe] = uVar7;
        uVar8 = param_3[0x10];
        uVar7 = param_3[5];
        uVar12 = param_3[4];
        uVar14 = param_3[7];
        uVar13 = param_3[6];
        param_1[0x11] = param_3[0x11];
        param_1[0x10] = uVar8;
        uVar17 = *(undefined8 *)((long)param_3 + 0x94);
        uVar16 = *(undefined8 *)((long)param_3 + 0x8c);
        param_1[5] = uVar7;
        param_1[4] = uVar12;
        param_1[7] = uVar14;
        param_1[6] = uVar13;
        uVar7 = param_3[1];
        uVar12 = *param_3;
        uVar14 = param_3[3];
        uVar13 = param_3[2];
        *(undefined8 *)((long)param_1 + 0x94) = uVar17;
        *(undefined8 *)((long)param_1 + 0x8c) = uVar16;
        uVar15 = param_3[9];
        uVar8 = param_3[8];
        uVar10 = param_3[0xb];
        uVar9 = param_3[10];
        goto LAB_00d28534;
      }
    }
    puVar3 = param_3 + 0xd;
    uStack_b8 = *(ulong *)((long)param_4 + 0x3c);
    local_c0 = *(ulong **)((long)param_4 + 0x34);
    local_a8 = *(ulong *)((long)param_4 + 0x4c);
    local_b0 = *(ulong *)((long)param_4 + 0x44);
    uStack_98 = *(ulong *)((long)param_4 + 0x5c);
    local_a0 = *(ulong *)((long)param_4 + 0x54);
    local_90 = *(uint *)((long)param_4 + 100);
    FUN_00d27ab0(param_2,&local_c0,puVar3);
    puVar1 = param_4 + 0xd;
    uStack_178 = *(ulong *)((long)param_3 + 0x3c);
    local_180 = *(ulong **)((long)param_3 + 0x34);
    local_168 = *(ulong *)((long)param_3 + 0x4c);
    local_170 = *(ulong *)((long)param_3 + 0x44);
    uStack_158 = *(ulong *)((long)param_3 + 0x5c);
    local_160 = *(ulong *)((long)param_3 + 0x54);
    local_150 = *(uint *)((long)param_3 + 100);
    FUN_00d27ab0(param_2,&local_180,puVar1);
    uStack_f8 = CONCAT44(uStack_f8._4_4_,0xd);
    uStack_138._0_4_ = 0xd;
    local_140 = (ulong **)&local_180;
    local_100 = &local_c0;
    uVar6 = FUN_0109c854(&local_100,&local_140);
    if ((uVar6 >> 7 & 1) == 0) {
      uVar7 = local_a0 & 0xffffffff;
      uVar12 = (ulong)local_a0._4_4_;
      uVar14 = local_a8 & 0xffffffff;
      uVar13 = (ulong)local_a8._4_4_;
      uVar8 = (ulong)local_b0._4_4_;
    }
    else {
      uVar12 = (uStack_98 >> 0x20) + ((ulong)(uint)param_2[0xc] + (ulong)local_90 >> 0x20) +
               (ulong)(uint)param_2[0xb];
      local_90 = (uint)((ulong)(uint)param_2[0xc] + (ulong)local_90);
      uVar7 = (uStack_98 & 0xffffffff) + (uVar12 >> 0x20) + (ulong)(uint)param_2[10];
      uStack_98 = CONCAT44((int)uVar12,(int)uVar7);
      uVar12 = (ulong)local_a0._4_4_ + (uVar7 >> 0x20) + (ulong)(uint)param_2[9];
      uVar7 = (local_a0 & 0xffffffff) + (uVar12 >> 0x20) + (ulong)(uint)param_2[8];
      uVar13 = (ulong)local_a8._4_4_ + (uVar7 >> 0x20) + (ulong)(uint)param_2[7];
      uVar14 = (local_a8 & 0xffffffff) + (uVar13 >> 0x20) + (ulong)(uint)param_2[6];
      uVar8 = (ulong)local_b0._4_4_ + (uVar14 >> 0x20) + (ulong)(uint)param_2[5];
      local_b0 = (local_b0 & 0xffffffff) + (uVar8 >> 0x20) + (ulong)(uint)param_2[4];
      uVar15 = (uStack_b8 >> 0x20) + (local_b0 >> 0x20) + (ulong)(uint)param_2[3];
      local_b0 = local_b0 & 0xffffffff;
      uVar9 = (uStack_b8 & 0xffffffff) + (uVar15 >> 0x20) + (ulong)(uint)param_2[2];
      lVar4 = ((ulong)local_c0 >> 0x20) + (uVar9 >> 0x20) + (ulong)(uint)param_2[1];
      uStack_b8 = CONCAT44((int)uVar15,(int)uVar9);
      local_c0 = (ulong *)CONCAT44((int)lVar4,*param_2 + (int)local_c0 + (int)((ulong)lVar4 >> 0x20)
                                  );
    }
    local_d0 = (uint)param_4[6];
    uVar9 = ((ulong)local_90 | 0x100000000) - (ulong)local_150;
    uStack_d8 = param_4[5];
    local_e0 = param_4[4];
    uVar15 = (-(uStack_158 >> 0x20) - (ulong)(uVar9 >> 0x20 == 0)) + (uStack_98 >> 0x20) +
             0x100000000;
    local_90 = (uint)uVar9;
    uVar9 = (-(uStack_158 & 0xffffffff) - (ulong)(uVar15 >> 0x20 == 0)) + (uStack_98 & 0xffffffff) +
            0x100000000;
    uVar12 = (-(local_160 >> 0x20) - (ulong)(uVar9 >> 0x20 == 0)) + (uVar12 & 0xffffffff) +
             0x100000000;
    uStack_98 = CONCAT44((int)uVar15,(int)uVar9);
    uVar7 = (-(local_160 & 0xffffffff) - (ulong)(uVar12 >> 0x20 == 0)) + (uVar7 & 0xffffffff) +
            0x100000000;
    uVar13 = (-(local_168 >> 0x20) - (ulong)(uVar7 >> 0x20 == 0)) + (uVar13 & 0xffffffff) +
             0x100000000;
    local_a0 = CONCAT44((int)uVar12,(int)uVar7);
    uVar12 = (-(local_168 & 0xffffffff) - (ulong)(uVar13 >> 0x20 == 0)) + (uVar14 & 0xffffffff) +
             0x100000000;
    uVar7 = (-(local_170 >> 0x20) - (ulong)(uVar12 >> 0x20 == 0)) + (uVar8 & 0xffffffff) +
            0x100000000;
    local_a8 = CONCAT44((int)uVar13,(int)uVar12);
    uVar12 = (-(local_170 & 0xffffffff) - (ulong)(uVar7 >> 0x20 == 0)) + (local_b0 & 0xffffffff) +
             0x100000000;
    uStack_f8 = param_4[1];
    local_100 = (ulong **)*param_4;
    uStack_e8 = param_4[3];
    local_f0 = param_4[2];
    uVar13 = (-(uStack_178 >> 0x20) - (ulong)(uVar12 >> 0x20 == 0)) + (uStack_b8 >> 0x20) +
             0x100000000;
    local_b0 = CONCAT44((int)uVar7,(int)uVar12);
    uVar12 = (-(uStack_178 & 0xffffffff) - (ulong)(uVar13 >> 0x20 == 0)) + (uStack_b8 & 0xffffffff)
             + 0x100000000;
    uVar7 = (-((ulong)local_180 >> 0x20) - (ulong)(uVar12 >> 0x20 == 0)) + ((ulong)local_c0 >> 0x20)
            + 0x100000000;
    uStack_b8 = CONCAT44((int)uVar13,(int)uVar12);
    local_c0 = (ulong *)CONCAT44((int)uVar7,
                                 ((int)local_c0 - (int)local_180) - (uint)(uVar7 >> 0x20 == 0));
    FUN_00d27ab0(param_2,&local_100,puVar3);
    uStack_178 = param_3[1];
    local_180 = (ulong *)*param_3;
    local_168 = param_3[3];
    local_170 = param_3[2];
    uStack_158 = param_3[5];
    local_160 = param_3[4];
    local_150 = (uint)param_3[6];
    FUN_00d27ab0(param_2,&local_180,puVar1);
    uStack_138._0_4_ = 0xd;
    local_68 = 0xd;
    local_140 = (ulong **)&local_100;
    local_70 = &local_180;
    uVar6 = FUN_0109c854(&local_140,&local_70);
    if ((uVar6 >> 7 & 1) == 0) {
      uVar7 = local_e0 & 0xffffffff;
      uVar12 = (ulong)local_e0._4_4_;
      uVar14 = uStack_e8 & 0xffffffff;
      uVar13 = (ulong)uStack_e8._4_4_;
      uVar15 = local_f0 & 0xffffffff;
      uVar8 = (ulong)local_f0._4_4_;
    }
    else {
      uVar12 = (uStack_d8 >> 0x20) + ((ulong)(uint)param_2[0xc] + (ulong)local_d0 >> 0x20) +
               (ulong)(uint)param_2[0xb];
      uVar7 = (uStack_d8 & 0xffffffff) + (uVar12 >> 0x20) + (ulong)(uint)param_2[10];
      local_d0 = (uint)((ulong)(uint)param_2[0xc] + (ulong)local_d0);
      uStack_d8 = CONCAT44((int)uVar12,(int)uVar7);
      uVar12 = (ulong)local_e0._4_4_ + (uVar7 >> 0x20) + (ulong)(uint)param_2[9];
      uVar7 = (local_e0 & 0xffffffff) + (uVar12 >> 0x20) + (ulong)(uint)param_2[8];
      uVar13 = (ulong)uStack_e8._4_4_ + (uVar7 >> 0x20) + (ulong)(uint)param_2[7];
      uVar14 = (uStack_e8 & 0xffffffff) + (uVar13 >> 0x20) + (ulong)(uint)param_2[6];
      uVar8 = (ulong)local_f0._4_4_ + (uVar14 >> 0x20) + (ulong)(uint)param_2[5];
      uVar15 = (local_f0 & 0xffffffff) + (uVar8 >> 0x20) + (ulong)(uint)param_2[4];
      uVar9 = (uStack_f8 >> 0x20) + (uVar15 >> 0x20) + (ulong)(uint)param_2[3];
      uVar10 = (uStack_f8 & 0xffffffff) + (uVar9 >> 0x20) + (ulong)(uint)param_2[2];
      uStack_f8 = CONCAT44((int)uVar9,(int)uVar10);
      lVar4 = ((ulong)local_100 >> 0x20) + (uVar10 >> 0x20) + (ulong)(uint)param_2[1];
      local_100 = (ulong **)
                  CONCAT44((int)lVar4,*param_2 + (int)local_100 + (int)((ulong)lVar4 >> 0x20));
    }
    uVar10 = ((ulong)local_d0 | 0x100000000) - (ulong)local_150;
    uStack_138._0_4_ = 0xd;
    uVar9 = (-(uStack_158 >> 0x20) - (ulong)(uVar10 >> 0x20 == 0)) + (uStack_d8 >> 0x20) +
            0x100000000;
    local_d0 = (uint)uVar10;
    uVar10 = (-(uStack_158 & 0xffffffff) - (ulong)(uVar9 >> 0x20 == 0)) + (uStack_d8 & 0xffffffff) +
             0x100000000;
    uVar12 = (-(local_160 >> 0x20) - (ulong)(uVar10 >> 0x20 == 0)) + (uVar12 & 0xffffffff) +
             0x100000000;
    uStack_d8 = CONCAT44((int)uVar9,(int)uVar10);
    uVar7 = (-(local_160 & 0xffffffff) - (ulong)(uVar12 >> 0x20 == 0)) + (uVar7 & 0xffffffff) +
            0x100000000;
    uVar13 = (-(local_168 >> 0x20) - (ulong)(uVar7 >> 0x20 == 0)) + (uVar13 & 0xffffffff) +
             0x100000000;
    local_e0 = CONCAT44((int)uVar12,(int)uVar7);
    uVar12 = (-(local_168 & 0xffffffff) - (ulong)(uVar13 >> 0x20 == 0)) + (uVar14 & 0xffffffff) +
             0x100000000;
    uVar7 = (-(local_170 >> 0x20) - (ulong)(uVar12 >> 0x20 == 0)) + (uVar8 & 0xffffffff) +
            0x100000000;
    uStack_e8 = CONCAT44((int)uVar13,(int)uVar12);
    uVar12 = (-(local_170 & 0xffffffff) - (ulong)(uVar7 >> 0x20 == 0)) + (uVar15 & 0xffffffff) +
             0x100000000;
    uVar13 = (-(uStack_178 >> 0x20) - (ulong)(uVar12 >> 0x20 == 0)) + (uStack_f8 >> 0x20) +
             0x100000000;
    local_140 = &local_c0;
    local_f0 = CONCAT44((int)uVar7,(int)uVar12);
    uVar12 = (-(uStack_178 & 0xffffffff) - (ulong)(uVar13 >> 0x20 == 0)) + (uStack_f8 & 0xffffffff)
             + 0x100000000;
    puVar2 = (ulong *)((long)param_3 + 0x34);
    uVar7 = (-((ulong)local_180 >> 0x20) - (ulong)(uVar12 >> 0x20 == 0)) +
            ((ulong)local_100 >> 0x20) + 0x100000000;
    uStack_f8 = CONCAT44((int)uVar13,(int)uVar12);
    local_100 = (ulong **)
                CONCAT44((int)uVar7,((int)local_100 - (int)local_180) - (uint)(uVar7 >> 0x20 == 0));
    iVar5 = FUN_0109c3a4(&local_140);
    if ((iVar5 < 0xc) || (local_90 != 0)) {
      local_140 = (ulong **)&local_100;
      uStack_138 = CONCAT44(uStack_138._4_4_,0xd);
      iVar5 = FUN_0109c3a4(&local_140);
      if ((iVar5 < 0xc) || (local_d0 != 0)) {
        uVar12 = *puVar3;
        uVar13 = param_3[0x10];
        uVar7 = param_3[0xf];
        uVar8 = param_3[0x12];
        uVar14 = param_3[0x11];
        param_1[0xe] = param_3[0xe];
        *puVar11 = uVar12;
        param_1[0x10] = uVar13;
        param_1[0xf] = uVar7;
        uVar12 = param_3[0x13];
        param_1[0x12] = uVar8;
        param_1[0x11] = uVar14;
        *(int *)(param_1 + 0x13) = (int)uVar12;
        FUN_00d27ab0(param_2,puVar11,puVar1);
        uStack_178 = uStack_b8;
        local_180 = local_c0;
        local_168 = local_a8;
        local_170 = local_b0;
        uStack_158 = uStack_98;
        local_160 = local_a0;
        local_150 = local_90;
        FUN_00d27ab0(param_2,&local_180,&local_c0);
        FUN_00d27ab0(param_2,&local_180,puVar11);
        uStack_138 = uStack_f8;
        local_140 = local_100;
        local_128 = uStack_e8;
        local_130 = local_f0;
        uStack_118 = uStack_d8;
        local_120 = local_e0;
        local_110 = local_d0;
        FUN_00d27ab0(param_2,&local_140,&local_100);
        param_1[1] = uStack_138;
        *param_1 = (ulong)local_140;
        param_1[3] = local_128;
        param_1[2] = local_130;
        param_1[5] = uStack_118;
        param_1[4] = local_120;
        *(uint *)(param_1 + 6) = local_110;
        FUN_00d27ab0(param_2,param_1,param_3);
        FUN_00d27ab0(param_2,param_1,puVar1);
        puVar3 = (ulong *)((long)param_1 + 0x34);
        *(ulong *)((long)param_1 + 0x3c) = param_1[1];
        *(ulong *)((long)param_1 + 0x34) = *param_1;
        *(ulong *)((long)param_1 + 0x4c) = param_1[3];
        *(ulong *)((long)param_1 + 0x44) = param_1[2];
        *(ulong *)((long)param_1 + 0x5c) = param_1[5];
        *(ulong *)((long)param_1 + 0x54) = param_1[4];
        *(int *)((long)param_1 + 100) = (int)param_1[6];
        FUN_00d29498(param_2,param_1,2);
        FUN_00d29498(param_2,puVar3,3);
        local_68 = 0xd;
        local_78 = 0xd;
        local_80 = (int *)&local_180;
        local_70 = param_1;
        uVar6 = FUN_0109c854(&local_70,&local_80);
        if ((uVar6 >> 7 & 1) != 0) {
          FUN_00d27fd4(param_1,param_2);
        }
        FUN_00d280c4(param_1,&local_180);
        local_68 = 0xd;
        local_78 = 0xd;
        local_80 = (int *)&local_180;
        local_70 = puVar3;
        uVar6 = FUN_0109c854(&local_70,&local_80);
        if ((uVar6 >> 7 & 1) != 0) {
          FUN_00d27fd4(puVar3,param_2);
        }
        FUN_00d280c4(puVar3,&local_180);
        FUN_00d27ab0(param_2,&local_140,&local_100);
        uVar12 = (ulong)local_110 + (ulong)(uint)param_1[6];
        local_68 = 0xd;
        local_78 = 0xd;
        uVar7 = (ulong)*(uint *)((long)param_1 + 0x2c) + (uVar12 >> 0x20) + (uStack_118 >> 0x20);
        uVar13 = (ulong)(uint)param_1[5] + (uVar7 >> 0x20) + (uStack_118 & 0xffffffff);
        *(int *)((long)param_1 + 0x2c) = (int)uVar7;
        *(int *)(param_1 + 6) = (int)uVar12;
        uVar12 = (ulong)*(uint *)((long)param_1 + 0x24) + (uVar13 >> 0x20) + (local_120 >> 0x20);
        uVar7 = (ulong)(uint)param_1[4] + (uVar12 >> 0x20) + (local_120 & 0xffffffff);
        *(int *)((long)param_1 + 0x24) = (int)uVar12;
        *(int *)(param_1 + 5) = (int)uVar13;
        uVar12 = (ulong)*(uint *)((long)param_1 + 0x1c) + (uVar7 >> 0x20) + (local_128 >> 0x20);
        uVar13 = (ulong)(uint)param_1[3] + (uVar12 >> 0x20) + (local_128 & 0xffffffff);
        *(int *)((long)param_1 + 0x1c) = (int)uVar12;
        *(int *)(param_1 + 4) = (int)uVar7;
        uVar12 = (ulong)*(uint *)((long)param_1 + 0x14) + (uVar13 >> 0x20) + (local_130 >> 0x20);
        *(int *)((long)param_1 + 0x14) = (int)uVar12;
        *(int *)(param_1 + 3) = (int)uVar13;
        uVar12 = (ulong)(uint)param_1[2] + (uVar12 >> 0x20) + (local_130 & 0xffffffff);
        uVar7 = (ulong)*(uint *)((long)param_1 + 0xc) + (uVar12 >> 0x20) + (uStack_138 >> 0x20);
        uVar13 = (ulong)(uint)param_1[1] + (uVar7 >> 0x20) + (uStack_138 & 0xffffffff);
        *(int *)((long)param_1 + 0xc) = (int)uVar7;
        *(int *)(param_1 + 2) = (int)uVar12;
        lVar4 = (ulong)*(uint *)((long)param_1 + 4) + (uVar13 >> 0x20) + ((ulong)local_140 >> 0x20);
        *(int *)((long)param_1 + 4) = (int)lVar4;
        *(int *)(param_1 + 1) = (int)uVar13;
        *(int *)param_1 = (int)local_140 + (int)*param_1 + (int)((ulong)lVar4 >> 0x20);
        local_80 = param_2;
        local_70 = param_1;
        uVar6 = FUN_0109c854(&local_70,&local_80);
        if ((uVar6 >> 7 & 1) == 0) {
          FUN_00d280c4(param_1,param_2);
        }
        local_68 = 0xd;
        uVar12 = (ulong)local_110 + (ulong)*(uint *)((long)param_1 + 100);
        local_78 = 0xd;
        uVar7 = (ulong)(uint)param_1[0xc] + (uVar12 >> 0x20) + (uStack_118 >> 0x20);
        uVar13 = (ulong)*(uint *)((long)param_1 + 0x5c) + (uVar7 >> 0x20) +
                 (uStack_118 & 0xffffffff);
        *(int *)(param_1 + 0xc) = (int)uVar7;
        *(int *)((long)param_1 + 100) = (int)uVar12;
        uVar12 = (ulong)(uint)param_1[0xb] + (uVar13 >> 0x20) + (local_120 >> 0x20);
        uVar7 = (ulong)*(uint *)((long)param_1 + 0x54) + (uVar12 >> 0x20) + (local_120 & 0xffffffff)
        ;
        *(int *)(param_1 + 0xb) = (int)uVar12;
        *(int *)((long)param_1 + 0x5c) = (int)uVar13;
        uVar12 = (ulong)(uint)param_1[10] + (uVar7 >> 0x20) + (local_128 >> 0x20);
        uVar13 = (ulong)*(uint *)((long)param_1 + 0x4c) + (uVar12 >> 0x20) +
                 (local_128 & 0xffffffff);
        *(int *)(param_1 + 10) = (int)uVar12;
        *(int *)((long)param_1 + 0x54) = (int)uVar7;
        uVar12 = (ulong)(uint)param_1[9] + (uVar13 >> 0x20) + (local_130 >> 0x20);
        uVar7 = (ulong)*(uint *)((long)param_1 + 0x44) + (uVar12 >> 0x20) + (local_130 & 0xffffffff)
        ;
        *(int *)(param_1 + 9) = (int)uVar12;
        *(int *)((long)param_1 + 0x4c) = (int)uVar13;
        uVar12 = (ulong)(uint)param_1[8] + (uVar7 >> 0x20) + (uStack_138 >> 0x20);
        uVar13 = (ulong)*(uint *)((long)param_1 + 0x3c) + (uVar12 >> 0x20) +
                 (uStack_138 & 0xffffffff);
        *(int *)(param_1 + 8) = (int)uVar12;
        *(int *)((long)param_1 + 0x44) = (int)uVar7;
        lVar4 = (ulong)(uint)param_1[7] + (uVar13 >> 0x20) + ((ulong)local_140 >> 0x20);
        *(int *)(param_1 + 7) = (int)lVar4;
        *(int *)((long)param_1 + 0x3c) = (int)uVar13;
        *(int *)((long)param_1 + 0x34) =
             (int)local_140 + *(int *)((long)param_1 + 0x34) + (int)((ulong)lVar4 >> 0x20);
        local_80 = param_2;
        local_70 = puVar3;
        uVar6 = FUN_0109c854(&local_70,&local_80);
        if ((uVar6 >> 7 & 1) == 0) {
          FUN_00d280c4(puVar3,param_2);
        }
        FUN_00d27ab0(param_2,param_1,&local_100);
        local_68 = 0xd;
        local_70 = param_1;
        iVar5 = FUN_0109c3a4(&local_70);
        if ((iVar5 < 0xc) || ((int)param_1[6] != 0)) {
          local_68 = 0xd;
          local_70 = param_1;
          FUN_0109d08c(&local_80,&local_70);
          FUN_00d27fd4(param_1,param_2);
        }
        FUN_00d27ab0(param_2,puVar3,&local_c0);
        FUN_00d27ab0(param_2,puVar11,&local_140);
        FUN_00d27ab0(param_2,&local_140,puVar2);
        FUN_00d27ab0(param_2,&local_140,puVar1);
        local_68 = 0xd;
        local_78 = 0xd;
        local_80 = (int *)&local_140;
        local_70 = puVar3;
        uVar6 = FUN_0109c854(&local_70,&local_80);
        if ((uVar6 >> 7 & 1) != 0) {
          FUN_00d27fd4(puVar3,param_2);
        }
        FUN_00d280c4(puVar3,&local_140);
      }
    }
    else {
      uStack_178 = param_3[0xe];
      local_180 = (ulong *)*puVar3;
      local_168 = param_3[0x10];
      local_170 = param_3[0xf];
      uStack_158 = param_3[0x12];
      local_160 = param_3[0x11];
      local_150 = (uint)param_3[0x13];
      FUN_00d27ab0(param_2,&local_180,puVar3);
      FUN_00d27ab0(param_2,&local_180,param_2 + 0xd);
      uStack_138 = param_3[1];
      local_140 = (ulong **)*param_3;
      local_128 = param_3[3];
      local_130 = param_3[2];
      uStack_118 = param_3[5];
      local_120 = param_3[4];
      local_110 = (uint)param_3[6];
      FUN_00d27ab0(param_2,&local_140,param_3);
      FUN_00d29498(param_2,&local_140,3);
      local_68 = 0xd;
      local_78 = 0xd;
      uVar12 = (uStack_118 >> 0x20) + ((ulong)local_150 + (ulong)local_110 >> 0x20) +
               (uStack_158 >> 0x20);
      uVar7 = (uStack_118 & 0xffffffff) + (uVar12 >> 0x20) + (uStack_158 & 0xffffffff);
      local_110 = (uint)((ulong)local_150 + (ulong)local_110);
      uVar13 = (local_120 >> 0x20) + (uVar7 >> 0x20) + (local_160 >> 0x20);
      uVar14 = (local_120 & 0xffffffff) + (uVar13 >> 0x20) + (local_160 & 0xffffffff);
      uStack_118 = CONCAT44((int)uVar12,(int)uVar7);
      uVar12 = (local_128 >> 0x20) + (uVar14 >> 0x20) + (local_168 >> 0x20);
      uVar7 = (local_128 & 0xffffffff) + (uVar12 >> 0x20) + (local_168 & 0xffffffff);
      local_120 = CONCAT44((int)uVar13,(int)uVar14);
      uVar13 = (local_130 >> 0x20) + (uVar7 >> 0x20) + (local_170 >> 0x20);
      local_128 = CONCAT44((int)uVar12,(int)uVar7);
      uVar12 = (local_130 & 0xffffffff) + (uVar13 >> 0x20) + (local_170 & 0xffffffff);
      uVar7 = (uStack_138 >> 0x20) + (uVar12 >> 0x20) + (uStack_178 >> 0x20);
      uVar14 = (uStack_138 & 0xffffffff) + (uVar7 >> 0x20) + (uStack_178 & 0xffffffff);
      local_130 = CONCAT44((int)uVar13,(int)uVar12);
      lVar4 = ((ulong)local_140 >> 0x20) + (uVar14 >> 0x20) + ((ulong)local_180 >> 0x20);
      local_140._0_4_ = (int)local_180 + (int)local_140 + (int)((ulong)lVar4 >> 0x20);
      local_140._4_4_ = (uint)lVar4;
      uStack_138 = CONCAT44((int)uVar7,(int)uVar14);
      local_80 = param_2;
      local_70 = &local_140;
      uVar6 = FUN_0109c854(&local_70,&local_80);
      if ((uVar6 >> 7 & 1) == 0) {
        uVar7 = ((ulong)local_110 | 0x100000000) - (ulong)(uint)param_2[0xc];
        uVar12 = (-(ulong)(uint)param_2[0xb] - (ulong)(uVar7 >> 0x20 == 0)) + (uStack_118 >> 0x20) +
                 0x100000000;
        local_110 = (uint)uVar7;
        uVar7 = (-(ulong)(uint)param_2[10] - (ulong)(uVar12 >> 0x20 == 0)) +
                (uStack_118 & 0xffffffff) + 0x100000000;
        uVar13 = (-(ulong)(uint)param_2[9] - (ulong)(uVar7 >> 0x20 == 0)) + (local_120 >> 0x20) +
                 0x100000000;
        uStack_118 = CONCAT44((int)uVar12,(int)uVar7);
        uVar12 = (-(ulong)(uint)param_2[8] - (ulong)(uVar13 >> 0x20 == 0)) +
                 (local_120 & 0xffffffff) + 0x100000000;
        uVar7 = (-(ulong)(uint)param_2[7] - (ulong)(uVar12 >> 0x20 == 0)) + (local_128 >> 0x20) +
                0x100000000;
        local_120 = CONCAT44((int)uVar13,(int)uVar12);
        uVar12 = (-(ulong)(uint)param_2[6] - (ulong)(uVar7 >> 0x20 == 0)) + (local_128 & 0xffffffff)
                 + 0x100000000;
        uVar13 = (-(ulong)(uint)param_2[5] - (ulong)(uVar12 >> 0x20 == 0)) + (local_130 >> 0x20) +
                 0x100000000;
        local_128 = CONCAT44((int)uVar7,(int)uVar12);
        uVar12 = (-(ulong)(uint)param_2[4] - (ulong)(uVar13 >> 0x20 == 0)) +
                 (local_130 & 0xffffffff) + 0x100000000;
        uVar7 = (-(ulong)(uint)param_2[3] - (ulong)(uVar12 >> 0x20 == 0)) + (uStack_138 >> 0x20) +
                0x100000000;
        local_130 = CONCAT44((int)uVar13,(int)uVar12);
        uVar12 = (-(ulong)(uint)param_2[2] - (ulong)(uVar7 >> 0x20 == 0)) +
                 (uStack_138 & 0xffffffff) + 0x100000000;
        uVar13 = (-(ulong)(uint)param_2[1] - (ulong)(uVar12 >> 0x20 == 0)) + (ulong)local_140._4_4_
                 + 0x100000000;
        local_140._4_4_ = (uint)uVar13;
        uStack_138 = CONCAT44((int)uVar7,(int)uVar12);
        local_140._0_4_ = ((int)local_140 - *param_2) - (uint)(uVar13 >> 0x20 == 0);
      }
      uVar12 = *puVar2;
      uVar13 = *(ulong *)((long)param_3 + 0x4c);
      uVar7 = *(ulong *)((long)param_3 + 0x44);
      uVar8 = *(ulong *)((long)param_3 + 0x5c);
      uVar14 = *(ulong *)((long)param_3 + 0x54);
      param_1[0xe] = *(ulong *)((long)param_3 + 0x3c);
      *puVar11 = uVar12;
      param_1[0x10] = uVar13;
      param_1[0xf] = uVar7;
      iVar5 = *(int *)((long)param_3 + 100);
      param_1[0x12] = uVar8;
      param_1[0x11] = uVar14;
      *(int *)(param_1 + 0x13) = iVar5;
      FUN_00d27ab0(param_2,puVar11,puVar3);
      FUN_00d29498(param_2,puVar11,2);
      uStack_178 = param_1[0xe];
      local_180 = (ulong *)*puVar11;
      local_168 = param_1[0x10];
      local_170 = param_1[0xf];
      uStack_158 = param_1[0x12];
      local_160 = param_1[0x11];
      local_150 = (uint)param_1[0x13];
      FUN_00d27ab0(param_2,&local_180,puVar2);
      uVar12 = *param_3;
      uVar13 = param_3[3];
      uVar7 = param_3[2];
      puVar3 = (ulong *)((long)param_1 + 0x34);
      *(ulong *)((long)param_1 + 0x3c) = param_3[1];
      *(ulong *)((long)param_1 + 0x34) = uVar12;
      uVar8 = param_3[5];
      uVar14 = param_3[4];
      *(ulong *)((long)param_1 + 0x4c) = uVar13;
      *(ulong *)((long)param_1 + 0x44) = uVar7;
      uVar12 = param_3[6];
      *(ulong *)((long)param_1 + 0x5c) = uVar8;
      *(ulong *)((long)param_1 + 0x54) = uVar14;
      *(int *)((long)param_1 + 100) = (int)uVar12;
      FUN_00d27ab0(param_2,puVar3,&local_140);
      FUN_00d29498(param_2,puVar3,3);
      local_68 = 0xd;
      local_78 = 0xd;
      local_80 = (int *)&local_180;
      local_70 = puVar3;
      uVar6 = FUN_0109c854(&local_70,&local_80);
      if ((uVar6 >> 7 & 1) != 0) {
        FUN_00d27fd4(puVar3,param_2);
      }
      FUN_00d280c4(puVar3,&local_180);
      FUN_00d27ab0(param_2,puVar3,&local_180);
      FUN_00d29498(param_2,puVar3,2);
      param_1[1] = uStack_178;
      *param_1 = (ulong)local_180;
      param_1[3] = local_168;
      param_1[2] = local_170;
      param_1[5] = uStack_158;
      param_1[4] = local_160;
      *(uint *)(param_1 + 6) = local_150;
      FUN_00d27ab0(param_2,param_1,param_3);
      FUN_00d29498(param_2,param_1,4);
      uStack_178 = uStack_138;
      local_180._0_4_ = (int)local_140;
      local_180._4_4_ = local_140._4_4_;
      local_168 = local_128;
      local_170 = local_130;
      uStack_158 = uStack_118;
      local_160 = local_120;
      local_150 = local_110;
      FUN_00d27ab0(param_2,&local_180,&local_140);
      local_68 = 0xd;
      local_78 = 0xd;
      local_80 = (int *)&local_180;
      local_70 = param_1;
      uVar6 = FUN_0109c854(&local_70,&local_80);
      if ((uVar6 >> 7 & 1) != 0) {
        FUN_00d27fd4(param_1,param_2);
      }
      FUN_00d280c4(param_1,&local_180);
      local_68 = 0xd;
      local_70 = param_1;
      iVar5 = FUN_0109c3a4(&local_70);
      if ((iVar5 < 0xc) || ((int)param_1[6] != 0)) {
        local_68 = 0xd;
        local_70 = param_1;
        FUN_0109d08c(&local_80,&local_70);
        FUN_00d27fd4(param_1,param_2);
      }
      FUN_00d27ab0(param_2,param_1,puVar11);
      FUN_00d27ab0(param_2,&local_180,&local_140);
      local_68 = 0xd;
      local_78 = 0xd;
      local_80 = (int *)&local_180;
      local_70 = puVar3;
      uVar6 = FUN_0109c854(&local_70,&local_80);
      if ((uVar6 >> 7 & 1) != 0) {
        FUN_00d27fd4(puVar3,param_2);
      }
      FUN_00d280c4(puVar3,&local_180);
      uStack_178 = param_1[0xe];
      local_180 = (ulong *)*puVar11;
      local_168 = param_1[0x10];
      local_170 = param_1[0xf];
      uStack_158 = param_1[0x12];
      local_160 = param_1[0x11];
      local_150 = (uint)param_1[0x13];
      FUN_00d27ab0(param_2,puVar11,&local_180);
      FUN_00d27ab0(param_2,puVar11,&local_180);
    }
  }
  else {
    local_c0 = param_3 + 0xd;
    uStack_b8._0_4_ = 0xd;
    iVar5 = FUN_0109c3a4(&local_c0);
    if ((iVar5 < 0xc) || ((int)param_3[0x13] != 0)) goto LAB_00d284c0;
    uVar12 = param_4[0xc];
    uVar13 = param_4[0xf];
    uVar7 = param_4[0xe];
    param_1[0xd] = param_4[0xd];
    param_1[0xc] = uVar12;
    param_1[0xf] = uVar13;
    param_1[0xe] = uVar7;
    uVar8 = param_4[0x10];
    uVar7 = param_4[5];
    uVar12 = param_4[4];
    uVar14 = param_4[7];
    uVar13 = param_4[6];
    param_1[0x11] = param_4[0x11];
    param_1[0x10] = uVar8;
    uVar17 = *(undefined8 *)((long)param_4 + 0x94);
    uVar16 = *(undefined8 *)((long)param_4 + 0x8c);
    param_1[5] = uVar7;
    param_1[4] = uVar12;
    param_1[7] = uVar14;
    param_1[6] = uVar13;
    uVar7 = param_4[1];
    uVar12 = *param_4;
    uVar14 = param_4[3];
    uVar13 = param_4[2];
    *(undefined8 *)((long)param_1 + 0x94) = uVar17;
    *(undefined8 *)((long)param_1 + 0x8c) = uVar16;
    uVar15 = param_4[9];
    uVar8 = param_4[8];
    uVar10 = param_4[0xb];
    uVar9 = param_4[10];
LAB_00d28534:
    param_1[9] = uVar15;
    param_1[8] = uVar8;
    param_1[0xb] = uVar10;
    param_1[10] = uVar9;
    param_1[1] = uVar7;
    *param_1 = uVar12;
    param_1[3] = uVar14;
    param_1[2] = uVar13;
  }
  return;
}

