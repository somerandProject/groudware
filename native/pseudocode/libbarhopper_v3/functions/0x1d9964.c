// rea decompile_all
// name: FUN_001d9964
// address: 0x1d9964
// body: available
// range: 0x1d9964-0x1da7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001d9964(undefined1 param_1 [16],float param_2,char *param_3,undefined8 param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  char cVar8;
  undefined1 uVar9;
  bool bVar10;
  char cVar11;
  undefined1 uVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  ulong extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  int extraout_w8;
  int extraout_w8_00;
  int extraout_w8_01;
  int extraout_w8_02;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar16;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  ulong extraout_x8_08;
  ulong extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  float *pfVar17;
  uint extraout_w9;
  uint uVar18;
  int iVar19;
  int extraout_w9_00;
  int extraout_w9_01;
  ulong uVar20;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  ulong extraout_x9_02;
  ulong extraout_x9_03;
  ulong extraout_x9_04;
  ulong extraout_x9_05;
  ulong extraout_x9_06;
  int extraout_w10;
  int extraout_w10_00;
  ulong uVar21;
  ulong extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  int extraout_w11;
  int extraout_w11_00;
  int iVar22;
  long extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  int extraout_w12;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  int extraout_w13;
  int extraout_w14;
  int iVar23;
  uint uVar24;
  int *piVar25;
  long lVar26;
  long lVar27;
  int *piVar28;
  float fVar29;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auStack_188 [16];
  float *local_178 [3];
  long local_160;
  long lStack_158;
  long local_148;
  long lStack_140;
  long local_130;
  long lStack_128;
  long local_118;
  long lStack_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  
  uVar24 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  do {
    puVar7 = (uint *)(param_3 + 8);
    if (*param_3 != '\0') {
      puVar7 = (uint *)(param_3 + 4);
    }
    uVar18 = *puVar7;
    uVar9 = uVar18 <= uVar24;
    uVar12 = uVar24 == uVar18;
    if ((int)uVar18 <= (int)uVar24) {
      FUN_001da8ac(&local_118,&local_b8);
      FUN_001da8ac(&local_130,&local_d0);
      FUN_001da8ac(&local_148,&local_e8);
      FUN_001da8ac(&local_160,&local_100);
      NEON_fmov(0x41880000,4);
      uVar14 = NEON_fmov(0x41900000,4);
      if ((param_5 & 1) != 0) {
        FUN_001db204();
        while (FUN_001db1b8(local_118), (bool)uVar9 && !(bool)uVar12) {
          FUN_001db098();
          FUN_001db1dc();
          FUN_001db0d4();
          FUN_001db238(local_178);
        }
        while (FUN_001db1b8(local_130), (bool)uVar9 && !(bool)uVar12) {
          fVar29 = (float)(*(int *)(extraout_x8_10 + 0x14) + *(int *)(extraout_x8_10 + 8)) * 0.5;
          param_2 = (float)(int)((fVar29 * 1.5) / (float)uVar14);
          FUN_001db1dc((fVar29 * 5.5) / 18.0,local_178,auStack_188,3);
          FUN_001db0d4();
          FUN_001db238(local_178);
        }
      }
      uVar20 = 0;
      while( true ) {
        uVar21 = (lStack_110 - local_118) / 0x1c;
        uVar9 = uVar21 <= uVar20;
        uVar12 = uVar20 == uVar21;
        if ((bool)uVar9) break;
        piVar28 = (int *)(local_118 + uVar20 * 0x1c);
        lVar26 = 0;
        piVar4 = piVar28 + 3;
        piVar2 = piVar28 + 1;
        piVar1 = piVar28 + 4;
        for (uVar21 = 0; lVar27 = local_130, uVar21 < (ulong)((lStack_128 - local_130) / 0x1c);
            uVar21 = uVar21 + 1) {
          FUN_001db1f0();
          iVar23 = *piVar28;
          if ((param_5 & 1) == 0) {
            if (*piVar4 < iVar23) {
              piVar5 = (int *)(lVar27 + lVar26);
              fVar29 = (float)FUN_001daf50(iVar23,*piVar2,*piVar4,*piVar1,piVar28[2] + iVar23,
                                           *piVar2,piVar5[2] + *piVar5,piVar5[1]);
              pfVar17 = local_178[0];
              *local_178[0] = fVar29;
              local_178[0][1] = param_2;
              local_178[0][2] = (float)*piVar4;
              local_178[0][3] = (float)*piVar1;
              fVar29 = (float)FUN_001db144(*piVar5);
              pfVar17[4] = fVar29;
              pfVar17[5] = (float)piVar5[1];
              fVar29 = (float)FUN_001db124(*piVar5,*piVar4,*piVar1,piVar5[3],piVar5[4]);
              pfVar17[6] = fVar29;
              pfVar17[7] = param_2;
              fVar29 = (float)FUN_001db144(*piVar28);
              pfVar17[8] = fVar29;
              pfVar17[9] = (float)*piVar2;
              auVar31 = FUN_001db220();
              fVar29 = (float)FUN_001db118(auVar31._0_8_,auVar31._8_8_,piVar5[3],piVar5[4],
                                           extraout_w9_01 + extraout_w8_02,*piVar2);
              pfVar17[10] = fVar29;
              pfVar17[0xb] = param_2;
              fVar29 = (float)FUN_001db150(piVar28[2] + *piVar28,*piVar2,piVar5[2] + *piVar5,
                                           piVar5[1]);
              pfVar17[0xc] = fVar29;
              pfVar17[0xd] = param_2;
              pfVar17[0xe] = (float)piVar5[3];
              param_2 = (float)piVar5[4];
            }
            else {
              piVar5 = (int *)(lVar27 + lVar26);
              *local_178[0] = (float)iVar23;
              FUN_001db1a0(*piVar2);
              fVar29 = (float)FUN_001db150(*piVar28,*piVar2,*piVar4,*piVar1,piVar28[5] + *piVar4);
              pfVar17 = local_178[0];
              local_178[0][2] = fVar29;
              local_178[0][3] = param_2;
              fVar29 = (float)FUN_001db150(*piVar28,*piVar2,*piVar5,piVar5[1],piVar5[2] + *piVar5);
              pfVar17[4] = fVar29;
              pfVar17[5] = param_2;
              fVar29 = (float)FUN_001db144(piVar5[3]);
              pfVar17[6] = fVar29;
              pfVar17[7] = (float)piVar5[4];
              auVar31 = FUN_001db268();
              fVar29 = (float)FUN_001db134(auVar31._0_8_,auVar31._8_8_,*piVar5,piVar5[1]);
              pfVar17[8] = fVar29;
              pfVar17[9] = param_2;
              fVar29 = (float)FUN_001db144(*piVar4);
              pfVar17[10] = fVar29;
              pfVar17[0xb] = (float)*piVar1;
              pfVar17[0xc] = (float)*piVar5;
              pfVar17[0xd] = (float)piVar5[1];
              fVar29 = (float)FUN_001db1b0(piVar28[5] + *piVar4,*piVar1,piVar5[5] + piVar5[3],
                                           piVar5[4],*piVar5,piVar5[1]);
              pfVar17[0xe] = fVar29;
            }
            pfVar17 = pfVar17 + 0xf;
          }
          else {
            piVar5 = (int *)(lVar27 + lVar26);
            *local_178[0] = (float)iVar23;
            FUN_001db1a0(*piVar2);
            pfVar17 = local_178[0];
            local_178[0][2] = (float)*piVar4;
            local_178[0][3] = (float)*piVar1;
            local_178[0][0xc] = (float)*piVar5;
            local_178[0][0xd] = (float)piVar5[1];
            local_178[0][0xe] = (float)piVar5[3];
            local_178[0][0xf] = (float)piVar5[4];
            auVar31 = FUN_001db268();
            fVar29 = (float)FUN_001db134(auVar31._0_8_,auVar31._8_8_,*piVar5,piVar5[1]);
            pfVar17[8] = fVar29;
            pfVar17[9] = param_2;
            auVar31 = FUN_001db220();
            fVar29 = (float)FUN_001db118(auVar31._0_8_,auVar31._8_8_,piVar5[3],piVar5[4],
                                         extraout_w9_00 + extraout_w8_01,*piVar2);
            pfVar17[10] = fVar29;
            pfVar17[0xb] = param_2;
            fVar29 = (float)FUN_001db150(*piVar28,*piVar2,*piVar5,piVar5[1],piVar5[2] + *piVar5);
            pfVar17[4] = fVar29;
            pfVar17[5] = param_2;
            fVar29 = (float)FUN_001db124(*piVar5,*piVar4,*piVar1,piVar5[3],piVar5[4]);
            pfVar17[6] = fVar29;
            pfVar17 = pfVar17 + 7;
          }
          uVar15 = FUN_001db294(pfVar17);
          if ((uVar15 & 1) != 0) {
            FUN_001db2a0();
          }
          FUN_001ab3e8(local_178);
          lVar26 = lVar26 + 0x1c;
        }
        uVar20 = uVar20 + 1;
      }
      if ((param_5 & 1) != 0) {
        FUN_001db204();
        while (FUN_001db1b8(local_148), (bool)uVar9 && !(bool)uVar12) {
          FUN_001db098();
          FUN_001db0f8();
          FUN_001db0d4();
          FUN_001db238(local_178);
        }
        while (FUN_001db1b8(local_160), (bool)uVar9 && !(bool)uVar12) {
          fVar29 = (float)FUN_001db144(*(undefined4 *)(extraout_x8_11 + 8),local_178,auStack_188,3);
          param_2 = (float)(int)((fVar29 * 0.5 * 1.5) / (float)uVar14);
          FUN_001db0f8((fVar29 * 0.5 * 5.5) / 18.0);
          FUN_001db0d4();
          FUN_001db238(local_178);
        }
      }
      for (uVar20 = 0; uVar20 < (ulong)((lStack_140 - local_148) / 0x1c); uVar20 = uVar20 + 1) {
        piVar25 = (int *)(local_148 + uVar20 * 0x1c);
        lVar26 = 0;
        piVar4 = piVar25 + 3;
        piVar2 = piVar25 + 5;
        piVar1 = piVar25 + 4;
        piVar28 = piVar25 + 1;
        piVar5 = piVar25 + 2;
        for (uVar21 = 0; lVar27 = local_160, uVar21 < (ulong)((lStack_158 - local_160) / 0x1c);
            uVar21 = uVar21 + 1) {
          FUN_001db1f0();
          if ((param_5 & 1) == 0) {
            iVar23 = *piVar4;
            if (iVar23 < *piVar25) {
              piVar6 = (int *)(lVar27 + lVar26);
              fVar29 = (float)FUN_001db124(piVar6[3],piVar6[4],iVar23,*piVar1);
              pfVar17 = local_178[0];
              *local_178[0] = fVar29;
              local_178[0][1] = param_2;
              fVar29 = (float)FUN_001db144(*piVar25);
              pfVar17[2] = fVar29;
              pfVar17[3] = (float)*piVar28;
              pfVar17[4] = (float)piVar6[3];
              pfVar17[5] = (float)piVar6[4];
              fVar29 = (float)FUN_001db134(*piVar25,*piVar6,piVar6[1],piVar6[3],piVar6[4]);
              pfVar17[6] = fVar29;
              pfVar17[7] = param_2;
              pfVar17[8] = (float)*piVar4;
              pfVar17[9] = (float)*piVar1;
              auVar31 = FUN_001db2ac();
              fVar29 = (float)FUN_001db118(auVar31._0_8_,auVar31._8_8_,*piVar4,*piVar1,
                                           piVar6[2] + *piVar6,piVar6[1]);
              pfVar17[10] = fVar29;
              pfVar17[0xb] = param_2;
              fVar29 = (float)FUN_001db118(piVar6[3],piVar6[4],*piVar4,*piVar1,piVar6[2] + *piVar6,
                                           piVar6[1]);
              pfVar17[0xc] = fVar29;
              pfVar17[0xd] = param_2;
              fVar29 = (float)FUN_001db144(*piVar6);
              pfVar17[0xe] = fVar29;
              param_2 = (float)piVar6[1];
            }
            else {
              piVar6 = (int *)(lVar27 + lVar26);
              *local_178[0] = (float)(*piVar2 + iVar23);
              FUN_001db1a0(*piVar1);
              fVar29 = (float)FUN_001db150(*piVar6,piVar6[1],*piVar25,*piVar28,*piVar5 + *piVar25);
              pfVar17 = local_178[0];
              local_178[0][2] = fVar29;
              local_178[0][3] = param_2;
              uVar14 = FUN_001db150(*piVar6,piVar6[1],piVar6[3],piVar6[4],piVar6[5] + piVar6[3]);
              pfVar17[4] = extraout_s0_02;
              pfVar17[5] = param_2;
              pfVar17[6] = (float)*piVar6;
              pfVar17[7] = (float)piVar6[1];
              FUN_001db2ac(piVar6[5],uVar14,extraout_x1_06,*piVar4,*piVar1);
              fVar29 = (float)FUN_001db1b0();
              pfVar17[8] = fVar29;
              pfVar17[9] = param_2;
              pfVar17[10] = (float)*piVar25;
              pfVar17[0xb] = (float)*piVar28;
              fVar29 = (float)FUN_001db144(piVar6[3]);
              pfVar17[0xc] = fVar29;
              pfVar17[0xd] = (float)piVar6[4];
              fVar29 = (float)FUN_001daf50(*piVar6,piVar6[1],*piVar25,*piVar28,piVar6[2] + *piVar6,
                                           piVar6[1],piVar6[5] + piVar6[3],piVar6[4]);
              pfVar17[0xe] = fVar29;
            }
            pfVar17 = pfVar17 + 0xf;
          }
          else {
            piVar6 = (int *)(lVar27 + lVar26);
            *local_178[0] = (float)*piVar4;
            FUN_001db1a0(*piVar1);
            pfVar17 = local_178[0];
            local_178[0][2] = (float)*piVar25;
            local_178[0][3] = (float)*piVar28;
            local_178[0][0xc] = (float)piVar6[3];
            local_178[0][0xd] = (float)piVar6[4];
            local_178[0][0xe] = (float)*piVar6;
            local_178[0][0xf] = (float)piVar6[1];
            fVar29 = (float)FUN_001daf50(*piVar4,*piVar1,piVar6[3],piVar6[4],*piVar25 - *piVar5,
                                         *piVar28,*piVar4 - *piVar2,*piVar1);
            pfVar17[8] = fVar29;
            pfVar17[9] = param_2;
            auVar31 = FUN_001db2ac();
            fVar29 = (float)FUN_001daf50(auVar31._0_8_,auVar31._8_8_,*piVar6,piVar6[1],
                                         auVar31._0_4_ - *piVar5,auVar31._8_8_ & 0xffffffff,
                                         *piVar4 - *piVar2,*piVar1);
            pfVar17[10] = fVar29;
            pfVar17[0xb] = param_2;
            uVar14 = FUN_001db1b0(*piVar4,*piVar1,piVar6[3],piVar6[4],*piVar6 - piVar6[2],piVar6[1],
                                  piVar6[3] - piVar6[5]);
            pfVar17[4] = extraout_s0_01;
            pfVar17[5] = param_2;
            FUN_001db2ac(piVar6[2],uVar14,extraout_x1_05,*piVar6,piVar6[1]);
            fVar29 = (float)FUN_001db150();
            pfVar17[6] = fVar29;
            pfVar17 = pfVar17 + 7;
          }
          uVar15 = FUN_001db294(pfVar17);
          if ((uVar15 & 1) != 0) {
            FUN_001db2a0();
          }
          FUN_001ab3e8(local_178);
          lVar26 = lVar26 + 0x1c;
        }
      }
      FUN_001ab3e8(&local_160);
      FUN_001ab3e8(&local_148);
      FUN_001ab3e8(&local_130);
      FUN_001ab3e8(&local_118);
      FUN_001ab3e8(&local_100);
      FUN_001ab3e8(&local_e8);
      FUN_001ab3e8(&local_d0);
      FUN_001ab3e8(&local_b8);
      return 1;
    }
    lVar13 = FUN_001c3a34(param_3,uVar24);
    lVar26 = 0;
    lVar27 = 0x14;
    while( true ) {
      lVar16 = *(long *)(lVar13 + 8);
      iVar23 = (int)lVar26 + 8;
      uVar20 = *(long *)(lVar13 + 0x10) - lVar16;
      if ((int)(uVar20 >> 2) <= iVar23) break;
      uVar20 = (long)uVar20 >> 2;
      bVar10 = (long)(uVar20 - (lVar26 + 9U)) < 0;
      if (lVar26 + 9U < uVar20) {
        iVar22 = *(int *)(lVar16 + lVar26 * 4 + 0x20);
        lVar16 = *(long *)(lVar13 + 0x20) + lVar26 * 4;
        param_2 = (float)iVar22;
        fVar29 = (float)FUN_001db0e4((float)((*(int *)(lVar16 + 0x20) + iVar22) -
                                            *(int *)(lVar16 + 4)));
        lVar16 = extraout_x8;
        uVar20 = extraout_x9;
        if (bVar10) goto LAB_001d9ae0;
        param_2 = (float)*(int *)(extraout_x12 + 4);
        fVar29 = (param_2 / fVar29) / 0.47058824;
        if ((fVar29 < 0.9) || (1.1 < fVar29)) goto LAB_001d9ae0;
        FUN_001db1c8();
        lVar16 = *(long *)(lVar13 + 8);
        uVar21 = 1;
        uVar20 = *(long *)(lVar13 + 0x10) - lVar16 >> 2;
LAB_001d9b60:
        bVar10 = (long)(uVar20 - (lVar26 + 10U)) < 0;
        if (lVar26 + 10U < uVar20) {
          lVar16 = lVar16 + lVar26 * 4;
          lVar3 = *(long *)(lVar13 + 0x20) + lVar26 * 4;
          param_2 = (float)*(int *)(lVar16 + 0x10);
          fVar29 = (float)FUN_001db178((float)((*(int *)(lVar3 + 0x24) - *(int *)(lVar3 + 4)) +
                                              *(int *)(lVar16 + 0x24)));
          uVar21 = extraout_x10;
          if (bVar10) goto LAB_001d9bc8;
          param_2 = (float)*(int *)(extraout_x8_01 + 4);
          fVar29 = (param_2 / fVar29) / 0.3888889;
          if ((fVar29 < 0.9) || (uVar20 = extraout_x1, 1.1 < fVar29)) goto LAB_001d9bc8;
          goto LAB_001d9ea0;
        }
LAB_001d9bc8:
        if ((uVar21 & 1) == 0) {
          uVar18 = 0;
          goto LAB_001d9bd0;
        }
      }
      else {
LAB_001d9ae0:
        bVar10 = (long)(uVar20 - (lVar26 + 7U)) < 0;
        if (uVar20 <= lVar26 + 7U) {
          uVar21 = 0;
          goto LAB_001d9b60;
        }
        piVar4 = (int *)(lVar16 + lVar26 * 4);
        piVar2 = (int *)(*(long *)(lVar13 + 0x20) + lVar26 * 4);
        param_2 = (float)*piVar4;
        uVar14 = FUN_001db0e4((float)((piVar2[7] + piVar4[7]) - *piVar2));
        uVar21 = 0;
        lVar16 = extraout_x8_00;
        uVar20 = extraout_x9_00;
        if (bVar10) goto LAB_001d9b60;
        param_2 = (float)extraout_w11;
        fVar29 = (param_2 / extraout_s0) / 0.47058824;
        if ((fVar29 < 0.9) || (1.1 < fVar29)) goto LAB_001d9b60;
        iVar22 = extraout_w13;
        if ((param_5 & 1) == 0) {
          iVar22 = extraout_w12;
        }
        FUN_001db2b8(uVar14,iVar22,(extraout_w14 - extraout_w12) + extraout_w11);
        uVar18 = 1;
LAB_001d9bd0:
        uVar20 = *(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 2;
        bVar10 = (long)((lVar26 + 10U) - uVar20) < 0;
        if (lVar26 + 10U < uVar20) {
          lVar16 = *(long *)(lVar13 + 8) + lVar26 * 4;
          lVar3 = *(long *)(lVar13 + 0x20) + lVar26 * 4;
          param_2 = (float)*(int *)(lVar16 + 0x18);
          fVar29 = (float)FUN_001db178((float)((*(int *)(lVar3 + 0x24) + *(int *)(lVar16 + 0x24)) -
                                              *(int *)(lVar3 + 4)));
          uVar18 = extraout_w9;
          if (bVar10) goto LAB_001d9c4c;
          param_2 = (float)extraout_w10;
          fVar29 = (param_2 / fVar29) / 0.3888889;
          if ((fVar29 < 0.9) || (1.1 < fVar29)) goto LAB_001d9c4c;
          uVar20 = extraout_x1_00;
          uVar21 = extraout_x8_02;
          if ((param_5 & 1) == 0) goto LAB_001d9ea0;
LAB_001d9e94:
          uVar20 = uVar21 & 0xffffffff;
LAB_001d9ea0:
          FUN_001da7dc(uVar24,uVar20);
        }
        else {
LAB_001d9c4c:
          if (((uVar18 | param_5 ^ 1) & 1) != 0) goto LAB_001d9ea4;
          lVar16 = *(long *)(lVar13 + 8);
          uVar20 = *(long *)(lVar13 + 0x10) - lVar16 >> 2;
          bVar10 = (long)(uVar20 - (lVar26 + 7U)) < 0;
          if (lVar26 + 7U < uVar20) {
            iVar22 = *(int *)(lVar16 + lVar26 * 4 + 0x18);
            lVar16 = *(long *)(lVar13 + 0x20) + lVar26 * 4;
            param_2 = (float)iVar22;
            FUN_001db0e4((float)((*(int *)(lVar16 + 0x18) + iVar22) - *(int *)(lVar16 + 4)));
            lVar16 = extraout_x8_03;
            uVar20 = extraout_x9_01;
            if (bVar10) goto LAB_001d9cc0;
            param_2 = (float)*(int *)(extraout_x12_00 + 4);
            fVar29 = (float)FUN_001db280();
            lVar16 = extraout_x8_04;
            uVar20 = extraout_x9_02;
            if ((bVar10) || (1.1 < fVar29)) goto LAB_001d9cc0;
            FUN_001db1c8();
            uVar21 = 1;
LAB_001d9d38:
            lVar16 = *(long *)(lVar13 + 0x20);
            lVar3 = lVar16 + lVar26 * 4;
            uVar18 = *(uint *)(lVar3 + 4);
            uVar20 = (ulong)uVar18;
            iVar22 = (int)((ulong)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8)) >> 2);
            cVar11 = iVar23 - iVar22 < 0;
            if (iVar23 < iVar22) {
              lVar16 = *(long *)(lVar13 + 8) + lVar26 * 4;
              param_2 = (float)*(int *)(lVar16 + 4);
              fVar29 = (float)FUN_001db178((float)(int)((*(int *)(lVar3 + 0x1c) - uVar18) +
                                                       *(int *)(lVar16 + 0x1c)),
                                           (float)*(int *)(lVar16 + 8));
              param_2 = param_2 / fVar29;
              if (!(bool)cVar11) {
                fVar30 = param_2 + param_2;
                cVar11 = fVar30 < 0.9;
                if (!(bool)cVar11) {
                  cVar8 = NAN(fVar30);
                  bVar10 = fVar30 == 1.1;
                  cVar11 = fVar30 < 1.1;
                  if (fVar30 <= 1.1) {
                    param_2 = *(float *)(extraout_x10_00 + lVar26 * 4 + 0x18);
                    FUN_001db158();
                    uVar20 = extraout_x1_02;
                    lVar16 = extraout_x8_05;
                    uVar21 = extraout_x9_04;
                    if (bVar10 || cVar11 != cVar8) goto LAB_001d9ea0;
                    goto LAB_001d9de4;
                  }
                }
              }
              FUN_001db18c(fVar29,param_2,(float)*(int *)(extraout_x11 + 0x10));
              uVar20 = extraout_x1_03;
              lVar16 = extraout_x8_06;
              uVar21 = extraout_x9_05;
              if ((!(bool)cVar11) && (param_2 = param_2 / 0.3888889, 0.9 <= param_2)) {
                cVar11 = NAN(param_2);
                bVar10 = param_2 == 1.1;
                cVar8 = param_2 < 1.1;
                if (param_2 <= 1.1) {
                  param_2 = *(float *)(extraout_x10_01 + lVar26 * 4 + 0x14);
                  FUN_001db250();
                  uVar20 = extraout_x1_04;
                  lVar16 = extraout_x8_07;
                  uVar21 = extraout_x9_06;
                  if (bVar10 || cVar8 != cVar11) goto LAB_001d9ea0;
                }
              }
            }
LAB_001d9de4:
            iVar22 = (int)uVar20;
            if ((uVar21 & 1) != 0) goto LAB_001d9ea4;
          }
          else {
LAB_001d9cc0:
            bVar10 = (long)(uVar20 - (lVar26 + 5U)) < 0;
            if (uVar20 <= lVar26 + 5U) {
              uVar21 = 0;
              goto LAB_001d9d38;
            }
            piVar4 = (int *)(*(long *)(lVar13 + 0x20) + lVar27);
            param_2 = (float)((int *)(lVar16 + lVar27))[-5];
            FUN_001db0e4((float)((*piVar4 + *(int *)(lVar16 + lVar27)) - piVar4[-5]));
            uVar21 = 0;
            if (bVar10) goto LAB_001d9d38;
            param_2 = (float)extraout_w8;
            uVar14 = FUN_001db280();
            uVar21 = extraout_x9_03;
            if ((bVar10) || (1.1 < extraout_s0_00)) goto LAB_001d9d38;
            FUN_001db2b8(uVar14,extraout_x1_01,(extraout_w10_00 - extraout_w11_00) + extraout_w8_00)
            ;
            lVar16 = *(long *)(lVar13 + 0x20);
            iVar22 = *(int *)(lVar16 + lVar26 * 4 + 4);
          }
          iVar19 = (int)((ulong)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8)) >> 2);
          cVar11 = iVar23 - iVar19 < 0;
          if (iVar23 < iVar19) {
            lVar3 = *(long *)(lVar13 + 8) + lVar26 * 4;
            iVar23 = *(int *)(lVar3 + 0x1c);
            param_2 = (float)iVar23;
            fVar29 = (float)FUN_001db18c((float)((*(int *)(lVar16 + lVar26 * 4 + 0x1c) + iVar23) -
                                                iVar22),param_2,(float)*(int *)(lVar3 + 0x18));
            param_2 = param_2 / fVar29;
            if (!(bool)cVar11) {
              fVar30 = param_2 + param_2;
              cVar11 = 1;
              if (0.9 <= fVar30) {
                cVar8 = NAN(fVar30);
                bVar10 = fVar30 == 1.1;
                cVar11 = fVar30 < 1.1;
                if (fVar30 <= 1.1) {
                  param_2 = *(float *)(extraout_x11_00 + lVar26 * 4 + 8);
                  FUN_001db158();
                  uVar21 = extraout_x8_08;
                  if (bVar10 || cVar11 != cVar8) goto LAB_001d9e94;
                  goto LAB_001d9ea4;
                }
              }
            }
            FUN_001db18c(fVar29,param_2,(float)*(int *)(extraout_x12_01 + 0x10));
            if ((!(bool)cVar11) && (param_2 = param_2 / 0.3888889, 0.9 <= param_2)) {
              cVar11 = NAN(param_2);
              bVar10 = param_2 == 1.1;
              cVar8 = param_2 < 1.1;
              if (param_2 <= 1.1) {
                param_2 = *(float *)(extraout_x11_01 + lVar26 * 4 + 0xc);
                FUN_001db250();
                uVar21 = extraout_x8_09;
                if (bVar10 || cVar8 != cVar11) goto LAB_001d9e94;
              }
            }
          }
        }
      }
LAB_001d9ea4:
      lVar26 = lVar26 + 2;
      lVar27 = lVar27 + 8;
    }
    uVar24 = uVar24 + 1;
  } while( true );
}

