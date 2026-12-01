// rea decompile_all
// name: FUN_0123f450
// address: 0x123f450
// body: available
// range: 0x123f450-0x123fbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123fbc4 to 0x123ea64 FUN_0123ea64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123f450(short *param_1,short *param_2,short *param_3,short *param_4,short *param_5,
                 short param_6)

{
  undefined2 *puVar1;
  long lVar2;
  undefined2 *puVar3;
  short *psVar4;
  undefined7 uVar5;
  uint6 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  short sVar15;
  undefined7 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint6 uVar19;
  int iVar20;
  uint uVar21;
  short sVar22;
  short sVar23;
  int iVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  int iVar28;
  short sVar29;
  uint6 uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  long lVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar42;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined1 auVar69 [16];
  undefined8 uVar70;
  undefined8 uVar71;
  undefined1 auVar72 [16];
  undefined8 uVar73;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_6 == 0) {
    *param_2 = *(short *)(&DAT_003272fc + (long)*param_1 * 0x12);
    param_2[1] = *(short *)(&DAT_003272fe + (long)*param_1 * 0x12);
    param_2[2] = *(short *)(&DAT_00327300 + (long)*param_1 * 0x12);
    param_2[3] = *(short *)(&DAT_00327302 + (long)*param_1 * 0x12);
    param_2[4] = *(short *)(&DAT_00327304 + (long)*param_1 * 0x12);
    param_2[5] = *(short *)(&DAT_00327306 + (long)*param_1 * 0x12);
    param_2[6] = *(short *)(&DAT_00327308 + (long)*param_1 * 0x12);
    param_2[7] = *(short *)(&DAT_0032730a + (long)*param_1 * 0x12);
    param_2[8] = *(short *)(&DAT_0032730c + (long)*param_1 * 0x12);
    param_2[9] = *(short *)(&DAT_003284fc + (long)param_1[1] * 0xe);
    param_2[10] = *(short *)(&DAT_003284fe + (long)param_1[1] * 0xe);
    param_2[0xb] = *(short *)(&DAT_00328500 + (long)param_1[1] * 0xe);
    param_2[0xc] = *(short *)(&DAT_00328502 + (long)param_1[1] * 0xe);
    param_2[0xd] = *(short *)(&DAT_00328504 + (long)param_1[1] * 0xe);
    param_2[0xe] = *(short *)(&DAT_00328506 + (long)param_1[1] * 0xe);
    param_2[0xf] = *(short *)(&DAT_00328508 + (long)param_1[1] * 0xe);
    *param_2 = *(short *)(&DAT_003292fc + (long)param_1[2] * 10) + *param_2;
    param_2[1] = *(short *)(&DAT_003292fe + (long)param_1[2] * 10) + param_2[1];
    param_2[2] = *(short *)(&DAT_00329300 + (long)param_1[2] * 10) + param_2[2];
    param_2[3] = *(short *)(&DAT_00329302 + (long)param_1[2] * 10) + param_2[3];
    param_2[4] = *(short *)(&DAT_00329304 + (long)param_1[2] * 10) + param_2[4];
    param_2[5] = *(short *)(&DAT_003297fc + (long)param_1[3] * 8) + param_2[5];
    param_2[6] = *(short *)(&DAT_003297fe + (long)param_1[3] * 8) + param_2[6];
    param_2[7] = *(short *)(&DAT_00329800 + (long)param_1[3] * 8) + param_2[7];
    param_2[8] = *(short *)(&DAT_00329802 + (long)param_1[3] * 8) + param_2[8];
    param_2[9] = *(short *)(&DAT_00329bfc + (long)param_1[4] * 0xe) + param_2[9];
    param_2[10] = *(short *)(&DAT_00329bfe + (long)param_1[4] * 0xe) + param_2[10];
    param_2[0xb] = *(short *)(&DAT_00329c00 + (long)param_1[4] * 0xe) + param_2[0xb];
    param_2[0xc] = *(short *)(&DAT_00329c02 + (long)param_1[4] * 0xe) + param_2[0xc];
    param_2[0xd] = *(short *)(&DAT_00329c04 + (long)param_1[4] * 0xe) + param_2[0xd];
    param_2[0xe] = *(short *)(&DAT_00329c06 + (long)param_1[4] * 0xe) + param_2[0xe];
    param_2[0xf] = *(short *)(&DAT_00329c08 + (long)param_1[4] * 0xe) + param_2[0xf];
    if ((param_2 < param_3 + 0x10) && (param_3 < param_2 + 0x10)) {
      lVar35 = 0;
      do {
        sVar36 = *(short *)((long)param_2 + lVar35);
        *(short *)((long)param_2 + lVar35) =
             *(short *)((long)&DAT_002d125c + lVar35) + sVar36 +
             (short)((uint)(*(short *)((long)param_3 + lVar35) * 0x2aab) >> 0xf);
        *(short *)((long)param_3 + lVar35) = sVar36;
        lVar35 = lVar35 + 2;
      } while (lVar35 != 0x20);
    }
    else {
      uVar9 = *(undefined8 *)(param_3 + 4);
      uVar49 = (undefined1)((ulong)uVar9 >> 8);
      uVar50 = (undefined1)((ulong)uVar9 >> 0x10);
      uVar51 = (undefined1)((ulong)uVar9 >> 0x18);
      uVar52 = (undefined1)((ulong)uVar9 >> 0x20);
      uVar53 = (undefined1)((ulong)uVar9 >> 0x28);
      uVar54 = (undefined1)((ulong)uVar9 >> 0x30);
      uVar55 = (undefined1)((ulong)uVar9 >> 0x38);
      uVar9 = *(undefined8 *)param_3;
      psVar4 = param_3 + 8;
      uVar64 = *(undefined8 *)(param_3 + 0xc);
      uVar56 = (undefined1)((ulong)uVar64 >> 8);
      uVar57 = (undefined1)((ulong)uVar64 >> 0x10);
      uVar58 = (undefined1)((ulong)uVar64 >> 0x18);
      uVar59 = (undefined1)((ulong)uVar64 >> 0x20);
      uVar60 = (undefined1)((ulong)uVar64 >> 0x28);
      uVar61 = (undefined1)((ulong)uVar64 >> 0x30);
      uVar62 = (undefined1)((ulong)uVar64 >> 0x38);
      uVar64 = *(undefined8 *)psVar4;
      auVar69[9] = uVar49;
      auVar69._0_9_ = *(unkbyte9 *)param_3;
      auVar69[10] = uVar50;
      auVar69[0xb] = uVar51;
      auVar69[0xc] = uVar52;
      auVar69[0xd] = uVar53;
      auVar69[0xe] = uVar54;
      auVar69[0xf] = uVar55;
      auVar72[9] = uVar49;
      auVar72._0_9_ = *(unkbyte9 *)param_3;
      auVar72[10] = uVar50;
      auVar72[0xb] = uVar51;
      auVar72[0xc] = uVar52;
      auVar72[0xd] = uVar53;
      auVar72[0xe] = uVar54;
      auVar72[0xf] = uVar55;
      auVar69 = NEON_ext(auVar69,auVar72,8,1);
      auVar17[9] = uVar56;
      auVar17._0_9_ = *(unkbyte9 *)psVar4;
      auVar17[10] = uVar57;
      auVar17[0xb] = uVar58;
      auVar17[0xc] = uVar59;
      auVar17[0xd] = uVar60;
      auVar17[0xe] = uVar61;
      auVar17[0xf] = uVar62;
      auVar18[9] = uVar56;
      auVar18._0_9_ = *(unkbyte9 *)psVar4;
      auVar18[10] = uVar57;
      auVar18[0xb] = uVar58;
      auVar18[0xc] = uVar59;
      auVar18[0xd] = uVar60;
      auVar18[0xe] = uVar61;
      auVar18[0xf] = uVar62;
      auVar72 = NEON_ext(auVar17,auVar18,8,1);
      uVar63 = *(undefined8 *)(param_2 + 4);
      uVar66 = *(undefined8 *)param_2;
      uVar71 = *(undefined8 *)(param_2 + 0xc);
      uVar68 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_3 + 4) = uVar63;
      *(undefined8 *)param_3 = uVar66;
      *(undefined8 *)(param_3 + 0xc) = uVar71;
      *(undefined8 *)(param_3 + 8) = uVar68;
      iVar11 = (uint)(ushort)((ulong)uVar68 >> 0x10) +
               ((uint)((short)((ulong)uVar64 >> 0x10) * 0x2aab) >> 0xf);
      iVar7 = ((uint)(auVar69._2_2_ * 0x2aab) >> 0xf) + (uint)(ushort)((ulong)uVar63 >> 0x10);
      iVar10 = ((uint)(auVar72._2_2_ * 0x2aab) >> 0xf) + (uint)(ushort)((ulong)uVar71 >> 0x10);
      uVar6 = CONCAT15((char)((uint)iVar7 >> 8),
                       CONCAT14((char)iVar7,
                                ((uint)(auVar69._0_2_ * 0x2aab) >> 0xf) + (uint)(ushort)uVar63)) &
              0xffff0000ffff;
      uVar19 = CONCAT15((char)((uint)iVar10 >> 8),
                        CONCAT14((char)iVar10,
                                 ((uint)(auVar72._0_2_ * 0x2aab) >> 0xf) + (uint)(ushort)uVar71)) &
               0xffff0000ffff;
      uVar30 = CONCAT15((char)((uint)iVar11 >> 8),
                        CONCAT14((char)iVar11,
                                 (uint)(ushort)uVar68 + ((uint)((short)uVar64 * 0x2aab) >> 0xf))) &
               0xffff0000ffff;
      sVar36 = (short)((ulong)uVar66 >> 0x10) +
               (short)((uint)((short)((ulong)uVar9 >> 0x10) * 0x2aab) >> 0xf) + 0x52e;
      sVar37 = (short)((ulong)uVar66 >> 0x20) +
               (short)((uint)((short)((ulong)uVar9 >> 0x20) * 0x2aab) >> 0xf) + 0x920;
      sVar38 = (short)((ulong)uVar66 >> 0x30) +
               (short)((uint)((short)((ulong)uVar9 >> 0x30) * 0x2aab) >> 0xf) + 0xdfa;
      sVar42 = (short)(uVar6 >> 0x20) + 0x161e;
      sVar13 = (short)((uint)(auVar69._4_2_ * 0x2aab) >> 0xf) + (short)((ulong)uVar63 >> 0x20) +
               0x1a37;
      sVar15 = (short)((uint)(auVar69._6_2_ * 0x2aab) >> 0xf) + (short)((ulong)uVar63 >> 0x30) +
               0x1e32;
      sVar22 = (short)(uVar30 >> 0x20) + 0x2619;
      sVar23 = (short)((ulong)uVar68 >> 0x20) +
               (short)((uint)((short)((ulong)uVar64 >> 0x20) * 0x2aab) >> 0xf) + 0x29d1;
      sVar25 = (short)((ulong)uVar68 >> 0x30) +
               (short)((uint)((short)((ulong)uVar64 >> 0x30) * 0x2aab) >> 0xf) + 0x2dd0;
      sVar26 = (short)(uVar19 >> 0x20) + 0x3693;
      sVar27 = (short)((uint)(auVar72._4_2_ * 0x2aab) >> 0xf) + (short)((ulong)uVar71 >> 0x20) +
               0x3ac3;
      sVar29 = (short)((uint)(auVar72._6_2_ * 0x2aab) >> 0xf) + (short)((ulong)uVar71 >> 0x30) +
               0xfc5;
      *(ulong *)(param_2 + 4) =
           CONCAT17((char)((ushort)sVar15 >> 8),
                    CONCAT16((char)sVar15,
                             CONCAT15((char)((ushort)sVar13 >> 8),
                                      CONCAT14((char)sVar13,
                                               CONCAT13((char)((ushort)sVar42 >> 8),
                                                        CONCAT12((char)sVar42,(short)uVar6 + 0x11f4)
                                                       )))));
      *(ulong *)param_2 =
           CONCAT17((char)((ushort)sVar38 >> 8),
                    CONCAT16((char)sVar38,
                             CONCAT15((char)((ushort)sVar37 >> 8),
                                      CONCAT14((char)sVar37,
                                               CONCAT13((char)((ushort)sVar36 >> 8),
                                                        CONCAT12((char)sVar36,
                                                                 (short)uVar66 +
                                                                 (short)((uint)((short)uVar9 *
                                                                               0x2aab) >> 0xf) +
                                                                 0x2e2))))));
      *(ulong *)(param_2 + 0xc) =
           CONCAT17((char)((ushort)sVar29 >> 8),
                    CONCAT16((char)sVar29,
                             CONCAT15((char)((ushort)sVar27 >> 8),
                                      CONCAT14((char)sVar27,
                                               CONCAT13((char)((ushort)sVar26 >> 8),
                                                        CONCAT12((char)sVar26,(short)uVar19 + 0x3221
                                                                ))))));
      *(ulong *)(param_2 + 8) =
           CONCAT17((char)((ushort)sVar25 >> 8),
                    CONCAT16((char)sVar25,
                             CONCAT15((char)((ushort)sVar23 >> 8),
                                      CONCAT14((char)sVar23,
                                               CONCAT13((char)((ushort)sVar22 >> 8),
                                                        CONCAT12((char)sVar22,(short)uVar30 + 0x222e
                                                                ))))));
    }
    if ((param_5 < param_2 + 0x10) && (param_2 < param_5 + 0x30)) {
      lVar35 = 0;
      do {
        puVar3 = (undefined2 *)((long)param_5 + lVar35);
        puVar3[0x20] = puVar3[0x10];
        puVar3[0x10] = *puVar3;
        puVar1 = (undefined2 *)((long)param_2 + lVar35);
        lVar35 = lVar35 + 2;
        *puVar3 = *puVar1;
      } while (lVar35 != 0x20);
    }
    else {
      *(undefined8 *)(param_5 + 0x24) = *(undefined8 *)(param_5 + 0x14);
      *(undefined8 *)(param_5 + 0x20) = *(undefined8 *)(param_5 + 0x10);
      *(undefined8 *)(param_5 + 0x2c) = *(undefined8 *)(param_5 + 0x1c);
      *(undefined8 *)(param_5 + 0x28) = *(undefined8 *)(param_5 + 0x18);
      uVar64 = *(undefined8 *)(param_2 + 4);
      uVar9 = *(undefined8 *)param_2;
      uVar63 = *(undefined8 *)(param_2 + 0xc);
      uVar66 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_5 + 0x14) = *(undefined8 *)(param_5 + 4);
      *(undefined8 *)(param_5 + 0x10) = *(undefined8 *)param_5;
      *(undefined8 *)(param_5 + 0x1c) = *(undefined8 *)(param_5 + 0xc);
      *(undefined8 *)(param_5 + 0x18) = *(undefined8 *)(param_5 + 8);
      *(undefined8 *)(param_5 + 4) = uVar64;
      *(undefined8 *)param_5 = uVar9;
      *(undefined8 *)(param_5 + 0xc) = uVar63;
      *(undefined8 *)(param_5 + 8) = uVar66;
    }
  }
  else {
    uVar9 = *(undefined8 *)(param_5 + 0x10);
    uVar63 = *(undefined8 *)(param_5 + 0x14);
    uVar64 = *(undefined8 *)param_5;
    uVar66 = *(undefined8 *)(param_5 + 4);
    uVar70 = *(undefined8 *)(param_5 + 0x28);
    uVar73 = *(undefined8 *)(param_5 + 0x2c);
    iVar7 = (int)(short)uVar64 + (int)(short)uVar9 + 0x2e2;
    iVar10 = (int)(short)((ulong)uVar64 >> 0x10) + (int)(short)((ulong)uVar9 >> 0x10) + 0x52e;
    iVar12 = (int)(short)((ulong)uVar64 >> 0x20) + (int)(short)((ulong)uVar9 >> 0x20) + 0x920;
    iVar14 = (int)(short)((ulong)uVar64 >> 0x30) + (int)(short)((ulong)uVar9 >> 0x30) + 0xdfa;
    uVar64 = *(undefined8 *)(param_5 + 0x20);
    uVar9 = *(undefined8 *)(param_5 + 0x24);
    iVar31 = (int)(short)uVar66 + (int)(short)uVar63 + 0x11f4;
    iVar32 = (int)(short)((ulong)uVar66 >> 0x10) + (int)(short)((ulong)uVar63 >> 0x10) + 0x161e;
    iVar33 = (int)(short)((ulong)uVar66 >> 0x20) + (int)(short)((ulong)uVar63 >> 0x20) + 0x1a37;
    iVar34 = (int)(short)((ulong)uVar66 >> 0x30) + (int)(short)((ulong)uVar63 >> 0x30) + 0x1e32;
    sVar36 = (short)uVar9;
    sVar37 = (short)((ulong)uVar9 >> 0x10);
    sVar38 = (short)((ulong)uVar9 >> 0x20);
    sVar42 = (short)((ulong)uVar9 >> 0x30);
    iVar7 = (int)(short)uVar64 -
            CONCAT13(~(byte)((uint)iVar7 >> 0x18),
                     CONCAT12(~(byte)((uint)iVar7 >> 0x10),
                              CONCAT11(~(byte)((uint)iVar7 >> 8),~(byte)iVar7)));
    iVar11 = (int)(short)((ulong)uVar64 >> 0x10) -
             CONCAT13(~(byte)((uint)iVar10 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar10 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar10 >> 8),~(byte)iVar10)));
    iVar10 = (int)(short)((ulong)uVar64 >> 0x20) -
             CONCAT13(~(byte)((uint)iVar12 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar12 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar12 >> 8),~(byte)iVar12)));
    iVar14 = (int)(short)((ulong)uVar64 >> 0x30) -
             CONCAT13(~(byte)((uint)iVar14 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar14 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar14 >> 8),~(byte)iVar14)));
    uVar65 = *(undefined8 *)(param_5 + 0x18);
    uVar67 = *(undefined8 *)(param_5 + 0x1c);
    iVar20 = CONCAT13((char)((uint)(int)sVar36 >> 0x18),
                      CONCAT12((char)((uint)(int)sVar36 >> 0x10),sVar36)) -
             CONCAT13(~(byte)((uint)iVar31 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar31 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar31 >> 8),~(byte)iVar31)));
    iVar24 = CONCAT13((char)((uint)(int)sVar37 >> 0x18),
                      CONCAT12((char)((uint)(int)sVar37 >> 0x10),sVar37)) -
             CONCAT13(~(byte)((uint)iVar32 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar32 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar32 >> 8),~(byte)iVar32)));
    iVar32 = CONCAT13((char)((uint)(int)sVar38 >> 0x18),
                      CONCAT12((char)((uint)(int)sVar38 >> 0x10),sVar38)) -
             CONCAT13(~(byte)((uint)iVar33 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar33 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar33 >> 8),~(byte)iVar33)));
    iVar34 = CONCAT13((char)((uint)(int)sVar42 >> 0x18),
                      CONCAT12((char)((uint)(int)sVar42 >> 0x10),sVar42)) -
             CONCAT13(~(byte)((uint)iVar34 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar34 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar34 >> 8),~(byte)iVar34)));
    uVar8 = iVar7 >> 2;
    iVar12 = iVar11 >> 2;
    iVar31 = iVar14 >> 2;
    uVar21 = iVar20 >> 2;
    iVar33 = iVar24 >> 2;
    iVar28 = iVar34 >> 2;
    iVar10 = CONCAT13((char)(iVar10 >> 0x1a),(int3)(iVar10 >> 2));
    uStack_38 = CONCAT17((char)(iVar14 >> 0x1a),
                         CONCAT16((char)((uint)iVar31 >> 0x10),
                                  CONCAT15((char)((uint)iVar31 >> 8),CONCAT14((char)iVar31,iVar10)))
                        );
    uVar63 = uStack_38;
    iVar7 = CONCAT13((char)(iVar7 >> 0x1a),(int3)uVar8);
    uVar5 = CONCAT16((char)((uint)iVar12 >> 0x10),
                     CONCAT15((char)((uint)iVar12 >> 8),CONCAT14((char)iVar12,iVar7)));
    local_40 = CONCAT17((char)(iVar11 >> 0x1a),uVar5);
    uVar66 = local_40;
    local_40._4_4_ = (int)((ulong)local_40 >> 0x20);
    uVar9 = *(undefined8 *)(param_5 + 8);
    uVar64 = *(undefined8 *)(param_5 + 0xc);
    iVar32 = CONCAT13((char)(iVar32 >> 0x1a),(int3)(iVar32 >> 2));
    uStack_28 = CONCAT17((char)(iVar34 >> 0x1a),
                         CONCAT16((char)((uint)iVar28 >> 0x10),
                                  CONCAT15((char)((uint)iVar28 >> 8),CONCAT14((char)iVar28,iVar32)))
                        );
    uVar71 = uStack_28;
    iVar11 = CONCAT13((char)(iVar20 >> 0x1a),(int3)uVar21);
    uVar16 = CONCAT16((char)((uint)iVar33 >> 0x10),
                      CONCAT15((char)((uint)iVar33 >> 8),CONCAT14((char)iVar33,iVar11)));
    local_30 = CONCAT17((char)(iVar24 >> 0x1a),uVar16);
    uVar68 = local_30;
    *param_2 = (short)((uint)(*param_4 * 0x7333) >> 0xf) + (short)((uint)(iVar7 * 0xccd) >> 0xf);
    param_2[1] = (short)((uint)(param_4[1] * 0x7333) >> 0xf) +
                 (short)((uint)(local_40._4_4_ * 0xccd) >> 0xf);
    uStack_38._4_4_ = (int)((ulong)uStack_38 >> 0x20);
    param_2[2] = (short)((uint)(param_4[2] * 0x7333) >> 0xf) +
                 (short)((uint)(iVar10 * 0xccd) >> 0xf);
    param_2[3] = (short)((uint)(param_4[3] * 0x7333) >> 0xf) +
                 (short)((uint)(uStack_38._4_4_ * 0xccd) >> 0xf);
    local_30._4_4_ = (int)((ulong)local_30 >> 0x20);
    param_2[4] = (short)((uint)(param_4[4] * 0x7333) >> 0xf) +
                 (short)((uint)(iVar11 * 0xccd) >> 0xf);
    iVar7 = (int)(short)uVar9 + (int)(short)uVar65 + 0x222e;
    iVar11 = (int)(short)((ulong)uVar9 >> 0x10) + (int)(short)((ulong)uVar65 >> 0x10) + 0x2619;
    iVar14 = (int)(short)((ulong)uVar9 >> 0x20) + (int)(short)((ulong)uVar65 >> 0x20) + 0x29d1;
    iVar31 = (int)(short)((ulong)uVar9 >> 0x30) + (int)(short)((ulong)uVar65 >> 0x30) + 0x2dd0;
    param_2[5] = (short)((uint)(param_4[5] * 0x7333) >> 0xf) +
                 (short)((uint)(local_30._4_4_ * 0xccd) >> 0xf);
    uStack_28._4_4_ = (int)((ulong)uStack_28 >> 0x20);
    iVar24 = (int)(short)uVar64 + (int)(short)uVar67 + 0x3221;
    iVar33 = (int)(short)((ulong)uVar64 >> 0x10) + (int)(short)((ulong)uVar67 >> 0x10) + 0x3693;
    iVar34 = (int)(short)((ulong)uVar64 >> 0x20) + (int)(short)((ulong)uVar67 >> 0x20) + 0x3ac3;
    iVar28 = (int)(short)((ulong)uVar64 >> 0x30) + (int)(short)((ulong)uVar67 >> 0x30) + 0xfc5;
    sVar36 = (short)uVar70;
    sVar37 = (short)((ulong)uVar70 >> 0x10);
    sVar38 = (short)((ulong)uVar70 >> 0x20);
    sVar42 = (short)((ulong)uVar70 >> 0x30);
    iVar7 = CONCAT13((char)((uint)(int)sVar36 >> 0x18),
                     CONCAT12((char)((uint)(int)sVar36 >> 0x10),sVar36)) -
            CONCAT13(~(byte)((uint)iVar7 >> 0x18),
                     CONCAT12(~(byte)((uint)iVar7 >> 0x10),
                              CONCAT11(~(byte)((uint)iVar7 >> 8),~(byte)iVar7)));
    iVar12 = CONCAT13((char)((uint)(int)sVar37 >> 0x18),
                      CONCAT12((char)((uint)(int)sVar37 >> 0x10),sVar37)) -
             CONCAT13(~(byte)((uint)iVar11 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar11 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar11 >> 8),~(byte)iVar11)));
    iVar11 = CONCAT13((char)((uint)(int)sVar38 >> 0x18),
                      CONCAT12((char)((uint)(int)sVar38 >> 0x10),sVar38)) -
             CONCAT13(~(byte)((uint)iVar14 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar14 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar14 >> 8),~(byte)iVar14)));
    iVar31 = CONCAT13((char)((uint)(int)sVar42 >> 0x18),
                      CONCAT12((char)((uint)(int)sVar42 >> 0x10),sVar42)) -
             CONCAT13(~(byte)((uint)iVar31 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar31 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar31 >> 8),~(byte)iVar31)));
    iVar14 = iVar12 >> 2;
    iVar20 = iVar31 >> 2;
    param_2[6] = (short)((uint)(param_4[6] * 0x7333) >> 0xf) +
                 (short)((uint)(iVar32 * 0xccd) >> 0xf);
    iVar24 = (int)(short)uVar73 -
             CONCAT13(~(byte)((uint)iVar24 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar24 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar24 >> 8),~(byte)iVar24)));
    iVar33 = (int)(short)((ulong)uVar73 >> 0x10) -
             CONCAT13(~(byte)((uint)iVar33 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar33 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar33 >> 8),~(byte)iVar33)));
    iVar34 = (int)(short)((ulong)uVar73 >> 0x20) -
             CONCAT13(~(byte)((uint)iVar34 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar34 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar34 >> 8),~(byte)iVar34)));
    iVar28 = (int)(short)((ulong)uVar73 >> 0x30) -
             CONCAT13(~(byte)((uint)iVar28 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar28 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar28 >> 8),~(byte)iVar28)));
    iVar11 = CONCAT13((char)(iVar11 >> 0x1a),(int3)(iVar11 >> 2));
    uStack_18 = CONCAT17((char)(iVar31 >> 0x1a),
                         CONCAT16((char)((uint)iVar20 >> 0x10),
                                  CONCAT15((char)((uint)iVar20 >> 8),CONCAT14((char)iVar20,iVar11)))
                        );
    uVar64 = uStack_18;
    iVar7 = CONCAT13((char)(iVar7 >> 0x1a),(int3)(iVar7 >> 2));
    local_20 = CONCAT17((char)(iVar12 >> 0x1a),
                        CONCAT16((char)((uint)iVar14 >> 0x10),
                                 CONCAT15((char)((uint)iVar14 >> 8),CONCAT14((char)iVar14,iVar7))));
    uVar9 = local_20;
    iVar31 = iVar33 >> 2;
    iVar12 = iVar28 >> 2;
    param_2[7] = (short)((uint)(param_4[7] * 0x7333) >> 0xf) +
                 (short)((uint)(uStack_28._4_4_ * 0xccd) >> 0xf);
    local_20._4_4_ = (int)((ulong)local_20 >> 0x20);
    iVar14 = CONCAT13((char)(iVar34 >> 0x1a),(int3)(iVar34 >> 2));
    uStack_8 = CONCAT17((char)(iVar28 >> 0x1a),
                        CONCAT16((char)((uint)iVar12 >> 0x10),
                                 CONCAT15((char)((uint)iVar12 >> 8),CONCAT14((char)iVar12,iVar14))))
    ;
    uVar67 = uStack_8;
    iVar12 = CONCAT13((char)(iVar24 >> 0x1a),(int3)(iVar24 >> 2));
    local_10 = CONCAT17((char)(iVar33 >> 0x1a),
                        CONCAT16((char)((uint)iVar31 >> 0x10),
                                 CONCAT15((char)((uint)iVar31 >> 8),CONCAT14((char)iVar31,iVar12))))
    ;
    uVar65 = local_10;
    param_2[8] = (short)((uint)(param_4[8] * 0x7333) >> 0xf) + (short)((uint)(iVar7 * 0xccd) >> 0xf)
    ;
    param_2[9] = (short)((uint)(param_4[9] * 0x7333) >> 0xf) +
                 (short)((uint)(local_20._4_4_ * 0xccd) >> 0xf);
    uStack_18._4_4_ = (int)((ulong)uStack_18 >> 0x20);
    param_2[10] = (short)((uint)(param_4[10] * 0x7333) >> 0xf) +
                  (short)((uint)(iVar11 * 0xccd) >> 0xf);
    param_2[0xb] = (short)((uint)(param_4[0xb] * 0x7333) >> 0xf) +
                   (short)((uint)(uStack_18._4_4_ * 0xccd) >> 0xf);
    local_10._4_4_ = (int)((ulong)local_10 >> 0x20);
    param_2[0xc] = (short)((uint)(param_4[0xc] * 0x7333) >> 0xf) +
                   (short)((uint)(iVar12 * 0xccd) >> 0xf);
    param_2[0xd] = (short)((uint)(param_4[0xd] * 0x7333) >> 0xf) +
                   (short)((uint)(local_10._4_4_ * 0xccd) >> 0xf);
    uStack_8._4_4_ = (int)((ulong)uStack_8 >> 0x20);
    param_2[0xe] = (short)((uint)(param_4[0xe] * 0x7333) >> 0xf) +
                   (short)((uint)(iVar14 * 0xccd) >> 0xf);
    param_2[0xf] = (short)((uint)(param_4[0xf] * 0x7333) >> 0xf) +
                   (short)((uint)(uStack_8._4_4_ * 0xccd) >> 0xf);
    local_40 = uVar66;
    uStack_38 = uVar63;
    local_30 = uVar68;
    uStack_28 = uVar71;
    local_20 = uVar9;
    uStack_18 = uVar64;
    local_10 = uVar65;
    uStack_8 = uVar67;
    if ((param_3 < param_2 + 0x10) && (param_2 < param_3 + 0x10)) {
      lVar35 = 0;
      do {
        lVar2 = lVar35 + 1;
        param_3[lVar35] =
             (short)((int)param_2[lVar35] -
                     (*(int *)((long)&local_40 + lVar35 * 4) +
                     ((uint)(param_3[lVar35] * 0x2aab) >> 0xf)) >> 1);
        lVar35 = lVar2;
      } while (lVar2 != 0x10);
    }
    else {
      uVar64 = *(undefined8 *)param_3;
      uVar63 = *(undefined8 *)(param_3 + 4);
      uVar71 = *(undefined8 *)(param_3 + 8);
      uVar67 = *(undefined8 *)(param_3 + 0xc);
      uVar66 = *(undefined8 *)param_2;
      uVar68 = *(undefined8 *)(param_2 + 4);
      uVar9 = *(undefined8 *)(param_2 + 8);
      uVar65 = *(undefined8 *)(param_2 + 0xc);
      sVar36 = (short)((ulong)uVar9 >> 0x10);
      sVar37 = (short)((ulong)uVar9 >> 0x20);
      sVar38 = (short)((ulong)uVar9 >> 0x30);
      uVar39 = ((int)(short)((ulong)uVar66 >> 0x10) -
                ((uint)(uint3)((uint7)uVar5 >> 0x20) +
                 ((uint)((short)((ulong)uVar64 >> 0x10) * 0x2aab) >> 0xf) & 0xffffff) & 0xffffff) >>
               1;
      uVar43 = (int)(short)((ulong)uVar66 >> 0x20) -
               (iVar10 + ((uint)((short)((ulong)uVar64 >> 0x20) * 0x2aab) >> 0xf)) >> 1;
      uVar46 = (int)(short)((ulong)uVar66 >> 0x30) -
               (uStack_38._4_4_ + ((uint)((short)((ulong)uVar64 >> 0x30) * 0x2aab) >> 0xf)) >> 1;
      uVar40 = ((int)(short)((ulong)uVar68 >> 0x10) -
                ((uint)(uint3)((uint7)uVar16 >> 0x20) +
                 ((uint)((short)((ulong)uVar63 >> 0x10) * 0x2aab) >> 0xf) & 0xffffff) & 0xffffff) >>
               1;
      uVar44 = (int)(short)((ulong)uVar68 >> 0x20) -
               (iVar32 + ((uint)((short)((ulong)uVar63 >> 0x20) * 0x2aab) >> 0xf)) >> 1;
      uVar47 = (int)(short)((ulong)uVar68 >> 0x30) -
               (uStack_28._4_4_ + ((uint)((short)((ulong)uVar63 >> 0x30) * 0x2aab) >> 0xf)) >> 1;
      uVar41 = ((uint)CONCAT12((char)((uint)(int)sVar36 >> 0x10),sVar36) -
                (local_20._4_4_ + ((uint)((short)((ulong)uVar71 >> 0x10) * 0x2aab) >> 0xf)) &
               0xffffff) >> 1;
      uVar45 = (uint)CONCAT12((char)((uint)(int)sVar37 >> 0x10),sVar37) -
               (iVar11 + ((uint)((short)((ulong)uVar71 >> 0x20) * 0x2aab) >> 0xf)) >> 1;
      uVar48 = (uint)CONCAT12((char)((uint)(int)sVar38 >> 0x10),sVar38) -
               (uStack_18._4_4_ + ((uint)((short)((ulong)uVar71 >> 0x30) * 0x2aab) >> 0xf)) >> 1;
      *(ulong *)param_3 =
           CONCAT17((char)(uVar46 >> 8),
                    CONCAT16((char)uVar46,
                             CONCAT15((char)(uVar43 >> 8),
                                      CONCAT14((char)uVar43,
                                               CONCAT13((char)(uVar39 >> 8),
                                                        CONCAT12((char)uVar39,
                                                                 (short)(((int)(short)uVar66 -
                                                                          ((uVar8 & 0xffffff) +
                                                                           ((uint)((short)uVar64 *
                                                                                  0x2aab) >> 0xf) &
                                                                          0xffffff) & 0xffffff) >> 1
                                                                        )))))));
      *(ulong *)(param_3 + 4) =
           CONCAT17((char)(uVar47 >> 8),
                    CONCAT16((char)uVar47,
                             CONCAT15((char)(uVar44 >> 8),
                                      CONCAT14((char)uVar44,
                                               CONCAT13((char)(uVar40 >> 8),
                                                        CONCAT12((char)uVar40,
                                                                 (short)(((int)(short)uVar68 -
                                                                          ((uVar21 & 0xffffff) +
                                                                           ((uint)((short)uVar63 *
                                                                                  0x2aab) >> 0xf) &
                                                                          0xffffff) & 0xffffff) >> 1
                                                                        )))))));
      *(ulong *)(param_3 + 8) =
           CONCAT17((char)(uVar48 >> 8),
                    CONCAT16((char)uVar48,
                             CONCAT15((char)(uVar45 >> 8),
                                      CONCAT14((char)uVar45,
                                               CONCAT13((char)(uVar41 >> 8),
                                                        CONCAT12((char)uVar41,
                                                                 (short)(((uint)CONCAT12((char)((
                                                  uint)(int)(short)uVar9 >> 0x10),(short)uVar9) -
                                                  (iVar7 + ((uint)((short)uVar71 * 0x2aab) >> 0xf))
                                                  & 0xffffff) >> 1)))))));
      *(ulong *)(param_3 + 0xc) =
           CONCAT26((short)((int)(short)((ulong)uVar65 >> 0x30) -
                            (uStack_8._4_4_ +
                            ((uint)((short)((ulong)uVar67 >> 0x30) * 0x2aab) >> 0xf)) >> 1),
                    CONCAT24((short)((int)(short)((ulong)uVar65 >> 0x20) -
                                     (iVar14 + ((uint)((short)((ulong)uVar67 >> 0x20) * 0x2aab) >>
                                               0xf)) >> 1),
                             CONCAT22((short)((int)(short)((ulong)uVar65 >> 0x10) -
                                              (local_10._4_4_ +
                                              ((uint)((short)((ulong)uVar67 >> 0x10) * 0x2aab) >>
                                              0xf)) >> 1),
                                      (short)((int)(short)uVar65 -
                                              (iVar12 + ((uint)((short)uVar67 * 0x2aab) >> 0xf)) >>
                                             1))));
    }
  }
  FUN_0123ea64(param_2);
  return;
}

