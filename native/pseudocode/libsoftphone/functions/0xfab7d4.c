// rea decompile_all
// name: WebRtc_ProcessBinarySpectrum
// address: 0xfab7d4
// body: available
// range: 0xfab7d4-0xfabec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fabdd4) */
/* WARNING: Removing unreachable block (ram,0x00fabe84) */
/* WebRtc_ProcessBinarySpectrum(BinaryDelayEstimator*, unsigned int) */

ulong WebRtc_ProcessBinarySpectrum(BinaryDelayEstimator *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  uint3 uVar7;
  uint3 uVar8;
  uint7 uVar9;
  bool bVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  uint *puVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  ulong uVar24;
  ulong *puVar25;
  uint *puVar26;
  long lVar27;
  undefined8 *puVar28;
  byte *pbVar29;
  int *piVar30;
  byte bVar31;
  undefined1 uVar32;
  byte bVar33;
  undefined1 uVar34;
  byte bVar35;
  undefined1 uVar36;
  byte bVar37;
  undefined1 uVar38;
  float fVar39;
  float fVar40;
  byte bVar44;
  uint uVar41;
  uint7 uVar42;
  undefined8 uVar43;
  byte bVar48;
  uint uVar45;
  uint uVar46;
  int iVar47;
  byte bVar52;
  uint uVar49;
  uint uVar50;
  undefined8 uVar51;
  byte bVar57;
  uint uVar53;
  uint uVar54;
  int iVar55;
  uint uVar56;
  ulong uVar58;
  ulong uVar59;
  ulong uVar60;
  ulong uVar61;
  float fVar62;
  float fVar65;
  float fVar66;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar67;
  ulong uVar68;
  int iVar70;
  int iVar71;
  undefined1 auVar69 [16];
  int iVar72;
  
  plVar23 = *(long **)(param_1 + 0x50);
  uVar46 = *(uint *)(plVar23 + 2);
  if (uVar46 != *(uint *)(param_1 + 0x1c)) {
    return 0xffffffff;
  }
  uVar54 = *(int *)(param_1 + 0x18) - 1;
  if (uVar54 != 0 && 0 < *(int *)(param_1 + 0x18)) {
    memmove((void *)((long)*(void **)(param_1 + 0x10) + 4),*(void **)(param_1 + 0x10),
            -(ulong)(uVar54 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar54 << 2);
    puVar15 = *(uint **)(param_1 + 0x10);
    *puVar15 = param_2;
    plVar23 = *(long **)(param_1 + 0x50);
    uVar46 = *(uint *)(param_1 + 0x1c);
    param_2 = puVar15[*(int *)(param_1 + 0x4c)];
  }
  uVar24 = (ulong)uVar46;
  if ((int)uVar46 < 1) {
LAB_00faba28:
    bVar1 = 0 < (int)uVar46;
LAB_00faba38:
    iVar47 = 0;
    uVar21 = 0xffffffff;
    iVar55 = 0x4000;
  }
  else {
    puVar17 = (undefined8 *)plVar23[1];
    puVar16 = *(ulong **)(param_1 + 8);
    uVar21 = 0;
    if ((uVar46 < 4) ||
       ((puVar16 < (ulong *)((long)puVar17 + uVar24 * 4) &&
        (uVar21 = 0, puVar17 < (undefined8 *)((long)puVar16 + uVar24 * 4))))) {
LAB_00fab8fc:
      lVar18 = uVar24 - uVar21;
      puVar15 = (uint *)((long)puVar17 + uVar21 * 4);
      puVar26 = (uint *)((long)puVar16 + uVar21 * 4);
      do {
        lVar18 = lVar18 + -1;
        uVar46 = *puVar15 ^ param_2;
        uVar46 = (uVar46 - (uVar46 >> 1 & 0x5b6db6db)) - (uVar46 >> 2 & 0x9249249);
        uVar46 = uVar46 + (uVar46 >> 3) & 0xc71c71c7;
        uVar46 = uVar46 + (uVar46 >> 6);
        *puVar26 = uVar46 + (uVar46 >> 0xc) + (uVar46 >> 0x18) & 0x3f;
        puVar15 = puVar15 + 1;
        puVar26 = puVar26 + 1;
      } while (lVar18 != 0);
    }
    else {
      uVar21 = uVar24 & 0xfffffffc;
      bVar31 = (byte)param_2;
      bVar33 = (byte)(param_2 >> 8);
      bVar35 = (byte)(param_2 >> 0x10);
      bVar37 = (byte)(param_2 >> 0x18);
      uVar22 = uVar21;
      puVar25 = puVar16;
      puVar28 = puVar17;
      do {
        uVar51 = puVar28[1];
        uVar43 = *puVar28;
        uVar22 = uVar22 - 4;
        bVar44 = (byte)((ulong)uVar43 >> 0x18) ^ bVar37;
        uVar41 = CONCAT13(bVar44,CONCAT12((byte)((ulong)uVar43 >> 0x10) ^ bVar35,
                                          CONCAT11((byte)((ulong)uVar43 >> 8) ^ bVar33,
                                                   (byte)uVar43 ^ bVar31)));
        bVar48 = (byte)((ulong)uVar43 >> 0x38) ^ bVar37;
        uVar43 = CONCAT17(bVar48,CONCAT16((byte)((ulong)uVar43 >> 0x30) ^ bVar35,
                                          CONCAT15((byte)((ulong)uVar43 >> 0x28) ^ bVar33,
                                                   CONCAT14((byte)((ulong)uVar43 >> 0x20) ^ bVar31,
                                                            uVar41))));
        bVar52 = (byte)((ulong)uVar51 >> 0x18) ^ bVar37;
        uVar49 = CONCAT13(bVar52,CONCAT12((byte)((ulong)uVar51 >> 0x10) ^ bVar35,
                                          CONCAT11((byte)((ulong)uVar51 >> 8) ^ bVar33,
                                                   (byte)uVar51 ^ bVar31)));
        bVar57 = (byte)((ulong)uVar51 >> 0x38) ^ bVar37;
        uVar51 = CONCAT17(bVar57,CONCAT16((byte)((ulong)uVar51 >> 0x30) ^ bVar35,
                                          CONCAT15((byte)((ulong)uVar51 >> 0x28) ^ bVar33,
                                                   CONCAT14((byte)((ulong)uVar51 >> 0x20) ^ bVar31,
                                                            uVar49))));
        uVar45 = (uint)((ulong)uVar43 >> 0x20);
        uVar53 = (uint)((ulong)uVar51 >> 0x20);
        uVar46 = CONCAT13(bVar44 >> 1,(int3)(uVar41 >> 1));
        uVar7 = (uint3)((ulong)uVar43 >> 0x28);
        uVar54 = CONCAT13(bVar52 >> 1,(int3)(uVar49 >> 1));
        uVar8 = (uint3)((ulong)uVar51 >> 0x28);
        uVar50 = CONCAT13(bVar44 >> 2,(int3)(uVar41 >> 2));
        uVar56 = CONCAT13(bVar52 >> 2,(int3)(uVar49 >> 2));
        uVar41 = (uVar41 - (uVar46 & 0x5b6db6db)) - (uVar50 & 0x9249249);
        uVar46 = (uVar45 - ((uint)(CONCAT17(bVar48 >> 1,
                                            CONCAT16((char)((uVar7 >> 1) >> 8),
                                                     CONCAT15((char)((uVar45 >> 1) >> 8),
                                                              CONCAT14((char)(uVar45 >> 1),uVar46)))
                                           ) >> 0x20) & 0x5b6db6db)) -
                 ((uint)(CONCAT17(bVar48 >> 2,
                                  CONCAT16((char)((uVar7 >> 2) >> 8),
                                           CONCAT15((char)((uVar45 >> 2) >> 8),
                                                    CONCAT14((char)(uVar45 >> 2),uVar50)))) >> 0x20)
                 & 0x9249249);
        uVar50 = (uVar49 - (uVar54 & 0x5b6db6db)) - (uVar56 & 0x9249249);
        uVar54 = (uVar53 - ((uint)(CONCAT17(bVar57 >> 1,
                                            CONCAT16((char)((uVar8 >> 1) >> 8),
                                                     CONCAT15((char)((uVar53 >> 1) >> 8),
                                                              CONCAT14((char)(uVar53 >> 1),uVar54)))
                                           ) >> 0x20) & 0x5b6db6db)) -
                 ((uint)(CONCAT17(bVar57 >> 2,
                                  CONCAT16((char)((uVar8 >> 2) >> 8),
                                           CONCAT15((char)((uVar53 >> 2) >> 8),
                                                    CONCAT14((char)(uVar53 >> 2),uVar56)))) >> 0x20)
                 & 0x9249249);
        iVar47 = uVar46 + (uVar46 >> 3);
        uVar50 = uVar50 + (uVar50 >> 3);
        iVar55 = uVar54 + (uVar54 >> 3);
        uVar9 = CONCAT16((char)((uint)iVar47 >> 0x10),
                         CONCAT15((char)((uint)iVar47 >> 8),
                                  CONCAT14((char)iVar47,uVar41 + (uVar41 >> 3))));
        uVar42 = uVar9 & 0x1c71c7c71c71c7;
        uVar54 = (uint)(CONCAT17((char)((uint)iVar47 >> 0x18),uVar9) >> 0x20) & 0xc71c71c7;
        uVar56 = (uint)(CONCAT17((char)((uint)iVar55 >> 0x18),
                                 CONCAT16((char)((uint)iVar55 >> 0x10),
                                          CONCAT15((char)((uint)iVar55 >> 8),
                                                   CONCAT14((char)iVar55,uVar50)))) >> 0x20) &
                 0xc71c71c7;
        uVar46 = (int)uVar42 + (int)(((ulong)uVar42 & 0xffffffc0) >> 6);
        uVar54 = uVar54 + (uVar54 >> 6);
        uVar50 = (uVar50 & 0xc71c71c7) + ((uVar50 & 0xc71c71c7) >> 6);
        uVar56 = uVar56 + (uVar56 >> 6);
        puVar25[1] = (ulong)(CONCAT14((char)uVar56 + (char)(uVar56 >> 0xc) + (char)(uVar56 >> 0x18),
                                      (uint)((char)uVar50 + (char)(uVar50 >> 0xc) +
                                             (char)(uVar50 >> 0x18) & 0x3f)) & 0x3fffffffff);
        *puVar25 = (ulong)(CONCAT14((char)uVar54 + (char)(uVar54 >> 0xc) + (char)(uVar54 >> 0x18),
                                    (uint)((char)uVar46 + (char)(uVar46 >> 0xc) +
                                           (char)(uVar46 >> 0x18) & 0x3f)) & 0x3fffffffff);
        puVar25 = puVar25 + 2;
        puVar28 = puVar28 + 2;
      } while (uVar22 != 0);
      if (uVar21 != uVar24) goto LAB_00fab8fc;
    }
    uVar46 = *(uint *)(param_1 + 0x1c);
    uVar24 = (ulong)uVar46;
    if ((int)uVar46 < 1) goto LAB_00faba28;
    lVar19 = *plVar23;
    lVar18 = 0;
    do {
      iVar47 = *(int *)(lVar19 + lVar18 * 4);
      if (0 < iVar47) {
        iVar55 = *(int *)(*(long *)param_1 + lVar18 * 4);
        uVar54 = 0xd - (iVar47 * 3 >> 4);
        uVar46 = *(int *)((long)puVar16 + lVar18 * 4) * 0x200 - iVar55;
        if ((int)uVar46 < 0) {
          uVar46 = -((int)-uVar46 >> (uVar54 & 0x1f));
        }
        else {
          uVar46 = uVar46 >> (ulong)(uVar54 & 0x1f);
        }
        *(uint *)(*(long *)param_1 + lVar18 * 4) = uVar46 + iVar55;
        uVar24 = (ulong)*(uint *)(param_1 + 0x1c);
      }
      lVar18 = lVar18 + 1;
      uVar46 = (uint)uVar24;
    } while (lVar18 < (int)uVar46);
    bVar1 = 0 < (int)uVar46;
    if ((int)uVar46 < 1) {
      bVar1 = false;
      goto LAB_00faba38;
    }
    uVar22 = 0;
    iVar55 = 0x4000;
    uVar21 = 0xffffffff;
    iVar70 = 0;
    do {
      iVar47 = *(int *)(*(long *)param_1 + uVar22 * 4);
      uVar54 = (uint)uVar22;
      iVar20 = iVar47;
      if (iVar55 <= iVar47) {
        uVar54 = (uint)uVar21;
        iVar20 = iVar55;
      }
      iVar55 = iVar20;
      uVar21 = (ulong)uVar54;
      uVar22 = uVar22 + 1;
      if (iVar47 <= iVar70) {
        iVar47 = iVar70;
      }
      iVar70 = iVar47;
    } while (uVar24 != uVar22);
  }
  iVar70 = *(int *)(param_1 + 0x20);
  iVar47 = iVar47 - iVar55;
  uVar54 = (uint)uVar21;
  if ((iVar47 < 0xb01) || (iVar70 < 0x2201)) {
    iVar71 = *(int *)(param_1 + 0x24);
    bVar4 = false;
    iVar20 = iVar71 + 1;
    *(int *)(param_1 + 0x24) = iVar20;
    if (iVar47 < 0x401) goto joined_r0x00fabac8;
  }
  else {
    iVar20 = iVar55 + 0x400;
    if (iVar20 < 0x2201) {
      iVar20 = 0x2200;
    }
    if (iVar20 < iVar70) {
      *(int *)(param_1 + 0x20) = iVar20;
      iVar70 = iVar20;
    }
    iVar71 = *(int *)(param_1 + 0x24);
    iVar20 = iVar71 + 1;
    *(int *)(param_1 + 0x24) = iVar20;
  }
  if (iVar55 < iVar70) {
    bVar4 = true;
  }
  else {
    bVar4 = iVar55 <= iVar71;
  }
joined_r0x00fabac8:
  if (uVar46 != 0) {
    uVar24 = (ulong)(int)uVar46;
    lVar18 = uVar24 << 2;
    piVar30 = (int *)*plVar23;
    do {
      if (0 < *piVar30) {
        iVar71 = *(int *)(param_1 + 0x28);
        iVar70 = 10;
        if (iVar71 <= (int)uVar54) {
          iVar70 = 1000;
        }
        fVar39 = (float)iVar47 * 6.1035156e-05;
        if (*(uint *)(param_1 + 0x34) == uVar54) {
          iVar47 = *(int *)(param_1 + 0x3c) + 1;
        }
        else {
          iVar47 = 1;
          *(undefined4 *)(param_1 + 0x3c) = 0;
          *(uint *)(param_1 + 0x34) = uVar54;
        }
        pbVar29 = *(byte **)(param_1 + 0x40);
        *(int *)(param_1 + 0x3c) = iVar47;
        uVar22 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
        fVar40 = fVar39 + *(float *)(pbVar29 + uVar22);
        if (3000.0 < fVar39 + *(float *)(pbVar29 + uVar22)) {
          fVar40 = 3000.0;
        }
        *(float *)(pbVar29 + uVar22) = fVar40;
        fVar40 = fVar39;
        if (iVar47 < iVar70) {
          fVar40 = (float)(*(int *)(*(long *)param_1 + (long)*(int *)(param_1 + 0x38) * 4) - iVar55)
                   * 6.1035156e-05;
        }
        if (bVar1) {
          uVar22 = 0;
          lVar18 = (long)iVar71 + 1;
          lVar27 = (long)(int)(uVar54 + 1);
          lVar19 = (long)(int)(uVar54 - 2);
          lVar11 = (long)(iVar71 + -2);
          if (uVar46 < 4) goto LAB_00fabcdc;
          uVar59 = 3;
          uVar58 = 2;
          uVar61 = 1;
          uVar60 = 0;
          uVar22 = uVar24 & 0xfffffffffffffffc;
          uVar12 = uVar22;
          pbVar13 = pbVar29;
          do {
            uVar68 = (ulong)CONCAT16(~-(uVar59 == uVar21),
                                     (uint6)CONCAT14(~-(uVar58 == uVar21),
                                                     (uint)CONCAT12(~-(uVar61 == uVar21),
                                                                    (ushort)(byte)~-(uVar60 ==
                                                                                    uVar21)))) &
                     CONCAT26(-(ushort)((long)uVar59 <= lVar18),
                              CONCAT24(-(ushort)((long)uVar58 <= lVar18),
                                       CONCAT22(-(ushort)((long)uVar61 <= lVar18),
                                                -(ushort)((long)uVar60 <= lVar18)))) &
                     CONCAT26(-(ushort)(lVar11 <= (long)uVar59),
                              CONCAT24(-(ushort)(lVar11 <= (long)uVar58),
                                       CONCAT22(-(ushort)(lVar11 <= (long)uVar61),
                                                -(ushort)(lVar11 <= (long)uVar60))));
            uVar6 = uVar68 & 0x1000100010001;
            uVar32 = (undefined1)(uVar6 >> 0x10);
            uVar68 = (ulong)CONCAT16(-((long)uVar59 < lVar19) | -(lVar27 < (long)uVar59),
                                     (uint6)CONCAT14(-((long)uVar58 < lVar19) |
                                                     -(lVar27 < (long)uVar58),
                                                     (uint)CONCAT12(-(lVar27 < (long)uVar61 ||
                                                                     (long)uVar61 < lVar19),
                                                                    (ushort)(byte)(-((long)uVar60 <
                                                                                    lVar19) |
                                                                                  -(lVar27 < (long)
                                                  uVar60))))) & (uVar68 ^ 0x1000100010001) &
                     0x1000100010001;
            auVar63._2_2_ = 0;
            auVar63._0_2_ = (ushort)uVar68;
            auVar63._4_2_ = (short)(uVar68 >> 0x10);
            auVar63._6_2_ = 0;
            auVar63._8_2_ = (short)(uVar68 >> 0x20);
            auVar63._10_2_ = 0;
            auVar63._12_2_ = (short)(uVar68 >> 0x30);
            auVar63._14_2_ = 0;
            auVar64._5_3_ = 0;
            auVar64._0_5_ =
                 CONCAT14(uVar32,(uint)CONCAT12(uVar32,(ushort)(byte)uVar6)) & 0xff0000ffff;
            auVar64[8] = (char)(uVar6 >> 0x20);
            auVar64._9_3_ = 0;
            auVar64[0xc] = (char)(uVar6 >> 0x30);
            auVar64._13_3_ = 0;
            auVar69 = NEON_ucvtf(auVar64,4);
            auVar64 = NEON_ucvtf(auVar63,4);
            fVar62 = (float)*(undefined8 *)pbVar13 -
                     (fVar40 * auVar69._0_4_ + fVar39 * auVar64._0_4_);
            fVar65 = (float)((ulong)*(undefined8 *)pbVar13 >> 0x20) -
                     (fVar40 * auVar69._4_4_ + fVar39 * auVar64._4_4_);
            fVar66 = (float)*(undefined8 *)(pbVar13 + 8) -
                     (fVar40 * auVar69._8_4_ + fVar39 * auVar64._8_4_);
            fVar67 = (float)((ulong)*(undefined8 *)(pbVar13 + 8) >> 0x20) -
                     (fVar40 * auVar69._12_4_ + fVar39 * auVar64._12_4_);
            iVar47 = -(uint)(fVar62 < 0.0);
            iVar70 = -(uint)(fVar65 < 0.0);
            iVar71 = -(uint)(fVar66 < 0.0);
            iVar72 = -(uint)(fVar67 < 0.0);
            uVar58 = uVar58 + 4;
            uVar59 = uVar59 + 4;
            uVar12 = uVar12 - 4;
            pbVar13[8] = SUB41(fVar66,0) & ~(byte)iVar71;
            pbVar13[9] = (byte)((uint)fVar66 >> 8) & ~(byte)((uint)iVar71 >> 8);
            pbVar13[10] = (byte)((uint)fVar66 >> 0x10) & ~(byte)((uint)iVar71 >> 0x10);
            pbVar13[0xb] = (byte)((uint)fVar66 >> 0x18) & ~(byte)((uint)iVar71 >> 0x18);
            pbVar13[0xc] = SUB41(fVar67,0) & ~(byte)iVar72;
            pbVar13[0xd] = (byte)((uint)fVar67 >> 8) & ~(byte)((uint)iVar72 >> 8);
            pbVar13[0xe] = (byte)((uint)fVar67 >> 0x10) & ~(byte)((uint)iVar72 >> 0x10);
            pbVar13[0xf] = (byte)((uint)fVar67 >> 0x18) & ~(byte)((uint)iVar72 >> 0x18);
            *pbVar13 = SUB41(fVar62,0) & ~(byte)iVar47;
            pbVar13[1] = (byte)((uint)fVar62 >> 8) & ~(byte)((uint)iVar47 >> 8);
            pbVar13[2] = (byte)((uint)fVar62 >> 0x10) & ~(byte)((uint)iVar47 >> 0x10);
            pbVar13[3] = (byte)((uint)fVar62 >> 0x18) & ~(byte)((uint)iVar47 >> 0x18);
            pbVar13[4] = SUB41(fVar65,0) & ~(byte)iVar70;
            pbVar13[5] = (byte)((uint)fVar65 >> 8) & ~(byte)((uint)iVar70 >> 8);
            pbVar13[6] = (byte)((uint)fVar65 >> 0x10) & ~(byte)((uint)iVar70 >> 0x10);
            pbVar13[7] = (byte)((uint)fVar65 >> 0x18) & ~(byte)((uint)iVar70 >> 0x18);
            uVar60 = uVar60 + 4;
            uVar61 = uVar61 + 4;
            pbVar13 = pbVar13 + 0x10;
          } while (uVar12 != 0);
          while (uVar22 != uVar24) {
LAB_00fabcdc:
            bVar1 = lVar11 <= (long)uVar22;
            bVar5 = (long)uVar22 <= lVar18;
            bVar10 = uVar21 != uVar22;
            bVar3 = (long)uVar22 < lVar19;
            bVar2 = lVar27 < (long)uVar22;
            lVar14 = uVar22 * 4;
            uVar22 = uVar22 + 1;
            fVar62 = *(float *)(pbVar29 + lVar14) -
                     (fVar40 * (float)(bVar10 && (bVar5 && bVar1)) +
                     fVar39 * (float)((bVar3 || bVar2) && (!bVar10 || (!bVar5 || !bVar1))));
            if (fVar62 <= 0.0) {
              fVar62 = 0.0;
            }
            *(float *)(pbVar29 + lVar14) = fVar62;
          }
        }
        bVar31 = 1;
        iVar47 = *(int *)(param_1 + 0x2c);
        goto joined_r0x00fabd54;
      }
      lVar18 = lVar18 + -4;
      piVar30 = piVar30 + 1;
    } while (lVar18 != 0);
  }
  bVar31 = 0;
  iVar47 = *(int *)(param_1 + 0x2c);
joined_r0x00fabd54:
  if (iVar47 != 0) {
    iVar47 = uVar54 - *(int *)(param_1 + 0x28);
    iVar70 = iVar47 - *(int *)(param_1 + 0x30);
    if (iVar70 == 0 || iVar47 < *(int *)(param_1 + 0x30)) {
      if (iVar47 < 0) {
        fVar39 = (float)iVar47 * -0.05 + 0.25;
      }
      else {
        fVar39 = 1.0;
      }
    }
    else {
      fVar39 = (float)iVar70 * -0.05 + 1.0;
    }
    fVar40 = *(float *)(*(long *)(param_1 + 0x40) + (long)(int)uVar54 * 4);
    fVar39 = *(float *)(*(long *)(param_1 + 0x40) + (long)*(int *)(param_1 + 0x38) * 4) * fVar39;
    uVar32 = SUB41(fVar39,0);
    uVar34 = (undefined1)((uint)fVar39 >> 8);
    uVar36 = (undefined1)((uint)fVar39 >> 0x10);
    uVar38 = (undefined1)((uint)fVar39 >> 0x18);
    if (fVar39 <= 1.5) {
      uVar32 = 0;
      uVar34 = 0;
      uVar36 = 0xc0;
      uVar38 = 0x3f;
    }
    bVar1 = false;
    if ((float)CONCAT13(uVar38,CONCAT12(uVar36,CONCAT11(uVar34,uVar32))) <= fVar40) {
      bVar1 = 10 < *(int *)(param_1 + 0x3c);
    }
    if (bVar1) {
      bVar3 = *(float *)(param_1 + 0x48) < fVar40;
    }
    else {
      bVar3 = false;
    }
    bVar4 = (bool)(bVar3 | (bVar4 && bVar1 || *(int *)(param_1 + 0x28) < 0 && (bVar1 || bVar4)));
  }
  uVar24 = (ulong)*(uint *)(param_1 + 0x28);
  if (!(bool)(bVar31 ^ 1 | !bVar4)) {
    if (uVar54 != *(uint *)(param_1 + 0x28)) {
      lVar18 = *(long *)(param_1 + 0x40);
      uVar24 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar18 + uVar24);
      fVar39 = *(float *)(lVar18 + uVar24);
      if (fVar39 < *(float *)(lVar18 + (long)*(int *)(param_1 + 0x38) * 4)) {
        *(float *)(lVar18 + (long)*(int *)(param_1 + 0x38) * 4) = fVar39;
      }
    }
    *(uint *)(param_1 + 0x28) = uVar54;
    if (iVar55 < iVar20) {
      *(int *)(param_1 + 0x24) = iVar55;
    }
    *(uint *)(param_1 + 0x38) = uVar54;
    uVar24 = uVar21;
  }
  return uVar24;
}

