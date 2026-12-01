// rea decompile_all
// name: FUN_00eeb544
// address: 0xeeb544
// body: available
// range: 0xeeb544-0xeeb97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eeb544(void *param_1,long param_2,short *param_3,int param_4,int param_5)

{
  short *psVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  long lVar13;
  undefined2 *puVar14;
  short *psVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined2 *puVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  if (param_5 < param_4) {
    lVar16 = (long)param_5;
    lVar17 = (long)param_4;
    if (param_5 < 7) {
      uVar18 = lVar17 - lVar16;
      if (7 < uVar18) {
        lVar22 = lVar16 * 2;
        psVar15 = (short *)((long)param_1 + lVar17 * 2);
        if (((void *)(param_2 + lVar17 * 2) <= (void *)((long)param_1 + lVar22) ||
             psVar15 <= (short *)(param_2 + lVar22 + -0xc)) &&
           ((void *)((long)param_3 + 0xbU) <= (void *)((long)param_1 + lVar22) ||
            psVar15 <= param_3 + 5)) {
          sVar3 = *param_3;
          sVar4 = param_3[2];
          sVar5 = param_3[3];
          sVar6 = param_3[4];
          sVar7 = param_3[5];
          sVar8 = param_3[1];
          uVar19 = uVar18 & 0xfffffffffffffff8;
          lVar16 = uVar19 + lVar16;
          psVar15 = (short *)(param_2 + lVar22 + -6);
          puVar20 = (undefined2 *)((long)param_1 + lVar22);
          uVar23 = uVar19;
          do {
            uVar23 = uVar23 - 8;
            iVar24 = psVar15[7] * 0x1000 -
                     ((int)sVar8 * (int)psVar15[5] + (int)sVar3 * (int)psVar15[6] +
                      (int)sVar4 * (int)psVar15[4] + (int)sVar5 * (int)psVar15[3] +
                      (int)sVar6 * (int)psVar15[2] + (int)sVar7 * (int)psVar15[1]);
            iVar25 = psVar15[8] * 0x1000 -
                     ((int)sVar8 * (int)psVar15[6] + (int)sVar3 * (int)psVar15[7] +
                      (int)sVar4 * (int)psVar15[5] + (int)sVar5 * (int)psVar15[4] +
                      (int)sVar6 * (int)psVar15[3] + (int)sVar7 * (int)psVar15[2]);
            iVar26 = psVar15[9] * 0x1000 -
                     ((int)sVar8 * (int)psVar15[7] + (int)sVar3 * (int)psVar15[8] +
                      (int)sVar4 * (int)psVar15[6] + (int)sVar5 * (int)psVar15[5] +
                      (int)sVar6 * (int)psVar15[4] + (int)sVar7 * (int)psVar15[3]);
            iVar27 = psVar15[10] * 0x1000 -
                     ((int)sVar8 * (int)psVar15[8] + (int)sVar3 * (int)psVar15[9] +
                      (int)sVar4 * (int)psVar15[7] + (int)sVar5 * (int)psVar15[6] +
                      (int)sVar6 * (int)psVar15[5] + (int)sVar7 * (int)psVar15[4]);
            iVar28 = psVar15[3] * 0x1000 -
                     ((int)sVar8 * (int)psVar15[1] + (int)sVar3 * (int)psVar15[2] +
                      (int)sVar4 * (int)*psVar15 + (int)sVar5 * (int)psVar15[-1] +
                      (int)sVar6 * (int)psVar15[-2] + (int)sVar7 * (int)psVar15[-3]);
            iVar29 = psVar15[4] * 0x1000 -
                     ((int)sVar8 * (int)psVar15[2] + (int)sVar3 * (int)psVar15[3] +
                      (int)sVar4 * (int)psVar15[1] + (int)sVar5 * (int)*psVar15 +
                      (int)sVar6 * (int)psVar15[-1] + (int)sVar7 * (int)psVar15[-2]);
            iVar30 = psVar15[5] * 0x1000 -
                     ((int)sVar8 * (int)psVar15[3] + (int)sVar3 * (int)psVar15[4] +
                      (int)sVar4 * (int)psVar15[2] + (int)sVar5 * (int)psVar15[1] +
                      (int)sVar6 * (int)*psVar15 + (int)sVar7 * (int)psVar15[-1]);
            iVar31 = psVar15[6] * 0x1000 -
                     ((int)sVar8 * (int)psVar15[4] + (int)sVar3 * (int)psVar15[5] +
                      (int)sVar4 * (int)psVar15[3] + (int)sVar5 * (int)psVar15[2] +
                      (int)sVar6 * (int)psVar15[1] + (int)sVar7 * (int)*psVar15);
            auVar36._0_4_ = (iVar28 >> 0xb) + 1 >> 1;
            auVar36._4_4_ = (iVar29 >> 0xb) + 1 >> 1;
            auVar36._8_4_ = (iVar30 >> 0xb) + 1 >> 1;
            auVar36._12_4_ = (iVar31 >> 0xb) + 1 >> 1;
            auVar37._0_4_ = -(uint)(0x7fff7ff < iVar28);
            auVar37._4_4_ = -(uint)(0x7fff7ff < iVar29);
            auVar37._8_4_ = -(uint)(0x7fff7ff < iVar30);
            auVar37._12_4_ = -(uint)(0x7fff7ff < iVar31);
            auVar38._0_4_ = (iVar24 >> 0xb) + 1 >> 1;
            auVar38._4_4_ = (iVar25 >> 0xb) + 1 >> 1;
            auVar38._8_4_ = (iVar26 >> 0xb) + 1 >> 1;
            auVar38._12_4_ = (iVar27 >> 0xb) + 1 >> 1;
            auVar39._8_4_ = 0xffff8000;
            auVar39._0_8_ = 0xffff8000ffff8000;
            auVar39._12_4_ = 0xffff8000;
            auVar36 = NEON_smax(auVar36,auVar39,4);
            auVar35._0_4_ = -(uint)(0x7fff7ff < iVar24);
            auVar35._4_4_ = -(uint)(0x7fff7ff < iVar25);
            auVar35._8_4_ = -(uint)(0x7fff7ff < iVar26);
            auVar35._12_4_ = -(uint)(0x7fff7ff < iVar27);
            auVar9._8_4_ = 0xffff8000;
            auVar9._0_8_ = 0xffff8000ffff8000;
            auVar9._12_4_ = 0xffff8000;
            auVar39 = NEON_smax(auVar38,auVar9,4);
            auVar10._8_4_ = 0x7fff;
            auVar10._0_8_ = 0x7fff00007fff;
            auVar10._12_4_ = 0x7fff;
            auVar36 = auVar36 ^ (auVar36 ^ auVar10) & auVar37;
            auVar11._8_4_ = 0x7fff;
            auVar11._0_8_ = 0x7fff00007fff;
            auVar11._12_4_ = 0x7fff;
            auVar39 = auVar39 ^ (auVar39 ^ auVar11) & auVar35;
            puVar20[4] = auVar39._0_2_;
            puVar20[5] = auVar39._4_2_;
            puVar20[6] = auVar39._8_2_;
            puVar20[7] = auVar39._12_2_;
            *puVar20 = auVar36._0_2_;
            puVar20[1] = auVar36._4_2_;
            puVar20[2] = auVar36._8_2_;
            puVar20[3] = auVar36._12_2_;
            psVar15 = psVar15 + 8;
            puVar20 = puVar20 + 8;
          } while (uVar23 != 0);
          if (uVar18 == uVar19) goto LAB_00eeb964;
        }
      }
      lVar17 = lVar17 - lVar16;
      puVar20 = (undefined2 *)((long)param_1 + lVar16 * 2);
      psVar15 = (short *)(param_2 + lVar16 * 2 + -6);
      do {
        iVar25 = psVar15[3] * 0x1000 -
                 ((int)*param_3 * (int)psVar15[2] + (int)param_3[1] * (int)psVar15[1] +
                  (int)param_3[2] * (int)*psVar15 + (int)param_3[3] * (int)psVar15[-1] +
                  (int)param_3[4] * (int)psVar15[-2] + (int)param_3[5] * (int)psVar15[-3]);
        iVar24 = (iVar25 >> 0xb) + 1 >> 1;
        if (iVar24 < -0x7fff) {
          iVar24 = -0x8000;
        }
        uVar2 = 0x7fff;
        if (iVar25 < 0x7fff800) {
          uVar2 = (short)iVar24;
        }
        lVar17 = lVar17 + -1;
        *puVar20 = uVar2;
        puVar20 = puVar20 + 1;
        psVar15 = psVar15 + 1;
      } while (lVar17 != 0);
    }
    else {
      lVar21 = param_2 + lVar16 * 2;
      uVar18 = (lVar16 - 7U >> 1) + 1;
      puVar20 = (undefined2 *)(lVar21 + -0x2c);
      lVar21 = lVar21 + -2;
      lVar22 = lVar16;
      do {
        lVar13 = param_2 + lVar22 * 2;
        iVar24 = (int)*param_3 * (int)*(short *)(lVar13 + -2) +
                 (int)param_3[1] * (int)*(short *)(lVar13 + -4) +
                 (int)param_3[2] * (int)*(short *)(lVar13 + -6) +
                 (int)param_3[3] * (int)*(short *)(lVar13 + -8) +
                 (int)param_3[4] * (int)*(short *)(lVar13 + -10) +
                 (int)param_3[5] * (int)*(short *)(lVar13 + -0xc);
        if (uVar18 < 8) {
          lVar13 = 6;
LAB_00eeb680:
          psVar15 = (short *)(lVar21 + lVar13 * -2);
          do {
            uVar23 = lVar13 * 2;
            psVar1 = param_3 + lVar13;
            lVar13 = lVar13 + 2;
            iVar24 = iVar24 + (int)*psVar1 * (int)*psVar15 +
                     (int)*(short *)((long)param_3 + (uVar23 | 2)) * (int)psVar15[-1];
            psVar15 = psVar15 + -2;
          } while (lVar13 < lVar16);
        }
        else {
          iVar25 = 0;
          iVar26 = 0;
          iVar27 = 0;
          iVar28 = 0;
          iVar29 = 0;
          iVar30 = 0;
          iVar31 = 0;
          uVar23 = uVar18 & 0xfffffffffffffff8;
          psVar15 = param_3 + 0xe;
          puVar14 = puVar20;
          do {
            uVar23 = uVar23 - 8;
            uVar12 = NEON_rev64(CONCAT26(puVar14[6],
                                         CONCAT24(puVar14[4],CONCAT22(puVar14[2],*puVar14))),2);
            uVar32 = NEON_rev64(CONCAT26(puVar14[7],
                                         CONCAT24(puVar14[5],CONCAT22(puVar14[3],puVar14[1]))),2);
            uVar34 = NEON_rev64(CONCAT26(puVar14[0xf],
                                         CONCAT24(puVar14[0xd],CONCAT22(puVar14[0xb],puVar14[9]))),2
                               );
            uVar33 = NEON_rev64(CONCAT26(puVar14[0xe],
                                         CONCAT24(puVar14[0xc],CONCAT22(puVar14[10],puVar14[8]))),2)
            ;
            iVar28 = iVar28 + (int)*psVar15 * (int)(short)uVar32 +
                     (int)psVar15[1] * (int)(short)uVar12;
            iVar29 = iVar29 + (int)psVar15[2] * (int)(short)((ulong)uVar32 >> 0x10) +
                     (int)psVar15[3] * (int)(short)((ulong)uVar12 >> 0x10);
            iVar30 = iVar30 + (int)psVar15[4] * (int)(short)((ulong)uVar32 >> 0x20) +
                     (int)psVar15[5] * (int)(short)((ulong)uVar12 >> 0x20);
            iVar31 = iVar31 + (int)psVar15[6] * (int)(short)((ulong)uVar32 >> 0x30) +
                     (int)psVar15[7] * (int)(short)((ulong)uVar12 >> 0x30);
            iVar24 = iVar24 + (int)psVar15[-8] * (int)(short)uVar34 +
                     (int)psVar15[-7] * (int)(short)uVar33;
            iVar25 = iVar25 + (int)psVar15[-6] * (int)(short)((ulong)uVar34 >> 0x10) +
                     (int)psVar15[-5] * (int)(short)((ulong)uVar33 >> 0x10);
            iVar26 = iVar26 + (int)psVar15[-4] * (int)(short)((ulong)uVar34 >> 0x20) +
                     (int)psVar15[-3] * (int)(short)((ulong)uVar33 >> 0x20);
            iVar27 = iVar27 + (int)psVar15[-2] * (int)(short)((ulong)uVar34 >> 0x30) +
                     (int)psVar15[-1] * (int)(short)((ulong)uVar33 >> 0x30);
            psVar15 = psVar15 + 0x10;
            puVar14 = puVar14 + -0x10;
          } while (uVar23 != 0);
          iVar24 = iVar28 + iVar24 + iVar29 + iVar25 + iVar30 + iVar26 + iVar31 + iVar27;
          lVar13 = (lVar16 + 1U & 0xfffffffffffffffe) - ((ulong)(param_5 + 0xb) & 0xe);
          if (uVar18 != (uVar18 & 0xfffffffffffffff8)) goto LAB_00eeb680;
        }
        lVar13 = lVar22 * 2;
        lVar22 = lVar22 + 1;
        puVar20 = puVar20 + 1;
        lVar21 = lVar21 + 2;
        iVar24 = *(short *)(param_2 + lVar13) * 0x1000 - iVar24;
        iVar25 = (iVar24 >> 0xb) + 1 >> 1;
        if (iVar25 < -0x7fff) {
          iVar25 = -0x8000;
        }
        uVar2 = 0x7fff;
        if (iVar24 < 0x7fff800) {
          uVar2 = (short)iVar25;
        }
        *(undefined2 *)((long)param_1 + lVar13) = uVar2;
      } while (lVar22 != lVar17);
    }
  }
LAB_00eeb964:
  memset(param_1,0,(long)param_5 << 1);
  return;
}

