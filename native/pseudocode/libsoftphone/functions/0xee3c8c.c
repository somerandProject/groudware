// rea decompile_all
// name: FUN_00ee3c8c
// address: 0xee3c8c
// body: available
// range: 0xee3c8c-0xee4e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00ee3c8c(long param_1,uint param_2,uint param_3,long param_4,long param_5,int param_6,
                  int *param_7,int *param_8,uint param_9,int *param_10,long param_11,long param_12,
                  long param_13,int param_14,uint param_15,undefined8 param_16,int param_17,
                  int param_18,int param_19)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int *piVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  undefined1 (*pauVar24) [16];
  long lVar25;
  uint uVar26;
  long lVar27;
  ulong *puVar28;
  long lVar29;
  short *psVar30;
  ulong uVar31;
  ulong uVar32;
  int iVar33;
  long lVar34;
  byte bVar35;
  undefined1 uVar36;
  byte bVar37;
  undefined1 uVar38;
  byte bVar39;
  undefined1 uVar40;
  byte bVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined8 uVar47;
  undefined1 auVar48 [13];
  short sVar50;
  short sVar51;
  undefined8 uVar49;
  short sVar52;
  undefined8 uVar53;
  uint uVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  short sVar65;
  undefined8 uVar59;
  undefined1 auVar60 [12];
  short sVar64;
  short sVar67;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  int iVar66;
  int iVar68;
  int iVar69;
  undefined1 auVar63 [16];
  undefined1 auVar70 [12];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  int iStack_114;
  undefined8 uStack_110;
  int local_104;
  uint local_100;
  uint local_fc;
  int local_f8;
  int local_f4;
  int *local_f0;
  long local_e8;
  long local_e0;
  int local_d8;
  int local_d4;
  long local_d0;
  long local_c8;
  int *local_c0;
  ulong local_b8;
  int local_ac;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  ulong local_90;
  int local_84;
  long *local_80;
  int local_74;
  ulong local_70;
  
  uVar14 = *(uint *)(param_1 + 8);
  local_f0 = param_8;
  param_9 = param_9 & ((int)param_9 >> 0x1f ^ 0xffffffffU);
  uVar12 = (uint)(7 < (int)param_9);
  local_c0 = param_7;
  uVar13 = (ulong)param_2;
  iVar5 = param_9 + uVar12 * -8;
  local_d0 = param_1;
  local_104 = uVar12 * 8;
  if (param_14 == 2) {
    bVar35 = (&DAT_002dbff7)[(long)(int)param_3 - (long)(int)param_2];
    local_fc = (uint)bVar35;
    iVar20 = iVar5 - (uint)bVar35;
    if (iVar5 < (int)(uint)bVar35) goto LAB_00ee3d0c;
    uVar12 = (uint)(7 < iVar20);
    iVar5 = iVar20 + uVar12 * -8;
    local_f8 = uVar12 * 8;
  }
  else {
LAB_00ee3d0c:
    local_f8 = 0;
    local_fc = 0;
  }
  uVar18 = (ulong)uVar14 * 4 + 0xf & 0x7fffffff0;
  lVar27 = -0x110 - uVar18;
  lVar34 = lVar27 - uVar18;
  lVar19 = lVar34 - uVar18;
  lVar22 = lVar19 - uVar18;
  local_b8 = (ulong)param_3;
  local_90 = uVar13;
  local_74 = iVar5;
  if ((int)param_2 < (int)param_3) {
    lVar29 = (long)(int)param_2;
    uVar18 = (int)param_3 - lVar29;
    lVar21 = *(long *)(param_1 + 0x20);
    iVar6 = param_14 * 8;
    sVar52 = *(short *)(lVar21 + (long)(int)param_2 * 2);
    local_80 = (long *)(param_1 + 0x20);
    iVar20 = (param_6 + -5) - param_15;
    uVar12 = param_15 + 3;
    if (uVar18 < 4) {
LAB_00ee3e80:
      lVar25 = (int)param_3 - lVar29;
      psVar30 = (short *)(lVar21 + lVar29 * 2);
      iVar33 = param_14 * ((param_3 - 1) - (int)lVar29) * iVar20;
      piVar9 = (int *)((long)&uStack_110 + lVar29 * 4 + lVar19 + 0x110);
      piVar17 = (int *)((long)&uStack_110 + lVar29 * 4 + lVar22 + 0x110);
      do {
        psVar30 = psVar30 + 1;
        sVar50 = *psVar30;
        iVar57 = (int)sVar50 - (int)sVar52;
        iVar56 = ((iVar57 * 3 << (ulong)(param_15 & 0x1f)) << 3) >> 4;
        iVar55 = iVar6;
        if (iVar6 <= iVar56) {
          iVar55 = iVar56;
        }
        *piVar9 = iVar55;
        iVar55 = iVar6;
        if (iVar57 << (ulong)(param_15 & 0x1f) != 1) {
          iVar55 = 0;
        }
        lVar25 = lVar25 + -1;
        *piVar17 = ((iVar33 * iVar57 << (ulong)(uVar12 & 0x1f)) >> 6) - iVar55;
        iVar33 = iVar33 - param_14 * iVar20;
        piVar9 = piVar9 + 1;
        piVar17 = piVar17 + 1;
        sVar52 = sVar50;
      } while (lVar25 != 0);
    }
    else {
      iVar33 = iVar20 * param_14;
      uVar31 = uVar18 & 0xfffffffffffffffc;
      lVar10 = lVar29 * 4;
      lVar25 = lVar29 * 2;
      bVar35 = (byte)iVar6;
      bVar37 = (byte)((uint)iVar6 >> 8);
      bVar39 = (byte)((uint)iVar6 >> 0x10);
      bVar41 = (byte)((uint)iVar6 >> 0x18);
      lVar29 = uVar31 + lVar29;
      iVar55 = param_2 + 1;
      iVar56 = param_2 + 2;
      iVar57 = param_2 + 3;
      puVar7 = (undefined8 *)((long)&uStack_110 + lVar10 + lVar19 + 0x110);
      piVar9 = (int *)((long)&uStack_110 + lVar10 + lVar22 + 0x110);
      puVar8 = (undefined8 *)(lVar21 + lVar25 + 2);
      uVar32 = uVar31;
      uVar59 = CONCAT26(sVar52,CONCAT24(sVar52,CONCAT22(sVar52,sVar52)));
      uVar54 = param_2;
      do {
        uVar49 = *puVar8;
        iVar58 = CONCAT13(~(byte)(uVar54 >> 0x18),
                          CONCAT12(~(byte)(uVar54 >> 0x10),
                                   CONCAT11(~(byte)(uVar54 >> 8),~(byte)uVar54)));
        auVar70._0_8_ =
             CONCAT17(~(byte)((uint)iVar55 >> 0x18),
                      CONCAT16(~(byte)((uint)iVar55 >> 0x10),
                               CONCAT15(~(byte)((uint)iVar55 >> 8),CONCAT14(~(byte)iVar55,iVar58))))
        ;
        auVar70[8] = ~(byte)iVar56;
        auVar70[9] = ~(byte)((uint)iVar56 >> 8);
        auVar70[10] = ~(byte)((uint)iVar56 >> 0x10);
        auVar70[0xb] = ~(byte)((uint)iVar56 >> 0x18);
        auVar71[0xc] = ~(byte)iVar57;
        auVar71._0_12_ = auVar70;
        auVar71[0xd] = ~(byte)((uint)iVar57 >> 8);
        auVar71[0xe] = ~(byte)((uint)iVar57 >> 0x10);
        auVar71[0xf] = ~(byte)((uint)iVar57 >> 0x18);
        uVar59 = NEON_ext(uVar59,uVar49,6,1);
        sVar50 = (short)((ulong)uVar49 >> 0x10);
        sVar51 = (short)((ulong)uVar49 >> 0x20);
        sVar52 = (short)((ulong)uVar49 >> 0x30);
        sVar64 = (short)((ulong)uVar59 >> 0x10);
        sVar65 = (short)((ulong)uVar59 >> 0x20);
        sVar67 = (short)((ulong)uVar59 >> 0x30);
        auVar74._0_4_ = (short)uVar49 * 3 + (short)uVar59 * -3;
        auVar74._4_4_ = sVar50 * 3 + sVar64 * -3;
        auVar74._8_4_ = sVar51 * 3 + sVar65 * -3;
        auVar74._12_4_ = sVar52 * 3 + sVar67 * -3;
        auVar61._0_4_ = (int)(short)uVar49 - (int)(short)uVar59;
        auVar61._4_4_ = (int)sVar50 - (int)sVar64;
        auVar61._8_4_ = (int)sVar51 - (int)sVar65;
        auVar61._12_4_ = (int)sVar52 - (int)sVar67;
        auVar62._4_4_ = param_15;
        auVar62._0_4_ = param_15;
        auVar62._8_4_ = param_15;
        auVar62._12_4_ = param_15;
        auVar75 = NEON_ushl(auVar74,auVar62,4);
        auVar72._0_4_ = iVar33 * (param_3 + iVar58) * auVar61._0_4_;
        auVar72._4_4_ = iVar33 * (param_3 + (int)((ulong)auVar70._0_8_ >> 0x20)) * auVar61._4_4_;
        auVar72._8_4_ = iVar33 * (param_3 + auVar70._8_4_) * auVar61._8_4_;
        auVar72._12_4_ = iVar33 * (param_3 + auVar71._12_4_) * auVar61._12_4_;
        auVar73._4_4_ = param_15;
        auVar73._0_4_ = param_15;
        auVar73._8_4_ = param_15;
        auVar73._12_4_ = param_15;
        auVar62 = NEON_ushl(auVar61,auVar73,4);
        auVar3._4_4_ = uVar12;
        auVar3._0_4_ = uVar12;
        auVar3._8_4_ = uVar12;
        auVar3._12_4_ = uVar12;
        auVar73 = NEON_ushl(auVar72,auVar3,4);
        iVar58 = -(uint)(auVar62._0_4_ == 1);
        iVar66 = -(uint)(auVar62._4_4_ == 1);
        iVar68 = -(uint)(auVar62._8_4_ == 1);
        iVar69 = -(uint)(auVar62._12_4_ == 1);
        auVar76._0_4_ = (auVar75._0_4_ << 3) >> 4;
        auVar76._4_4_ = (auVar75._4_4_ << 3) >> 4;
        auVar76._8_4_ = (auVar75._8_4_ << 3) >> 4;
        auVar76._12_4_ = (auVar75._12_4_ << 3) >> 4;
        iVar58 = CONCAT13(bVar41 & (byte)((uint)iVar58 >> 0x18),
                          CONCAT12(bVar39 & (byte)((uint)iVar58 >> 0x10),
                                   CONCAT11(bVar37 & (byte)((uint)iVar58 >> 8),bVar35 & (byte)iVar58
                                           )));
        auVar60._0_8_ =
             CONCAT17(bVar41 & (byte)((uint)iVar66 >> 0x18),
                      CONCAT16(bVar39 & (byte)((uint)iVar66 >> 0x10),
                               CONCAT15(bVar37 & (byte)((uint)iVar66 >> 8),
                                        CONCAT14(bVar35 & (byte)iVar66,iVar58))));
        auVar60[8] = bVar35 & (byte)iVar68;
        auVar60[9] = bVar37 & (byte)((uint)iVar68 >> 8);
        auVar60[10] = bVar39 & (byte)((uint)iVar68 >> 0x10);
        auVar60[0xb] = bVar41 & (byte)((uint)iVar68 >> 0x18);
        auVar63[0xc] = bVar35 & (byte)iVar69;
        auVar63._0_12_ = auVar60;
        auVar63[0xd] = bVar37 & (byte)((uint)iVar69 >> 8);
        auVar63[0xe] = bVar39 & (byte)((uint)iVar69 >> 0x10);
        auVar63[0xf] = bVar41 & (byte)((uint)iVar69 >> 0x18);
        auVar75[4] = bVar35;
        auVar75._0_4_ = iVar6;
        auVar75[5] = bVar37;
        auVar75[6] = bVar39;
        auVar75[7] = bVar41;
        auVar75[8] = bVar35;
        auVar75[9] = bVar37;
        auVar75[10] = bVar39;
        auVar75[0xb] = bVar41;
        auVar75[0xc] = bVar35;
        auVar75[0xd] = bVar37;
        auVar75[0xe] = bVar39;
        auVar75[0xf] = bVar41;
        auVar62 = NEON_smax(auVar75,auVar76,4);
        uVar32 = uVar32 - 4;
        puVar7[1] = auVar62._8_8_;
        *puVar7 = auVar62._0_8_;
        piVar9[2] = (auVar73._8_4_ >> 6) - auVar60._8_4_;
        piVar9[3] = (auVar73._12_4_ >> 6) - auVar63._12_4_;
        *piVar9 = (auVar73._0_4_ >> 6) - iVar58;
        piVar9[1] = (auVar73._4_4_ >> 6) - (int)((ulong)auVar60._0_8_ >> 0x20);
        uVar54 = uVar54 + 4;
        iVar55 = iVar55 + 4;
        iVar56 = iVar56 + 4;
        iVar57 = iVar57 + 4;
        puVar7 = puVar7 + 2;
        piVar9 = piVar9 + 4;
        puVar8 = puVar8 + 1;
        uVar59 = uVar49;
      } while (uVar32 != 0);
      if (uVar18 != uVar31) goto LAB_00ee3e80;
    }
    iVar20 = *(int *)(local_d0 + 0x34);
    plVar23 = (long *)(local_d0 + 0x38);
    iVar33 = iVar20 + -1;
    if ((int)param_3 <= (int)param_2) goto LAB_00ee4048;
    iVar55 = 1;
    do {
      iVar56 = iVar55 + iVar33 >> 1;
      iVar5 = 0;
      bVar4 = false;
      lVar29 = (long)(int)param_3;
      sVar52 = *(short *)(*local_80 + (long)(int)param_3 * 2);
      do {
        while( true ) {
          sVar50 = *(short *)(*local_80 + lVar29 * 2 + -2);
          iVar57 = ((int)sVar52 - (int)sVar50) * param_14 *
                   (uint)*(byte *)(*plVar23 + (long)(int)(iVar56 * uVar14) + lVar29 + -1) <<
                   (ulong)(param_15 & 0x1f);
          uVar12 = iVar57 >> 2;
          if (3 < iVar57) {
            uVar12 = *(int *)((long)&iStack_114 + lVar29 * 4 + lVar22 + 0x110) + uVar12;
            uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
          }
          lVar21 = lVar29 + -1;
          iVar57 = *(int *)(param_4 + lVar29 * 4 + -4) + uVar12;
          sVar52 = sVar50;
          if ((bVar4) || (*(int *)((long)&iStack_114 + lVar29 * 4 + lVar19 + 0x110) <= iVar57))
          break;
          bVar4 = false;
          iVar58 = 0;
          if (iVar6 <= iVar57) {
            iVar58 = iVar6;
          }
          iVar5 = iVar58 + iVar5;
          lVar29 = lVar21;
          if (lVar21 <= (int)param_2) goto LAB_00ee4004;
        }
        iVar58 = *(int *)(param_5 + lVar29 * 4 + -4);
        if (iVar58 <= iVar57) {
          iVar57 = iVar58;
        }
        bVar4 = true;
        iVar5 = iVar57 + iVar5;
        lVar29 = lVar21;
      } while ((int)param_2 < lVar21);
LAB_00ee4004:
      iVar57 = iVar56 + -1;
      if (iVar5 <= local_74) {
        iVar55 = iVar56 + 1;
        iVar57 = iVar33;
      }
      iVar33 = iVar57;
    } while (iVar55 <= iVar33);
    param_3 = (uint)local_b8;
    uVar13 = local_90;
    iVar5 = local_74;
  }
  else {
    iVar20 = *(int *)(param_1 + 0x34);
    local_80 = (long *)(param_1 + 0x20);
    plVar23 = (long *)(param_1 + 0x38);
    iVar33 = iVar20 + -1;
LAB_00ee4048:
    iVar55 = 1;
    do {
      iVar6 = iVar55 + iVar33 >> 1;
      iVar56 = iVar6 + -1;
      if (-1 < iVar5) {
        iVar55 = iVar6 + 1;
        iVar56 = iVar33;
      }
      iVar33 = iVar56;
    } while (iVar55 <= iVar33);
  }
  iVar33 = param_14 * 8;
  uVar12 = (uint)uVar13;
  local_a0 = param_16;
  if ((int)uVar12 < (int)param_3) {
    lVar21 = *plVar23;
    iVar5 = (iVar55 + -1) * uVar14;
    lVar29 = 0;
    if (iVar55 < iVar20) {
      psVar30 = (short *)(*local_80 + (long)(int)uVar12 * 2);
      lVar25 = (long)(int)uVar12;
      uVar18 = -(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar13 & 0xffffffff) << 2;
      uVar13 = uVar13 & 0xffffffff;
      sVar52 = *psVar30;
      do {
        sVar50 = psVar30[lVar29 + 1];
        iVar6 = ((int)sVar50 - (int)sVar52) * param_14;
        iVar20 = iVar6 * (uint)*(byte *)(lVar21 + lVar25 + iVar5 + lVar29) <<
                 (ulong)(param_15 & 0x1f);
        iVar6 = iVar6 * (uint)*(byte *)(lVar21 + lVar25 + (int)(iVar55 * uVar14) + lVar29) <<
                (ulong)(param_15 & 0x1f);
        uVar54 = iVar20 >> 2;
        uVar11 = iVar6 >> 2;
        if (3 < iVar20) {
          uVar54 = *(int *)((long)&uStack_110 + lVar29 * 4 + uVar18 + lVar22 + 0x110) + uVar54;
          uVar54 = uVar54 & ((int)uVar54 >> 0x1f ^ 0xffffffffU);
        }
        if (3 < iVar6) {
          uVar11 = *(int *)((long)&uStack_110 + lVar29 * 4 + uVar18 + lVar22 + 0x110) + uVar11;
          uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
        }
        lVar10 = lVar29 * 4;
        iVar6 = *(int *)(param_4 + uVar18 + lVar10);
        uVar16 = uVar12 + (int)lVar29;
        lVar29 = lVar29 + 1;
        iVar20 = iVar6;
        if (iVar55 < 2) {
          iVar20 = 0;
        }
        *(uint *)((long)&uStack_110 + lVar10 + uVar18 + lVar27 + 0x110) = uVar54 + iVar20;
        uVar54 = (uVar11 - (uVar54 + iVar20)) + iVar6;
        if (iVar6 < 1) {
          uVar16 = (uint)uVar13;
        }
        uVar13 = (ulong)uVar16;
        *(uint *)((long)&uStack_110 + lVar10 + uVar18 + lVar34 + 0x110) =
             uVar54 & ((int)uVar54 >> 0x1f ^ 0xffffffffU);
        sVar52 = sVar50;
      } while ((int)param_3 - lVar25 != lVar29);
    }
    else {
      psVar30 = (short *)(*local_80 + (long)(int)uVar12 * 2);
      uVar18 = -(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar13 & 0xffffffff) << 2;
      uVar13 = uVar13 & 0xffffffff;
      sVar52 = *psVar30;
      do {
        sVar50 = psVar30[lVar29 + 1];
        uVar54 = *(uint *)(param_5 + uVar18 + lVar29 * 4);
        iVar20 = ((int)sVar50 - (int)sVar52) * param_14 *
                 (uint)*(byte *)(lVar21 + (long)(int)uVar12 + (long)iVar5 + lVar29) <<
                 (ulong)(param_15 & 0x1f);
        uVar14 = iVar20 >> 2;
        if (3 < iVar20) {
          uVar14 = *(int *)((long)&uStack_110 + lVar29 * 4 + uVar18 + lVar22 + 0x110) + uVar14;
          uVar14 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
        }
        if (0 < (int)uVar54) {
          uVar54 = *(int *)((long)&uStack_110 + lVar29 * 4 + uVar18 + lVar22 + 0x110) + uVar54;
          uVar54 = uVar54 & ((int)uVar54 >> 0x1f ^ 0xffffffffU);
        }
        lVar25 = lVar29 * 4;
        iVar6 = *(int *)(param_4 + uVar18 + lVar25);
        uVar16 = uVar12 + (int)lVar29;
        lVar29 = lVar29 + 1;
        iVar20 = iVar6;
        if (iVar55 < 2) {
          iVar20 = 0;
        }
        uVar54 = (uVar54 - (uVar14 + iVar20)) + iVar6;
        if (iVar6 < 1) {
          uVar16 = (uint)uVar13;
        }
        uVar13 = (ulong)uVar16;
        *(uint *)((long)&uStack_110 + lVar25 + uVar18 + lVar27 + 0x110) = uVar14 + iVar20;
        *(uint *)((long)&uStack_110 + lVar25 + uVar18 + lVar34 + 0x110) =
             uVar54 & ((int)uVar54 >> 0x1f ^ 0xffffffffU);
        sVar52 = sVar50;
      } while ((long)(int)param_3 - (long)(int)uVar12 != lVar29);
    }
    uVar12 = uVar16;
    local_100 = (uint)(1 < param_14);
    local_84 = param_15 << 3;
    uVar13 = local_90;
    iVar5 = local_74;
    if ((int)local_90 < (int)param_3) {
      lVar25 = (long)(int)param_3;
      lVar22 = lVar25 + -1;
      iVar20 = 0;
      bVar4 = false;
      lVar21 = (long)(int)local_90;
      lVar29 = lVar22;
      do {
        while( true ) {
          lVar10 = lVar29 * 4;
          iVar6 = *(int *)((long)&uStack_110 + lVar10 + lVar27 + 0x110) +
                  (*(int *)((long)&uStack_110 + lVar10 + lVar34 + 0x110) >> 1);
          if ((bVar4) || (*(int *)((long)&uStack_110 + lVar10 + lVar19 + 0x110) <= iVar6)) break;
          bVar4 = false;
          iVar55 = 0;
          if (iVar33 <= iVar6) {
            iVar55 = iVar33;
          }
          iVar20 = iVar55 + iVar20;
          bVar1 = lVar29 <= lVar21;
          lVar29 = lVar29 + -1;
          if (bVar1) goto LAB_00ee42fc;
        }
        iVar55 = *(int *)(param_5 + lVar29 * 4);
        if (iVar55 <= iVar6) {
          iVar6 = iVar55;
        }
        bVar4 = true;
        iVar20 = iVar6 + iVar20;
        bVar1 = lVar21 < lVar29;
        lVar29 = lVar29 + -1;
      } while (bVar1);
LAB_00ee42fc:
      iVar6 = 0;
      bVar4 = false;
      uVar14 = 0x20;
      if (iVar20 <= local_74) {
        uVar14 = 0x40;
      }
      uVar54 = 0x10;
      if (iVar20 <= local_74) {
        uVar54 = 0x30;
      }
      lVar29 = lVar22;
      do {
        while( true ) {
          lVar10 = lVar29 * 4;
          iVar55 = *(int *)((long)&uStack_110 + lVar10 + lVar27 + 0x110) +
                   ((int)(*(int *)((long)&uStack_110 + lVar10 + lVar34 + 0x110) * uVar54) >> 6);
          if ((bVar4) || (*(int *)((long)&uStack_110 + lVar10 + lVar19 + 0x110) <= iVar55)) break;
          bVar4 = false;
          iVar56 = 0;
          if (iVar33 <= iVar55) {
            iVar56 = iVar33;
          }
          iVar6 = iVar56 + iVar6;
          bVar1 = lVar29 <= lVar21;
          lVar29 = lVar29 + -1;
          if (bVar1) goto LAB_00ee4388;
        }
        iVar56 = *(int *)(param_5 + lVar29 * 4);
        if (iVar56 <= iVar55) {
          iVar55 = iVar56;
        }
        bVar4 = true;
        iVar6 = iVar55 + iVar6;
        bVar1 = lVar21 < lVar29;
        lVar29 = lVar29 + -1;
      } while (bVar1);
LAB_00ee4388:
      uVar16 = 0;
      if (iVar20 <= local_74) {
        uVar16 = 0x20;
      }
      if (iVar6 <= local_74) {
        uVar16 = uVar54;
        uVar54 = uVar14;
      }
      iVar20 = 0;
      bVar4 = false;
      uVar14 = uVar16 + uVar54 >> 1;
      lVar29 = lVar22;
      do {
        while( true ) {
          lVar10 = lVar29 * 4;
          iVar6 = *(int *)((long)&uStack_110 + lVar10 + lVar27 + 0x110) +
                  ((int)(*(int *)((long)&uStack_110 + lVar10 + lVar34 + 0x110) * uVar14) >> 6);
          if ((bVar4) || (*(int *)((long)&uStack_110 + lVar10 + lVar19 + 0x110) <= iVar6)) break;
          bVar4 = false;
          iVar55 = 0;
          if (iVar33 <= iVar6) {
            iVar55 = iVar33;
          }
          iVar20 = iVar55 + iVar20;
          bVar1 = lVar29 <= lVar21;
          lVar29 = lVar29 + -1;
          if (bVar1) goto LAB_00ee4418;
        }
        iVar55 = *(int *)(param_5 + lVar29 * 4);
        if (iVar55 <= iVar6) {
          iVar6 = iVar55;
        }
        bVar4 = true;
        iVar20 = iVar6 + iVar20;
        bVar1 = lVar21 < lVar29;
        lVar29 = lVar29 + -1;
      } while (bVar1);
LAB_00ee4418:
      if (iVar20 <= local_74) {
        uVar16 = uVar14;
        uVar14 = uVar54;
      }
      iVar20 = 0;
      bVar4 = false;
      uVar54 = uVar16 + uVar14 >> 1;
      lVar29 = lVar22;
      do {
        while( true ) {
          lVar10 = lVar29 * 4;
          iVar6 = *(int *)((long)&uStack_110 + lVar10 + lVar27 + 0x110) +
                  ((int)(*(int *)((long)&uStack_110 + lVar10 + lVar34 + 0x110) * uVar54) >> 6);
          if ((bVar4) || (*(int *)((long)&uStack_110 + lVar10 + lVar19 + 0x110) <= iVar6)) break;
          bVar4 = false;
          iVar55 = 0;
          if (iVar33 <= iVar6) {
            iVar55 = iVar33;
          }
          iVar20 = iVar55 + iVar20;
          bVar1 = lVar29 <= lVar21;
          lVar29 = lVar29 + -1;
          if (bVar1) goto LAB_00ee449c;
        }
        iVar55 = *(int *)(param_5 + lVar29 * 4);
        if (iVar55 <= iVar6) {
          iVar6 = iVar55;
        }
        bVar4 = true;
        iVar20 = iVar6 + iVar20;
        bVar1 = lVar21 < lVar29;
        lVar29 = lVar29 + -1;
      } while (bVar1);
LAB_00ee449c:
      if (iVar20 <= local_74) {
        uVar16 = uVar54;
        uVar54 = uVar14;
      }
      iVar20 = 0;
      bVar4 = false;
      uVar14 = uVar16 + uVar54 >> 1;
      lVar29 = lVar22;
      do {
        while( true ) {
          lVar10 = lVar29 * 4;
          iVar6 = *(int *)((long)&uStack_110 + lVar10 + lVar27 + 0x110) +
                  ((int)(*(int *)((long)&uStack_110 + lVar10 + lVar34 + 0x110) * uVar14) >> 6);
          if ((bVar4) || (*(int *)((long)&uStack_110 + lVar10 + lVar19 + 0x110) <= iVar6)) break;
          bVar4 = false;
          iVar55 = 0;
          if (iVar33 <= iVar6) {
            iVar55 = iVar33;
          }
          iVar20 = iVar55 + iVar20;
          bVar1 = lVar29 <= lVar21;
          lVar29 = lVar29 + -1;
          if (bVar1) goto LAB_00ee4520;
        }
        iVar55 = *(int *)(param_5 + lVar29 * 4);
        if (iVar55 <= iVar6) {
          iVar6 = iVar55;
        }
        bVar4 = true;
        iVar20 = iVar6 + iVar20;
        bVar1 = lVar21 < lVar29;
        lVar29 = lVar29 + -1;
      } while (bVar1);
LAB_00ee4520:
      if (iVar20 <= local_74) {
        uVar16 = uVar14;
        uVar14 = uVar54;
      }
      iVar6 = 0;
      bVar4 = false;
      uVar14 = uVar16 + uVar14 >> 1;
      do {
        while( true ) {
          lVar29 = lVar22 * 4;
          iVar20 = *(int *)((long)&uStack_110 + lVar29 + lVar27 + 0x110) +
                   ((int)(*(int *)((long)&uStack_110 + lVar29 + lVar34 + 0x110) * uVar14) >> 6);
          if ((bVar4) || (*(int *)((long)&uStack_110 + lVar29 + lVar19 + 0x110) <= iVar20)) break;
          bVar4 = false;
          iVar55 = 0;
          if (iVar33 <= iVar20) {
            iVar55 = iVar33;
          }
          iVar6 = iVar55 + iVar6;
          bVar1 = lVar22 <= lVar21;
          lVar22 = lVar22 + -1;
          if (bVar1) goto LAB_00ee45a0;
        }
        iVar55 = *(int *)(param_5 + lVar22 * 4);
        bVar4 = true;
        if (iVar55 <= iVar20) {
          iVar20 = iVar55;
        }
        iVar6 = iVar20 + iVar6;
        bVar1 = lVar21 < lVar22;
        lVar22 = lVar22 + -1;
      } while (bVar1);
LAB_00ee45a0:
      iVar20 = 0;
      bVar35 = 0;
      if (iVar6 <= local_74) {
        uVar16 = uVar14;
      }
      do {
        lVar22 = lVar25 * 4;
        lVar25 = lVar25 + -1;
        iVar6 = *(int *)((long)&iStack_114 + lVar22 + lVar27 + 0x110) +
                ((int)(*(int *)((long)&iStack_114 + lVar22 + lVar34 + 0x110) * uVar16) >> 6);
        iVar55 = 0;
        if (iVar33 <= iVar6) {
          iVar55 = iVar33;
        }
        iVar56 = *(int *)(param_5 + lVar22 + -4);
        if ((bool)(bVar35 | *(int *)((long)&iStack_114 + lVar22 + lVar19 + 0x110) <= iVar6)) {
          bVar35 = 1;
        }
        else {
          iVar6 = iVar55;
        }
        if (iVar56 <= iVar6) {
          iVar6 = iVar56;
        }
        iVar20 = iVar6 + iVar20;
        *(int *)(param_11 + lVar22 + -4) = iVar6;
      } while (lVar21 < lVar25);
    }
    else {
      iVar20 = 0;
    }
  }
  else {
    iVar20 = 0;
    local_100 = (uint)(1 < param_14);
    local_84 = param_15 << 3;
  }
  iVar6 = (int)local_b8 + -1;
  local_98 = param_11;
  local_f4 = param_17;
  if ((int)uVar12 < iVar6) {
    lVar27 = (long)(int)uVar13;
    iVar55 = iVar33 + 8;
    lVar34 = (long)iVar6;
    local_a8 = lVar27;
    local_ac = iVar55;
    if (param_17 == 0) {
      local_c8 = (long)&DAT_002dbff7 - lVar27;
      local_70 = local_b8;
      uVar54 = local_fc;
      do {
        lVar22 = *local_80;
        iVar56 = *(int *)(param_11 + lVar34 * 4);
        iVar6 = *(int *)((long)&uStack_110 + lVar34 * 4 + lVar19 + 0x110);
        iVar58 = (int)*(short *)(lVar22 + (long)(int)local_70 * 2);
        iVar66 = (int)*(short *)(lVar22 + lVar27 * 2);
        uVar14 = iVar58 - iVar66;
        iVar57 = (int)*(short *)(lVar22 + lVar34 * 2);
        uVar16 = 0;
        if (uVar14 != 0) {
          uVar16 = (uint)(iVar5 - iVar20) / uVar14;
        }
        uVar14 = ((iVar5 - iVar20) - uVar14 * uVar16) + (iVar66 - iVar57);
        iVar57 = iVar56 + (iVar58 - iVar57) * uVar16 +
                 (uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU));
        if (iVar6 <= iVar55) {
          iVar6 = iVar55;
        }
        uVar14 = uVar54;
        if (iVar6 <= iVar57) {
          iVar5 = FUN_00ee177c(local_a0,1);
          uVar13 = local_90;
          param_11 = local_98;
          if (iVar5 != 0) {
            iVar6 = (int)local_90;
            piVar9 = local_c0;
            iVar5 = local_74;
            goto joined_r0x00ee4980;
          }
          iVar56 = *(int *)(local_98 + lVar34 * 4);
          iVar20 = iVar20 + 8;
          iVar57 = iVar57 + -8;
          lVar27 = local_a8;
          iVar55 = local_ac;
          iVar5 = local_74;
        }
        if (0 < (int)uVar54) {
          uVar14 = (uint)*(byte *)(local_c8 + lVar34);
        }
        iVar6 = 0;
        if (iVar33 <= iVar57) {
          iVar6 = iVar33;
        }
        iVar20 = (iVar20 - (iVar56 + uVar54)) + iVar6 + uVar14;
        *(int *)(param_11 + lVar34 * 4) = iVar6;
        lVar34 = lVar34 + -1;
        local_70 = (ulong)((int)local_70 - 1);
        uVar54 = uVar14;
      } while ((int)uVar12 < lVar34);
    }
    else {
      local_d8 = param_18;
      local_d4 = (int)uVar13 + 2;
      local_c8 = (long)&DAT_002dbff7 - lVar27;
      local_e8 = param_5;
      local_e0 = (long)param_19;
      local_70 = local_b8;
      uVar54 = local_fc;
      do {
        lVar22 = *local_80;
        iVar66 = (int)local_70;
        iVar56 = *(int *)(param_11 + lVar34 * 4);
        iVar6 = *(int *)((long)&uStack_110 + lVar34 * 4 + lVar19 + 0x110);
        iVar57 = (int)*(short *)(lVar22 + (long)iVar66 * 2);
        iVar68 = (int)*(short *)(lVar22 + lVar27 * 2);
        uVar14 = iVar57 - iVar68;
        iVar58 = (int)*(short *)(lVar22 + lVar34 * 2);
        iVar57 = iVar57 - iVar58;
        uVar16 = 0;
        if (uVar14 != 0) {
          uVar16 = (uint)(iVar5 - iVar20) / uVar14;
        }
        uVar14 = ((iVar5 - iVar20) - uVar14 * uVar16) + (iVar68 - iVar58);
        iVar58 = iVar56 + iVar57 * uVar16 + (uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU));
        if (iVar6 <= iVar55) {
          iVar6 = iVar55;
        }
        uVar14 = uVar54;
        if (iVar6 <= iVar58) {
          if (local_d4 < iVar66) {
            iVar5 = 9;
            if (iVar66 <= local_d8) {
              iVar5 = 7;
            }
            if (iVar66 < 0x12) {
              iVar5 = 0;
            }
            if ((local_e0 < lVar34) ||
               (iVar58 <= ((iVar57 * iVar5 << (ulong)(param_15 & 0x1f)) << 3) >> 4)) {
              FUN_00ee1e78(local_a0,0,1);
              iVar56 = *(int *)(local_98 + lVar34 * 4);
              iVar20 = iVar20 + 8;
              iVar58 = iVar58 + -8;
              uVar13 = local_90;
              lVar27 = local_a8;
              param_5 = local_e8;
              param_11 = local_98;
              iVar55 = local_ac;
              iVar5 = local_74;
              goto LAB_00ee4788;
            }
          }
          FUN_00ee1e78(local_a0,1,1);
          iVar6 = (int)local_90;
          piVar9 = local_c0;
          param_11 = local_98;
          uVar13 = local_90;
          iVar5 = local_74;
          goto joined_r0x00ee4980;
        }
LAB_00ee4788:
        if (0 < (int)uVar54) {
          uVar14 = (uint)*(byte *)(local_c8 + lVar34);
        }
        iVar6 = 0;
        if (iVar33 <= iVar58) {
          iVar6 = iVar33;
        }
        iVar20 = (iVar20 - (iVar56 + uVar54)) + iVar6 + uVar14;
        *(int *)(param_11 + lVar34 * 4) = iVar6;
        lVar34 = lVar34 + -1;
        local_70 = (ulong)((int)local_70 - 1);
        uVar54 = uVar14;
      } while ((int)uVar12 < lVar34);
    }
  }
  else {
    local_70 = local_b8;
    uVar14 = local_fc;
  }
  iVar6 = (int)uVar13;
  iVar5 = iVar5 + local_104;
  piVar9 = local_c0;
joined_r0x00ee4980:
  local_c0 = piVar9;
  if ((int)uVar14 < 1) {
    iVar55 = (int)uVar13;
    iVar6 = 0;
    *piVar9 = 0;
  }
  else {
    iVar55 = (int)local_70;
    if (local_f4 == 0) {
      iVar6 = FUN_00ee18d4(local_a0,(iVar55 + 1) - iVar6);
      iVar6 = iVar6 + (int)local_90;
      *local_c0 = iVar6;
    }
    else {
      iVar56 = *piVar9;
      if (iVar55 <= *piVar9) {
        iVar56 = iVar55;
      }
      *piVar9 = iVar56;
      FUN_00ee20fc(local_a0,iVar56 - iVar6,(iVar55 + 1) - iVar6);
      iVar6 = *piVar9;
    }
    iVar55 = (int)local_90;
    param_11 = local_98;
  }
  uVar14 = local_100;
  iVar56 = 0;
  if (iVar6 <= iVar55) {
    iVar56 = local_f8;
  }
  if ((local_f8 == 0) || (iVar6 <= iVar55)) {
    *local_f0 = 0;
    iVar6 = iVar55;
    if ((int)local_70 <= iVar55) goto LAB_00ee49e8;
  }
  else {
    if (local_f4 == 0) {
      iVar6 = FUN_00ee177c(local_a0,1);
      *local_f0 = iVar6;
    }
    else {
      FUN_00ee1e78(local_a0,*local_f0,1);
    }
    iVar55 = (int)local_90;
    param_11 = local_98;
    iVar6 = iVar55;
    if ((int)local_70 <= iVar55) {
LAB_00ee49e8:
      iVar5 = (int)local_b8;
      *param_10 = 0;
      if (iVar5 <= iVar55) {
        return local_70;
      }
      goto LAB_00ee4d3c;
    }
  }
  uVar12 = iVar56 + (iVar5 - iVar20);
  lVar34 = *local_80;
  iVar5 = (int)local_b8;
  sVar52 = *(short *)(lVar34 + (long)iVar6 * 2);
  iVar55 = (int)local_70;
  lVar19 = (long)iVar55;
  lVar27 = (long)iVar6;
  uVar54 = (int)*(short *)(lVar34 + (long)iVar55 * 2) - (int)sVar52;
  uVar13 = lVar19 - lVar27;
  uVar16 = 0;
  if (uVar54 != 0) {
    uVar16 = uVar12 / uVar54;
  }
  iVar20 = uVar12 - uVar54 * uVar16;
  lVar22 = lVar27;
  sVar50 = sVar52;
  if (uVar13 < 8) {
LAB_00ee4ae4:
    lVar29 = lVar19 - lVar22;
    psVar30 = (short *)(lVar34 + lVar22 * 2);
    piVar9 = (int *)(param_11 + lVar22 * 4);
    do {
      psVar30 = psVar30 + 1;
      sVar51 = *psVar30;
      lVar29 = lVar29 + -1;
      *piVar9 = *piVar9 + ((int)sVar51 - (int)sVar50) * uVar16;
      piVar9 = piVar9 + 1;
      sVar50 = sVar51;
    } while (lVar29 != 0);
  }
  else {
    uVar32 = uVar13 & 0xfffffffffffffff8;
    uVar36 = (undefined1)sVar52;
    uVar38 = (undefined1)((ushort)sVar52 >> 8);
    lVar22 = uVar32 + lVar27;
    puVar7 = (undefined8 *)(param_11 + lVar27 * 4 + 0x10);
    puVar8 = (undefined8 *)(lVar34 + lVar27 * 2 + 10);
    uVar18 = uVar32;
    uVar40 = uVar36;
    uVar42 = uVar38;
    uVar43 = uVar36;
    uVar44 = uVar38;
    uVar45 = uVar36;
    uVar46 = uVar38;
    do {
      uVar49 = puVar8[-1];
      uVar18 = uVar18 - 8;
      uVar53 = NEON_ext(CONCAT17(uVar46,CONCAT16(uVar45,CONCAT15(uVar44,CONCAT14(uVar43,CONCAT13(
                                                  uVar42,CONCAT12(uVar40,CONCAT11(uVar38,uVar36)))))
                                                )),uVar49,6,1);
      uVar59 = *puVar8;
      uVar36 = (undefined1)uVar59;
      uVar38 = (undefined1)((ulong)uVar59 >> 8);
      uVar40 = (undefined1)((ulong)uVar59 >> 0x10);
      uVar42 = (undefined1)((ulong)uVar59 >> 0x18);
      uVar43 = (undefined1)((ulong)uVar59 >> 0x20);
      uVar44 = (undefined1)((ulong)uVar59 >> 0x28);
      uVar45 = (undefined1)((ulong)uVar59 >> 0x30);
      uVar46 = (undefined1)((ulong)uVar59 >> 0x38);
      uVar47 = NEON_ext(uVar49,uVar59,6,1);
      sVar50 = (short)((ulong)uVar59 >> 0x30);
      puVar7[-1] = CONCAT44((int)((ulong)puVar7[-1] >> 0x20) +
                            ((int)(short)((ulong)uVar49 >> 0x30) -
                            (int)(short)((ulong)uVar53 >> 0x30)) * uVar16,
                            (int)puVar7[-1] +
                            ((int)(short)((ulong)uVar49 >> 0x20) -
                            (int)(short)((ulong)uVar53 >> 0x20)) * uVar16);
      puVar7[-2] = CONCAT44((int)((ulong)puVar7[-2] >> 0x20) +
                            ((int)(short)((ulong)uVar49 >> 0x10) -
                            (int)(short)((ulong)uVar53 >> 0x10)) * uVar16,
                            (int)puVar7[-2] + ((int)(short)uVar49 - (int)(short)uVar53) * uVar16);
      puVar7[1] = CONCAT44((int)((ulong)puVar7[1] >> 0x20) +
                           ((int)sVar50 - (int)(short)((ulong)uVar47 >> 0x30)) * uVar16,
                           (int)puVar7[1] +
                           ((int)(short)((ulong)uVar59 >> 0x20) -
                           (int)(short)((ulong)uVar47 >> 0x20)) * uVar16);
      *puVar7 = CONCAT44((int)((ulong)*puVar7 >> 0x20) +
                         ((int)(short)((ulong)uVar59 >> 0x10) - (int)(short)((ulong)uVar47 >> 0x10))
                         * uVar16,(int)*puVar7 + ((int)(short)uVar59 - (int)(short)uVar47) * uVar16)
      ;
      puVar7 = puVar7 + 4;
      puVar8 = puVar8 + 2;
    } while (uVar18 != 0);
    if (uVar13 != uVar32) goto LAB_00ee4ae4;
  }
  psVar30 = (short *)(lVar34 + lVar27 * 2);
  piVar9 = (int *)(param_11 + lVar27 * 4);
  sVar50 = sVar52;
  do {
    psVar30 = psVar30 + 1;
    sVar51 = *psVar30;
    iVar56 = (int)sVar51 - (int)sVar50;
    iVar6 = iVar20;
    if (iVar56 <= iVar20) {
      iVar6 = iVar56;
    }
    uVar13 = uVar13 - 1;
    *piVar9 = iVar6 + *piVar9;
    iVar20 = iVar20 - iVar6;
    piVar9 = piVar9 + 1;
    sVar50 = sVar51;
  } while (uVar13 != 0);
  uVar12 = 3;
  if (uVar14 != 0) {
    uVar12 = 4;
  }
  iVar20 = 0;
  do {
    while( true ) {
      sVar50 = *(short *)(lVar34 + lVar27 * 2 + 2);
      iVar56 = (int)sVar50 - (int)sVar52 << (ulong)(param_15 & 0x1f);
      iVar6 = *(int *)(param_11 + lVar27 * 4) + iVar20;
      sVar52 = sVar50;
      if (iVar56 < 2) break;
      lVar22 = lVar27 * 4;
      uVar16 = 0;
      uVar54 = iVar6 - *(int *)(param_5 + lVar22);
      uVar54 = uVar54 & ((int)uVar54 >> 0x1f ^ 0xffffffffU);
      iVar6 = iVar6 - uVar54;
      *(int *)(param_11 + lVar22) = iVar6;
      if ((param_14 == 2) && (iVar56 != 2)) {
        if (*local_f0 == 0) {
          uVar16 = (uint)(lVar27 < *local_c0);
        }
        else {
          uVar16 = 0;
        }
      }
      uVar16 = iVar56 * param_14 + uVar16;
      iVar58 = (local_84 + *(short *)(*(long *)(local_d0 + 0x40) + lVar27 * 2)) * uVar16;
      iVar57 = uVar16 * -0x15 + (iVar58 >> 1);
      if (iVar56 == 2) {
        iVar57 = iVar57 + ((int)(uVar16 * 8) >> 2);
      }
      if (iVar57 + iVar6 < (int)(uVar16 * 0x10)) {
        iVar57 = iVar57 + (iVar58 >> 2);
      }
      else if (iVar57 + iVar6 < (int)(uVar16 * 0x18)) {
        iVar57 = iVar57 + (iVar58 >> 3);
      }
      uVar11 = iVar6 + uVar16 * 4 + iVar57;
      uVar26 = 0;
      if (uVar16 != 0) {
        uVar26 = (uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU)) / uVar16;
      }
      uVar26 = uVar26 >> 3;
      *(uint *)(param_12 + lVar22) = uVar26;
      if (*(int *)(param_11 + lVar22) >> 3 < (int)(uVar26 * param_14)) {
        uVar26 = (*(int *)(param_11 + lVar22) >> (uVar14 & 0x1f)) >> 3;
        *(uint *)(param_12 + lVar27 * 4) = uVar26;
      }
      if (7 < (int)uVar26) {
        uVar26 = 8;
      }
      *(uint *)(param_12 + lVar22) = uVar26;
      *(uint *)(param_13 + lVar22) =
           (uint)(*(int *)(param_11 + lVar22) + iVar57 <= (int)(uVar16 * uVar26 * 8));
      *(int *)(param_11 + lVar22) =
           *(int *)(param_11 + lVar22) - *(int *)(param_12 + lVar22) * iVar33;
      if (uVar54 != 0) goto LAB_00ee4bf8;
LAB_00ee4d1c:
      lVar27 = lVar27 + 1;
      iVar6 = 0;
      iVar20 = 0;
      if (lVar19 == lVar27) goto LAB_00ee4d2c;
    }
    uVar54 = iVar6 + param_14 * -8;
    uVar54 = uVar54 & ((int)uVar54 >> 0x1f ^ 0xffffffffU);
    lVar22 = lVar27 * 4;
    *(uint *)(param_11 + lVar22) = iVar6 - uVar54;
    *(undefined4 *)(param_12 + lVar22) = 0;
    *(undefined4 *)(param_13 + lVar22) = 1;
    if (uVar54 == 0) goto LAB_00ee4d1c;
LAB_00ee4bf8:
    lVar22 = lVar27 + 1;
    lVar27 = lVar27 * 4;
    uVar11 = 8 - *(int *)(param_12 + lVar27);
    uVar16 = uVar54 >> (ulong)uVar12;
    if ((int)uVar11 <= (int)(uVar54 >> (ulong)uVar12)) {
      uVar16 = uVar11;
    }
    *(uint *)(param_12 + lVar27) = uVar16 + *(int *)(param_12 + lVar27);
    *(uint *)(param_13 + lVar27) = (uint)((int)(uVar54 - iVar20) <= (int)(uVar16 * iVar33));
    iVar6 = uVar54 - uVar16 * iVar33;
    lVar27 = lVar22;
    iVar20 = iVar6;
  } while (lVar19 != lVar22);
LAB_00ee4d2c:
  *param_10 = iVar6;
  if (iVar5 <= iVar55) {
    return local_70;
  }
LAB_00ee4d3c:
  lVar27 = (long)iVar55;
  lVar34 = (long)iVar5;
  uVar13 = lVar34 - lVar27;
  if (3 < uVar13) {
    lVar22 = lVar27 * 4;
    lVar19 = lVar34 * 4;
    if ((((ulong)(param_11 + lVar19) <= (ulong)(param_12 + lVar22) ||
          (ulong)(param_12 + lVar19) <= (ulong)(param_11 + lVar22)) &&
        ((ulong)(param_13 + lVar19) <= (ulong)(param_12 + lVar22) ||
         (ulong)(param_12 + lVar19) <= (ulong)(param_13 + lVar22))) &&
       ((ulong)(param_13 + lVar19) <= (ulong)(param_11 + lVar22) ||
        (ulong)(param_11 + lVar19) <= (ulong)(param_13 + lVar22))) {
      uVar32 = uVar13 & 0xfffffffffffffffc;
      lVar27 = uVar32 + lVar27;
      pauVar24 = (undefined1 (*) [16])(param_11 + lVar22);
      piVar9 = (int *)(param_12 + lVar22);
      puVar28 = (ulong *)(param_13 + lVar22);
      uVar18 = uVar32;
      do {
        uVar18 = uVar18 - 4;
        auVar2._4_4_ = -uVar14;
        auVar2._0_4_ = -uVar14;
        auVar2._8_4_ = -uVar14;
        auVar2._12_4_ = -uVar14;
        auVar62 = NEON_sshl(*pauVar24,auVar2,4);
        piVar9[2] = auVar62._8_4_ >> 3;
        piVar9[3] = auVar62._12_4_ >> 3;
        *piVar9 = auVar62._0_4_ >> 3;
        piVar9[1] = auVar62._4_4_ >> 3;
        *(undefined8 *)*pauVar24 = 0;
        *(undefined8 *)(*pauVar24 + 8) = 0;
        auVar48._0_8_ =
             CONCAT35(0,CONCAT14(-(piVar9[1] < 1),(uint)(-(*piVar9 < 1) & 1)) & 0x1ffffffff);
        auVar48[8] = -(piVar9[2] < 1) & 1;
        auVar48._9_3_ = 0;
        auVar48[0xc] = -(piVar9[3] < 1) & 1;
        puVar28[1] = (ulong)auVar48._8_5_;
        *puVar28 = auVar48._0_8_;
        pauVar24 = pauVar24 + 1;
        piVar9 = piVar9 + 4;
        puVar28 = puVar28 + 2;
      } while (uVar18 != 0);
      if (uVar13 == uVar32) {
        return local_70;
      }
    }
  }
  lVar34 = lVar34 - lVar27;
  lVar27 = lVar27 * 4;
  piVar9 = (int *)(param_12 + lVar27);
  puVar15 = (uint *)(param_13 + lVar27);
  piVar17 = (int *)(param_11 + lVar27);
  do {
    *piVar9 = (*piVar17 >> (uVar14 & 0x1f)) >> 3;
    *piVar17 = 0;
    lVar34 = lVar34 + -1;
    *puVar15 = (uint)(*piVar9 < 1);
    piVar9 = piVar9 + 1;
    puVar15 = puVar15 + 1;
    piVar17 = piVar17 + 1;
  } while (lVar34 != 0);
  return local_70;
}

