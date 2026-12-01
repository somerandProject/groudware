// rea decompile_all
// name: FUN_00ee97d8
// address: 0xee97d8
// body: available
// range: 0xee97d8-0xeea1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ee9998) */
/* WARNING: Removing unreachable block (ram,0x00ee9c3c) */
/* WARNING: Removing unreachable block (ram,0x00ee9c48) */
/* WARNING: Removing unreachable block (ram,0x00ee9c4c) */
/* WARNING: Removing unreachable block (ram,0x00ee9ee4) */
/* WARNING: Removing unreachable block (ram,0x00eea098) */
/* WARNING: Removing unreachable block (ram,0x00eea0a4) */
/* WARNING: Removing unreachable block (ram,0x00eea0a8) */

uint FUN_00ee97d8(undefined1 (*param_1) [16],ulong param_2)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long lVar12;
  uint uVar13;
  bool bVar14;
  long lVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  short *psVar21;
  ulong uVar22;
  undefined8 *puVar23;
  int *piVar24;
  uint uVar25;
  undefined1 (*pauVar26) [16];
  int iVar27;
  undefined1 auVar28 [16];
  int iVar29;
  int iVar30;
  undefined8 uVar31;
  int iVar33;
  int iVar34;
  undefined1 auVar32 [16];
  int iVar35;
  int iVar36;
  int iVar37;
  short sVar39;
  short sVar40;
  undefined8 uVar38;
  short sVar41;
  short sVar44;
  short sVar45;
  short sVar46;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auStack_a0 [16];
  int local_90 [2];
  undefined8 uStack_88;
  int local_80 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  uVar13 = (uint)param_2;
  if ((param_2 & 1) != 0) {
    if ((int)uVar13 < 1) goto LAB_00ee9e04;
    if (uVar13 < 8) {
      uVar22 = 0;
      iVar36 = 0;
LAB_00ee9dc0:
      lVar15 = (param_2 & 0xffffffff) - uVar22;
      psVar21 = (short *)(*param_1 + uVar22 * 2);
      piVar24 = local_80 + uVar22;
      do {
        lVar15 = lVar15 + -1;
        iVar36 = iVar36 + *psVar21;
        *piVar24 = (int)*psVar21 << 0xc;
        psVar21 = psVar21 + 1;
        piVar24 = piVar24 + 1;
      } while (lVar15 != 0);
    }
    else {
      uVar22 = param_2 & 0xfffffff8;
      puVar23 = (undefined8 *)(*param_1 + 8);
      iVar36 = 0;
      iVar27 = 0;
      iVar37 = 0;
      iVar29 = 0;
      piVar24 = (int *)&local_70;
      iVar30 = 0;
      iVar33 = 0;
      iVar34 = 0;
      iVar35 = 0;
      uVar20 = uVar22;
      do {
        uVar31 = *(undefined8 *)*(undefined1 (*) [16])(puVar23 + -1);
        uVar38 = *puVar23;
        puVar23 = puVar23 + 2;
        uVar20 = uVar20 - 8;
        sVar39 = (short)((ulong)uVar31 >> 0x10);
        sVar40 = (short)((ulong)uVar31 >> 0x20);
        sVar41 = (short)((ulong)uVar31 >> 0x30);
        iVar36 = iVar36 + (short)uVar31;
        iVar27 = iVar27 + sVar39;
        iVar37 = iVar37 + sVar40;
        iVar29 = iVar29 + sVar41;
        sVar44 = (short)((ulong)uVar38 >> 0x10);
        sVar45 = (short)((ulong)uVar38 >> 0x20);
        sVar46 = (short)((ulong)uVar38 >> 0x30);
        iVar30 = iVar30 + (short)uVar38;
        iVar33 = iVar33 + sVar44;
        iVar34 = iVar34 + sVar45;
        iVar35 = iVar35 + sVar46;
        piVar24[-2] = (int)sVar40 << 0xc;
        piVar24[-1] = (int)sVar41 << 0xc;
        piVar24[-4] = (int)(short)uVar31 << 0xc;
        piVar24[-3] = (int)sVar39 << 0xc;
        piVar24[2] = (int)sVar45 << 0xc;
        piVar24[3] = (int)sVar46 << 0xc;
        *piVar24 = (int)(short)uVar38 << 0xc;
        piVar24[1] = (int)sVar44 << 0xc;
        piVar24 = piVar24 + 8;
      } while (uVar20 != 0);
      iVar36 = iVar30 + iVar36 + iVar33 + iVar27 + iVar34 + iVar37 + iVar35 + iVar29;
      if (uVar22 != (param_2 & 0xffffffff)) goto LAB_00ee9dc0;
    }
    if (0xfff < iVar36) {
      return 0;
    }
LAB_00ee9e04:
    iVar36 = local_80[(long)(int)uVar13 - 1U];
    bVar14 = 0x1ffdf3c < iVar36 + 0xffef9eU;
    if ((int)uVar13 < 2) {
      lVar15 = 0x40000000;
    }
    else {
      lVar15 = 0x40000000;
      uVar20 = (long)(int)uVar13 - 1U;
      lVar19 = (long)(int)uVar13 + -1;
      do {
        if (bVar14) {
          return 0;
        }
        iVar36 = iVar36 * -0x80;
        iVar27 = 0x40000000 - (int)((ulong)((long)iVar36 * (long)iVar36) >> 0x20);
        uVar13 = (uint)((ulong)(lVar15 * iVar27) >> 0x1e) & 0xfffffffc;
        if ((int)uVar13 < 0x1a36e) {
          return 0;
        }
        iVar37 = -iVar27;
        if (-1 < iVar27) {
          iVar37 = iVar27;
        }
        iVar27 = iVar27 << (ulong)((int)LZCOUNT(iVar37) - 1U & 0x1f);
        iVar29 = iVar27 >> 0x10;
        iVar30 = 0;
        if (iVar29 != 0) {
          iVar30 = 0x1fffffff / iVar29;
        }
        iVar27 = (int)((ulong)(((long)-((long)iVar27 * (long)(short)iVar30 * 0x80000 &
                                       0xfffffff800000000U) >> 0x20) * (long)iVar30) >> 0x10) +
                 iVar30 * 0x10000;
        iVar29 = -0x80000000;
        if (-0x80000000 <= iVar27) {
          iVar29 = iVar27;
        }
        lVar12 = (long)iVar36;
        lVar16 = (long)iVar29;
        uVar3 = 0x1f - (int)LZCOUNT(iVar37);
        lVar15 = (long)(param_2 << 0x20) >> 0x21;
        if (uVar3 == 0) {
          uVar22 = 0;
          do {
            uVar18 = (uVar22 ^ 0xffffffff) + lVar19;
            iVar36 = *(int *)((long)local_80 +
                             (-(uVar18 >> 0x1f & 1) & 0xfffffffc00000000 | uVar18 * 4 & 0x3fffffffc)
                             );
            iVar27 = NEON_sqsub(local_80[uVar22],(int)(((ulong)(iVar36 * lVar12) >> 0x1e) + 1 >> 1))
            ;
            lVar6 = (iVar27 * lVar16 & 1U) + (iVar27 * lVar16 >> 1);
            iVar27 = (int)lVar6;
            if (iVar27 != lVar6) {
              return 0;
            }
            iVar36 = NEON_sqsub(iVar36,(int)(((ulong)(local_80[uVar22] * lVar12) >> 0x1e) + 1 >> 1))
            ;
            lVar6 = (iVar36 * lVar16 & 1U) + (iVar36 * lVar16 >> 1);
            iVar36 = (int)lVar6;
            local_80[uVar22] = iVar27;
            if (iVar36 != lVar6) {
              return 0;
            }
            uVar22 = uVar22 + 1;
            local_80[(int)uVar18] = iVar36;
          } while ((long)uVar22 < lVar15);
        }
        else {
          uVar22 = 0;
          do {
            uVar4 = (uVar22 ^ 0xffffffff) + lVar19;
            iVar36 = *(int *)((long)local_80 +
                             (-(uVar4 >> 0x1f & 1) & 0xfffffffc00000000 | uVar4 * 4 & 0x3fffffffc));
            iVar27 = NEON_sqsub(local_80[uVar22],(int)(((ulong)(iVar36 * lVar12) >> 0x1e) + 1 >> 1))
            ;
            uVar18 = (iVar27 * lVar16 >> ((ulong)uVar3 & 0x3f)) + 1;
            if ((long)(uVar18 * 0x80000000) >> 0x20 != (long)uVar18 >> 1) {
              return 0;
            }
            iVar36 = NEON_sqsub(iVar36,(int)(((ulong)(local_80[uVar22] * lVar12) >> 0x1e) + 1 >> 1))
            ;
            uVar5 = (iVar36 * lVar16 >> ((ulong)uVar3 & 0x3f)) + 1;
            local_80[uVar22] = (int)(uVar18 >> 1);
            if ((long)(uVar5 * 0x80000000) >> 0x20 != (long)uVar5 >> 1) {
              return 0;
            }
            uVar22 = uVar22 + 1;
            local_80[(int)uVar4] = (int)(uVar5 >> 1);
          } while ((long)uVar22 < lVar15);
        }
        iVar36 = local_80[lVar19 + -1];
        lVar15 = (long)(int)uVar13;
        bVar14 = 0x1ffdf3c < iVar36 + 0xffef9eU;
        lVar12 = lVar19 + -1;
        param_2 = uVar20 & 0xffffffff;
        bVar1 = 0 < lVar19;
        uVar20 = (ulong)((int)uVar20 - 1);
        lVar19 = lVar12;
      } while (lVar12 != 0 && bVar1);
    }
    if (!bVar14) {
      uVar13 = (uint)((ulong)(((long)(0x4000000000000000 -
                                     ((long)(local_80[0] * -0x80) * (long)(local_80[0] * -0x80) &
                                     0x7fffffff00000000U)) >> 0x20) * lVar15) >> 0x1e) & 0xfffffffc;
      uVar3 = 0;
      if (0x1a36d < (int)uVar13) {
        uVar3 = uVar13;
      }
      return uVar3;
    }
    return 0;
  }
  auVar28 = *param_1;
  uVar20 = (long)(int)uVar13 & 0xfffffffffffffff8;
  iVar36 = (int)uVar20;
  auVar42._0_4_ = (int)auVar28._0_2_ + (int)auVar28._2_2_;
  auVar42._4_4_ = (int)auVar28._4_2_ + (int)auVar28._6_2_;
  auVar42._8_4_ = (int)auVar28._8_2_ + (int)auVar28._10_2_;
  auVar42._12_4_ = (int)auVar28._12_2_ + (int)auVar28._14_2_;
  auVar47 = auVar42;
  if (iVar36 == 8) {
LAB_00ee982c:
    auVar42 = NEON_ext(auVar47,auVar47,8,1);
    iVar36 = auVar47._0_4_ + auVar47._4_4_ + auVar42._0_4_ + auVar42._4_4_;
    uStack_68 = CONCAT44((int)*(short *)(param_1[1] + 6) << 0xc,
                         (int)*(short *)(param_1[1] + 4) << 0xc);
    local_70 = CONCAT44((int)*(short *)(param_1[1] + 2) << 0xc,(int)*(short *)param_1[1] << 0xc);
    iStack_58 = (int)*(short *)(param_1[1] + 0xc) << 0xc;
    iStack_54 = (int)*(short *)(param_1[1] + 0xe) << 0xc;
    iStack_60 = (int)*(short *)(param_1[1] + 8) << 0xc;
    iStack_5c = (int)*(short *)(param_1[1] + 10) << 0xc;
    psVar21 = (short *)(*param_1 + uVar20 * 2);
    if ((uVar13 & 7) == 2) goto LAB_00ee9888;
LAB_00ee9858:
    if ((uVar13 & 7) == 4) {
LAB_00ee9878:
      iVar36 = iVar36 + psVar21[3] + (int)psVar21[2];
      goto LAB_00ee9888;
    }
    if ((uVar13 & 7) == 6) {
      iVar36 = iVar36 + psVar21[5] + (int)psVar21[4];
      goto LAB_00ee9878;
    }
  }
  else {
    auVar32 = param_1[2];
    if (iVar36 == 0x10) {
LAB_00ee981c:
      auVar47._0_4_ = auVar42._0_4_ + (int)*(short *)param_1[1] + (int)*(short *)(param_1[1] + 2);
      auVar47._4_4_ =
           auVar42._4_4_ + (int)*(short *)(param_1[1] + 4) + (int)*(short *)(param_1[1] + 6);
      auVar47._8_4_ =
           auVar42._8_4_ + (int)*(short *)(param_1[1] + 8) + (int)*(short *)(param_1[1] + 10);
      auVar47._12_4_ =
           auVar42._12_4_ + (int)*(short *)(param_1[1] + 0xc) + (int)*(short *)(param_1[1] + 0xe);
      uStack_48 = CONCAT44((int)auVar32._6_2_ << 0xc,(int)auVar32._4_2_ << 0xc);
      local_50 = CONCAT44((int)auVar32._2_2_ << 0xc,(int)auVar32._0_2_ << 0xc);
      iStack_38 = (int)auVar32._12_2_ << 0xc;
      iStack_34 = (int)auVar32._14_2_ << 0xc;
      iStack_40 = (int)auVar32._8_2_ << 0xc;
      iStack_3c = (int)auVar32._10_2_ << 0xc;
      goto LAB_00ee982c;
    }
    if (iVar36 == 0x18) {
      auVar42._0_4_ = auVar42._0_4_ + (int)auVar32._0_2_ + (int)auVar32._2_2_;
      auVar42._4_4_ = auVar42._4_4_ + (int)auVar32._4_2_ + (int)auVar32._6_2_;
      auVar42._8_4_ = auVar42._8_4_ + (int)auVar32._8_2_ + (int)auVar32._10_2_;
      auVar42._12_4_ = auVar42._12_4_ + (int)auVar32._12_2_ + (int)auVar32._14_2_;
      goto LAB_00ee981c;
    }
    iVar36 = 0;
    psVar21 = (short *)(*param_1 + uVar20 * 2);
    if ((uVar13 & 7) != 2) goto LAB_00ee9858;
LAB_00ee9888:
    iVar36 = iVar36 + psVar21[1] + (int)*psVar21;
  }
  if (iVar36 < 0x1000) {
    uVar20 = (long)(int)uVar13 - 1;
    uStack_88._0_4_ = (int)auVar28._4_2_ << 0xc;
    uStack_88._4_4_ = (int)auVar28._6_2_ << 0xc;
    local_90[0] = (int)auVar28._0_2_ << 0xc;
    local_90[1] = (int)auVar28._2_2_ << 0xc;
    local_80[2] = (int)auVar28._12_2_ << 0xc;
    local_80[3] = (int)auVar28._14_2_ << 0xc;
    local_80[0] = (int)auVar28._8_2_ << 0xc;
    local_80[1] = (int)auVar28._10_2_ << 0xc;
    iVar36 = local_90[uVar20];
    uVar3 = iVar36 + 0xffef9e;
    if ((int)uVar13 < 2) {
      if (uVar3 < 0x1ffdf3d) {
        auVar28._8_4_ = 0x7fffffff;
        auVar28._0_8_ = 0x7fffffff7fffffff;
        auVar28._12_4_ = 0x7fffffff;
        auVar32._8_4_ = 0x80000000;
        auVar32._0_8_ = 0x8000000080000000;
        auVar32._12_4_ = 0x80000000;
        lVar15 = 0x40000000;
        goto LAB_00ee9cb4;
      }
    }
    else {
      auVar28._8_4_ = 0x7fffffff;
      auVar28._0_8_ = 0x7fffffff7fffffff;
      auVar28._12_4_ = 0x7fffffff;
      auVar32._8_4_ = 0x80000000;
      auVar32._0_8_ = 0x8000000080000000;
      auVar32._12_4_ = 0x80000000;
      uVar25 = 0x40000000;
      uVar22 = (long)(int)uVar13 - 1;
      uVar18 = uVar20 & 0xffffffff;
      do {
        if (0x1ffdf3c < uVar3) goto LAB_00ee9c90;
        iVar36 = iVar36 * -0x80;
        iVar27 = 0x40000000 - (int)((ulong)((long)iVar36 * (long)iVar36) >> 0x20);
        uVar25 = (uint)((ulong)((long)iVar27 * (long)(int)uVar25) >> 0x1e) & 0xfffffffc;
        if ((int)uVar25 < 0x1a36e) goto LAB_00ee9c90;
        iVar37 = -iVar27;
        if (-1 < iVar27) {
          iVar37 = iVar27;
        }
        iVar27 = iVar27 << (ulong)((int)LZCOUNT(iVar37) - 1U & 0x1f);
        iVar29 = iVar27 >> 0x10;
        iVar30 = 0;
        if (iVar29 != 0) {
          iVar30 = 0x1fffffff / iVar29;
        }
        iVar27 = (int)((ulong)(((long)-((long)iVar27 * (long)(short)iVar30 * 0x80000 &
                                       0xfffffff800000000U) >> 0x20) * (long)iVar30) >> 0x10) +
                 iVar30 * 0x10000;
        iVar29 = -0x80000000;
        if (-0x80000000 <= iVar27) {
          iVar29 = iVar27;
        }
        iVar37 = -(int)LZCOUNT(iVar37);
        lVar15 = (long)iVar36;
        iVar27 = (int)param_2 >> 1;
        if ((int)param_2 < 8) {
          uVar13 = 0;
          if (0 < iVar27) goto LAB_00ee9a98;
        }
        else {
          iVar33 = -(iVar37 + 0x20);
          iVar30 = iVar27 + -3;
          lVar19 = 0;
          auVar43._4_4_ = iVar36;
          auVar43._0_4_ = iVar36;
          auVar43._8_4_ = iVar36;
          auVar43._12_4_ = iVar36;
          iVar36 = iVar33 >> 0x1f;
          pauVar17 = (undefined1 (*) [16])(auStack_a0 + uVar20 * 4);
          pauVar26 = (undefined1 (*) [16])local_90;
          do {
            lVar19 = lVar19 + 4;
            auVar47 = NEON_rev64(*pauVar17,4);
            auVar42 = NEON_sqrdmulh(*pauVar26,auVar43,4);
            auVar47 = NEON_ext(auVar47,auVar47,8,1);
            auVar52 = NEON_sqrdmulh(auVar47,auVar43,4);
            auVar47 = NEON_sqsub(auVar47,auVar42,4);
            auVar50._0_8_ = (long)auVar47._0_4_ * (long)iVar29;
            auVar50._8_8_ = (long)auVar47._4_4_ * (long)iVar29;
            auVar47 = NEON_ext(auVar47,auVar47,8,1);
            auVar42 = NEON_sqsub(*pauVar26,auVar52,4);
            auVar48._0_8_ = (long)auVar47._0_4_ * (long)iVar29;
            auVar48._8_8_ = (long)auVar47._4_4_ * (long)iVar29;
            auVar53._0_8_ = (long)auVar42._0_4_ * (long)iVar29;
            auVar53._8_8_ = (long)auVar42._4_4_ * (long)iVar29;
            auVar42 = NEON_ext(auVar42,auVar42,8,1);
            auVar52._8_4_ = iVar33;
            auVar52._0_8_ = (long)iVar33;
            auVar52._12_4_ = iVar36;
            auVar52 = NEON_srshl(auVar50,auVar52,8);
            auVar54._8_4_ = iVar33;
            auVar54._0_8_ = (long)iVar33;
            auVar54._12_4_ = iVar36;
            auVar47 = NEON_srshl(auVar48,auVar54,8);
            auVar49._0_8_ = (long)auVar42._0_4_ * (long)iVar29;
            auVar49._8_8_ = (long)auVar42._4_4_ * (long)iVar29;
            auVar7._8_4_ = iVar33;
            auVar7._0_8_ = (long)iVar33;
            auVar7._12_4_ = iVar36;
            auVar54 = NEON_srshl(auVar53,auVar7,8);
            auVar9._4_4_ = auVar52._8_4_;
            auVar9._0_4_ = auVar52._0_4_;
            auVar51._4_4_ = (int)(auVar52._8_8_ >> 0x1f);
            auVar51._0_4_ = (int)(auVar52._0_8_ >> 0x1f);
            uVar20 = CONCAT44(auVar47._8_4_,auVar47._0_4_);
            auVar8._8_4_ = iVar33;
            auVar8._0_8_ = (long)iVar33;
            auVar8._12_4_ = iVar36;
            auVar52 = NEON_srshl(auVar49,auVar8,8);
            auVar55._4_4_ = (int)(auVar54._8_8_ >> 0x1f);
            auVar55._0_4_ = (int)(auVar54._0_8_ >> 0x1f);
            auVar51._12_4_ = (int)(auVar47._8_8_ >> 0x1f);
            auVar51._8_4_ = (int)(auVar47._0_8_ >> 0x1f);
            auVar10._8_8_ = 0;
            auVar10._0_8_ = uVar20;
            auVar11._8_8_ = 0;
            auVar11._0_8_ = uVar20;
            auVar47 = NEON_ext(auVar10,auVar11,8,1);
            auVar55._12_4_ = (int)(auVar52._8_8_ >> 0x1f);
            auVar55._8_4_ = (int)(auVar52._0_8_ >> 0x1f);
            auVar9._8_8_ = 0;
            auVar42 = NEON_ext(auVar47,auVar9,8,1);
            auVar47 = NEON_smax(auVar32,auVar55,4);
            auVar28 = NEON_smin(auVar28,auVar55,4);
            auVar42 = NEON_rev64(auVar42,4);
            *(ulong *)(*pauVar26 + 8) = CONCAT44(auVar52._8_4_,auVar52._0_4_);
            *(ulong *)*pauVar26 = CONCAT44(auVar54._8_4_,auVar54._0_4_);
            auVar32 = NEON_smax(auVar47,auVar51,4);
            auVar28 = NEON_smin(auVar28,auVar51,4);
            *(long *)(*pauVar17 + 8) = auVar42._8_8_;
            *(long *)*pauVar17 = auVar42._0_8_;
            pauVar17 = pauVar17 + -1;
            pauVar26 = pauVar26 + 1;
          } while (lVar19 < iVar30);
          if (iVar30 < 5) {
            iVar30 = 4;
          }
          uVar13 = iVar30 + 3U & 0xfffffffc;
          if ((int)uVar13 < iVar27) {
LAB_00ee9a98:
            lVar19 = (long)iVar29;
            uVar3 = iVar37 + 0x1f;
            uVar20 = (ulong)uVar13;
            if (uVar3 == 0) {
              do {
                uVar4 = (uVar20 ^ 0xffffffff) + uVar22;
                iVar36 = *(int *)((long)local_90 +
                                 (-(uVar4 >> 0x1f & 1) & 0xfffffffc00000000 |
                                 uVar4 * 4 & 0x3fffffffc));
                iVar37 = NEON_sqsub(local_90[uVar20],
                                    (int)(((ulong)(iVar36 * lVar15) >> 0x1e) + 1 >> 1));
                lVar12 = (iVar37 * lVar19 & 1U) + (iVar37 * lVar19 >> 1);
                iVar37 = (int)lVar12;
                if (iVar37 != lVar12) goto LAB_00ee9c90;
                iVar36 = NEON_sqsub(iVar36,(int)(((ulong)(local_90[uVar20] * lVar15) >> 0x1e) + 1 >>
                                                1));
                lVar12 = (iVar36 * lVar19 & 1U) + (iVar36 * lVar19 >> 1);
                iVar36 = (int)lVar12;
                local_90[uVar20] = iVar37;
                if (iVar36 != lVar12) goto LAB_00ee9c90;
                uVar20 = uVar20 + 1;
                local_90[(int)uVar4] = iVar36;
              } while ((long)uVar20 < (long)iVar27);
            }
            else {
              do {
                uVar5 = (uVar20 ^ 0xffffffff) + uVar22;
                iVar36 = *(int *)((long)local_90 +
                                 (-(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 |
                                 uVar5 * 4 & 0x3fffffffc));
                iVar37 = NEON_sqsub(local_90[uVar20],
                                    (int)(((ulong)(iVar36 * lVar15) >> 0x1e) + 1 >> 1));
                uVar4 = (iVar37 * lVar19 >> ((ulong)uVar3 & 0x3f)) + 1;
                if ((long)(uVar4 * 0x80000000) >> 0x20 != (long)uVar4 >> 1) goto LAB_00ee9c90;
                iVar36 = NEON_sqsub(iVar36,(int)(((ulong)(local_90[uVar20] * lVar15) >> 0x1e) + 1 >>
                                                1));
                uVar2 = (iVar36 * lVar19 >> ((ulong)uVar3 & 0x3f)) + 1;
                local_90[uVar20] = (int)(uVar4 >> 1);
                if ((long)(uVar2 * 0x80000000) >> 0x20 != (long)uVar2 >> 1) goto LAB_00ee9c90;
                uVar20 = uVar20 + 1;
                local_90[(int)uVar5] = (int)(uVar2 >> 1);
              } while ((long)uVar20 < (long)iVar27);
            }
          }
        }
        uVar20 = uVar22 - 1;
        iVar36 = local_90[uVar20];
        uVar3 = iVar36 + 0xffef9e;
        bVar14 = 1 < (long)uVar22;
        uVar22 = uVar20;
        param_2 = uVar18;
        uVar18 = (ulong)((int)uVar18 - 1);
      } while (bVar14);
      if (uVar3 < 0x1ffdf3d) {
        lVar15 = (long)(int)uVar25;
LAB_00ee9cb4:
        auVar47 = NEON_ext(auVar32,auVar32,8,1);
        uVar31 = NEON_smax(auVar32._0_8_,auVar47._0_8_,4);
        uVar38 = NEON_sshr(uVar31,0x20);
        uVar31 = NEON_smax(uVar31,uVar38,4);
        uVar13 = 0;
        if ((int)uVar31 < 1) {
          auVar47 = NEON_ext(auVar28,auVar28,8,1);
          uVar31 = NEON_smin(auVar28._0_8_,auVar47._0_8_,4);
          uVar38 = NEON_sshr(uVar31,0x20);
          uVar31 = NEON_smin(uVar31,uVar38,4);
          if (-2 < (int)uVar31) {
            uVar3 = (uint)((ulong)(((long)(0x4000000000000000 -
                                          ((long)(local_90[0] * -0x80) * (long)(local_90[0] * -0x80)
                                          & 0x7fffffff00000000U)) >> 0x20) * lVar15) >> 0x1e) &
                    0xfffffffc;
            uVar13 = 0;
            if (0x1a36d < (int)uVar3) {
              uVar13 = uVar3;
            }
          }
        }
        goto LAB_00ee9c94;
      }
    }
  }
LAB_00ee9c90:
  uVar13 = 0;
LAB_00ee9c94:
  return uVar13;
}

