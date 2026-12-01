// rea decompile_all
// name: FUN_00ee85a4
// address: 0xee85a4
// body: available
// range: 0xee85a4-0xee8d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee85a4(long param_1,long param_2,long param_3,uint param_4)

{
  long lVar1;
  unkbyte10 *pVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  short sVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  ulong uVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  unkbyte10 *pVar25;
  ulong uVar26;
  undefined2 *puVar27;
  int iVar28;
  short *psVar29;
  ulong uVar30;
  ulong uVar31;
  undefined8 *puVar32;
  undefined8 uVar33;
  undefined2 uVar34;
  undefined2 uVar35;
  undefined2 uVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  int iVar47;
  int iVar49;
  int iVar50;
  int iVar51;
  undefined1 auVar48 [16];
  int iVar53;
  int iVar54;
  int iVar55;
  undefined1 auVar52 [16];
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int aiStack_e0 [2];
  undefined8 local_d8;
  undefined8 local_d0;
  int aiStack_c8 [2];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  short local_70;
  short local_6e;
  short local_6c;
  short local_6a;
  short local_68;
  short local_66;
  short local_64;
  short local_62;
  
  iVar21 = *(int *)(param_1 + 0x90c);
  if (iVar21 != *(int *)(param_1 + 0x1054)) {
    uVar19 = *(uint *)(param_1 + 0x924);
    uVar23 = (ulong)uVar19;
    if (0 < (int)uVar19) {
      iVar17 = 0;
      if (uVar19 + 1 != 0) {
        iVar17 = 0x7fff / (int)(uVar19 + 1);
      }
      if (uVar19 < 0x10) {
        uVar26 = 0;
        iVar28 = 0;
      }
      else {
        uVar26 = uVar23 & 0xfffffff0;
        uVar19 = iVar17 * 8;
        iVar28 = iVar17 * (int)uVar26;
        iVar47 = iVar17 * 4;
        iVar49 = iVar17 * 5;
        iVar50 = iVar17 * 6;
        iVar51 = iVar17 * 7;
        sVar39 = (short)iVar17;
        sVar37 = 0;
        iVar4 = iVar17 * 2;
        iVar14 = iVar17 * 3;
        psVar29 = (short *)(param_1 + 0xffc);
        uVar20 = uVar26;
        iVar15 = iVar17;
        do {
          sVar44 = (short)iVar14;
          sVar42 = (short)iVar4;
          sVar40 = (short)iVar15;
          sVar45 = sVar37 + (short)uVar19;
          iVar53 = iVar15 + uVar19;
          iVar54 = iVar4 + uVar19;
          iVar55 = iVar14 + uVar19;
          iVar56 = iVar47 + (uVar19 & 0xffff);
          iVar57 = iVar49 + uVar19;
          iVar58 = iVar50 + uVar19;
          iVar59 = iVar51 + uVar19;
          sVar38 = sVar37 + sVar39;
          sVar46 = (short)iVar47;
          sVar41 = (short)iVar49;
          sVar11 = (short)iVar50;
          sVar43 = (short)iVar51;
          sVar37 = sVar45 + (short)uVar19;
          iVar15 = iVar53 + uVar19;
          iVar4 = iVar54 + uVar19;
          iVar14 = iVar55 + uVar19;
          uVar20 = uVar20 - 0x10;
          iVar47 = iVar56 + (uVar19 & 0xffff);
          iVar49 = iVar57 + uVar19;
          iVar50 = iVar58 + uVar19;
          iVar51 = iVar59 + uVar19;
          *(ulong *)(psVar29 + -4) =
               CONCAT26(sVar43 + sVar39,
                        CONCAT24(sVar11 + sVar39,CONCAT22(sVar41 + sVar39,sVar46 + sVar39)));
          *(ulong *)(psVar29 + -8) =
               CONCAT26(sVar44 + sVar39,CONCAT24(sVar42 + sVar39,CONCAT22(sVar40 + sVar39,sVar38)));
          psVar29[4] = (short)iVar56 + sVar39;
          psVar29[5] = (short)iVar57 + sVar39;
          psVar29[6] = (short)iVar58 + sVar39;
          psVar29[7] = (short)iVar59 + sVar39;
          *psVar29 = sVar45 + sVar39;
          psVar29[1] = (short)iVar53 + sVar39;
          psVar29[2] = (short)iVar54 + sVar39;
          psVar29[3] = (short)iVar55 + sVar39;
          psVar29 = psVar29 + 0x10;
        } while (uVar20 != 0);
        if (uVar26 == uVar23) goto LAB_00ee86ac;
      }
      lVar24 = uVar23 - uVar26;
      puVar27 = (undefined2 *)(param_1 + uVar26 * 2 + 0xfec);
      do {
        iVar28 = iVar28 + iVar17;
        *puVar27 = (short)iVar28;
        lVar24 = lVar24 + -1;
        puVar27 = puVar27 + 1;
      } while (lVar24 != 0);
    }
LAB_00ee86ac:
    *(undefined8 *)(param_1 + 0x104c) = 0x30788000000000;
    *(int *)(param_1 + 0x1054) = iVar21;
  }
  local_88 = param_3;
  if (*(int *)(param_1 + 0x1058) == 0) {
    if (*(int *)(param_1 + 0x105c) == 0) {
      uVar19 = *(uint *)(param_1 + 0x924);
      uVar23 = (ulong)(int)uVar19;
      if (0 < (int)uVar19) {
        if (uVar19 < 8) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar23 & 0xfffffffffffffff8;
          pVar25 = (unkbyte10 *)(param_1 + 0x928);
          uVar26 = uVar20;
          do {
            pVar2 = (unkbyte10 *)((long)pVar25 + 0x6c4);
            uVar5 = *(undefined8 *)((long)pVar25 + 8);
            uVar34 = (undefined2)((ulong)uVar5 >> 0x10);
            uVar35 = (undefined2)((ulong)uVar5 >> 0x20);
            uVar36 = (undefined2)((ulong)uVar5 >> 0x30);
            uVar5 = *(undefined8 *)pVar25;
            uVar9 = *(undefined8 *)((long)pVar25 + 0x6cc);
            sVar43 = (short)((ulong)uVar9 >> 0x10);
            sVar45 = (short)((ulong)uVar9 >> 0x20);
            sVar46 = (short)((ulong)uVar9 >> 0x30);
            uVar6 = *(undefined8 *)pVar2;
            sVar39 = (short)((ulong)uVar6 >> 0x10);
            sVar37 = (short)((ulong)uVar6 >> 0x20);
            sVar41 = (short)((ulong)uVar6 >> 0x30);
            uVar26 = uVar26 - 8;
            auVar48._10_2_ = uVar34;
            auVar48._0_10_ = *pVar25;
            auVar48._12_2_ = uVar35;
            auVar48._14_2_ = uVar36;
            auVar52._10_2_ = uVar34;
            auVar52._0_10_ = *pVar25;
            auVar52._12_2_ = uVar35;
            auVar52._14_2_ = uVar36;
            auVar48 = NEON_ext(auVar48,auVar52,8,1);
            auVar7._10_2_ = sVar43;
            auVar7._0_10_ = *pVar2;
            auVar7._12_2_ = sVar45;
            auVar7._14_2_ = sVar46;
            auVar8._10_2_ = sVar43;
            auVar8._0_10_ = *pVar2;
            auVar8._12_2_ = sVar45;
            auVar8._14_2_ = sVar46;
            auVar52 = NEON_ext(auVar7,auVar8,8,1);
            *(ulong *)((long)pVar25 + 0x6cc) =
                 CONCAT26(sVar46 + (short)((uint)(auVar48._6_2_ * 0x3fdc + auVar52._6_2_ * -0x3fdc)
                                          >> 0x10),
                          CONCAT24(sVar45 + (short)((uint)(auVar48._4_2_ * 0x3fdc +
                                                          auVar52._4_2_ * -0x3fdc) >> 0x10),
                                   CONCAT22(sVar43 + (short)((uint)(auVar48._2_2_ * 0x3fdc +
                                                                   auVar52._2_2_ * -0x3fdc) >> 0x10)
                                            ,(short)uVar9 +
                                             (short)((uint)(auVar48._0_2_ * 0x3fdc +
                                                           auVar52._0_2_ * -0x3fdc) >> 0x10))));
            *(ulong *)pVar2 =
                 CONCAT26(sVar41 + (short)((uint)((short)((ulong)uVar5 >> 0x30) * 0x3fdc +
                                                 sVar41 * -0x3fdc) >> 0x10),
                          CONCAT24(sVar37 + (short)((uint)((short)((ulong)uVar5 >> 0x20) * 0x3fdc +
                                                          sVar37 * -0x3fdc) >> 0x10),
                                   CONCAT22(sVar39 + (short)((uint)((short)((ulong)uVar5 >> 0x10) *
                                                                    0x3fdc + sVar39 * -0x3fdc) >>
                                                            0x10),
                                            (short)uVar6 +
                                            (short)((uint)((short)uVar5 * 0x3fdc +
                                                          (short)uVar6 * -0x3fdc) >> 0x10))));
            pVar25 = pVar25 + 1;
          } while (uVar26 != 0);
          if (uVar20 == uVar23) goto LAB_00ee8774;
        }
        do {
          lVar24 = param_1 + uVar20 * 2;
          uVar20 = uVar20 + 1;
          *(short *)(lVar24 + 0xfec) =
               *(short *)(lVar24 + 0xfec) +
               (short)((uint)(((int)*(short *)(lVar24 + 0x928) - (int)*(short *)(lVar24 + 0xfec)) *
                             0x3fdc) >> 0x10);
        } while ((long)uVar20 < (long)uVar23);
      }
LAB_00ee8774:
      iVar21 = *(int *)(param_1 + 0x914);
      if (iVar21 < 1) {
        iVar17 = 0;
      }
      else {
        lVar24 = 0;
        iVar17 = 0;
        iVar28 = 0;
        do {
          iVar15 = *(int *)(param_2 + 0x10 + lVar24 * 4);
          iVar4 = (int)lVar24;
          if (iVar15 <= iVar28) {
            iVar15 = iVar28;
            iVar4 = iVar17;
          }
          iVar17 = iVar4;
          lVar24 = lVar24 + 1;
          iVar28 = iVar15;
        } while (lVar24 < iVar21);
      }
      uVar19 = *(int *)(param_1 + 0x91c) * (iVar21 + -1);
      memmove((void *)(param_1 + (long)*(int *)(param_1 + 0x91c) * 4 + 0xaec),
              (void *)(param_1 + 0xaec),
              -(ulong)(uVar19 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar19 << 2);
      memcpy((void *)(param_1 + 0xaec),
             (void *)(param_1 + (long)(*(int *)(param_1 + 0x91c) * iVar17) * 4 + 4),
             (long)*(int *)(param_1 + 0x91c) << 2);
      if (0 < *(int *)(param_1 + 0x914)) {
        iVar21 = *(int *)(param_1 + 0x104c);
        lVar24 = 0;
        do {
          lVar1 = lVar24 * 4;
          lVar24 = lVar24 + 1;
          iVar21 = iVar21 + (int)((ulong)(((long)*(int *)(param_2 + 0x10 + lVar1) - (long)iVar21) *
                                         0x121a) >> 0x10);
          *(int *)(param_1 + 0x104c) = iVar21;
        } while (lVar24 < *(int *)(param_1 + 0x914));
      }
    }
    if (*(int *)(param_1 + 0x1058) == 0) {
      memset((void *)(param_1 + 0x100c),0,(long)*(int *)(param_1 + 0x924) << 2);
      return;
    }
  }
  lVar24 = -((ulong)(param_4 + 0x10) * 4 + 0xf & 0x7fffffff0);
  puVar32 = (undefined8 *)((long)aiStack_e0 + lVar24);
  iVar21 = *(int *)(param_1 + 0x104c);
  iVar17 = (int)((ulong)((long)*(int *)(param_1 + 0x10b0) * (long)*(short *)(param_1 + 0x109c)) >>
                0x10);
  if ((iVar17 < 0x200000) && (iVar21 < 0x800001)) {
    uVar19 = (int)((ulong)((long)iVar21 * (long)iVar21) >> 0x10) -
             ((uint)((ulong)((long)iVar17 * (long)iVar17) >> 0xb) & 0xffffffe0);
    if (0 < (int)uVar19) {
      uVar23 = LZCOUNT(uVar19);
      uVar22 = 0x18 - (int)uVar23;
      if (uVar22 != 0) {
        if ((int)uVar22 < 0) {
          uVar19 = uVar19 >> (ulong)(uVar22 & 0x1f) | uVar19 << (ulong)(-uVar22 & 0x1f);
        }
        else {
          uVar19 = uVar19 >> (uVar22 & 0x1f) | uVar19 << 0x20 - (uVar22 & 0x1f);
        }
      }
      uVar22 = 0xb486;
      if ((uVar23 & 1) != 0) {
        uVar22 = 0x8000;
      }
      uVar22 = uVar22 >> (uVar23 >> 1);
      iVar21 = (uVar22 + (int)(((ulong)(uVar19 & 0x7f) * 0xd5000000000000 >> 0x30) *
                               (long)(int)uVar22 >> 0x10)) * 0x100;
      goto LAB_00ee89b4;
    }
  }
  else {
    uVar19 = (iVar21 >> 0x10) * (iVar21 >> 0x10) + (iVar17 >> 0x10) * (iVar17 >> 0x10) * -0x20;
    if (0 < (int)uVar19) {
      uVar23 = LZCOUNT(uVar19);
      uVar22 = 0x18 - (int)uVar23;
      if (uVar22 != 0) {
        if ((int)uVar22 < 0) {
          uVar19 = uVar19 >> (ulong)(uVar22 & 0x1f) | uVar19 << (ulong)(-uVar22 & 0x1f);
        }
        else {
          uVar19 = uVar19 >> (uVar22 & 0x1f) | uVar19 << 0x20 - (uVar22 & 0x1f);
        }
      }
      uVar22 = 0xb486;
      if ((uVar23 & 1) != 0) {
        uVar22 = 0x8000;
      }
      uVar22 = uVar22 >> (uVar23 >> 1);
      iVar21 = (uVar22 + ((ushort)((ulong)(uVar19 & 0x7f) * 0xd5000000000000 >> 0x30) * uVar22 >>
                         0x10)) * 0x10000;
      goto LAB_00ee89b4;
    }
  }
  iVar21 = 0;
LAB_00ee89b4:
  uVar19 = 0xff;
  do {
    uVar22 = uVar19;
    uVar19 = (int)uVar22 >> 1;
  } while ((int)param_4 < (int)uVar22);
  iVar17 = *(int *)(param_1 + 0x1050);
  if (0 < (int)param_4) {
    uVar23 = (ulong)param_4;
    puVar18 = (undefined4 *)((long)&local_a0 + lVar24);
    do {
      iVar17 = iVar17 * 0xbb38435 + 0x3619636b;
      uVar23 = uVar23 - 1;
      *puVar18 = *(undefined4 *)(param_1 + (long)(int)(uVar22 & iVar17 >> 0x18) * 4 + 0xaec);
      puVar18 = puVar18 + 1;
    } while (uVar23 != 0);
  }
  *(int *)(param_1 + 0x1050) = iVar17;
  local_d0 = aiStack_e0;
  FUN_00ee8d10(&local_80,param_1 + 0xfec,*(undefined4 *)(param_1 + 0x924),
               *(undefined4 *)(param_1 + 0x1060));
  uVar33 = *(undefined8 *)(param_1 + 0x102c);
  uVar6 = *(undefined8 *)(param_1 + 0x1044);
  uVar5 = *(undefined8 *)(param_1 + 0x103c);
  uVar10 = *(undefined8 *)(param_1 + 0x1014);
  uVar9 = *(undefined8 *)(param_1 + 0x100c);
  uVar12 = *(undefined8 *)(param_1 + 0x101c);
  uVar13 = *(undefined8 *)(param_1 + 0x1024);
  aiStack_c8[1] = param_4;
  local_d8 = (undefined8 *)(param_1 + 0x100c);
  *(undefined8 *)((long)&local_b8 + lVar24) = *(undefined8 *)(param_1 + 0x1034);
  *(undefined8 *)((long)aiStack_c8 + lVar24 + 8) = uVar33;
  *(undefined8 *)((long)&local_a8 + lVar24) = uVar6;
  *(undefined8 *)((long)&local_b0 + lVar24) = uVar5;
  *(undefined8 *)((long)aiStack_e0 + lVar24 + 8) = uVar10;
  *puVar32 = uVar9;
  *(undefined8 *)((long)aiStack_c8 + lVar24) = uVar13;
  *(undefined8 *)((long)aiStack_c8 + lVar24 + -8) = uVar12;
  if (0 < (int)param_4) {
    iVar17 = *(int *)(param_1 + 0x924);
    local_90 = (long)local_80;
    local_98 = (long)local_6c;
    local_a0 = (long)local_6a;
    iVar28 = *(int *)((long)&local_a8 + lVar24 + 4);
    local_a8 = (long)local_68;
    uVar30 = (ulong)*(uint *)((long)&local_b0 + lVar24 + 4);
    uVar20 = (ulong)*(uint *)((long)&local_b8 + lVar24 + 4);
    uVar26 = (ulong)*(uint *)((long)aiStack_c8 + lVar24 + 0xc);
    local_b0 = (long)local_66;
    local_b8 = (long)local_64;
    local_c0 = (long)local_62;
    uVar31 = (ulong)(uint)aiStack_c8[1];
    uVar23 = 0;
    iVar15 = *(int *)((long)aiStack_c8 + lVar24 + 4);
    do {
      piVar3 = (int *)((long)puVar32 + uVar23 * 4);
      iVar49 = (int)uVar30;
      uVar30 = (ulong)piVar3[0xe];
      iVar14 = (int)uVar20;
      iVar47 = (int)uVar26;
      uVar20 = (ulong)piVar3[0xc];
      uVar26 = (ulong)piVar3[10];
      iVar4 = piVar3[8];
      iVar28 = (iVar17 >> 1) + (int)((ulong)(local_90 * iVar28) >> 0x10) +
               (int)((long)local_7e * uVar30 >> 0x10) +
               (int)((ulong)((long)local_7c * (long)iVar49) >> 0x10) +
               (int)((long)local_7a * uVar20 >> 0x10) +
               (int)((ulong)((long)local_78 * (long)iVar14) >> 0x10) +
               (int)((long)local_76 * uVar26 >> 0x10) +
               (int)((ulong)((long)local_74 * (long)iVar47) >> 0x10) +
               (int)((ulong)((long)local_72 * (long)iVar4) >> 0x10) +
               (int)((ulong)((long)local_70 * (long)iVar15) >> 0x10) +
               (int)((ulong)((long)local_6e * (long)piVar3[6]) >> 0x10);
      if (iVar17 == 0x10) {
        iVar28 = iVar28 + (int)((ulong)(local_98 * piVar3[5]) >> 0x10) +
                 (int)((ulong)(local_a0 * piVar3[4]) >> 0x10) +
                 (int)((ulong)(local_a8 * piVar3[3]) >> 0x10) +
                 (int)((ulong)(local_b0 * piVar3[2]) >> 0x10) +
                 (int)((ulong)(local_b8 * *(int *)((long)puVar32 + (uVar23 + 1) * 4)) >> 0x10) +
                 (int)((ulong)(local_c0 * *piVar3) >> 0x10);
      }
      uVar16 = uVar23 + 1;
      lVar24 = (uVar23 + 0x10) * 4;
      if (iVar28 < -0x7ffffff) {
        iVar28 = -0x8000000;
      }
      if (0x7fffffe < iVar28) {
        iVar28 = 0x7ffffff;
      }
      iVar28 = NEON_sqadd(*(undefined4 *)((long)puVar32 + lVar24),iVar28 << 4);
      *(int *)((long)puVar32 + lVar24) = iVar28;
      iVar14 = (int)((ulong)((long)iVar28 * (long)(iVar21 >> 6)) >> 0x10);
      iVar15 = -0x8000;
      if (-0x800081 < iVar14) {
        iVar15 = (iVar14 >> 7) + 1 >> 1;
      }
      iVar47 = 0x7fff;
      if (iVar14 < 0x7fff80) {
        iVar47 = iVar15;
      }
      iVar47 = iVar47 + *(short *)(local_88 + uVar23 * 2);
      if (iVar47 < -0x7fff) {
        iVar47 = -0x8000;
      }
      if (0x7ffe < iVar47) {
        iVar47 = 0x7fff;
      }
      *(short *)(local_88 + uVar23 * 2) = (short)iVar47;
      uVar23 = uVar16;
      iVar15 = iVar4;
    } while (uVar16 != uVar31);
  }
  puVar32 = (undefined8 *)((long)puVar32 + (long)aiStack_c8[1] * 4);
  uVar33 = puVar32[4];
  uVar6 = puVar32[7];
  uVar5 = puVar32[6];
  uVar10 = puVar32[1];
  uVar9 = *puVar32;
  uVar12 = puVar32[2];
  uVar13 = puVar32[3];
  local_d8[5] = puVar32[5];
  local_d8[4] = uVar33;
  local_d8[7] = uVar6;
  local_d8[6] = uVar5;
  local_d8[1] = uVar10;
  *local_d8 = uVar9;
  local_d8[3] = uVar13;
  local_d8[2] = uVar12;
  return;
}

