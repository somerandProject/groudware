// rea decompile_all
// name: FUN_00d2694c
// address: 0xd2694c
// body: available
// range: 0xd2694c-0xd27237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d2694c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                 undefined1 (*param_4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 *puVar2;
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  unkbyte9 Var18;
  int iVar19;
  ulong uVar20;
  undefined1 (*pauVar21) [16];
  int iVar22;
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  undefined1 auVar25 [12];
  undefined1 auVar26 [12];
  int iVar30;
  int iVar31;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 auVar48 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined1 auVar59 [16];
  ulong local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  int local_140;
  ulong local_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  uint local_110;
  ulong local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  int local_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int local_b0;
  undefined1 (*local_a0) [16];
  undefined4 local_98;
  undefined8 local_90;
  int iStack_88;
  int iStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  
  *(undefined8 *)param_1[4] = 0x100000000;
  *(undefined8 *)(param_1[2] + 8) = 0;
  *(undefined8 *)param_1[2] = 0;
  *(undefined8 *)(param_1[3] + 8) = 0;
  *(undefined8 *)param_1[3] = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(param_1[1] + 8) = 0;
  *(undefined8 *)param_1[1] = 0;
  pauVar21 = (undefined1 (*) [16])(param_1[4] + 8);
  *(undefined8 *)param_1[5] = 0;
  *(undefined8 *)*pauVar21 = 0;
  *(undefined8 *)param_1[6] = 0;
  *(undefined8 *)(param_1[5] + 8) = 0;
  *(undefined4 *)(param_1[6] + 8) = 0;
  local_90._0_4_ = (int)param_3;
  local_90._4_4_ = (int)((ulong)param_3 >> 0x20);
  iStack_88 = 9;
  iVar19 = FUN_0109c3a4(&local_90);
  if ((iVar19 < 8) || (*(int *)param_3[2] != 0)) {
LAB_00d26a08:
    local_90._0_4_ = (int)param_4;
    local_90._4_4_ = (int)((ulong)param_4 >> 0x20);
    iStack_88 = 9;
    iVar19 = FUN_0109c3a4(&local_90);
    local_90 = (ulong *)CONCAT44(local_90._4_4_,(int)local_90);
    if ((7 < iVar19) &&
       (local_90 = (ulong *)CONCAT44(local_90._4_4_,(int)local_90), *(int *)param_4[2] == 0)) {
      local_90 = (ulong *)(param_4[4] + 8);
      iStack_88 = 9;
      iVar19 = FUN_0109c3a4(&local_90);
      if ((7 < iVar19) && (*(int *)(param_4[6] + 8) == 0)) {
        uVar56 = *(undefined8 *)param_3[4];
        uVar57 = *(undefined8 *)(param_3[5] + 8);
        uVar54 = *(undefined8 *)param_3[5];
        uVar55 = *(undefined8 *)(param_3[5] + 0xc);
        uVar58 = *(undefined8 *)(param_3[6] + 4);
        *(undefined8 *)(param_1[4] + 8) = *(undefined8 *)(param_3[4] + 8);
        *(undefined8 *)param_1[4] = uVar56;
        *(undefined8 *)(param_1[5] + 8) = uVar57;
        *(undefined8 *)param_1[5] = uVar54;
        uVar52 = *(undefined8 *)*param_3;
        uVar53 = *(undefined8 *)(*param_3 + 8);
        uVar57 = *(undefined8 *)param_3[1];
        uVar56 = *(undefined8 *)(param_3[1] + 8);
        *(undefined8 *)(param_1[6] + 4) = uVar58;
        *(undefined8 *)(param_1[5] + 0xc) = uVar55;
        uVar55 = *(undefined8 *)param_3[2];
        uVar58 = *(undefined8 *)(param_3[2] + 8);
        uVar54 = *(undefined8 *)(param_3[3] + 8);
        uVar40 = (undefined1)uVar54;
        uVar41 = (undefined1)((ulong)uVar54 >> 8);
        uVar42 = (undefined1)((ulong)uVar54 >> 0x10);
        uVar43 = (undefined1)((ulong)uVar54 >> 0x18);
        uVar44 = (undefined1)((ulong)uVar54 >> 0x20);
        uVar45 = (undefined1)((ulong)uVar54 >> 0x28);
        uVar46 = (undefined1)((ulong)uVar54 >> 0x30);
        uVar47 = (undefined1)((ulong)uVar54 >> 0x38);
        uVar54 = *(undefined8 *)param_3[3];
        uVar32 = (undefined1)uVar54;
        uVar33 = (undefined1)((ulong)uVar54 >> 8);
        uVar34 = (undefined1)((ulong)uVar54 >> 0x10);
        uVar35 = (undefined1)((ulong)uVar54 >> 0x18);
        uVar36 = (undefined1)((ulong)uVar54 >> 0x20);
        uVar37 = (undefined1)((ulong)uVar54 >> 0x28);
        uVar38 = (undefined1)((ulong)uVar54 >> 0x30);
        uVar39 = (undefined1)((ulong)uVar54 >> 0x38);
        goto LAB_00d26a68;
      }
    }
    pauVar1 = (undefined1 (*) [16])(param_3[4] + 8);
    uStack_b8 = *(undefined8 *)(param_4[3] + 0xc);
    uStack_c0 = *(undefined8 *)(param_4[3] + 4);
    local_b0 = *(int *)(param_4[4] + 4);
    uStack_c8 = SUB168(*(undefined1 (*) [16])(param_4[2] + 4),8);
    local_d0 = SUB168(*(undefined1 (*) [16])(param_4[2] + 4),0);
    FUN_00d25f80(param_2,&local_d0,pauVar1);
    puVar2 = param_4[4] + 8;
    uStack_148 = *(undefined8 *)(param_3[3] + 0xc);
    uStack_150 = *(undefined8 *)(param_3[3] + 4);
    local_140 = *(int *)(param_3[4] + 4);
    pauVar3 = (undefined1 (*) [16])(param_3[2] + 4);
    uStack_158 = SUB168(*(undefined1 (*) [16])(param_3[2] + 4),8);
    local_160 = SUB168(*(undefined1 (*) [16])(param_3[2] + 4),0);
    FUN_00d25f80(param_2,&local_160,puVar2);
    FUN_00d27238(param_2,&local_d0,&local_160);
    uStack_e8 = *(undefined8 *)(param_4[1] + 8);
    uStack_f0 = *(undefined8 *)param_4[1];
    local_e0 = *(int *)param_4[2];
    uStack_f8 = SUB168(*param_4,8);
    local_100 = SUB168(*param_4,0);
    FUN_00d25f80(param_2,&local_100,pauVar1);
    uStack_148 = *(undefined8 *)(param_3[1] + 8);
    uStack_150 = *(undefined8 *)param_3[1];
    local_140 = *(int *)param_3[2];
    uStack_158 = SUB168(*param_3,8);
    local_160 = SUB168(*param_3,0);
    FUN_00d25f80(param_2,&local_160,puVar2);
    FUN_00d27238(param_2,&local_100,&local_160);
    iStack_88 = 9;
    local_90 = &local_d0;
    iVar19 = FUN_0109c3a4(&local_90);
    if ((iVar19 < 8) || (local_b0 != 0)) {
      iStack_88 = 9;
      local_90 = &local_100;
      iVar19 = FUN_0109c3a4(&local_90);
      if ((iVar19 < 8) || (local_e0 != 0)) {
        auVar50 = *pauVar1;
        uVar57 = *(undefined8 *)param_3[6];
        uVar54 = *(undefined8 *)(param_3[5] + 8);
        uVar7 = *(undefined4 *)(param_3[6] + 8);
        *(long *)param_1[5] = auVar50._8_8_;
        *(long *)*pauVar21 = auVar50._0_8_;
        *(undefined8 *)param_1[6] = uVar57;
        *(undefined8 *)(param_1[5] + 8) = uVar54;
        *(undefined4 *)(param_1[6] + 8) = uVar7;
        FUN_00d25f80(param_2,pauVar21,puVar2);
        uStack_158 = uStack_c8;
        local_160 = local_d0;
        uStack_148 = uStack_b8;
        uStack_150 = uStack_c0;
        local_140 = local_b0;
        FUN_00d25f80(param_2,&local_160,&local_d0);
        FUN_00d25f80(param_2,&local_160,pauVar21);
        uStack_128 = uStack_f8;
        local_130 = local_100;
        uStack_118 = uStack_e8;
        uStack_120 = uStack_f0;
        local_110 = local_e0;
        FUN_00d25f80(param_2,&local_130,&local_100);
        *(ulong *)(*param_1 + 8) = uStack_128;
        *(ulong *)*param_1 = local_130;
        *(ulong *)(param_1[1] + 8) = uStack_118;
        *(ulong *)param_1[1] = uStack_120;
        *(uint *)param_1[2] = local_110;
        FUN_00d25f80(param_2,param_1,param_3);
        FUN_00d25f80(param_2,param_1,puVar2);
        uVar54 = *(undefined8 *)(*param_1 + 8);
        Var18 = *(unkbyte9 *)*param_1;
        auVar26 = *(undefined1 (*) [12])param_1[1];
        pauVar1 = (undefined1 (*) [16])(param_1[2] + 4);
        local_98 = 9;
        iStack_88 = (int)uVar54;
        iStack_84 = (int)((ulong)uVar54 >> 0x20);
        local_90._0_4_ = (int)*(undefined8 *)*param_1;
        local_90._4_4_ = (int)((ulong)*(undefined8 *)*param_1 >> 0x20);
        local_74 = (int)((ulong)*(undefined8 *)(param_1[1] + 8) >> 0x20);
        iVar19 = *(int *)param_1[2];
        auVar49._12_4_ = local_74;
        auVar49._0_12_ = auVar26;
        uVar57 = *(undefined8 *)*param_1;
        uVar55 = *(undefined8 *)(param_1[1] + 8);
        uVar56 = *(undefined8 *)param_1[1];
        auVar59 = NEON_ext(auVar49,auVar49,4,1);
        *(undefined8 *)(param_1[2] + 0xc) = *(undefined8 *)(*param_1 + 8);
        *(undefined8 *)(param_1[2] + 4) = uVar57;
        local_70 = iVar19 << 1;
        *(undefined8 *)(param_1[3] + 0xc) = uVar55;
        *(undefined8 *)(param_1[3] + 4) = uVar56;
        iVar22 = auVar26._0_4_ << 1;
        iVar30 = auVar26._4_4_ << 1;
        iVar31 = auVar26._8_4_ << 1;
        local_74 = local_74 << 1;
        uVar7 = *(undefined4 *)param_2[2];
        auVar50[9] = (char)((ulong)uVar54 >> 8);
        auVar50._0_9_ = Var18;
        auVar50[10] = (char)((ulong)uVar54 >> 0x10);
        auVar50[0xb] = (char)((ulong)uVar54 >> 0x18);
        auVar50[0xc] = (char)((ulong)uVar54 >> 0x20);
        auVar50[0xd] = (char)((ulong)uVar54 >> 0x28);
        auVar50[0xe] = (char)((ulong)uVar54 >> 0x30);
        auVar50[0xf] = (char)((ulong)uVar54 >> 0x38);
        auVar49 = NEON_ext(auVar50,auVar49,4,1);
        uVar54 = *(undefined8 *)*param_2;
        uVar57 = *(undefined8 *)(*param_2 + 8);
        auVar50 = param_2[1];
        *(undefined4 *)(param_1[4] + 4) = *(undefined4 *)param_1[2];
        local_90._0_4_ = (int)local_90 << 1;
        local_90._4_4_ = local_90._4_4_ << 1;
        iStack_88 = iStack_88 << 1;
        iStack_84 = iStack_84 << 1;
        *(undefined4 *)param_1[2] = uVar7;
        *(undefined8 *)(*param_1 + 8) = uVar57;
        *(undefined8 *)*param_1 = uVar54;
        *(long *)(param_1[1] + 8) = auVar50._8_8_;
        *(long *)param_1[1] = auVar50._0_8_;
        local_80 = CONCAT13((char)((uint)iVar22 >> 0x18),
                            CONCAT12((char)((uint)iVar22 >> 0x10),
                                     CONCAT11((char)((uint)iVar22 >> 8),
                                              (byte)iVar22 | auVar59[3] >> 7)));
        auVar48._0_8_ =
             CONCAT17((char)((uint)iVar30 >> 0x18),
                      CONCAT16((char)((uint)iVar30 >> 0x10),
                               CONCAT15((char)((uint)iVar30 >> 8),
                                        CONCAT14((byte)iVar30 | auVar59[7] >> 7,local_80))));
        auVar48[8] = (byte)iVar31 | auVar59[0xb] >> 7;
        auVar48[9] = (char)((uint)iVar31 >> 8);
        auVar48[10] = (char)((uint)iVar31 >> 0x10);
        auVar48[0xb] = (char)((uint)iVar31 >> 0x18);
        auVar51[0xc] = (byte)local_74 | (byte)((uint)iVar19 >> 0x1f);
        auVar51._0_12_ = auVar48;
        auVar51[0xd] = (char)((uint)local_74 >> 8);
        auVar51[0xe] = (char)((uint)local_74 >> 0x10);
        auVar51[0xf] = (char)((uint)local_74 >> 0x18);
        local_90._0_4_ =
             CONCAT13((char)((uint)(int)local_90 >> 0x18),
                      CONCAT12((char)((uint)(int)local_90 >> 0x10),
                               CONCAT11((char)((uint)(int)local_90 >> 8),
                                        (byte)(int)local_90 | auVar49[3] >> 7)));
        uVar54 = CONCAT17((char)((uint)local_90._4_4_ >> 0x18),
                          CONCAT16((char)((uint)local_90._4_4_ >> 0x10),
                                   CONCAT15((char)((uint)local_90._4_4_ >> 8),
                                            CONCAT14((byte)local_90._4_4_ | auVar49[7] >> 7,
                                                     (int)local_90))));
        auVar26[8] = (byte)iStack_88 | auVar49[0xb] >> 7;
        auVar26._0_8_ = uVar54;
        auVar26[9] = (char)((uint)iStack_88 >> 8);
        auVar26[10] = (char)((uint)iStack_88 >> 0x10);
        auVar26[0xb] = (char)((uint)iStack_88 >> 0x18);
        auVar59[0xc] = (byte)iStack_84 | auVar49[0xf] >> 7;
        auVar59._0_12_ = auVar26;
        auVar59[0xd] = (char)((uint)iStack_84 >> 8);
        auVar59[0xe] = (char)((uint)iStack_84 >> 0x10);
        auVar59[0xf] = (char)((uint)iStack_84 >> 0x18);
        iStack_88 = auVar26._8_4_;
        iStack_84 = auVar59._12_4_;
        local_90._4_4_ = (int)((ulong)uVar54 >> 0x20);
        local_78 = auVar48._8_4_;
        local_74 = auVar51._12_4_;
        local_7c = (undefined4)((ulong)auVar48._0_8_ >> 0x20);
        local_a0 = param_1;
        FUN_00d26408(&local_90,&local_a0);
        uVar13 = *(ulong *)(param_1[3] + 4);
        uVar14 = *(ulong *)(param_1[3] + 0xc);
        uVar12 = *(ulong *)(param_1[2] + 0xc);
        uVar20 = *(ulong *)(param_1[2] + 4);
        uVar8 = *(uint *)(param_1[4] + 4);
        local_98 = 9;
        local_90._0_4_ = (int)uVar20;
        *(undefined4 *)(param_1[4] + 4) = *(undefined4 *)param_2[2];
        uVar6 = (ulong)uVar8 * 3;
        auVar50 = *param_2;
        uVar57 = *(undefined8 *)(param_2[1] + 8);
        uVar54 = *(undefined8 *)param_2[1];
        uVar4 = (uVar14 >> 0x20) * 3 + (uVar6 >> 0x20);
        *(long *)(param_1[2] + 0xc) = auVar50._8_8_;
        *(long *)(param_1[2] + 4) = auVar50._0_8_;
        local_74 = (int)uVar4;
        local_70 = (int)uVar6;
        uVar4 = (uVar14 & 0xffffffff) * 3 + (uVar4 >> 0x20);
        uVar6 = (uVar13 >> 0x20) * 3 + (uVar4 >> 0x20);
        *(undefined8 *)(param_1[3] + 0xc) = uVar57;
        *(undefined8 *)(param_1[3] + 4) = uVar54;
        local_7c = (undefined4)uVar6;
        local_78 = (undefined4)uVar4;
        uVar4 = (uVar13 & 0xffffffff) * 3 + (uVar6 >> 0x20);
        uVar6 = (uVar12 >> 0x20) * 3 + (uVar4 >> 0x20);
        iStack_84 = (int)uVar6;
        local_80 = (undefined4)uVar4;
        uVar4 = (uVar12 & 0xffffffff) * 3 + (uVar6 >> 0x20);
        lVar5 = (uVar20 >> 0x20) * 3 + (uVar4 >> 0x20);
        local_90._4_4_ = (int)lVar5;
        iStack_88 = (int)uVar4;
        local_90._0_4_ = (int)local_90 * 3 + (int)((ulong)lVar5 >> 0x20);
        local_a0 = pauVar1;
        FUN_00d26408(&local_90,&local_a0);
        FUN_00d27238(param_2,param_1,&local_160);
        FUN_00d27238(param_2,pauVar1,&local_160);
        FUN_00d25f80(param_2,&local_130,&local_100);
        FUN_00d27464(param_2,param_1,&local_130);
        FUN_00d27464(param_2,pauVar1,&local_130);
        FUN_00d25f80(param_2,param_1,&local_100);
        FUN_00d2767c(param_2,param_1);
        FUN_00d25f80(param_2,pauVar1,&local_d0);
        FUN_00d25f80(param_2,pauVar21,&local_130);
        FUN_00d25f80(param_2,&local_130,pauVar3);
        FUN_00d25f80(param_2,&local_130,puVar2);
        FUN_00d27238(param_2,pauVar1,&local_130);
      }
    }
    else {
      uStack_148 = *(undefined8 *)param_3[6];
      uStack_150 = *(undefined8 *)(param_3[5] + 8);
      local_140 = *(int *)(param_3[6] + 8);
      uStack_158 = SUB168(*pauVar1,8);
      local_160 = SUB168(*pauVar1,0);
      FUN_00d25f80(param_2,&local_160,pauVar1);
      FUN_00d25f80(param_2,&local_160,param_2[2] + 4);
      uStack_118 = *(ulong *)(param_3[1] + 8);
      uStack_120 = *(ulong *)param_3[1];
      local_110 = *(uint *)param_3[2];
      uStack_128 = SUB168(*param_3,8);
      local_130 = SUB168(*param_3,0);
      FUN_00d25f80(param_2,&local_130,param_3);
      local_98 = 9;
      uVar12 = uStack_128 >> 0x20;
      local_90._0_4_ = (int)local_130;
      uVar13 = local_130 >> 0x20;
      uVar4 = uStack_118 >> 0x20;
      uVar20 = (ulong)local_110;
      uVar6 = uStack_118 & 0xffffffff;
      local_110 = *(uint *)param_2[2];
      uStack_118 = *(ulong *)(param_2[1] + 8);
      uVar4 = uVar4 * 3 + (uVar20 * 3 >> 0x20);
      local_74 = (int)uVar4;
      local_70 = (int)(uVar20 * 3);
      uVar4 = uVar6 * 3 + (uVar4 >> 0x20);
      uVar20 = uStack_128 & 0xffffffff;
      uStack_128 = SUB168(*param_2,8);
      local_130 = SUB168(*param_2,0);
      uVar6 = (uStack_120 >> 0x20) * 3 + (uVar4 >> 0x20);
      local_7c = (undefined4)uVar6;
      local_78 = (undefined4)uVar4;
      uVar4 = (uStack_120 & 0xffffffff) * 3 + (uVar6 >> 0x20);
      uVar6 = uVar12 * 3 + (uVar4 >> 0x20);
      uVar20 = uVar20 * 3 + (uVar6 >> 0x20);
      iStack_84 = (int)uVar6;
      local_80 = (undefined4)uVar4;
      lVar5 = uVar13 * 3 + (uVar20 >> 0x20);
      local_90._4_4_ = (int)lVar5;
      iStack_88 = (int)uVar20;
      local_90._0_4_ = (int)local_90 * 3 + (int)((ulong)lVar5 >> 0x20);
      uStack_120 = *(undefined8 *)param_2[1];
      local_a0 = (undefined1 (*) [16])&local_130;
      FUN_00d26408(&local_90,&local_a0);
      FUN_00d27464(param_2,&local_130,&local_160);
      auVar50 = *pauVar3;
      uVar57 = *(undefined8 *)(param_3[3] + 0xc);
      uVar54 = *(undefined8 *)(param_3[3] + 4);
      uVar7 = *(undefined4 *)(param_3[4] + 4);
      *(long *)param_1[5] = auVar50._8_8_;
      *(long *)*pauVar21 = auVar50._0_8_;
      *(undefined8 *)param_1[6] = uVar57;
      *(undefined8 *)(param_1[5] + 8) = uVar54;
      *(undefined4 *)(param_1[6] + 8) = uVar7;
      FUN_00d25f80(param_2,pauVar21,pauVar1);
      uVar54 = *(undefined8 *)param_1[5];
      auVar26 = *(undefined1 (*) [12])(param_1[5] + 8);
      local_98 = 9;
      iStack_88 = (int)uVar54;
      iStack_84 = (int)((ulong)uVar54 >> 0x20);
      local_90._0_4_ = (int)*(undefined8 *)*pauVar21;
      local_90._4_4_ = (int)((ulong)*(undefined8 *)*pauVar21 >> 0x20);
      local_74 = (int)((ulong)*(undefined8 *)param_1[6] >> 0x20);
      iVar19 = *(int *)(param_1[6] + 8);
      auVar15._12_4_ = local_74;
      auVar15._0_12_ = auVar26;
      auVar49 = NEON_ext(auVar15,auVar15,4,1);
      auVar9[9] = (char)((ulong)uVar54 >> 8);
      auVar9._0_9_ = *(unkbyte9 *)*pauVar21;
      auVar9[10] = (char)((ulong)uVar54 >> 0x10);
      auVar9[0xb] = (char)((ulong)uVar54 >> 0x18);
      auVar9[0xc] = (char)((ulong)uVar54 >> 0x20);
      auVar9[0xd] = (char)((ulong)uVar54 >> 0x28);
      auVar9[0xe] = (char)((ulong)uVar54 >> 0x30);
      auVar9[0xf] = (char)((ulong)uVar54 >> 0x38);
      auVar59 = NEON_ext(auVar9,auVar15,4,1);
      iVar22 = auVar26._0_4_ << 1;
      iVar30 = auVar26._4_4_ << 1;
      iVar31 = auVar26._8_4_ << 1;
      local_74 = local_74 << 1;
      local_90._0_4_ = (int)local_90 << 1;
      local_90._4_4_ = local_90._4_4_ << 1;
      iStack_88 = iStack_88 << 1;
      iStack_84 = iStack_84 << 1;
      *(undefined4 *)(param_1[6] + 8) = *(undefined4 *)param_2[2];
      local_70 = iVar19 << 1;
      auVar50 = *param_2;
      uVar57 = *(undefined8 *)(param_2[1] + 8);
      uVar54 = *(undefined8 *)param_2[1];
      local_80 = CONCAT13((char)((uint)iVar22 >> 0x18),
                          CONCAT12((char)((uint)iVar22 >> 0x10),
                                   CONCAT11((char)((uint)iVar22 >> 8),(byte)iVar22 | auVar49[3] >> 7
                                           )));
      auVar23._0_8_ =
           CONCAT17((char)((uint)iVar30 >> 0x18),
                    CONCAT16((char)((uint)iVar30 >> 0x10),
                             CONCAT15((char)((uint)iVar30 >> 8),
                                      CONCAT14((byte)iVar30 | auVar49[7] >> 7,local_80))));
      auVar23[8] = (byte)iVar31 | auVar49[0xb] >> 7;
      auVar23[9] = (undefined1)((uint)iVar31 >> 8);
      auVar23[10] = (undefined1)((uint)iVar31 >> 0x10);
      auVar23[0xb] = (undefined1)((uint)iVar31 >> 0x18);
      auVar27[0xc] = (byte)local_74 | (byte)((uint)iVar19 >> 0x1f);
      auVar27._0_12_ = auVar23;
      auVar27[0xd] = (undefined1)((uint)local_74 >> 8);
      auVar27[0xe] = (undefined1)((uint)local_74 >> 0x10);
      auVar27[0xf] = (undefined1)((uint)local_74 >> 0x18);
      *(long *)param_1[5] = auVar50._8_8_;
      *(long *)*pauVar21 = auVar50._0_8_;
      *(undefined8 *)param_1[6] = uVar57;
      *(undefined8 *)(param_1[5] + 8) = uVar54;
      iStack_88 = CONCAT13((char)((uint)iStack_88 >> 0x18),
                           CONCAT12((char)((uint)iStack_88 >> 0x10),
                                    CONCAT11((char)((uint)iStack_88 >> 8),
                                             (byte)iStack_88 | auVar59[0xb] >> 7)));
      iStack_84 = (int)(CONCAT17((char)((uint)iStack_84 >> 0x18),
                                 CONCAT16((char)((uint)iStack_84 >> 0x10),
                                          CONCAT15((char)((uint)iStack_84 >> 8),
                                                   CONCAT14((byte)iStack_84 | auVar59[0xf] >> 7,
                                                            iStack_88)))) >> 0x20);
      local_90._0_4_ =
           CONCAT13((char)((uint)(int)local_90 >> 0x18),
                    CONCAT12((char)((uint)(int)local_90 >> 0x10),
                             CONCAT11((char)((uint)(int)local_90 >> 8),
                                      (byte)(int)local_90 | auVar59[3] >> 7)));
      local_90._4_4_ =
           (int)(CONCAT17((char)((uint)local_90._4_4_ >> 0x18),
                          CONCAT16((char)((uint)local_90._4_4_ >> 0x10),
                                   CONCAT15((char)((uint)local_90._4_4_ >> 8),
                                            CONCAT14((byte)local_90._4_4_ | auVar59[7] >> 7,
                                                     (int)local_90)))) >> 0x20);
      local_78 = auVar23._8_4_;
      local_74 = auVar27._12_4_;
      local_7c = (undefined4)((ulong)auVar23._0_8_ >> 0x20);
      local_a0 = pauVar21;
      FUN_00d26408(&local_90,&local_a0);
      uStack_148 = *(undefined8 *)param_1[6];
      uStack_150 = *(undefined8 *)(param_1[5] + 8);
      local_140 = *(int *)(param_1[6] + 8);
      uStack_158 = SUB168(*pauVar21,8);
      local_160 = SUB168(*pauVar21,0);
      FUN_00d25f80(param_2,&local_160,pauVar3);
      auVar50 = *param_3;
      uVar57 = *(undefined8 *)(param_3[1] + 8);
      uVar54 = *(undefined8 *)param_3[1];
      pauVar1 = (undefined1 (*) [16])(param_1[2] + 4);
      *(long *)(param_1[2] + 0xc) = auVar50._8_8_;
      *(long *)(param_1[2] + 4) = auVar50._0_8_;
      uVar7 = *(undefined4 *)param_3[2];
      *(undefined8 *)(param_1[3] + 0xc) = uVar57;
      *(undefined8 *)(param_1[3] + 4) = uVar54;
      *(undefined4 *)(param_1[4] + 4) = uVar7;
      FUN_00d25f80(param_2,pauVar1,&local_130);
      uVar13 = *(ulong *)(param_1[3] + 4);
      uVar14 = *(ulong *)(param_1[3] + 0xc);
      uVar12 = *(ulong *)(param_1[2] + 0xc);
      uVar20 = *(ulong *)(param_1[2] + 4);
      uVar8 = *(uint *)(param_1[4] + 4);
      local_98 = 9;
      local_90._0_4_ = (int)uVar20;
      *(undefined4 *)(param_1[4] + 4) = *(undefined4 *)param_2[2];
      uVar6 = (ulong)uVar8 * 3;
      auVar50 = *param_2;
      uVar57 = *(undefined8 *)(param_2[1] + 8);
      uVar54 = *(undefined8 *)param_2[1];
      uVar4 = (uVar14 >> 0x20) * 3 + (uVar6 >> 0x20);
      *(long *)(param_1[2] + 0xc) = auVar50._8_8_;
      *(long *)(param_1[2] + 4) = auVar50._0_8_;
      local_74 = (int)uVar4;
      local_70 = (int)uVar6;
      uVar4 = (uVar14 & 0xffffffff) * 3 + (uVar4 >> 0x20);
      uVar6 = (uVar13 >> 0x20) * 3 + (uVar4 >> 0x20);
      *(undefined8 *)(param_1[3] + 0xc) = uVar57;
      *(undefined8 *)(param_1[3] + 4) = uVar54;
      local_7c = (undefined4)uVar6;
      local_78 = (undefined4)uVar4;
      uVar4 = (uVar13 & 0xffffffff) * 3 + (uVar6 >> 0x20);
      uVar6 = (uVar12 >> 0x20) * 3 + (uVar4 >> 0x20);
      iStack_84 = (int)uVar6;
      local_80 = (undefined4)uVar4;
      uVar4 = (uVar12 & 0xffffffff) * 3 + (uVar6 >> 0x20);
      lVar5 = (uVar20 >> 0x20) * 3 + (uVar4 >> 0x20);
      local_90._4_4_ = (int)lVar5;
      iStack_88 = (int)uVar4;
      local_90._0_4_ = (int)local_90 * 3 + (int)((ulong)lVar5 >> 0x20);
      local_a0 = pauVar1;
      FUN_00d26408(&local_90,&local_a0);
      FUN_00d27238(param_2,pauVar1,&local_160);
      FUN_00d25f80(param_2,pauVar1,&local_160);
      auVar26 = *(undefined1 (*) [12])(param_1[3] + 4);
      uVar57 = *(undefined8 *)(param_1[2] + 0xc);
      uVar54 = *(undefined8 *)(param_1[2] + 4);
      Var18 = *(unkbyte9 *)(param_1[2] + 4);
      uVar56 = *(undefined8 *)*param_2;
      uVar58 = *(undefined8 *)(param_2[1] + 8);
      uVar55 = *(undefined8 *)param_2[1];
      iStack_88 = (int)uVar57;
      iStack_84 = (int)((ulong)uVar57 >> 0x20);
      local_90._0_4_ = (int)uVar54;
      local_90._4_4_ = (int)((ulong)uVar54 >> 0x20);
      local_74 = (int)((ulong)*(undefined8 *)(param_1[3] + 0xc) >> 0x20);
      local_98 = 9;
      *(undefined8 *)(param_1[2] + 0xc) = *(undefined8 *)(*param_2 + 8);
      *(undefined8 *)(param_1[2] + 4) = uVar56;
      auVar16._12_4_ = local_74;
      auVar16._0_12_ = auVar26;
      *(undefined8 *)(param_1[3] + 0xc) = uVar58;
      *(undefined8 *)(param_1[3] + 4) = uVar55;
      auVar50 = NEON_ext(auVar16,auVar16,4,1);
      iVar19 = *(int *)(param_1[4] + 4);
      auVar10[9] = (char)((ulong)uVar57 >> 8);
      auVar10._0_9_ = Var18;
      auVar10[10] = (char)((ulong)uVar57 >> 0x10);
      auVar10[0xb] = (char)((ulong)uVar57 >> 0x18);
      auVar10[0xc] = (char)((ulong)uVar57 >> 0x20);
      auVar10[0xd] = (char)((ulong)uVar57 >> 0x28);
      auVar10[0xe] = (char)((ulong)uVar57 >> 0x30);
      auVar10[0xf] = (char)((ulong)uVar57 >> 0x38);
      auVar49 = NEON_ext(auVar10,auVar16,4,1);
      iVar22 = auVar26._0_4_ << 1;
      iVar30 = auVar26._4_4_ << 1;
      iVar31 = auVar26._8_4_ << 1;
      local_74 = local_74 << 1;
      local_90._0_4_ = (int)local_90 << 1;
      local_90._4_4_ = local_90._4_4_ << 1;
      iStack_88 = iStack_88 << 1;
      iStack_84 = iStack_84 << 1;
      local_70 = iVar19 << 1;
      *(undefined4 *)(param_1[4] + 4) = *(undefined4 *)param_2[2];
      local_80 = CONCAT13((char)((uint)iVar22 >> 0x18),
                          CONCAT12((char)((uint)iVar22 >> 0x10),
                                   CONCAT11((char)((uint)iVar22 >> 8),(byte)iVar22 | auVar50[3] >> 7
                                           )));
      auVar24._0_8_ =
           CONCAT17((char)((uint)iVar30 >> 0x18),
                    CONCAT16((char)((uint)iVar30 >> 0x10),
                             CONCAT15((char)((uint)iVar30 >> 8),
                                      CONCAT14((byte)iVar30 | auVar50[7] >> 7,local_80))));
      auVar24[8] = (byte)iVar31 | auVar50[0xb] >> 7;
      auVar24[9] = (undefined1)((uint)iVar31 >> 8);
      auVar24[10] = (undefined1)((uint)iVar31 >> 0x10);
      auVar24[0xb] = (undefined1)((uint)iVar31 >> 0x18);
      auVar28[0xc] = (byte)local_74 | (byte)((uint)iVar19 >> 0x1f);
      auVar28._0_12_ = auVar24;
      auVar28[0xd] = (undefined1)((uint)local_74 >> 8);
      auVar28[0xe] = (undefined1)((uint)local_74 >> 0x10);
      auVar28[0xf] = (undefined1)((uint)local_74 >> 0x18);
      iStack_88 = CONCAT13((char)((uint)iStack_88 >> 0x18),
                           CONCAT12((char)((uint)iStack_88 >> 0x10),
                                    CONCAT11((char)((uint)iStack_88 >> 8),
                                             (byte)iStack_88 | auVar49[0xb] >> 7)));
      iStack_84 = (int)(CONCAT17((char)((uint)iStack_84 >> 0x18),
                                 CONCAT16((char)((uint)iStack_84 >> 0x10),
                                          CONCAT15((char)((uint)iStack_84 >> 8),
                                                   CONCAT14((byte)iStack_84 | auVar49[0xf] >> 7,
                                                            iStack_88)))) >> 0x20);
      local_90._0_4_ =
           CONCAT13((char)((uint)(int)local_90 >> 0x18),
                    CONCAT12((char)((uint)(int)local_90 >> 0x10),
                             CONCAT11((char)((uint)(int)local_90 >> 8),
                                      (byte)(int)local_90 | auVar49[3] >> 7)));
      local_90._4_4_ =
           (int)(CONCAT17((char)((uint)local_90._4_4_ >> 0x18),
                          CONCAT16((char)((uint)local_90._4_4_ >> 0x10),
                                   CONCAT15((char)((uint)local_90._4_4_ >> 8),
                                            CONCAT14((byte)local_90._4_4_ | auVar49[7] >> 7,
                                                     (int)local_90)))) >> 0x20);
      local_78 = auVar24._8_4_;
      local_74 = auVar28._12_4_;
      local_7c = (undefined4)((ulong)auVar24._0_8_ >> 0x20);
      local_a0 = pauVar1;
      FUN_00d26408(&local_90,&local_a0);
      *(undefined8 *)(*param_1 + 8) = uStack_158;
      *(ulong *)*param_1 = local_160;
      *(undefined8 *)(param_1[1] + 8) = uStack_148;
      *(undefined8 *)param_1[1] = uStack_150;
      *(int *)param_1[2] = local_140;
      FUN_00d25f80(param_2,param_1,param_3);
      uVar54 = *(undefined8 *)(*param_1 + 8);
      auVar26 = *(undefined1 (*) [12])param_1[1];
      local_98 = 9;
      iStack_88 = (int)uVar54;
      iStack_84 = (int)((ulong)uVar54 >> 0x20);
      local_90._0_4_ = (int)*(undefined8 *)*param_1;
      local_90._4_4_ = (int)((ulong)*(undefined8 *)*param_1 >> 0x20);
      local_74 = (int)((ulong)*(undefined8 *)(param_1[1] + 8) >> 0x20);
      iVar19 = *(int *)param_1[2];
      auVar17._12_4_ = local_74;
      auVar17._0_12_ = auVar26;
      auVar49 = NEON_ext(auVar17,auVar17,4,1);
      auVar11[9] = (char)((ulong)uVar54 >> 8);
      auVar11._0_9_ = *(unkbyte9 *)*param_1;
      auVar11[10] = (char)((ulong)uVar54 >> 0x10);
      auVar11[0xb] = (char)((ulong)uVar54 >> 0x18);
      auVar11[0xc] = (char)((ulong)uVar54 >> 0x20);
      auVar11[0xd] = (char)((ulong)uVar54 >> 0x28);
      auVar11[0xe] = (char)((ulong)uVar54 >> 0x30);
      auVar11[0xf] = (char)((ulong)uVar54 >> 0x38);
      auVar59 = NEON_ext(auVar11,auVar17,4,1);
      iVar22 = auVar26._0_4_ << 2;
      iVar30 = auVar26._4_4_ << 2;
      iVar31 = auVar26._8_4_ << 2;
      local_74 = local_74 << 2;
      local_90._0_4_ = (int)local_90 << 2;
      local_90._4_4_ = local_90._4_4_ << 2;
      iStack_88 = iStack_88 << 2;
      iStack_84 = iStack_84 << 2;
      *(undefined4 *)param_1[2] = *(undefined4 *)param_2[2];
      local_70 = iVar19 << 2;
      auVar50 = *param_2;
      uVar57 = *(undefined8 *)(param_2[1] + 8);
      uVar54 = *(undefined8 *)param_2[1];
      local_80 = CONCAT13((char)((uint)iVar22 >> 0x18),
                          CONCAT12((char)((uint)iVar22 >> 0x10),
                                   CONCAT11((char)((uint)iVar22 >> 8),(byte)iVar22 | auVar49[3] >> 6
                                           )));
      auVar25._0_8_ =
           CONCAT17((char)((uint)iVar30 >> 0x18),
                    CONCAT16((char)((uint)iVar30 >> 0x10),
                             CONCAT15((char)((uint)iVar30 >> 8),
                                      CONCAT14((byte)iVar30 | auVar49[7] >> 6,local_80))));
      auVar25[8] = (byte)iVar31 | auVar49[0xb] >> 6;
      auVar25[9] = (undefined1)((uint)iVar31 >> 8);
      auVar25[10] = (undefined1)((uint)iVar31 >> 0x10);
      auVar25[0xb] = (undefined1)((uint)iVar31 >> 0x18);
      auVar29[0xc] = (byte)local_74 | (byte)((uint)iVar19 >> 0x1e);
      auVar29._0_12_ = auVar25;
      auVar29[0xd] = (undefined1)((uint)local_74 >> 8);
      auVar29[0xe] = (undefined1)((uint)local_74 >> 0x10);
      auVar29[0xf] = (undefined1)((uint)local_74 >> 0x18);
      *(long *)(*param_1 + 8) = auVar50._8_8_;
      *(long *)*param_1 = auVar50._0_8_;
      *(undefined8 *)(param_1[1] + 8) = uVar57;
      *(undefined8 *)param_1[1] = uVar54;
      iStack_88 = CONCAT13((char)((uint)iStack_88 >> 0x18),
                           CONCAT12((char)((uint)iStack_88 >> 0x10),
                                    CONCAT11((char)((uint)iStack_88 >> 8),
                                             (byte)iStack_88 | auVar59[0xb] >> 6)));
      iStack_84 = (int)(CONCAT17((char)((uint)iStack_84 >> 0x18),
                                 CONCAT16((char)((uint)iStack_84 >> 0x10),
                                          CONCAT15((char)((uint)iStack_84 >> 8),
                                                   CONCAT14((byte)iStack_84 | auVar59[0xf] >> 6,
                                                            iStack_88)))) >> 0x20);
      local_90._0_4_ =
           CONCAT13((char)((uint)(int)local_90 >> 0x18),
                    CONCAT12((char)((uint)(int)local_90 >> 0x10),
                             CONCAT11((char)((uint)(int)local_90 >> 8),
                                      (byte)(int)local_90 | auVar59[3] >> 6)));
      local_90._4_4_ =
           (int)(CONCAT17((char)((uint)local_90._4_4_ >> 0x18),
                          CONCAT16((char)((uint)local_90._4_4_ >> 0x10),
                                   CONCAT15((char)((uint)local_90._4_4_ >> 8),
                                            CONCAT14((byte)local_90._4_4_ | auVar59[7] >> 6,
                                                     (int)local_90)))) >> 0x20);
      local_78 = auVar25._8_4_;
      local_74 = auVar29._12_4_;
      local_7c = (undefined4)((ulong)auVar25._0_8_ >> 0x20);
      local_a0 = param_1;
      FUN_00d26408(&local_90,&local_a0);
      uStack_158 = uStack_128;
      local_160 = local_130;
      uStack_148 = uStack_118;
      uStack_150 = uStack_120;
      local_140 = local_110;
      FUN_00d25f80(param_2,&local_160,&local_130);
      FUN_00d27238(param_2,param_1,&local_160);
      FUN_00d2767c(param_2,param_1);
      FUN_00d25f80(param_2,param_1,pauVar21);
      FUN_00d25f80(param_2,&local_160,&local_130);
      FUN_00d27238(param_2,pauVar1,&local_160);
      uStack_148 = *(undefined8 *)param_1[6];
      uStack_150 = *(undefined8 *)(param_1[5] + 8);
      local_140 = *(int *)(param_1[6] + 8);
      uStack_158 = SUB168(*pauVar21,8);
      local_160 = SUB168(*pauVar21,0);
      FUN_00d25f80(param_2,pauVar21,&local_160);
      FUN_00d25f80(param_2,pauVar21,&local_160);
    }
  }
  else {
    local_90 = (ulong *)(param_3[4] + 8);
    iStack_88 = 9;
    iVar19 = FUN_0109c3a4(&local_90);
    if ((iVar19 < 8) || (*(int *)(param_3[6] + 8) != 0)) goto LAB_00d26a08;
    uVar56 = *(undefined8 *)param_4[4];
    uVar57 = *(undefined8 *)(param_4[5] + 8);
    uVar54 = *(undefined8 *)param_4[5];
    uVar55 = *(undefined8 *)(param_4[5] + 0xc);
    uVar58 = *(undefined8 *)(param_4[6] + 4);
    *(undefined8 *)(param_1[4] + 8) = *(undefined8 *)(param_4[4] + 8);
    *(undefined8 *)param_1[4] = uVar56;
    *(undefined8 *)(param_1[5] + 8) = uVar57;
    *(undefined8 *)param_1[5] = uVar54;
    uVar52 = *(undefined8 *)*param_4;
    uVar53 = *(undefined8 *)(*param_4 + 8);
    uVar57 = *(undefined8 *)param_4[1];
    uVar56 = *(undefined8 *)(param_4[1] + 8);
    *(undefined8 *)(param_1[6] + 4) = uVar58;
    *(undefined8 *)(param_1[5] + 0xc) = uVar55;
    uVar55 = *(undefined8 *)param_4[2];
    uVar58 = *(undefined8 *)(param_4[2] + 8);
    uVar54 = *(undefined8 *)(param_4[3] + 8);
    uVar40 = (undefined1)uVar54;
    uVar41 = (undefined1)((ulong)uVar54 >> 8);
    uVar42 = (undefined1)((ulong)uVar54 >> 0x10);
    uVar43 = (undefined1)((ulong)uVar54 >> 0x18);
    uVar44 = (undefined1)((ulong)uVar54 >> 0x20);
    uVar45 = (undefined1)((ulong)uVar54 >> 0x28);
    uVar46 = (undefined1)((ulong)uVar54 >> 0x30);
    uVar47 = (undefined1)((ulong)uVar54 >> 0x38);
    uVar54 = *(undefined8 *)param_4[3];
    uVar32 = (undefined1)uVar54;
    uVar33 = (undefined1)((ulong)uVar54 >> 8);
    uVar34 = (undefined1)((ulong)uVar54 >> 0x10);
    uVar35 = (undefined1)((ulong)uVar54 >> 0x18);
    uVar36 = (undefined1)((ulong)uVar54 >> 0x20);
    uVar37 = (undefined1)((ulong)uVar54 >> 0x28);
    uVar38 = (undefined1)((ulong)uVar54 >> 0x30);
    uVar39 = (undefined1)((ulong)uVar54 >> 0x38);
LAB_00d26a68:
    *(undefined8 *)(*param_1 + 8) = uVar53;
    *(undefined8 *)*param_1 = uVar52;
    *(undefined8 *)(param_1[1] + 8) = uVar56;
    *(undefined8 *)param_1[1] = uVar57;
    *(undefined8 *)(param_1[2] + 8) = uVar58;
    *(undefined8 *)param_1[2] = uVar55;
    *(ulong *)(param_1[3] + 8) =
         CONCAT17(uVar47,CONCAT16(uVar46,CONCAT15(uVar45,CONCAT14(uVar44,CONCAT13(uVar43,CONCAT12(
                                                  uVar42,CONCAT11(uVar41,uVar40)))))));
    *(ulong *)param_1[3] =
         CONCAT17(uVar39,CONCAT16(uVar38,CONCAT15(uVar37,CONCAT14(uVar36,CONCAT13(uVar35,CONCAT12(
                                                  uVar34,CONCAT11(uVar33,uVar32)))))));
  }
  return;
}

