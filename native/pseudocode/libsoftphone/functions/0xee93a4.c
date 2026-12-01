// rea decompile_all
// name: FUN_00ee93a4
// address: 0xee93a4
// body: available
// range: 0xee93a4-0xee9777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee93a4(undefined8 *param_1,undefined1 (*param_2) [16],int param_3,int param_4,
                 uint param_5)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint *puVar17;
  short *psVar18;
  undefined1 (*pauVar19) [16];
  undefined2 *puVar20;
  int *piVar21;
  undefined8 *puVar22;
  uint uVar23;
  short sVar24;
  ulong uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 auVar35 [16];
  uint5 uVar36;
  int iVar40;
  undefined1 auVar37 [16];
  int iVar41;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  int iVar44;
  int iVar45;
  int iVar46;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  int iVar50;
  int iVar51;
  int iVar52;
  undefined1 auVar49 [16];
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  
  if (0 < (int)param_5) {
    uVar5 = param_4 - param_3;
    uVar23 = 0;
    iVar40 = 0;
    uVar25 = (ulong)param_5;
    uVar4 = uVar5 - 1;
    do {
      uVar16 = 0;
      uVar13 = 0;
      do {
        uVar3 = *(uint *)(*param_2 + uVar16 * 4);
        uVar2 = -uVar3;
        if (-1 < (int)uVar3) {
          uVar2 = uVar3;
        }
        iVar50 = (int)uVar16;
        if ((int)uVar2 <= (int)uVar13) {
          uVar2 = uVar13;
          iVar50 = iVar40;
        }
        iVar40 = iVar50;
        uVar16 = uVar16 + 1;
        uVar13 = uVar2;
      } while (uVar25 != uVar16);
      if (uVar5 == 1) {
        iVar50 = (uVar2 & 1) + (uVar2 >> 1);
      }
      else {
        iVar50 = (int)((uVar2 >> (ulong)(uVar4 & 0x1f)) + 1) >> 1;
      }
      if (iVar50 < 0x8000) break;
      if (0x27ffd < iVar50) {
        iVar50 = 0x27ffe;
      }
      iVar41 = iVar50 * (iVar40 + 1) >> 2;
      iVar44 = 0;
      if (iVar41 != 0) {
        iVar44 = (iVar50 * 0x4000 + -0x1fffc000) / iVar41;
      }
      FUN_00ee9778(param_2,param_5,0xffbe - iVar44);
      uVar23 = uVar23 + 1;
    } while (uVar23 < 10);
    if (uVar23 == 10) {
      if (0 < (int)param_5) {
        if (uVar5 == 1) {
          if (param_5 < 4) {
            uVar14 = 0;
          }
          else {
            uVar14 = uVar25 & 0xfffffffc;
            auVar35._8_4_ = 0x7fff;
            auVar35._0_8_ = 0x7fff00007fff;
            auVar35._12_4_ = 0x7fff;
            uVar16 = uVar14;
            puVar22 = param_1;
            pauVar19 = param_2;
            do {
              uVar16 = uVar16 - 4;
              iVar40 = (uint)((byte)*(int *)(*pauVar19 + 4) & 1) + (*(int *)(*pauVar19 + 4) >> 1);
              iVar50 = (uint)((byte)*(int *)(*pauVar19 + 8) & 1) + (*(int *)(*pauVar19 + 8) >> 1);
              iVar41 = (uint)((byte)*(int *)(*pauVar19 + 0xc) & 1) +
                       (*(int *)(*pauVar19 + 0xc) >> 1);
              auVar7[9] = 0x80;
              auVar7._0_9_ = (unkuint9)0xffff8000ffff8000;
              auVar7[10] = 0xff;
              auVar7[0xb] = 0xff;
              auVar7[0xc] = 0;
              auVar7[0xd] = 0x80;
              auVar7[0xe] = 0xff;
              auVar7[0xf] = 0xff;
              auVar10[4] = (char)iVar40;
              auVar10._0_4_ = (uint)((byte)*(int *)*pauVar19 & 1) + (*(int *)*pauVar19 >> 1);
              auVar10[5] = (char)((uint)iVar40 >> 8);
              auVar10[6] = (char)((uint)iVar40 >> 0x10);
              auVar10[7] = (char)((uint)iVar40 >> 0x18);
              auVar10[8] = (char)iVar50;
              auVar10[9] = (char)((uint)iVar50 >> 8);
              auVar10[10] = (char)((uint)iVar50 >> 0x10);
              auVar10[0xb] = (char)((uint)iVar50 >> 0x18);
              auVar10[0xc] = (char)iVar41;
              auVar10[0xd] = (char)((uint)iVar41 >> 8);
              auVar10[0xe] = (char)((uint)iVar41 >> 0x10);
              auVar10[0xf] = (char)((uint)iVar41 >> 0x18);
              auVar37 = NEON_smax(auVar10,auVar7,4);
              auVar37 = NEON_smin(auVar37,auVar35,4);
              *puVar22 = CONCAT17(auVar37[0xd],
                                  CONCAT16(auVar37[0xc],
                                           CONCAT15(auVar37[9],
                                                    CONCAT14(auVar37[8],
                                                             CONCAT13(auVar37[5],
                                                                      CONCAT12(auVar37[4],
                                                                               auVar37._0_2_))))));
              *(int *)(*pauVar19 + 8) = (auVar37._8_4_ << 0x10) >> 0xf;
              *(int *)(*pauVar19 + 0xc) = (auVar37._12_4_ << 0x10) >> 0xf;
              *(int *)*pauVar19 = (auVar37._0_4_ << 0x10) >> 0xf;
              *(int *)(*pauVar19 + 4) = (auVar37._4_4_ << 0x10) >> 0xf;
              puVar22 = puVar22 + 1;
              pauVar19 = pauVar19 + 1;
            } while (uVar16 != 0);
            if (uVar14 == uVar25) {
              return;
            }
          }
          lVar15 = uVar25 - uVar14;
          puVar17 = (uint *)(*param_2 + uVar14 * 4);
          puVar20 = (undefined2 *)((long)param_1 + uVar14 * 2);
          do {
            uVar23 = (*puVar17 & 1) + ((int)*puVar17 >> 1);
            if ((int)uVar23 < -0x7fff) {
              uVar23 = 0xffff8000;
            }
            if (0x7ffe < (int)uVar23) {
              uVar23 = 0x7fff;
            }
            *puVar20 = (short)uVar23;
            lVar15 = lVar15 + -1;
            *puVar17 = -(uVar23 >> 0xf & 1) & 0xfffe0000 | (uVar23 & 0xffff) << 1;
            puVar17 = puVar17 + 1;
            puVar20 = puVar20 + 1;
          } while (lVar15 != 0);
        }
        else {
          if (param_5 < 4) {
            uVar14 = 0;
          }
          else {
            uVar14 = uVar25 & 0xfffffffc;
            uVar26 = (undefined1)uVar5;
            uVar27 = (undefined1)(uVar5 >> 8);
            uVar28 = (undefined1)(uVar5 >> 0x10);
            uVar29 = (undefined1)(uVar5 >> 0x18);
            auVar38._0_4_ = -uVar4;
            auVar38._4_4_ = -uVar4;
            auVar38._8_4_ = -uVar4;
            auVar38._12_4_ = -uVar4;
            uVar16 = uVar14;
            puVar22 = param_1;
            pauVar19 = param_2;
            do {
              auVar47._8_4_ = 0xffff8000;
              auVar47._0_8_ = 0xffff8000ffff8000;
              auVar47._12_4_ = 0xffff8000;
              uVar16 = uVar16 - 4;
              auVar37 = NEON_sshl(*pauVar19,auVar38,4);
              iVar41 = auVar37._0_4_;
              iVar40 = -(uint)(iVar41 < -0x10001);
              bVar53 = (byte)((uint)iVar40 >> 8);
              iVar44 = auVar37._4_4_;
              iVar50 = -(uint)(iVar44 < -0x10001);
              bVar54 = (byte)iVar50;
              bVar55 = (byte)((uint)iVar50 >> 8);
              bVar56 = (byte)((uint)iVar50 >> 0x18);
              iVar45 = auVar37._8_4_;
              iVar50 = -(uint)(iVar45 < -0x10001);
              bVar57 = (byte)iVar50;
              bVar58 = (byte)((uint)iVar50 >> 8);
              bVar59 = (byte)((uint)iVar50 >> 0x10);
              bVar60 = (byte)((uint)iVar50 >> 0x18);
              iVar46 = auVar37._12_4_;
              iVar50 = -(uint)(iVar46 < -0x10001);
              bVar61 = (byte)iVar50;
              bVar62 = (byte)((uint)iVar50 >> 8);
              bVar63 = (byte)((uint)iVar50 >> 0x10);
              bVar64 = (byte)((uint)iVar50 >> 0x18);
              iVar50 = -(uint)(iVar44 < 0xffff);
              iVar51 = -(uint)(iVar45 < 0xffff);
              iVar52 = -(uint)(iVar46 < 0xffff);
              bVar65 = ~(byte)iVar40;
              bVar66 = ~bVar53;
              auVar42._0_4_ = iVar41 + 1 >> 1;
              auVar42._4_4_ = iVar44 + 1 >> 1;
              auVar42._8_4_ = iVar45 + 1 >> 1;
              auVar42._12_4_ = iVar46 + 1 >> 1;
              auVar49[0] = (byte)iVar40 ^ (byte)-(uint)(iVar41 < 0xffff);
              auVar49[1] = bVar53 ^ (byte)(-(uint)(iVar41 < 0xffff) >> 8);
              auVar49._2_2_ = 0;
              auVar49[4] = bVar54 ^ (byte)iVar50;
              auVar49[5] = bVar55 ^ (byte)((uint)iVar50 >> 8);
              auVar49[6] = 0;
              auVar49[7] = bVar56 ^ (byte)((uint)iVar50 >> 0x18);
              auVar49[8] = bVar57 ^ (byte)iVar51;
              auVar49[9] = bVar58 ^ (byte)((uint)iVar51 >> 8);
              auVar49[10] = bVar59 ^ (byte)((uint)iVar51 >> 0x10);
              auVar49[0xb] = bVar60 ^ (byte)((uint)iVar51 >> 0x18);
              auVar49[0xc] = bVar61 ^ (byte)iVar52;
              auVar49[0xd] = bVar62 ^ (byte)((uint)iVar52 >> 8);
              auVar49[0xe] = bVar63 ^ (byte)((uint)iVar52 >> 0x10);
              auVar49[0xf] = bVar64 ^ (byte)((uint)iVar52 >> 0x18);
              auVar11[4] = bVar54;
              auVar11._0_4_ = iVar40;
              auVar11[5] = bVar55;
              auVar11[6] = 0;
              auVar11[7] = bVar56;
              auVar11[8] = bVar57;
              auVar11[9] = bVar58;
              auVar11[10] = bVar59;
              auVar11[0xb] = bVar60;
              auVar11[0xc] = bVar61;
              auVar11[0xd] = bVar62;
              auVar11[0xe] = bVar63;
              auVar11[0xf] = bVar64;
              auVar12[1] = bVar66;
              auVar12[0] = bVar65;
              auVar12._2_2_ = 0;
              auVar12[4] = ~bVar54;
              auVar12[5] = ~bVar55;
              auVar12[6] = 0;
              auVar12[7] = ~bVar56;
              auVar12[8] = ~bVar57;
              auVar12[9] = ~bVar58;
              auVar12[10] = ~bVar59;
              auVar12[0xb] = ~bVar60;
              auVar12[0xc] = ~bVar61;
              auVar12[0xd] = ~bVar62;
              auVar12[0xe] = ~bVar63;
              auVar12[0xf] = ~bVar64;
              auVar48[1] = bVar66;
              auVar48[0] = bVar65;
              auVar48._2_2_ = 0;
              auVar48[4] = ~bVar54;
              auVar48[5] = ~bVar55;
              auVar48[6] = 0;
              auVar48[7] = ~bVar56;
              auVar48[8] = ~bVar57;
              auVar48[9] = ~bVar58;
              auVar48[10] = ~bVar59;
              auVar48[0xb] = ~bVar60;
              auVar48[0xc] = ~bVar61;
              auVar48[0xd] = ~bVar62;
              auVar48[0xe] = ~bVar63;
              auVar48[0xf] = ~bVar64;
              auVar48 = auVar48 ^ (auVar12 ^ auVar11) & auVar47;
              auVar48 = auVar48 ^ (auVar48 ^ auVar42) & auVar49;
              *puVar22 = CONCAT26(auVar48._12_2_,
                                  CONCAT24(auVar48._8_2_,CONCAT22(auVar48._4_2_,auVar48._0_2_)));
              auVar43._0_4_ = (int)auVar48._0_2_;
              auVar43._4_4_ = (int)auVar48._4_2_;
              auVar43._8_4_ = (int)auVar48._8_2_;
              auVar43._12_4_ = (int)auVar48._12_2_;
              auVar6[4] = uVar26;
              auVar6._0_4_ = uVar5;
              auVar6[5] = uVar27;
              auVar6[6] = uVar28;
              auVar6[7] = uVar29;
              auVar6[8] = uVar26;
              auVar6[9] = uVar27;
              auVar6[10] = uVar28;
              auVar6[0xb] = uVar29;
              auVar6[0xc] = uVar26;
              auVar6[0xd] = uVar27;
              auVar6[0xe] = uVar28;
              auVar6[0xf] = uVar29;
              auVar37 = NEON_ushl(auVar43,auVar6,4);
              *(long *)(*pauVar19 + 8) = auVar37._8_8_;
              *(long *)*pauVar19 = auVar37._0_8_;
              puVar22 = puVar22 + 1;
              pauVar19 = pauVar19 + 1;
            } while (uVar16 != 0);
            if (uVar14 == uVar25) {
              return;
            }
          }
          lVar15 = uVar25 - uVar14;
          psVar18 = (short *)((long)param_1 + uVar14 * 2);
          piVar21 = (int *)(*param_2 + uVar14 * 4);
          do {
            iVar40 = *piVar21 >> (uVar4 & 0x1f);
            if (iVar40 < 0xffff) {
              if (iVar40 < -0x10001) {
                sVar24 = -0x8000;
              }
              else {
                sVar24 = (short)(iVar40 + 1 >> 1);
              }
            }
            else {
              sVar24 = 0x7fff;
            }
            *psVar18 = sVar24;
            lVar15 = lVar15 + -1;
            *piVar21 = (int)sVar24 << (ulong)(uVar5 & 0x1f);
            psVar18 = psVar18 + 1;
            piVar21 = piVar21 + 1;
          } while (lVar15 != 0);
        }
      }
    }
    else if (0 < (int)param_5) {
      if (uVar5 == 1) {
        if (param_5 < 8) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar25 & 0xfffffff8;
          pauVar19 = param_2 + 1;
          puVar22 = param_1 + 1;
          uVar16 = uVar14;
          do {
            uVar9 = *(undefined8 *)(pauVar19[-1] + 8);
            uVar8 = *(undefined8 *)pauVar19[-1];
            uVar23 = *(uint *)*pauVar19;
            uVar4 = *(uint *)(*pauVar19 + 4);
            uVar5 = *(uint *)(*pauVar19 + 8);
            uVar13 = *(uint *)(*pauVar19 + 0xc);
            pauVar19 = pauVar19 + 2;
            uVar16 = uVar16 - 8;
            uVar36 = CONCAT14((char)((ulong)uVar8 >> 0x20),(uint)((byte)uVar8 & 1)) & 0x1ffffffff;
            iVar40 = (uint)(byte)(uVar36 >> 0x20) + (uint)((ulong)uVar8 >> 0x21);
            iVar50 = (uint)((byte)uVar9 & 1) + ((uint)uVar9 >> 1);
            iVar41 = (uint)((byte)((ulong)uVar9 >> 0x20) & 1) + (uint)((ulong)uVar9 >> 0x21);
            puVar22[-1] = CONCAT17((char)((uint)iVar41 >> 8),
                                   CONCAT16((char)iVar41,
                                            CONCAT15((char)((uint)iVar50 >> 8),
                                                     CONCAT14((char)iVar50,
                                                              CONCAT13((char)((uint)iVar40 >> 8),
                                                                       CONCAT12((char)iVar40,
                                                                                (short)uVar36 +
                                                                                (short)((uint)uVar8
                                                                                       >> 1)))))));
            *puVar22 = CONCAT26((ushort)((byte)uVar13 & 1) + (short)(uVar13 >> 1),
                                CONCAT24((ushort)((byte)uVar5 & 1) + (short)(uVar5 >> 1),
                                         CONCAT22((ushort)((byte)uVar4 & 1) + (short)(uVar4 >> 1),
                                                  (ushort)((byte)uVar23 & 1) + (short)(uVar23 >> 1))
                                        ));
            puVar22 = puVar22 + 2;
          } while (uVar16 != 0);
          if (uVar14 == uVar25) {
            return;
          }
        }
        lVar15 = uVar25 - uVar14;
        puVar17 = (uint *)(*param_2 + uVar14 * 4);
        psVar18 = (short *)((long)param_1 + uVar14 * 2);
        do {
          lVar15 = lVar15 + -1;
          *psVar18 = ((ushort)*puVar17 & 1) + (short)(*puVar17 >> 1);
          puVar17 = puVar17 + 1;
          psVar18 = psVar18 + 1;
        } while (lVar15 != 0);
      }
      else {
        if (param_5 < 8) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar25 & 0xfffffff8;
          pauVar19 = param_2 + 1;
          puVar22 = param_1 + 1;
          iVar40 = -uVar4;
          uVar26 = (undefined1)((uint)iVar40 >> 8);
          uVar27 = (undefined1)((uint)iVar40 >> 0x10);
          uVar28 = (undefined1)((uint)iVar40 >> 0x18);
          iVar50 = -uVar4;
          uVar29 = (undefined1)((uint)iVar50 >> 8);
          uVar30 = (undefined1)((uint)iVar50 >> 0x10);
          uVar31 = (undefined1)((uint)iVar50 >> 0x18);
          iVar41 = -uVar4;
          uVar32 = (undefined1)((uint)iVar41 >> 8);
          uVar33 = (undefined1)((uint)iVar41 >> 0x10);
          uVar34 = (undefined1)((uint)iVar41 >> 0x18);
          uVar16 = uVar14;
          do {
            pauVar1 = pauVar19 + -1;
            auVar38 = *pauVar19;
            pauVar19 = pauVar19 + 2;
            uVar16 = uVar16 - 8;
            auVar37[4] = (char)iVar40;
            auVar37._0_4_ = -uVar4;
            auVar37[5] = uVar26;
            auVar37[6] = uVar27;
            auVar37[7] = uVar28;
            auVar37[8] = (char)iVar50;
            auVar37[9] = uVar29;
            auVar37[10] = uVar30;
            auVar37[0xb] = uVar31;
            auVar37[0xc] = (char)iVar41;
            auVar37[0xd] = uVar32;
            auVar37[0xe] = uVar33;
            auVar37[0xf] = uVar34;
            auVar37 = NEON_sshl(*pauVar1,auVar37,4);
            auVar39[4] = (char)iVar40;
            auVar39._0_4_ = -uVar4;
            auVar39[5] = uVar26;
            auVar39[6] = uVar27;
            auVar39[7] = uVar28;
            auVar39[8] = (char)iVar50;
            auVar39[9] = uVar29;
            auVar39[10] = uVar30;
            auVar39[0xb] = uVar31;
            auVar39[0xc] = (char)iVar41;
            auVar39[0xd] = uVar32;
            auVar39[0xe] = uVar33;
            auVar39[0xf] = uVar34;
            auVar39 = NEON_sshl(auVar38,auVar39,4);
            puVar22[-1] = CONCAT26((short)(auVar37._12_4_ + 1U >> 1),
                                   CONCAT24((short)(auVar37._8_4_ + 1U >> 1),
                                            CONCAT22((short)(auVar37._4_4_ + 1U >> 1),
                                                     (short)(auVar37._0_4_ + 1U >> 1))));
            *puVar22 = CONCAT26((short)(auVar39._12_4_ + 1U >> 1),
                                CONCAT24((short)(auVar39._8_4_ + 1U >> 1),
                                         CONCAT22((short)(auVar39._4_4_ + 1U >> 1),
                                                  (short)(auVar39._0_4_ + 1U >> 1))));
            puVar22 = puVar22 + 2;
          } while (uVar16 != 0);
          if (uVar14 == uVar25) {
            return;
          }
        }
        lVar15 = uVar25 - uVar14;
        puVar20 = (undefined2 *)((long)param_1 + uVar14 * 2);
        piVar21 = (int *)(*param_2 + uVar14 * 4);
        do {
          lVar15 = lVar15 + -1;
          *puVar20 = (short)((*piVar21 >> (uVar4 & 0x1f)) + 1U >> 1);
          puVar20 = puVar20 + 1;
          piVar21 = piVar21 + 1;
        } while (lVar15 != 0);
      }
    }
  }
  return;
}

