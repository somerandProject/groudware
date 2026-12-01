// rea decompile_all
// name: FUN_00d2a144
// address: 0xd2a144
// body: available
// range: 0xd2a144-0xd2af67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d2a144(ulong ****param_1,ulong ****param_2,ulong **param_3,ulong **param_4)

{
  ulong **ppuVar1;
  ulong **ppuVar2;
  ulong ****ppppuVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong ****ppppuVar14;
  ulong ***pppuVar15;
  ulong *puVar16;
  ulong ***pppuVar17;
  ulong *puVar18;
  ulong ***pppuVar19;
  ulong ***pppuVar20;
  ulong *puVar21;
  undefined8 uVar22;
  ulong ***pppuVar23;
  ulong ***pppuVar24;
  ulong *puVar25;
  ulong ***pppuVar26;
  ulong ***pppuVar27;
  ulong ***local_1c0;
  ulong ***pppuStack_1b8;
  ulong ***local_1b0;
  ulong ***local_1a8;
  ulong ***local_1a0;
  ulong ***pppuStack_198;
  ulong ***pppuStack_190;
  ulong ***pppuStack_188;
  uint local_180 [4];
  ulong ****local_170;
  ulong ***pppuStack_168;
  ulong ***local_160;
  ulong ***local_158;
  ulong ***local_150;
  ulong ***pppuStack_148;
  ulong ***local_140;
  ulong ***local_138;
  uint local_130 [4];
  ulong ***local_120;
  ulong ***pppuStack_118;
  ulong ***local_110;
  ulong ***local_108;
  ulong ***local_100;
  ulong ***pppuStack_f8;
  ulong ***local_f0;
  ulong ***local_e8;
  uint local_e0;
  ulong ***local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong local_98;
  uint local_90;
  ulong ****local_80;
  undefined4 local_78;
  ulong ****local_70;
  undefined4 local_68;
  
  param_1[0xd] = (ulong ***)0x0;
  param_1[0xc] = (ulong ***)0x0;
  param_1[0xf] = (ulong ***)0x0;
  param_1[0xe] = (ulong ***)0x0;
  param_1[9] = (ulong ***)0x0;
  param_1[8] = (ulong ***)0x0;
  param_1[0xb] = (ulong ***)0x0;
  param_1[10] = (ulong ***)0x0;
  param_1[5] = (ulong ***)0x0;
  param_1[4] = (ulong ***)0x0;
  param_1[7] = (ulong ***)0x0;
  param_1[6] = (ulong ***)0x0;
  param_1[1] = (ulong ***)0x0;
  *param_1 = (ulong ***)0x0;
  param_1[3] = (ulong ***)0x0;
  param_1[2] = (ulong ***)0x0;
  ppppuVar14 = param_1 + 0x11;
  param_1[0x12] = (ulong ***)0x0;
  *ppppuVar14 = (ulong ***)0x0;
  param_1[0x10] = (ulong ***)0x100000000;
  param_1[0x14] = (ulong ***)0x0;
  param_1[0x13] = (ulong ***)0x0;
  param_1[0x16] = (ulong ***)0x0;
  param_1[0x15] = (ulong ***)0x0;
  param_1[0x18] = (ulong ***)0x0;
  param_1[0x17] = (ulong ***)0x0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  uStack_c8._0_4_ = 0x11;
  local_d0 = (ulong ***)param_3;
  iVar10 = FUN_0109c3a4(&local_d0);
  if ((iVar10 < 0x10) || (*(int *)(param_3 + 8) != 0)) {
LAB_00d2a228:
    uStack_c8._0_4_ = 0x11;
    local_d0 = (ulong ***)param_4;
    iVar10 = FUN_0109c3a4(&local_d0);
    if ((0xf < iVar10) && (*(int *)(param_4 + 8) == 0)) {
      local_d0 = (ulong ***)(param_4 + 0x11);
      uStack_c8 = CONCAT44(uStack_c8._4_4_,0x11);
      iVar10 = FUN_0109c3a4(&local_d0);
      if ((0xf < iVar10) && (*(int *)(param_4 + 0x19) == 0)) {
        pppuVar15 = (ulong ***)param_3[0x14];
        pppuVar19 = (ulong ***)param_3[0x17];
        pppuVar17 = (ulong ***)param_3[0x16];
        param_1[0x15] = (ulong ***)param_3[0x15];
        param_1[0x14] = pppuVar15;
        param_1[0x17] = pppuVar19;
        param_1[0x16] = pppuVar17;
        uVar22 = *(undefined8 *)((long)param_3 + 0xbc);
        pppuVar27 = (ulong ***)param_3[0xd];
        pppuVar26 = (ulong ***)param_3[0xc];
        pppuVar17 = (ulong ***)param_3[0xf];
        pppuVar15 = (ulong ***)param_3[0xe];
        *(undefined8 *)((long)param_1 + 0xc4) = *(undefined8 *)((long)param_3 + 0xc4);
        *(undefined8 *)((long)param_1 + 0xbc) = uVar22;
        pppuVar24 = (ulong ***)param_3[0x11];
        pppuVar23 = (ulong ***)param_3[0x10];
        pppuVar20 = (ulong ***)param_3[0x13];
        pppuVar19 = (ulong ***)param_3[0x12];
        param_1[0xd] = pppuVar27;
        param_1[0xc] = pppuVar26;
        param_1[0xf] = pppuVar17;
        param_1[0xe] = pppuVar15;
        pppuVar17 = (ulong ***)param_3[5];
        pppuVar15 = (ulong ***)param_3[4];
        pppuVar27 = (ulong ***)param_3[7];
        pppuVar26 = (ulong ***)param_3[6];
        param_1[0x11] = pppuVar24;
        param_1[0x10] = pppuVar23;
        param_1[0x13] = pppuVar20;
        param_1[0x12] = pppuVar19;
        pppuVar24 = (ulong ***)param_3[9];
        pppuVar23 = (ulong ***)param_3[8];
        pppuVar20 = (ulong ***)param_3[0xb];
        pppuVar19 = (ulong ***)param_3[10];
        param_1[5] = pppuVar17;
        param_1[4] = pppuVar15;
        param_1[7] = pppuVar27;
        param_1[6] = pppuVar26;
        pppuVar27 = (ulong ***)param_3[1];
        pppuVar26 = (ulong ***)*param_3;
        pppuVar17 = (ulong ***)param_3[3];
        pppuVar15 = (ulong ***)param_3[2];
        goto LAB_00d2a2a4;
      }
    }
    uStack_a8 = *(ulong *)((long)param_4 + 0x6c);
    local_b0 = *(ulong *)((long)param_4 + 100);
    ppuVar1 = param_3 + 0x11;
    local_98 = *(ulong *)((long)param_4 + 0x7c);
    local_a0 = *(ulong *)((long)param_4 + 0x74);
    local_90 = *(uint *)((long)param_4 + 0x84);
    local_b8 = *(ulong *)((long)param_4 + 0x5c);
    local_c0 = *(ulong *)((long)param_4 + 0x54);
    uStack_c8 = *(ulong *)((long)param_4 + 0x4c);
    local_d0 = *(ulong ****)((long)param_4 + 0x44);
    FUN_00d29910(param_2,&local_d0,ppuVar1);
    pppuStack_198 = *(ulong ****)((long)param_3 + 0x6c);
    local_1a0 = *(ulong ****)((long)param_3 + 100);
    ppuVar2 = param_4 + 0x11;
    pppuStack_188 = *(ulong ****)((long)param_3 + 0x7c);
    pppuStack_190 = *(ulong ****)((long)param_3 + 0x74);
    local_180[0] = *(uint *)((long)param_3 + 0x84);
    local_1a8 = *(ulong ****)((long)param_3 + 0x5c);
    local_1b0 = *(ulong ****)((long)param_3 + 0x54);
    pppuStack_1b8 = *(ulong ****)((long)param_3 + 0x4c);
    local_1c0 = *(ulong ****)((long)param_3 + 0x44);
    FUN_00d29910(param_2,&local_1c0,ppuVar2);
    pppuStack_118 = (ulong ***)CONCAT44(pppuStack_118._4_4_,0x11);
    pppuStack_168._0_4_ = 0x11;
    local_170 = &local_1c0;
    local_120 = (ulong ***)&local_d0;
    uVar11 = FUN_0109c854(&local_120,&local_170);
    if ((uVar11 >> 7 & 1) != 0) {
      uVar4 = (local_98 >> 0x20) + ((ulong)*(uint *)(param_2 + 8) + (ulong)local_90 >> 0x20) +
              (ulong)*(uint *)((long)param_2 + 0x3c);
      uVar5 = (local_98 & 0xffffffff) + (uVar4 >> 0x20) + (ulong)*(uint *)(param_2 + 7);
      local_90 = (uint)((ulong)*(uint *)(param_2 + 8) + (ulong)local_90);
      uVar6 = (local_a0 >> 0x20) + (uVar5 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0x34);
      uVar7 = (local_a0 & 0xffffffff) + (uVar6 >> 0x20) + (ulong)*(uint *)(param_2 + 6);
      local_98 = CONCAT44((int)uVar4,(int)uVar5);
      uVar4 = (uStack_a8 >> 0x20) + (uVar7 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0x2c);
      uVar5 = (uStack_a8 & 0xffffffff) + (uVar4 >> 0x20) + (ulong)*(uint *)(param_2 + 5);
      local_a0 = CONCAT44((int)uVar6,(int)uVar7);
      uVar6 = (local_b0 >> 0x20) + (uVar5 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0x24);
      uVar7 = (local_b0 & 0xffffffff) + (uVar6 >> 0x20) + (ulong)*(uint *)(param_2 + 4);
      uStack_a8 = CONCAT44((int)uVar4,(int)uVar5);
      uVar4 = (local_b8 >> 0x20) + (uVar7 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0x1c);
      local_b0 = CONCAT44((int)uVar6,(int)uVar7);
      uVar5 = (local_b8 & 0xffffffff) + (uVar4 >> 0x20) + (ulong)*(uint *)(param_2 + 3);
      uVar6 = (local_c0 >> 0x20) + (uVar5 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0x14);
      local_b8 = CONCAT44((int)uVar4,(int)uVar5);
      uVar4 = (local_c0 & 0xffffffff) + (uVar6 >> 0x20) + (ulong)*(uint *)(param_2 + 2);
      uVar5 = (uStack_c8 >> 0x20) + (uVar4 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0xc);
      uVar7 = (uStack_c8 & 0xffffffff) + (uVar5 >> 0x20) + (ulong)*(uint *)(param_2 + 1);
      local_c0 = CONCAT44((int)uVar6,(int)uVar4);
      lVar12 = ((ulong)local_d0 >> 0x20) + (uVar7 >> 0x20) + (ulong)*(uint *)((long)param_2 + 4);
      uStack_c8 = CONCAT44((int)uVar5,(int)uVar7);
      local_d0 = (ulong ***)
                 CONCAT44((int)lVar12,*(int *)param_2 + (int)local_d0 + (int)((ulong)lVar12 >> 0x20)
                         );
    }
    lVar13 = 0;
    puVar16 = (ulong *)((long)param_3 + 0x44);
    lVar12 = 0x40;
    do {
      uVar4 = (lVar13 - (ulong)*(uint *)((long)local_180 + lVar12 + -0x40)) +
              (ulong)*(uint *)((long)&local_d0 + lVar12) + 0x100000000;
      *(int *)((long)&local_d0 + lVar12) = (int)uVar4;
      lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
      bVar9 = lVar12 != 0;
      lVar12 = lVar12 + -4;
    } while (bVar9);
    pppuStack_f8 = (ulong ***)param_4[5];
    local_100 = (ulong ***)param_4[4];
    local_e8 = (ulong ***)param_4[7];
    local_f0 = (ulong ***)param_4[6];
    local_e0 = *(uint *)(param_4 + 8);
    pppuStack_118 = (ulong ***)param_4[1];
    local_120 = (ulong ***)*param_4;
    local_108 = (ulong ***)param_4[3];
    local_110 = (ulong ***)param_4[2];
    FUN_00d29910(param_2,&local_120,ppuVar1);
    pppuStack_198 = (ulong ***)param_3[5];
    local_1a0 = (ulong ***)param_3[4];
    pppuStack_188 = (ulong ***)param_3[7];
    pppuStack_190 = (ulong ***)param_3[6];
    local_180[0] = *(uint *)(param_3 + 8);
    pppuStack_1b8 = (ulong ***)param_3[1];
    local_1c0 = (ulong ***)*param_3;
    local_1a8 = (ulong ***)param_3[3];
    local_1b0 = (ulong ***)param_3[2];
    FUN_00d29910(param_2,&local_1c0,ppuVar2);
    pppuStack_168._0_4_ = 0x11;
    local_68 = 0x11;
    local_170 = &local_120;
    local_70 = &local_1c0;
    uVar11 = FUN_0109c854(&local_170,&local_70);
    if ((uVar11 >> 7 & 1) != 0) {
      uVar4 = ((ulong)local_e8 >> 0x20) + ((ulong)*(uint *)(param_2 + 8) + (ulong)local_e0 >> 0x20)
              + (ulong)*(uint *)((long)param_2 + 0x3c);
      uVar5 = ((ulong)local_e8 & 0xffffffff) + (uVar4 >> 0x20) + (ulong)*(uint *)(param_2 + 7);
      local_e0 = (uint)((ulong)*(uint *)(param_2 + 8) + (ulong)local_e0);
      uVar6 = ((ulong)local_f0 >> 0x20) + (uVar5 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0x34);
      uVar7 = ((ulong)local_f0 & 0xffffffff) + (uVar6 >> 0x20) + (ulong)*(uint *)(param_2 + 6);
      local_e8 = (ulong ***)CONCAT44((int)uVar4,(int)uVar5);
      uVar4 = ((ulong)pppuStack_f8 >> 0x20) + (uVar7 >> 0x20) +
              (ulong)*(uint *)((long)param_2 + 0x2c);
      uVar5 = ((ulong)pppuStack_f8 & 0xffffffff) + (uVar4 >> 0x20) + (ulong)*(uint *)(param_2 + 5);
      local_f0 = (ulong ***)CONCAT44((int)uVar6,(int)uVar7);
      uVar6 = ((ulong)local_100 >> 0x20) + (uVar5 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0x24);
      uVar7 = ((ulong)local_100 & 0xffffffff) + (uVar6 >> 0x20) + (ulong)*(uint *)(param_2 + 4);
      pppuStack_f8 = (ulong ***)CONCAT44((int)uVar4,(int)uVar5);
      uVar4 = ((ulong)local_108 >> 0x20) + (uVar7 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0x1c);
      local_100 = (ulong ***)CONCAT44((int)uVar6,(int)uVar7);
      uVar5 = ((ulong)local_108 & 0xffffffff) + (uVar4 >> 0x20) + (ulong)*(uint *)(param_2 + 3);
      uVar6 = ((ulong)local_110 >> 0x20) + (uVar5 >> 0x20) + (ulong)*(uint *)((long)param_2 + 0x14);
      local_108 = (ulong ***)CONCAT44((int)uVar4,(int)uVar5);
      uVar4 = ((ulong)local_110 & 0xffffffff) + (uVar6 >> 0x20) + (ulong)*(uint *)(param_2 + 2);
      uVar5 = ((ulong)pppuStack_118 >> 0x20) + (uVar4 >> 0x20) +
              (ulong)*(uint *)((long)param_2 + 0xc);
      uVar7 = ((ulong)pppuStack_118 & 0xffffffff) + (uVar5 >> 0x20) + (ulong)*(uint *)(param_2 + 1);
      local_110 = (ulong ***)CONCAT44((int)uVar6,(int)uVar4);
      lVar12 = ((ulong)local_120 >> 0x20) + (uVar7 >> 0x20) + (ulong)*(uint *)((long)param_2 + 4);
      pppuStack_118 = (ulong ***)CONCAT44((int)uVar5,(int)uVar7);
      local_120 = (ulong ***)
                  CONCAT44((int)lVar12,
                           *(int *)param_2 + (int)local_120 + (int)((ulong)lVar12 >> 0x20));
    }
    lVar13 = 0;
    lVar12 = 0x40;
    do {
      uVar4 = (lVar13 - (ulong)*(uint *)((long)local_180 + lVar12 + -0x40)) +
              (ulong)*(uint *)((long)&local_120 + lVar12) + 0x100000000;
      *(int *)((long)&local_120 + lVar12) = (int)uVar4;
      lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
      bVar9 = lVar12 != 0;
      lVar12 = lVar12 + -4;
    } while (bVar9);
    local_170 = &local_d0;
    pppuStack_168._0_4_ = 0x11;
    iVar10 = FUN_0109c3a4(&local_170);
    if ((iVar10 < 0x10) || (local_90 != 0)) {
      local_170 = &local_120;
      pppuStack_168 = (ulong ***)CONCAT44(pppuStack_168._4_4_,0x11);
      iVar10 = FUN_0109c3a4(&local_170);
      if ((iVar10 < 0x10) || (local_e0 != 0)) {
        pppuVar15 = (ulong ***)param_3[0x15];
        pppuVar19 = (ulong ***)param_3[0x18];
        pppuVar17 = (ulong ***)param_3[0x17];
        param_1[0x16] = (ulong ***)param_3[0x16];
        param_1[0x15] = pppuVar15;
        param_1[0x18] = pppuVar19;
        param_1[0x17] = pppuVar17;
        pppuVar17 = (ulong ***)param_3[0x12];
        pppuVar15 = (ulong ***)*ppuVar1;
        pppuVar20 = (ulong ***)param_3[0x14];
        pppuVar19 = (ulong ***)param_3[0x13];
        *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_3 + 0x19);
        param_1[0x12] = pppuVar17;
        *ppppuVar14 = pppuVar15;
        param_1[0x14] = pppuVar20;
        param_1[0x13] = pppuVar19;
        FUN_00d29910(param_2,ppppuVar14,ppuVar2);
        pppuStack_198 = (ulong ***)uStack_a8;
        local_1a0 = (ulong ***)local_b0;
        pppuStack_188 = (ulong ***)local_98;
        pppuStack_190 = (ulong ***)local_a0;
        local_180[0] = local_90;
        pppuStack_1b8 = (ulong ***)uStack_c8;
        local_1c0 = local_d0;
        local_1a8 = (ulong ***)local_b8;
        local_1b0 = (ulong ***)local_c0;
        FUN_00d29910(param_2,&local_1c0,&local_d0);
        FUN_00d29910(param_2,&local_1c0,ppppuVar14);
        pppuStack_148 = pppuStack_f8;
        local_150 = local_100;
        local_138 = local_e8;
        local_140 = local_f0;
        local_130[0] = local_e0;
        pppuStack_168 = pppuStack_118;
        local_170 = (ulong ****)local_120;
        local_158 = local_108;
        local_160 = local_110;
        FUN_00d29910(param_2,&local_170,&local_120);
        param_1[5] = pppuStack_148;
        param_1[4] = local_150;
        param_1[7] = local_138;
        param_1[6] = local_140;
        *(uint *)(param_1 + 8) = local_130[0];
        param_1[1] = pppuStack_168;
        *param_1 = (ulong ***)local_170;
        param_1[3] = local_158;
        param_1[2] = local_160;
        FUN_00d29910(param_2,param_1,param_3);
        FUN_00d29910(param_2,param_1,ppuVar2);
        ppppuVar3 = (ulong ****)((long)param_1 + 0x44);
        *(ulong ****)((long)param_1 + 0x5c) = param_1[3];
        *(ulong ****)((long)param_1 + 0x54) = param_1[2];
        *(ulong ****)((long)param_1 + 0x6c) = param_1[5];
        *(ulong ****)((long)param_1 + 100) = param_1[4];
        *(ulong ****)((long)param_1 + 0x7c) = param_1[7];
        *(ulong ****)((long)param_1 + 0x74) = param_1[6];
        *(ulong ****)((long)param_1 + 0x4c) = param_1[1];
        *(ulong ****)((long)param_1 + 0x44) = *param_1;
        *(undefined4 *)((long)param_1 + 0x84) = *(undefined4 *)(param_1 + 8);
        FUN_00d2af68(param_2,param_1,2);
        FUN_00d2af68(param_2,ppppuVar3,3);
        local_68 = 0x11;
        local_78 = 0x11;
        local_80 = &local_1c0;
        local_70 = param_1;
        uVar11 = FUN_0109c854(&local_70,&local_80);
        if ((uVar11 >> 7 & 1) != 0) {
          FUN_00d29e90(param_1,param_2);
        }
        lVar13 = 0;
        lVar12 = 0x40;
        do {
          uVar4 = (lVar13 - (ulong)*(uint *)((long)local_180 + lVar12 + -0x40)) +
                  (ulong)*(uint *)((long)param_1 + lVar12) + 0x100000000;
          *(int *)((long)param_1 + lVar12) = (int)uVar4;
          lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
          bVar9 = lVar12 != 0;
          lVar12 = lVar12 + -4;
        } while (bVar9);
        local_68 = 0x11;
        local_78 = 0x11;
        local_80 = &local_1c0;
        local_70 = ppppuVar3;
        uVar11 = FUN_0109c854(&local_70,&local_80);
        if ((uVar11 >> 7 & 1) != 0) {
          FUN_00d29e90(ppppuVar3,param_2);
        }
        lVar13 = 0;
        lVar12 = 0;
        do {
          uVar4 = (lVar13 - (ulong)*(uint *)((long)local_180 + lVar12)) +
                  (ulong)*(uint *)((long)param_1 + lVar12 + 0x84) + 0x100000000;
          *(int *)((long)param_1 + lVar12 + 0x84) = (int)uVar4;
          lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
          bVar9 = lVar12 != -0x40;
          lVar12 = lVar12 + -4;
        } while (bVar9);
        FUN_00d29910(param_2,&local_170,&local_120);
        FUN_00d29e90(param_1,&local_170);
        local_68 = 0x11;
        local_78 = 0x11;
        local_80 = param_2;
        local_70 = param_1;
        uVar11 = FUN_0109c854(&local_70,&local_80);
        if ((uVar11 >> 7 & 1) == 0) {
          lVar13 = 0;
          lVar12 = 0x40;
          do {
            uVar4 = (lVar13 - (ulong)*(uint *)((long)param_2 + lVar12)) +
                    (ulong)*(uint *)((long)param_1 + lVar12) + 0x100000000;
            *(int *)((long)param_1 + lVar12) = (int)uVar4;
            lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
            bVar9 = lVar12 != 0;
            lVar12 = lVar12 + -4;
          } while (bVar9);
        }
        FUN_00d29e90(ppppuVar3,&local_170);
        local_68 = 0x11;
        local_78 = 0x11;
        local_80 = param_2;
        local_70 = ppppuVar3;
        uVar11 = FUN_0109c854(&local_70,&local_80);
        if ((uVar11 >> 7 & 1) == 0) {
          lVar13 = 0;
          lVar12 = 0;
          do {
            uVar4 = (lVar13 - (ulong)*(uint *)((long)param_2 + lVar12 + 0x40)) +
                    (ulong)*(uint *)((long)param_1 + lVar12 + 0x84) + 0x100000000;
            *(int *)((long)param_1 + lVar12 + 0x84) = (int)uVar4;
            lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
            bVar9 = lVar12 != -0x40;
            lVar12 = lVar12 + -4;
          } while (bVar9);
        }
        FUN_00d29910(param_2,param_1,&local_120);
        local_68 = 0x11;
        local_70 = param_1;
        iVar10 = FUN_0109c3a4(&local_70);
        if ((iVar10 < 0x10) || (*(int *)(param_1 + 8) != 0)) {
          local_68 = 0x11;
          local_70 = param_1;
          FUN_0109d08c(&local_80,&local_70);
          FUN_00d29e90(param_1,param_2);
        }
        FUN_00d29910(param_2,ppppuVar3,&local_d0);
        FUN_00d29910(param_2,ppppuVar14,&local_170);
        FUN_00d29910(param_2,&local_170,puVar16);
        FUN_00d29910(param_2,&local_170,ppuVar2);
        local_68 = 0x11;
        local_78 = 0x11;
        local_80 = (ulong ****)&local_170;
        local_70 = ppppuVar3;
        uVar11 = FUN_0109c854(&local_70,&local_80);
        if ((uVar11 >> 7 & 1) != 0) {
          FUN_00d29e90(ppppuVar3,param_2);
        }
        lVar13 = 0;
        lVar12 = 0;
        do {
          uVar4 = (lVar13 - (ulong)*(uint *)((long)local_130 + lVar12)) +
                  (ulong)*(uint *)((long)param_1 + lVar12 + 0x84) + 0x100000000;
          *(int *)((long)param_1 + lVar12 + 0x84) = (int)uVar4;
          lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
          bVar9 = lVar12 != -0x40;
          lVar12 = lVar12 + -4;
        } while (bVar9);
      }
    }
    else {
      pppuStack_198 = (ulong ***)param_3[0x16];
      local_1a0 = (ulong ***)param_3[0x15];
      pppuStack_188 = (ulong ***)param_3[0x18];
      pppuStack_190 = (ulong ***)param_3[0x17];
      local_180[0] = *(uint *)(param_3 + 0x19);
      pppuStack_1b8 = (ulong ***)param_3[0x12];
      local_1c0 = (ulong ***)*ppuVar1;
      local_1a8 = (ulong ***)param_3[0x14];
      local_1b0 = (ulong ***)param_3[0x13];
      FUN_00d29910(param_2,&local_1c0,ppuVar1);
      FUN_00d29910(param_2,&local_1c0,(int *)((long)param_2 + 0x44));
      pppuStack_148 = (ulong ***)param_3[5];
      local_150 = (ulong ***)param_3[4];
      local_138 = (ulong ***)param_3[7];
      local_140 = (ulong ***)param_3[6];
      local_130[0] = *(uint *)(param_3 + 8);
      pppuStack_168 = (ulong ***)param_3[1];
      local_170 = (ulong ****)*param_3;
      local_158 = (ulong ***)param_3[3];
      local_160 = (ulong ***)param_3[2];
      FUN_00d29910(param_2,&local_170,param_3);
      FUN_00d2af68(param_2,&local_170,3);
      local_68 = 0x11;
      local_78 = 0x11;
      uVar4 = ((ulong)local_138 >> 0x20) + ((ulong)local_180[0] + (ulong)local_130[0] >> 0x20) +
              ((ulong)pppuStack_188 >> 0x20);
      uVar5 = ((ulong)local_138 & 0xffffffff) + (uVar4 >> 0x20) +
              ((ulong)pppuStack_188 & 0xffffffff);
      local_130[0] = (uint)((ulong)local_180[0] + (ulong)local_130[0]);
      uVar6 = ((ulong)local_140 >> 0x20) + (uVar5 >> 0x20) + ((ulong)pppuStack_190 >> 0x20);
      uVar7 = ((ulong)local_140 & 0xffffffff) + (uVar6 >> 0x20) +
              ((ulong)pppuStack_190 & 0xffffffff);
      local_138 = (ulong ***)CONCAT44((int)uVar4,(int)uVar5);
      uVar4 = ((ulong)pppuStack_148 >> 0x20) + (uVar7 >> 0x20) + ((ulong)pppuStack_198 >> 0x20);
      uVar5 = ((ulong)pppuStack_148 & 0xffffffff) + (uVar4 >> 0x20) +
              ((ulong)pppuStack_198 & 0xffffffff);
      local_140 = (ulong ***)CONCAT44((int)uVar6,(int)uVar7);
      uVar6 = ((ulong)local_150 >> 0x20) + (uVar5 >> 0x20) + ((ulong)local_1a0 >> 0x20);
      uVar7 = ((ulong)local_150 & 0xffffffff) + (uVar6 >> 0x20) + ((ulong)local_1a0 & 0xffffffff);
      pppuStack_148 = (ulong ***)CONCAT44((int)uVar4,(int)uVar5);
      uVar4 = ((ulong)local_158 >> 0x20) + (uVar7 >> 0x20) + ((ulong)local_1a8 >> 0x20);
      uVar5 = ((ulong)local_158 & 0xffffffff) + (uVar4 >> 0x20) + ((ulong)local_1a8 & 0xffffffff);
      local_150 = (ulong ***)CONCAT44((int)uVar6,(int)uVar7);
      uVar6 = ((ulong)local_160 >> 0x20) + (uVar5 >> 0x20) + ((ulong)local_1b0 >> 0x20);
      uVar7 = ((ulong)local_160 & 0xffffffff) + (uVar6 >> 0x20) + ((ulong)local_1b0 & 0xffffffff);
      local_158 = (ulong ***)CONCAT44((int)uVar4,(int)uVar5);
      uVar4 = ((ulong)pppuStack_168 >> 0x20) + (uVar7 >> 0x20) + ((ulong)pppuStack_1b8 >> 0x20);
      uVar5 = ((ulong)pppuStack_168 & 0xffffffff) + (uVar4 >> 0x20) +
              ((ulong)pppuStack_1b8 & 0xffffffff);
      local_160 = (ulong ***)CONCAT44((int)uVar6,(int)uVar7);
      lVar12 = ((ulong)local_170 >> 0x20) + (uVar5 >> 0x20) + ((ulong)local_1c0 >> 0x20);
      pppuStack_168 = (ulong ***)CONCAT44((int)uVar4,(int)uVar5);
      local_170 = (ulong ****)
                  CONCAT44((int)lVar12,
                           (int)local_1c0 + (int)local_170 + (int)((ulong)lVar12 >> 0x20));
      local_80 = param_2;
      local_70 = (ulong ****)&local_170;
      uVar11 = FUN_0109c854(&local_70,&local_80);
      if ((uVar11 >> 7 & 1) == 0) {
        lVar13 = 0;
        lVar12 = 0x40;
        do {
          uVar4 = (lVar13 - (ulong)*(uint *)((long)param_2 + lVar12)) +
                  (ulong)*(uint *)((long)&local_170 + lVar12) + 0x100000000;
          *(int *)((long)&local_170 + lVar12) = (int)uVar4;
          lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
          bVar9 = lVar12 != 0;
          lVar12 = lVar12 + -4;
        } while (bVar9);
      }
      pppuVar15 = *(ulong ****)((long)param_3 + 100);
      pppuVar19 = *(ulong ****)((long)param_3 + 0x7c);
      pppuVar17 = *(ulong ****)((long)param_3 + 0x74);
      param_1[0x16] = *(ulong ****)((long)param_3 + 0x6c);
      param_1[0x15] = pppuVar15;
      param_1[0x18] = pppuVar19;
      param_1[0x17] = pppuVar17;
      pppuVar17 = *(ulong ****)((long)param_3 + 0x4c);
      pppuVar15 = (ulong ***)*puVar16;
      pppuVar20 = *(ulong ****)((long)param_3 + 0x5c);
      pppuVar19 = *(ulong ****)((long)param_3 + 0x54);
      *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)((long)param_3 + 0x84);
      param_1[0x12] = pppuVar17;
      *ppppuVar14 = pppuVar15;
      param_1[0x14] = pppuVar20;
      param_1[0x13] = pppuVar19;
      FUN_00d29910(param_2,ppppuVar14,ppuVar1);
      FUN_00d2af68(param_2,ppppuVar14,2);
      pppuStack_198 = param_1[0x16];
      local_1a0 = param_1[0x15];
      pppuStack_188 = param_1[0x18];
      pppuStack_190 = param_1[0x17];
      local_180[0] = *(uint *)(param_1 + 0x19);
      pppuStack_1b8 = param_1[0x12];
      local_1c0 = *ppppuVar14;
      local_1a8 = param_1[0x14];
      local_1b0 = param_1[0x13];
      FUN_00d29910(param_2,&local_1c0,puVar16);
      puVar16 = param_3[2];
      puVar21 = param_3[5];
      puVar18 = param_3[4];
      ppppuVar3 = (ulong ****)((long)param_1 + 0x44);
      *(ulong **)((long)param_1 + 0x5c) = param_3[3];
      *(ulong **)((long)param_1 + 0x54) = puVar16;
      puVar25 = param_3[7];
      puVar16 = param_3[6];
      *(ulong **)((long)param_1 + 0x6c) = puVar21;
      *(ulong **)((long)param_1 + 100) = puVar18;
      puVar21 = param_3[1];
      puVar18 = *param_3;
      uVar8 = *(undefined4 *)(param_3 + 8);
      *(ulong **)((long)param_1 + 0x7c) = puVar25;
      *(ulong **)((long)param_1 + 0x74) = puVar16;
      *(ulong **)((long)param_1 + 0x4c) = puVar21;
      *(ulong **)((long)param_1 + 0x44) = puVar18;
      *(undefined4 *)((long)param_1 + 0x84) = uVar8;
      FUN_00d29910(param_2,ppppuVar3,&local_170);
      FUN_00d2af68(param_2,ppppuVar3,3);
      local_68 = 0x11;
      local_78 = 0x11;
      local_80 = &local_1c0;
      local_70 = ppppuVar3;
      uVar11 = FUN_0109c854(&local_70,&local_80);
      if ((uVar11 >> 7 & 1) != 0) {
        FUN_00d29e90(ppppuVar3,param_2);
      }
      lVar13 = 0;
      lVar12 = 0;
      do {
        uVar4 = (lVar13 - (ulong)*(uint *)((long)local_180 + lVar12)) +
                (ulong)*(uint *)((long)param_1 + lVar12 + 0x84) + 0x100000000;
        *(int *)((long)param_1 + lVar12 + 0x84) = (int)uVar4;
        lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
        bVar9 = lVar12 != -0x40;
        lVar12 = lVar12 + -4;
      } while (bVar9);
      FUN_00d29910(param_2,ppppuVar3,&local_1c0);
      FUN_00d2af68(param_2,ppppuVar3,2);
      param_1[5] = pppuStack_198;
      param_1[4] = local_1a0;
      param_1[7] = pppuStack_188;
      param_1[6] = pppuStack_190;
      *(uint *)(param_1 + 8) = local_180[0];
      param_1[1] = pppuStack_1b8;
      *param_1 = local_1c0;
      param_1[3] = local_1a8;
      param_1[2] = local_1b0;
      FUN_00d29910(param_2,param_1,param_3);
      FUN_00d2af68(param_2,param_1,4);
      pppuStack_198 = pppuStack_148;
      local_1a0 = local_150;
      pppuStack_188 = local_138;
      pppuStack_190 = local_140;
      local_180[0] = local_130[0];
      pppuStack_1b8 = pppuStack_168;
      local_1c0 = (ulong ***)local_170;
      local_1a8 = local_158;
      local_1b0 = local_160;
      FUN_00d29910(param_2,&local_1c0,&local_170);
      local_68 = 0x11;
      local_78 = 0x11;
      local_80 = &local_1c0;
      local_70 = param_1;
      uVar11 = FUN_0109c854(&local_70,&local_80);
      if ((uVar11 >> 7 & 1) != 0) {
        FUN_00d29e90(param_1,param_2);
      }
      lVar13 = 0;
      lVar12 = 0x40;
      do {
        uVar4 = (lVar13 - (ulong)*(uint *)((long)local_180 + lVar12 + -0x40)) +
                (ulong)*(uint *)((long)param_1 + lVar12) + 0x100000000;
        *(int *)((long)param_1 + lVar12) = (int)uVar4;
        lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
        bVar9 = lVar12 != 0;
        lVar12 = lVar12 + -4;
      } while (bVar9);
      local_68 = 0x11;
      local_70 = param_1;
      iVar10 = FUN_0109c3a4(&local_70);
      if ((iVar10 < 0x10) || (*(int *)(param_1 + 8) != 0)) {
        local_68 = 0x11;
        local_70 = param_1;
        FUN_0109d08c(&local_80,&local_70);
        FUN_00d29e90(param_1,param_2);
      }
      FUN_00d29910(param_2,param_1,ppppuVar14);
      FUN_00d29910(param_2,&local_1c0,&local_170);
      local_68 = 0x11;
      local_78 = 0x11;
      local_80 = &local_1c0;
      local_70 = ppppuVar3;
      uVar11 = FUN_0109c854(&local_70,&local_80);
      if ((uVar11 >> 7 & 1) != 0) {
        FUN_00d29e90(ppppuVar3,param_2);
      }
      lVar13 = 0;
      lVar12 = 0;
      do {
        uVar4 = (lVar13 - (ulong)*(uint *)((long)local_180 + lVar12)) +
                (ulong)*(uint *)((long)param_1 + lVar12 + 0x84) + 0x100000000;
        *(int *)((long)param_1 + lVar12 + 0x84) = (int)uVar4;
        lVar13 = -(ulong)(uVar4 >> 0x20 == 0);
        bVar9 = lVar12 != -0x40;
        lVar12 = lVar12 + -4;
      } while (bVar9);
      pppuStack_198 = param_1[0x16];
      local_1a0 = param_1[0x15];
      pppuStack_188 = param_1[0x18];
      pppuStack_190 = param_1[0x17];
      local_180[0] = *(uint *)(param_1 + 0x19);
      pppuStack_1b8 = param_1[0x12];
      local_1c0 = *ppppuVar14;
      local_1a8 = param_1[0x14];
      local_1b0 = param_1[0x13];
      FUN_00d29910(param_2,ppppuVar14,&local_1c0);
      FUN_00d29910(param_2,ppppuVar14,&local_1c0);
    }
  }
  else {
    local_d0 = (ulong ***)(param_3 + 0x11);
    uStack_c8._0_4_ = 0x11;
    iVar10 = FUN_0109c3a4(&local_d0);
    if ((iVar10 < 0x10) || (*(int *)(param_3 + 0x19) != 0)) goto LAB_00d2a228;
    pppuVar15 = (ulong ***)param_4[0x14];
    pppuVar19 = (ulong ***)param_4[0x17];
    pppuVar17 = (ulong ***)param_4[0x16];
    param_1[0x15] = (ulong ***)param_4[0x15];
    param_1[0x14] = pppuVar15;
    param_1[0x17] = pppuVar19;
    param_1[0x16] = pppuVar17;
    uVar22 = *(undefined8 *)((long)param_4 + 0xbc);
    pppuVar27 = (ulong ***)param_4[0xd];
    pppuVar26 = (ulong ***)param_4[0xc];
    pppuVar17 = (ulong ***)param_4[0xf];
    pppuVar15 = (ulong ***)param_4[0xe];
    *(undefined8 *)((long)param_1 + 0xc4) = *(undefined8 *)((long)param_4 + 0xc4);
    *(undefined8 *)((long)param_1 + 0xbc) = uVar22;
    pppuVar24 = (ulong ***)param_4[0x11];
    pppuVar23 = (ulong ***)param_4[0x10];
    pppuVar20 = (ulong ***)param_4[0x13];
    pppuVar19 = (ulong ***)param_4[0x12];
    param_1[0xd] = pppuVar27;
    param_1[0xc] = pppuVar26;
    param_1[0xf] = pppuVar17;
    param_1[0xe] = pppuVar15;
    pppuVar17 = (ulong ***)param_4[5];
    pppuVar15 = (ulong ***)param_4[4];
    pppuVar27 = (ulong ***)param_4[7];
    pppuVar26 = (ulong ***)param_4[6];
    param_1[0x11] = pppuVar24;
    param_1[0x10] = pppuVar23;
    param_1[0x13] = pppuVar20;
    param_1[0x12] = pppuVar19;
    pppuVar24 = (ulong ***)param_4[9];
    pppuVar23 = (ulong ***)param_4[8];
    pppuVar20 = (ulong ***)param_4[0xb];
    pppuVar19 = (ulong ***)param_4[10];
    param_1[5] = pppuVar17;
    param_1[4] = pppuVar15;
    param_1[7] = pppuVar27;
    param_1[6] = pppuVar26;
    pppuVar27 = (ulong ***)param_4[1];
    pppuVar26 = (ulong ***)*param_4;
    pppuVar17 = (ulong ***)param_4[3];
    pppuVar15 = (ulong ***)param_4[2];
LAB_00d2a2a4:
    param_1[9] = pppuVar24;
    param_1[8] = pppuVar23;
    param_1[0xb] = pppuVar20;
    param_1[10] = pppuVar19;
    param_1[1] = pppuVar27;
    *param_1 = pppuVar26;
    param_1[3] = pppuVar17;
    param_1[2] = pppuVar15;
  }
  return;
}

