// rea decompile_all
// name: FUN_00f10ed0
// address: 0xf10ed0
// body: available
// range: 0xf10ed0-0xf1212b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f10ed0(short *param_1,short *param_2,long param_3,undefined8 param_4,char *param_5,
                 int *param_6,undefined4 param_7,short param_8,int param_9,int param_10,
                 uint param_11)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int *piVar24;
  char *pcVar25;
  bool bVar26;
  undefined4 uVar27;
  short *psVar28;
  short *psVar29;
  long lVar30;
  short *psVar31;
  ulong uVar32;
  int iVar33;
  short sVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  long lVar39;
  short *psVar40;
  short *psVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  ulong uVar45;
  undefined2 *puVar46;
  long lVar47;
  short *psVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  uint5 uVar61;
  int iVar63;
  int iVar64;
  undefined1 auVar62 [16];
  uint5 uVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  int iVar68;
  int iVar69;
  int iVar72;
  int iVar73;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  int iVar74;
  int iVar75;
  uint5 uVar76;
  int iVar79;
  int iVar80;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  int iVar81;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  long lVar88;
  long lVar89;
  long lVar90;
  uint uVar91;
  long lVar92;
  uint uVar93;
  uint uVar96;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  uint uVar97;
  uint uVar100;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  uint uVar101;
  uint uVar103;
  undefined1 auVar102 [16];
  undefined1 auVar104 [16];
  short asStack_140 [32];
  short *local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  int *local_e8;
  char *local_e0;
  int local_d8;
  undefined4 uStack_d4;
  ulong local_d0;
  short *local_c8;
  undefined1 *local_c0;
  int local_b8;
  short local_b4 [2];
  undefined8 local_b0;
  
  uVar32 = (ulong)param_11;
  psVar31 = param_2 + -2;
  lVar43 = -((ulong)(param_11 + 2) * 2 + 0xf & 0x3fffffff0);
  psVar29 = (short *)((long)asStack_140 + lVar43);
  if (-2 < (int)param_11) {
    uVar36 = (ulong)(int)(param_11 + 2);
    uVar38 = uVar36;
    if ((long)uVar36 < 2) {
      uVar38 = 1;
    }
    if (uVar38 < 8) {
LAB_00f10f80:
      uVar37 = 0;
    }
    else {
      uVar37 = uVar36;
      if ((long)uVar36 < 2) {
        uVar37 = 1;
      }
      if ((psVar31 < (short *)(param_3 + uVar37 * 2 + -4)) &&
         ((short *)(param_3 + -4) < param_2 + (uVar37 - 2))) goto LAB_00f10f80;
      uVar37 = uVar38 & 0x7ffffffffffffff8;
      psVar28 = (short *)(param_3 + -4);
      uVar45 = uVar37;
      psVar48 = psVar29;
      psVar40 = psVar31;
      do {
        uVar12 = *(undefined8 *)(psVar40 + 4);
        uVar11 = *(undefined8 *)psVar40;
        uVar45 = uVar45 - 8;
        sVar49 = (short)((ulong)uVar12 >> 0x10);
        sVar50 = (short)((ulong)uVar12 >> 0x20);
        sVar51 = (short)((ulong)uVar12 >> 0x30);
        uVar87 = (int)psVar28[4] + (int)(short)uVar12;
        uVar97 = (int)psVar28[5] + (int)sVar49;
        uVar100 = (int)psVar28[6] + (int)sVar50;
        uVar101 = (int)psVar28[7] + (int)sVar51;
        sVar6 = (short)((ulong)uVar11 >> 0x10);
        sVar5 = (short)((ulong)uVar11 >> 0x20);
        sVar34 = (short)((ulong)uVar11 >> 0x30);
        uVar1 = (int)*psVar28 + (int)(short)uVar11;
        uVar84 = (int)psVar28[1] + (int)sVar6;
        uVar85 = (int)psVar28[2] + (int)sVar5;
        uVar86 = (int)psVar28[3] + (int)sVar34;
        iVar68 = (int)(short)uVar12 - (int)psVar28[4];
        iVar53 = (int)sVar49 - (int)psVar28[5];
        iVar54 = (int)sVar50 - (int)psVar28[6];
        iVar55 = (int)sVar51 - (int)psVar28[7];
        iVar35 = (int)(short)uVar11 - (int)*psVar28;
        iVar57 = (int)sVar6 - (int)psVar28[1];
        iVar33 = (int)sVar5 - (int)psVar28[2];
        iVar56 = (int)sVar34 - (int)psVar28[3];
        uVar76 = CONCAT14((char)uVar97,(uint)((byte)uVar87 & 1)) & 0x1ffffffff;
        uVar61 = CONCAT14((char)uVar84,(uint)((byte)uVar1 & 1)) & 0x1ffffffff;
        iVar58 = (uint)(byte)(uVar76 >> 0x20) + (uVar97 >> 1);
        iVar59 = (uint)((byte)uVar100 & 1) + (uVar100 >> 1);
        iVar60 = (uint)((byte)uVar101 & 1) + (uVar101 >> 1);
        uVar65 = CONCAT14((char)iVar57,(uint)((byte)iVar35 & 1)) & 0x1ffffffff;
        iVar52 = (uint)(byte)(uVar61 >> 0x20) + (uVar84 >> 1);
        iVar63 = (uint)((byte)uVar85 & 1) + (uVar85 >> 1);
        iVar64 = (uint)((byte)uVar86 & 1) + (uVar86 >> 1);
        auVar66._0_4_ = (int)uVar65 + (iVar35 >> 1);
        auVar66._4_4_ = (uint)(byte)(uVar65 >> 0x20) + (iVar57 >> 1);
        auVar66._8_4_ = (uint)((byte)iVar33 & 1) + (iVar33 >> 1);
        auVar66._12_4_ = (uint)((byte)iVar56 & 1) + (iVar56 >> 1);
        iVar35 = (uint)((byte)iVar53 & 1) + (iVar53 >> 1);
        iVar57 = (uint)((byte)iVar54 & 1) + (iVar54 >> 1);
        iVar33 = (uint)((byte)iVar55 & 1) + (iVar55 >> 1);
        auVar62._8_4_ = 0xffff8000;
        auVar62._0_8_ = 0xffff8000ffff8000;
        auVar62._12_4_ = 0xffff8000;
        auVar62 = NEON_smax(auVar66,auVar62,4);
        auVar67._8_4_ = 0xffff8000;
        auVar67._0_8_ = 0xffff8000ffff8000;
        auVar67._12_4_ = 0xffff8000;
        auVar17[4] = (char)iVar35;
        auVar17._0_4_ = (uint)((byte)iVar68 & 1) + (iVar68 >> 1);
        auVar17[5] = (char)((uint)iVar35 >> 8);
        auVar17[6] = (char)((uint)iVar35 >> 0x10);
        auVar17[7] = (char)((uint)iVar35 >> 0x18);
        auVar17[8] = (char)iVar57;
        auVar17[9] = (char)((uint)iVar57 >> 8);
        auVar17[10] = (char)((uint)iVar57 >> 0x10);
        auVar17[0xb] = (char)((uint)iVar57 >> 0x18);
        auVar17[0xc] = (char)iVar33;
        auVar17[0xd] = (char)((uint)iVar33 >> 8);
        auVar17[0xe] = (char)((uint)iVar33 >> 0x10);
        auVar17[0xf] = (char)((uint)iVar33 >> 0x18);
        auVar67 = NEON_smax(auVar17,auVar67,4);
        auVar7._8_4_ = 0x7fff;
        auVar7._0_8_ = 0x7fff00007fff;
        auVar7._12_4_ = 0x7fff;
        auVar62 = NEON_smin(auVar62,auVar7,4);
        auVar8._8_4_ = 0x7fff;
        auVar8._0_8_ = 0x7fff00007fff;
        auVar8._12_4_ = 0x7fff;
        auVar67 = NEON_smin(auVar67,auVar8,4);
        *(ulong *)(psVar40 + 4) =
             CONCAT17((char)((uint)iVar60 >> 8),
                      CONCAT16((char)iVar60,
                               CONCAT15((char)((uint)iVar59 >> 8),
                                        CONCAT14((char)iVar59,
                                                 CONCAT13((char)((uint)iVar58 >> 8),
                                                          CONCAT12((char)iVar58,
                                                                   (short)uVar76 +
                                                                   (short)(uVar87 >> 1)))))));
        *(ulong *)psVar40 =
             CONCAT17((char)((uint)iVar64 >> 8),
                      CONCAT16((char)iVar64,
                               CONCAT15((char)((uint)iVar63 >> 8),
                                        CONCAT14((char)iVar63,
                                                 CONCAT13((char)((uint)iVar52 >> 8),
                                                          CONCAT12((char)iVar52,
                                                                   (short)uVar61 +
                                                                   (short)(uVar1 >> 1)))))));
        *(ulong *)(psVar48 + 4) =
             CONCAT17(auVar67[0xd],
                      CONCAT16(auVar67[0xc],
                               CONCAT15(auVar67[9],
                                        CONCAT14(auVar67[8],
                                                 CONCAT13(auVar67[5],
                                                          CONCAT12(auVar67[4],auVar67._0_2_))))));
        *(ulong *)psVar48 =
             CONCAT17(auVar62[0xd],
                      CONCAT16(auVar62[0xc],
                               CONCAT15(auVar62[9],
                                        CONCAT14(auVar62[8],
                                                 CONCAT13(auVar62[5],
                                                          CONCAT12(auVar62[4],auVar62._0_2_))))));
        psVar28 = psVar28 + 8;
        psVar48 = psVar48 + 8;
        psVar40 = psVar40 + 8;
      } while (uVar45 != 0);
      if (uVar38 == uVar37) goto LAB_00f10fdc;
    }
    do {
      uVar38 = uVar37 + 1;
      iVar35 = (int)*(short *)(param_3 + uVar37 * 2 + -4);
      uVar1 = iVar35 + param_2[uVar37 - 2];
      uVar84 = param_2[uVar37 - 2] - iVar35;
      iVar35 = (uVar84 & 1) + ((int)uVar84 >> 1);
      param_2[uVar37 - 2] = ((ushort)uVar1 & 1) + (short)(uVar1 >> 1);
      if (iVar35 < -0x7fff) {
        iVar35 = -0x8000;
      }
      if (0x7ffe < iVar35) {
        iVar35 = 0x7fff;
      }
      psVar29[uVar37] = (short)iVar35;
      uVar37 = uVar38;
    } while ((long)uVar38 < (long)uVar36);
  }
LAB_00f10fdc:
  uVar38 = -(ulong)(param_11 >> 0x1f) & 0xfffffffe00000000 | uVar32 << 1;
  *(undefined4 *)psVar31 = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)psVar29 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)psVar31 + uVar38);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((long)psVar29 + uVar38);
  uVar38 = (ulong)param_11;
  uVar36 = uVar38 * 2 + 0xf & 0x3fffffff0;
  psVar28 = (short *)((long)psVar29 - uVar36);
  psVar48 = (short *)((long)psVar28 - uVar36);
  local_c8 = psVar29;
  local_c0 = (undefined1 *)asStack_140;
  local_100 = psVar31;
  local_e8 = param_6;
  local_e0 = param_5;
  local_f0 = param_4;
  _local_d8 = CONCAT44(uStack_d4,param_7);
  if ((int)param_11 < 1) {
    lVar30 = (long)psVar48 - uVar36;
    lVar47 = lVar30 - uVar36;
  }
  else {
    uVar36 = uVar38;
    psVar31 = psVar28;
    psVar40 = psVar48;
    psVar41 = param_2;
    sVar6 = param_2[-1];
    sVar5 = param_2[-2];
    do {
      sVar34 = sVar6;
      sVar6 = *psVar41;
      uVar36 = uVar36 - 1;
      sVar5 = (short)(((uint)((int)sVar6 + (int)sVar5 + sVar34 * 2) >> 1) + 1 >> 1);
      *psVar31 = sVar5;
      *psVar40 = sVar34 - sVar5;
      psVar31 = psVar31 + 1;
      psVar40 = psVar40 + 1;
      psVar41 = psVar41 + 1;
      sVar5 = sVar34;
    } while (uVar36 != 0);
    uVar36 = uVar38 * 2 + 0xf & 0x3fffffff0;
    lVar30 = (long)psVar48 - uVar36;
    lVar47 = lVar30 - uVar36;
    if (0 < (int)param_11) {
      uVar36 = 0;
      sVar6 = *(short *)((long)asStack_140 + lVar43 + 2);
      sVar5 = *psVar29;
      do {
        sVar34 = sVar6;
        lVar42 = uVar36 * 2;
        sVar6 = *(short *)((long)asStack_140 + lVar42 + lVar43 + 4);
        uVar36 = uVar36 + 1;
        sVar5 = (short)(((uint)((int)sVar6 + (int)sVar5 + sVar34 * 2) >> 1) + 1 >> 1);
        *(short *)(lVar30 + lVar42) = sVar5;
        *(short *)(lVar47 + lVar42) = sVar34 - sVar5;
        sVar5 = sVar34;
      } while (uVar38 != uVar36);
    }
  }
  bVar26 = param_10 * 10 != param_11;
  lVar43 = 0x148;
  if (bVar26) {
    lVar43 = 0x28f;
  }
  uVar38 = lVar43 * (ulong)(uint)((int)param_8 * (int)param_8);
  uVar36 = uVar38 >> 0x10;
  iVar35 = 0x4b0;
  if (bVar26) {
    iVar35 = 600;
  }
  uVar27 = FUN_00f1212c(local_b4,psVar28,lVar30,param_1 + 6,uVar32,uVar36);
  _local_f8 = CONCAT44(uStack_f4,uVar27);
  local_b0 = CONCAT44(local_b0._4_4_,uVar27);
  local_d0 = uVar32;
  uVar27 = FUN_00f1212c(&local_b8,psVar48,lVar47,param_1 + 10,uVar32,uVar36);
  psVar29 = local_c8;
  pcVar25 = local_e0;
  piVar24 = local_e8;
  local_b8 = local_b4[0] * 3 + local_b8;
  iVar35 = local_d8 - iVar35;
  if (0xffff < local_b8) {
    local_b8 = 0x10000;
  }
  iVar57 = local_b8 * 3;
  if (iVar35 < 2) {
    iVar35 = 1;
  }
  iVar33 = local_b8 * -3 + -0xd0000;
  if (-0xd0001 < iVar57) {
    iVar33 = iVar57 + 0xd0000;
  }
  iVar52 = iVar57 + 0xd0000 << (ulong)((int)LZCOUNT(iVar33) - 1U & 0x1f);
  iVar56 = iVar52 >> 0x10;
  iVar63 = iVar35 << (ulong)((int)LZCOUNT(iVar35) - 1U & 0x1f);
  sVar6 = 0;
  if (iVar56 != 0) {
    sVar6 = (short)(0x1fffffff / iVar56);
  }
  lVar43 = (long)sVar6 * (long)iVar63;
  iVar56 = (short)param_10 * 600 + 2000;
  uVar1 = ((int)LZCOUNT(iVar35) - (int)LZCOUNT(iVar33)) + 10;
  uVar84 = (int)((ulong)((long)sVar6 *
                        (long)(int)(iVar63 - ((uint)((ulong)((lVar43 >> 0x10) * (long)iVar52) >>
                                                    0x1d) & 0xfffffff8))) >> 0x10) +
           (int)((ulong)lVar43 >> 0x10);
  local_b0 = CONCAT44(uVar27,(undefined4)local_b0);
  if ((int)uVar1 < 0) {
    uVar1 = -uVar1;
    uVar85 = -0x80000000 >> (uVar1 & 0x1f);
    uVar86 = 0x7fffffff >> (ulong)(uVar1 & 0x1f);
    if ((int)uVar86 < (int)uVar85) {
      uVar87 = uVar85;
      if ((int)uVar84 <= (int)uVar85) {
        if ((int)uVar86 <= (int)uVar84) {
          uVar86 = uVar84;
        }
        uVar87 = uVar86;
      }
    }
    else {
      uVar87 = uVar86;
      if (((int)uVar84 <= (int)uVar86) && (uVar87 = uVar85, (int)uVar85 <= (int)uVar84)) {
        uVar87 = uVar84;
      }
    }
    iVar33 = uVar87 << (ulong)(uVar1 & 0x1f);
    *local_e8 = iVar33;
    if (iVar56 <= iVar33) goto LAB_00f113bc;
LAB_00f11278:
    *local_e8 = iVar56;
    local_e8[1] = iVar35 - iVar56;
    iVar52 = (iVar35 - iVar56) * 2 - iVar56;
    iVar33 = -iVar52;
    if (-1 < iVar52) {
      iVar33 = iVar52;
    }
    iVar63 = (int)((ulong)((long)(short)iVar56 * (long)(iVar57 + 0x10000)) >> 0x10);
    iVar52 = iVar52 << (ulong)((int)LZCOUNT(iVar33) - 1U & 0x1f);
    iVar57 = -iVar63;
    if (-1 < iVar63) {
      iVar57 = iVar63;
    }
    iVar63 = iVar63 << (ulong)((int)LZCOUNT(iVar57) - 1U & 0x1f);
    iVar64 = iVar63 >> 0x10;
    sVar6 = 0;
    if (iVar64 != 0) {
      sVar6 = (short)(0x1fffffff / iVar64);
    }
    lVar43 = (long)sVar6 * (long)iVar52;
    uVar1 = ((int)LZCOUNT(iVar33) - (int)LZCOUNT(iVar57)) + 0xd;
    uVar84 = (int)((ulong)((long)sVar6 *
                          (long)(int)(iVar52 - ((uint)((ulong)((lVar43 >> 0x10) * (long)iVar63) >>
                                                      0x1d) & 0xfffffff8))) >> 0x10) +
             (int)((ulong)lVar43 >> 0x10);
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
      uVar85 = -0x80000000 >> (uVar1 & 0x1f);
      uVar86 = 0x7fffffff >> (ulong)(uVar1 & 0x1f);
      if ((int)uVar86 < (int)uVar85) {
        uVar87 = uVar85;
        if ((int)uVar84 <= (int)uVar85) {
          if ((int)uVar86 <= (int)uVar84) {
            uVar86 = uVar84;
          }
          uVar87 = uVar86;
        }
      }
      else {
        uVar87 = uVar86;
        if (((int)uVar84 <= (int)uVar86) && (uVar87 = uVar85, (int)uVar85 <= (int)uVar84)) {
          uVar87 = uVar84;
        }
      }
      uVar84 = uVar87 << (ulong)(uVar1 & 0x1f);
    }
    else {
      uVar84 = (int)uVar84 >> (uVar1 & 0x1f);
      if (0x1f < (int)uVar1) {
        uVar84 = 0;
      }
    }
    uVar84 = uVar84 & ((int)uVar84 >> 0x1f ^ 0xffffffffU);
    if (0x3fff < (int)uVar84) {
      uVar84 = 0x4000;
    }
  }
  else {
    iVar33 = (int)uVar84 >> (uVar1 & 0x1f);
    if (0x1f < (int)uVar1) {
      iVar33 = 0;
    }
    *local_e8 = iVar33;
    if (iVar33 < iVar56) goto LAB_00f11278;
LAB_00f113bc:
    local_e8[1] = iVar35 - iVar33;
    uVar84 = 0x4000;
  }
  param_1[0xe] = param_1[0xe] +
                 (short)((int)(short)(uVar38 >> 0x10) * (uVar84 - (int)param_1[0xe]) >> 0x10);
  *local_e0 = '\0';
  if (param_9 == 0) {
    sVar6 = (short)uVar27;
    sVar5 = (short)_local_f8;
    if (param_1[0xf] == 0) {
      if (iVar35 * 8 < iVar56 * 0xd) {
        sVar34 = param_1[0xe];
      }
      else {
        sVar34 = param_1[0xe];
        if (0x332 < (int)((ulong)((long)sVar34 * (long)local_b8) >> 0x10)) goto LAB_00f120b4;
      }
      local_b0 = CONCAT44((int)sVar6 * (int)sVar34 >> 0xe,(int)sVar5 * (int)sVar34 >> 0xe);
      FUN_00f12600(&local_b0,local_f0);
      local_b0 = 0;
      *piVar24 = iVar35;
      piVar24[1] = 0;
      iVar57 = (int)local_d0;
      iVar33 = 0;
      *pcVar25 = '\x01';
      goto LAB_00f11600;
    }
    if (iVar35 * 8 < iVar56 * 0xb) {
      sVar34 = param_1[0xe];
LAB_00f1154c:
      local_b0 = CONCAT44((int)sVar6 * (int)sVar34 >> 0xe,(int)sVar5 * (int)sVar34 >> 0xe);
      FUN_00f12600(&local_b0,local_f0);
      iVar33 = 0;
      local_b0 = 0;
      iVar57 = (int)local_d0;
      cVar4 = *pcVar25;
    }
    else {
      sVar34 = param_1[0xe];
      if ((int)((ulong)((long)sVar34 * (long)local_b8) >> 0x10) < 0x148) goto LAB_00f1154c;
LAB_00f120b4:
      iVar57 = (int)sVar34;
      if (iVar57 < 0x3cce) {
        local_b0 = CONCAT44(sVar6 * iVar57 >> 0xe,sVar5 * iVar57 >> 0xe);
        FUN_00f12600(&local_b0,local_f0);
        iVar33 = (int)param_1[0xe];
        iVar57 = (int)local_d0;
        cVar4 = *pcVar25;
        goto joined_r0x00f12124;
      }
      FUN_00f12600(&local_b0,local_f0);
      iVar33 = 0x4000;
      iVar57 = (int)local_d0;
      cVar4 = *pcVar25;
    }
    if (cVar4 == '\x01') goto LAB_00f11600;
LAB_00f114cc:
    param_1[0x10] = 0;
    cVar4 = *pcVar25;
joined_r0x00f11660:
    if (cVar4 == '\0') {
      iVar56 = piVar24[1];
      goto joined_r0x00f11628;
    }
  }
  else {
    local_b0 = 0;
    FUN_00f12600(&local_b0,local_f0);
    iVar57 = (int)local_d0;
    iVar33 = 0;
    cVar4 = *pcVar25;
    psVar29 = local_c8;
joined_r0x00f12124:
    if (cVar4 != '\x01') goto LAB_00f114cc;
LAB_00f11600:
    sVar6 = param_1[0x10] + (short)iVar57 + (short)param_10 * -8;
    param_1[0x10] = sVar6;
    if (param_10 * 5 <= (int)sVar6) {
      param_1[0x10] = 10000;
      cVar4 = *pcVar25;
      goto joined_r0x00f11660;
    }
    *pcVar25 = '\0';
    iVar56 = piVar24[1];
joined_r0x00f11628:
    if (iVar56 < 1) {
      iVar35 = iVar35 + -1;
      if (iVar35 < 2) {
        iVar35 = 1;
      }
      *piVar24 = iVar35;
      piVar24[1] = 1;
    }
  }
  sVar6 = (short)(local_b0 >> 0x20);
  if (0 < param_10) {
    iVar35 = param_10 << 3;
    sVar5 = *param_1;
    sVar34 = param_1[1];
    sVar49 = 0;
    if (iVar35 != 0) {
      sVar49 = (short)(0x10000 / iVar35);
    }
    lVar43 = (long)param_1[0xf] * 0x400;
    uVar38 = (long)sVar49 * ((long)iVar33 - (long)param_1[0xf]);
    uVar36 = (ulong)iVar35;
    uVar32 = uVar36;
    if ((long)uVar36 < 2) {
      uVar32 = 1;
    }
    iVar56 = -(int)sVar34;
    iVar52 = -(int)sVar5;
    iVar35 = ((int)sVar49 * (int)(short)((short)local_b0 - sVar5) >> 0xf) + 1 >> 1;
    uVar1 = ((int)sVar49 * (int)(short)(sVar6 - sVar34) >> 0xf) + 1 >> 1;
    uVar37 = (long)(uVar38 * 0x4000000) >> 0x20 & 0xfffffffffffffc00;
    if (uVar32 < 8) {
LAB_00f11724:
      uVar45 = 0;
      lVar30 = lVar43;
      iVar63 = iVar56;
      iVar64 = iVar52;
      local_d0._0_4_ = iVar57;
    }
    else {
      uVar45 = uVar36;
      if ((long)uVar36 < 2) {
        uVar45 = 1;
      }
      if (((short *)(param_3 + -2) < param_2 + uVar45) &&
         (local_100 < (short *)(param_3 + uVar45 * 2 + -2))) goto LAB_00f11724;
      uVar45 = uVar32 & 0x7ffffffffffffff8;
      iVar64 = -(int)sVar5 - iVar35 * (int)uVar45;
      iVar63 = -(int)sVar34 - uVar1 * (int)uVar45;
      iVar57 = iVar35 * -8;
      lVar39 = uVar37 * 8;
      iVar69 = iVar52 + iVar35 * -4;
      iVar72 = iVar52 + iVar35 * -5;
      iVar73 = iVar52 + iVar35 * -6;
      iVar74 = iVar52 + iVar35 * -7;
      iVar53 = iVar52 - iVar35;
      iVar54 = iVar52 + iVar35 * -2;
      iVar55 = iVar52 + iVar35 * -3;
      iVar75 = iVar56 + uVar1 * -4;
      iVar79 = iVar56 + uVar1 * -5;
      iVar80 = iVar56 + uVar1 * -6;
      iVar81 = iVar56 + uVar1 * -7;
      iVar58 = iVar56 - uVar1;
      iVar59 = iVar56 + uVar1 * -2;
      iVar60 = iVar56 + uVar1 * -3;
      iVar68 = uVar1 * -8;
      lVar44 = lVar43 + uVar37;
      lVar47 = lVar43 + uVar37 * 4;
      lVar42 = lVar43 + uVar37 * 5;
      lVar88 = lVar43 + uVar37 * 2;
      lVar89 = lVar43 + uVar37 * 3;
      lVar30 = lVar43 + ((ulong)(long)(int)(uVar38 >> 6) >> 10) * uVar45 * 0x400;
      lVar90 = lVar43 + uVar37 * 6;
      lVar92 = lVar43 + uVar37 * 7;
      psVar31 = psVar29 + 1;
      uVar38 = uVar45;
      psVar29 = param_2;
      psVar28 = (short *)(param_3 + -2);
      do {
        uVar12 = *(undefined8 *)(psVar31 + 4);
        uVar11 = *(undefined8 *)psVar31;
        sVar34 = (short)uVar1;
        uVar86 = iVar80 - (uVar1 & 0xffffff);
        uVar103 = iVar81 - (uVar1 & 0xffffff);
        sVar5 = (short)iVar35;
        uVar85 = (int)((ulong)((long)(short)((short)iVar56 - sVar34) *
                              (long)((int)psVar29[-1] << 0xb)) >> 0x10) +
                 (int)((lVar43 + uVar37) * (long)(int)(short)uVar11 >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar52 - sVar5) *
                              (long)(((int)*psVar29 + (int)psVar29[-2] + psVar29[-1] * 2) * 0x200))
                      >> 0x10);
        uVar100 = (int)((ulong)((long)(short)((short)iVar58 - sVar34) * (long)((int)*psVar29 << 0xb)
                               ) >> 0x10) +
                  (int)((lVar44 + uVar37) * (long)(int)(short)((ulong)uVar11 >> 0x10) >> 0x10) +
                  (int)((ulong)((long)(short)((short)iVar53 - sVar5) *
                               (long)(((int)psVar29[1] + (int)psVar29[-1] + *psVar29 * 2) * 0x200))
                       >> 0x10);
        uVar84 = (int)((ulong)((long)(short)((short)iVar75 - sVar34) *
                              (long)((int)psVar29[3] << 0xb)) >> 0x10) +
                 (int)((lVar47 + uVar37) * (long)(int)(short)uVar12 >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar69 - sVar5) *
                              (long)(((int)psVar29[4] + (int)psVar29[2] + psVar29[3] * 2) * 0x200))
                      >> 0x10);
        uVar97 = (int)((ulong)((long)(short)((short)iVar79 - sVar34) *
                              (long)((int)psVar29[4] << 0xb)) >> 0x10) +
                 (int)((lVar42 + uVar37) * (long)(int)(short)((ulong)uVar12 >> 0x10) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar72 - sVar5) *
                              (long)(((int)psVar29[5] + (int)psVar29[3] + psVar29[4] * 2) * 0x200))
                      >> 0x10);
        uVar87 = (int)((ulong)((long)(short)((short)iVar59 - sVar34) *
                              (long)((int)psVar29[1] << 0xb)) >> 0x10) +
                 (int)((lVar88 + uVar37) * (long)(int)(short)((ulong)uVar11 >> 0x20) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar54 - sVar5) *
                              (long)(((int)psVar29[2] + (int)*psVar29 + psVar29[1] * 2) * 0x200)) >>
                      0x10);
        uVar101 = (int)((ulong)((long)(short)((short)iVar60 - sVar34) *
                               (long)((int)psVar29[2] << 0xb)) >> 0x10) +
                  (int)((lVar89 + uVar37) * (long)(int)(short)((ulong)uVar11 >> 0x30) >> 0x10) +
                  (int)((ulong)((long)(short)((short)iVar55 - sVar5) *
                               (long)(((int)psVar29[3] + (int)psVar29[1] + psVar29[2] * 2) * 0x200))
                       >> 0x10);
        uVar86 = (int)((ulong)(CONCAT44((int)(short)((ulong)(long)(int)(((ulong)uVar86 << 0x30) >>
                                                                       0x20) >> 0x30),
                                        (int)(short)uVar86) * (long)((int)psVar29[5] << 0xb)) >>
                      0x10) +
                 (int)((lVar90 + uVar37) * (long)(int)(short)((ulong)uVar12 >> 0x20) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar73 - sVar5) *
                              (long)(((int)psVar29[6] + (int)psVar29[4] + psVar29[5] * 2) * 0x200))
                      >> 0x10);
        uVar93 = (int)((ulong)(CONCAT44((int)(short)((ulong)(long)(int)(((ulong)uVar103 << 0x30) >>
                                                                       0x20) >> 0x30),
                                        (int)(short)uVar103) * (long)((int)psVar29[6] << 0xb)) >>
                      0x10) +
                 (int)((lVar92 + uVar37) * (long)(int)(short)((ulong)uVar12 >> 0x30) >> 0x10) +
                 (int)((ulong)((long)(short)((short)iVar74 - sVar5) *
                              (long)(((int)psVar29[7] + (int)psVar29[5] + psVar29[6] * 2) * 0x200))
                      >> 0x10);
        auVar102._0_4_ = -(uint)(0x7fff7f < (int)uVar85);
        auVar102._4_4_ = -(uint)(0x7fff7f < (int)uVar100);
        auVar102._8_4_ = -(uint)(0x7fff7f < (int)uVar87);
        auVar102._12_4_ = -(uint)(0x7fff7f < (int)uVar101);
        auVar98._0_4_ = -(uint)((int)uVar85 < -0x800080);
        auVar98._4_4_ = -(uint)((int)uVar100 < -0x800080);
        auVar98._8_4_ = -(uint)((int)uVar87 < -0x800080);
        auVar98._12_4_ = -(uint)((int)uVar101 < -0x800080);
        uVar103 = (uVar85 >> 7) + 1 >> 1;
        uVar100 = (uVar100 >> 7) + 1 >> 1;
        uVar91 = (uVar87 >> 7) + 1 >> 1;
        uVar101 = (uVar101 >> 7) + 1 >> 1;
        auVar104._0_4_ = -(uint)(0x7fff7f < (int)uVar84);
        auVar104._4_4_ = -(uint)(0x7fff7f < (int)uVar97);
        auVar104._8_4_ = -(uint)(0x7fff7f < (int)uVar86);
        auVar104._12_4_ = -(uint)(0x7fff7f < (int)uVar93);
        auVar94._0_4_ = -(uint)((int)uVar84 < -0x800080);
        auVar94._4_4_ = -(uint)((int)uVar97 < -0x800080);
        auVar94._8_4_ = -(uint)((int)uVar86 < -0x800080);
        auVar94._12_4_ = -(uint)((int)uVar93 < -0x800080);
        uVar84 = (uVar84 >> 7) + 1 >> 1;
        uVar85 = (uVar97 >> 7) + 1 >> 1;
        uVar86 = (uVar86 >> 7) + 1 >> 1;
        uVar87 = (uVar93 >> 7) + 1 >> 1;
        auVar15[9] = 0x80;
        auVar15._0_9_ = (unkuint9)0x800000008000;
        auVar15._10_3_ = 0;
        auVar15[0xd] = 0x80;
        auVar15._14_2_ = 0;
        auVar23._4_4_ = uVar100;
        auVar23._0_4_ = uVar103;
        auVar23._8_4_ = uVar91;
        auVar23._12_4_ = uVar101;
        auVar99._4_4_ = uVar100;
        auVar99._0_4_ = uVar103;
        auVar99._8_4_ = uVar91;
        auVar99._12_4_ = uVar101;
        auVar99 = auVar99 ^ (auVar23 ^ auVar15) & auVar98;
        auVar16[9] = 0x80;
        auVar16._0_9_ = (unkuint9)0x800000008000;
        auVar16._10_3_ = 0;
        auVar16[0xd] = 0x80;
        auVar16._14_2_ = 0;
        auVar22._4_4_ = uVar85;
        auVar22._0_4_ = uVar84;
        auVar22._8_4_ = uVar86;
        auVar22._12_4_ = uVar87;
        auVar95._4_4_ = uVar85;
        auVar95._0_4_ = uVar84;
        auVar95._8_4_ = uVar86;
        auVar95._12_4_ = uVar87;
        auVar95 = auVar95 ^ (auVar22 ^ auVar16) & auVar94;
        auVar20._8_4_ = 0x7fff;
        auVar20._0_8_ = 0x7fff00007fff;
        auVar20._12_4_ = 0x7fff;
        auVar99 = auVar99 ^ (auVar99 ^ auVar20) & auVar102;
        auVar21._8_4_ = 0x7fff;
        auVar21._0_8_ = 0x7fff00007fff;
        auVar21._12_4_ = 0x7fff;
        auVar95 = auVar95 ^ (auVar95 ^ auVar21) & auVar104;
        lVar43 = lVar43 + lVar39;
        lVar44 = lVar44 + lVar39;
        lVar88 = lVar88 + lVar39;
        lVar89 = lVar89 + lVar39;
        lVar47 = lVar47 + lVar39;
        lVar42 = lVar42 + lVar39;
        lVar90 = lVar90 + lVar39;
        lVar92 = lVar92 + lVar39;
        iVar52 = iVar52 + iVar57;
        iVar53 = iVar53 + iVar57;
        iVar54 = iVar54 + iVar57;
        iVar55 = iVar55 + iVar57;
        iVar69 = iVar69 + iVar57;
        iVar72 = iVar72 + iVar57;
        iVar73 = iVar73 + iVar57;
        iVar74 = iVar74 + iVar57;
        iVar56 = iVar56 + iVar68;
        iVar58 = iVar58 + iVar68;
        iVar59 = iVar59 + iVar68;
        iVar60 = iVar60 + iVar68;
        iVar75 = iVar75 + iVar68;
        iVar79 = iVar79 + iVar68;
        iVar80 = iVar80 + iVar68;
        iVar81 = iVar81 + iVar68;
        uVar38 = uVar38 - 8;
        psVar28[4] = auVar95._0_2_;
        psVar28[5] = auVar95._4_2_;
        psVar28[6] = auVar95._8_2_;
        psVar28[7] = auVar95._12_2_;
        *psVar28 = auVar99._0_2_;
        psVar28[1] = auVar99._4_2_;
        psVar28[2] = auVar99._8_2_;
        psVar28[3] = auVar99._12_2_;
        psVar29 = psVar29 + 8;
        psVar31 = psVar31 + 8;
        psVar28 = psVar28 + 8;
      } while (uVar38 != 0);
      psVar29 = local_c8;
      iVar57 = (int)local_d0;
      if (uVar32 == uVar45) goto LAB_00f117ec;
    }
    iVar63 = iVar63 - uVar1;
    iVar64 = iVar64 - iVar35;
    psVar31 = param_2 + (uVar45 - 1);
    do {
      lVar30 = lVar30 + uVar37;
      lVar43 = uVar45 * 2;
      uVar84 = (int)((ulong)((long)(int)*psVar31 * (long)(short)iVar63) >> 5) +
               (int)((ulong)(lVar30 * psVar29[uVar45 + 1]) >> 0x10) +
               (int)((ulong)((long)(short)iVar64 *
                            (long)(((int)psVar31[1] + (int)psVar31[-1] + *psVar31 * 2) * 0x200)) >>
                    0x10);
      uVar45 = uVar45 + 1;
      uVar2 = 0x8000;
      if (-0x800081 < (int)uVar84) {
        uVar2 = (short)((uVar84 >> 7) + 1 >> 1);
      }
      iVar63 = iVar63 - uVar1;
      uVar3 = 0x7fff;
      if ((int)uVar84 < 0x7fff80) {
        uVar3 = uVar2;
      }
      iVar64 = iVar64 - iVar35;
      *(undefined2 *)(param_3 + lVar43 + -2) = uVar3;
      psVar31 = psVar31 + 1;
      iVar57 = (int)local_d0;
    } while ((long)uVar45 < (long)uVar36);
  }
LAB_00f117ec:
  if (param_10 << 3 < iVar57) {
    lVar30 = (long)iVar57;
    lVar44 = (long)(param_10 << 3);
    lVar47 = -(local_b0 << 0x30);
    lVar42 = -((local_b0 >> 0x20) << 0x30);
    uVar32 = lVar30 - lVar44;
    lVar39 = (long)(iVar33 << 10);
    lVar43 = lVar44;
    if (7 < uVar32) {
      psVar28 = (short *)(param_3 + lVar44 * 2 + -2);
      psVar31 = param_2 + lVar44;
      if ((param_2 + lVar30 <= psVar28) || ((short *)(param_3 + lVar30 * 2 + -2) <= psVar31 + -2)) {
        uVar36 = uVar32 & 0xfffffffffffffff8;
        iVar35 = (int)(short)((ulong)lVar47 >> 0x30);
        iVar57 = (int)(lVar47 >> 0x3f);
        iVar56 = (int)(short)((ulong)lVar42 >> 0x30);
        iVar52 = (int)(lVar42 >> 0x3f);
        lVar43 = uVar36 + lVar44;
        lVar88 = CONCAT44(iVar57,iVar35);
        lVar89 = CONCAT44(iVar52,iVar56);
        psVar29 = psVar29 + lVar44 + 1;
        uVar38 = uVar36;
        do {
          lVar90 = CONCAT44(iVar52,iVar56);
          lVar44 = CONCAT44(iVar57,iVar35);
          uVar97 = (int)((ulong)(lVar90 * ((int)psVar31[-1] << 0xb)) >> 0x10) +
                   (int)((ulong)(lVar39 * (int)*psVar29) >> 0x10) +
                   (int)((ulong)(lVar44 * (((int)*psVar31 + (int)psVar31[-2] + psVar31[-1] * 2) *
                                          0x200)) >> 0x10);
          uVar100 = (int)((ulong)(lVar89 * ((int)*psVar31 << 0xb)) >> 0x10) +
                    (int)((ulong)(lVar39 * (int)psVar29[1]) >> 0x10) +
                    (int)((ulong)(lVar88 * (((int)psVar31[1] + (int)psVar31[-1] + *psVar31 * 2) *
                                           0x200)) >> 0x10);
          uVar1 = (int)((ulong)(lVar90 * ((int)psVar31[3] << 0xb)) >> 0x10) +
                  (int)((ulong)(lVar39 * (int)psVar29[4]) >> 0x10) +
                  (int)((ulong)(lVar44 * (((int)psVar31[4] + (int)psVar31[2] + psVar31[3] * 2) *
                                         0x200)) >> 0x10);
          uVar91 = (int)((ulong)(lVar89 * ((int)psVar31[4] << 0xb)) >> 0x10) +
                   (int)((ulong)(lVar39 * (int)psVar29[5]) >> 0x10) +
                   (int)((ulong)(lVar88 * (((int)psVar31[5] + (int)psVar31[3] + psVar31[4] * 2) *
                                          0x200)) >> 0x10);
          uVar101 = (int)((ulong)(lVar90 * ((int)psVar31[1] << 0xb)) >> 0x10) +
                    (int)((ulong)(lVar39 * (int)psVar29[2]) >> 0x10) +
                    (int)((ulong)(lVar44 * (((int)psVar31[2] + (int)*psVar31 + psVar31[1] * 2) *
                                           0x200)) >> 0x10);
          uVar103 = (int)((ulong)(lVar89 * ((int)psVar31[2] << 0xb)) >> 0x10) +
                    (int)((ulong)(lVar39 * (int)psVar29[3]) >> 0x10) +
                    (int)((ulong)(lVar88 * (((int)psVar31[3] + (int)psVar31[1] + psVar31[2] * 2) *
                                           0x200)) >> 0x10);
          uVar93 = (int)((ulong)(CONCAT44(iVar52,iVar56) * (long)((int)psVar31[5] << 0xb)) >> 0x10)
                   + (int)((ulong)(lVar39 * (int)psVar29[6]) >> 0x10) +
                   (int)((ulong)(CONCAT44(iVar57,iVar35) *
                                (long)(((int)psVar31[6] + (int)psVar31[4] + psVar31[5] * 2) * 0x200)
                                ) >> 0x10);
          uVar96 = (int)((ulong)(lVar89 * ((int)psVar31[6] << 0xb)) >> 0x10) +
                   (int)((ulong)(lVar39 * (int)psVar29[7]) >> 0x10) +
                   (int)((ulong)(lVar88 * (((int)psVar31[7] + (int)psVar31[5] + psVar31[6] * 2) *
                                          0x200)) >> 0x10);
          auVar82._0_4_ = -(uint)(0x7fff7f < (int)uVar97);
          auVar82._4_4_ = -(uint)(0x7fff7f < (int)uVar100);
          auVar82._8_4_ = -(uint)(0x7fff7f < (int)uVar101);
          auVar82._12_4_ = -(uint)(0x7fff7f < (int)uVar103);
          auVar77._0_4_ = -(uint)((int)uVar97 < -0x800080);
          auVar77._4_4_ = -(uint)((int)uVar100 < -0x800080);
          auVar77._8_4_ = -(uint)((int)uVar101 < -0x800080);
          auVar77._12_4_ = -(uint)((int)uVar103 < -0x800080);
          uVar84 = (uVar1 >> 7) + 1 >> 1;
          uVar85 = (uVar91 >> 7) + 1 >> 1;
          uVar86 = (uVar93 >> 7) + 1 >> 1;
          uVar87 = (uVar96 >> 7) + 1 >> 1;
          uVar97 = (uVar97 >> 7) + 1 >> 1;
          uVar100 = (uVar100 >> 7) + 1 >> 1;
          uVar101 = (uVar101 >> 7) + 1 >> 1;
          uVar103 = (uVar103 >> 7) + 1 >> 1;
          auVar83._0_4_ = -(uint)(0x7fff7f < (int)uVar1);
          auVar83._4_4_ = -(uint)(0x7fff7f < (int)uVar91);
          auVar83._8_4_ = -(uint)(0x7fff7f < (int)uVar93);
          auVar83._12_4_ = -(uint)(0x7fff7f < (int)uVar96);
          auVar70._0_4_ = -(uint)((int)uVar1 < -0x800080);
          auVar70._4_4_ = -(uint)((int)uVar91 < -0x800080);
          auVar70._8_4_ = -(uint)((int)uVar93 < -0x800080);
          auVar70._12_4_ = -(uint)((int)uVar96 < -0x800080);
          auVar9[9] = 0x80;
          auVar9._0_9_ = (unkuint9)0x800000008000;
          auVar9._10_3_ = 0;
          auVar9[0xd] = 0x80;
          auVar9._14_2_ = 0;
          auVar19._4_4_ = uVar100;
          auVar19._0_4_ = uVar97;
          auVar19._8_4_ = uVar101;
          auVar19._12_4_ = uVar103;
          auVar78._4_4_ = uVar100;
          auVar78._0_4_ = uVar97;
          auVar78._8_4_ = uVar101;
          auVar78._12_4_ = uVar103;
          auVar78 = auVar78 ^ (auVar19 ^ auVar9) & auVar77;
          auVar10[9] = 0x80;
          auVar10._0_9_ = (unkuint9)0x800000008000;
          auVar10._10_3_ = 0;
          auVar10[0xd] = 0x80;
          auVar10._14_2_ = 0;
          auVar18._4_4_ = uVar85;
          auVar18._0_4_ = uVar84;
          auVar18._8_4_ = uVar86;
          auVar18._12_4_ = uVar87;
          auVar71._4_4_ = uVar85;
          auVar71._0_4_ = uVar84;
          auVar71._8_4_ = uVar86;
          auVar71._12_4_ = uVar87;
          auVar71 = auVar71 ^ (auVar18 ^ auVar10) & auVar70;
          auVar13[8] = 0xff;
          auVar13._0_8_ = 0x7fff00007fff;
          auVar13[9] = 0x7f;
          auVar13._10_2_ = 0;
          auVar13[0xc] = 0xff;
          auVar13[0xd] = 0x7f;
          auVar13._14_2_ = 0;
          auVar78 = auVar78 ^ (auVar78 ^ auVar13) & auVar82;
          auVar14[8] = 0xff;
          auVar14._0_8_ = 0x7fff00007fff;
          auVar14[9] = 0x7f;
          auVar14._10_2_ = 0;
          auVar14[0xc] = 0xff;
          auVar14[0xd] = 0x7f;
          auVar14._14_2_ = 0;
          auVar71 = auVar71 ^ (auVar71 ^ auVar14) & auVar83;
          uVar38 = uVar38 - 8;
          psVar28[4] = auVar71._0_2_;
          psVar28[5] = auVar71._4_2_;
          psVar28[6] = auVar71._8_2_;
          psVar28[7] = auVar71._12_2_;
          *psVar28 = auVar78._0_2_;
          psVar28[1] = auVar78._4_2_;
          psVar28[2] = auVar78._8_2_;
          psVar28[3] = auVar78._12_2_;
          psVar31 = psVar31 + 8;
          psVar29 = psVar29 + 8;
          psVar28 = psVar28 + 8;
        } while (uVar38 != 0);
        psVar29 = local_c8;
        if (uVar32 == uVar36) goto LAB_00f11ba8;
      }
    }
    psVar29 = psVar29 + lVar43;
    lVar30 = lVar30 - lVar43;
    psVar31 = param_2 + lVar43 + -1;
    puVar46 = (undefined2 *)(param_3 + lVar43 * 2 + -2);
    do {
      psVar29 = psVar29 + 1;
      uVar1 = (int)((ulong)((long)(int)*psVar31 * (lVar42 >> 0x30)) >> 5) +
              (int)((ulong)(*psVar29 * lVar39) >> 0x10) +
              (int)((ulong)((lVar47 >> 0x30) *
                           (long)(((int)psVar31[1] + (int)psVar31[-1] + *psVar31 * 2) * 0x200)) >>
                   0x10);
      uVar2 = 0x8000;
      if (-0x800081 < (int)uVar1) {
        uVar2 = (short)((uVar1 >> 7) + 1 >> 1);
      }
      uVar3 = 0x7fff;
      if ((int)uVar1 < 0x7fff80) {
        uVar3 = uVar2;
      }
      lVar30 = lVar30 + -1;
      *puVar46 = uVar3;
      psVar31 = psVar31 + 1;
      puVar46 = puVar46 + 1;
    } while (lVar30 != 0);
  }
LAB_00f11ba8:
  *param_1 = (short)local_b0;
  param_1[1] = sVar6;
  param_1[0xf] = (short)iVar33;
  return;
}

