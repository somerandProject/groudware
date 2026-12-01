// rea decompile_all
// name: FUN_00ee8d10
// address: 0xee8d10
// body: available
// range: 0xee8d10-0xee93a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee8d10(long param_1,short *param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  undefined1 auVar9 [16];
  int iVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  undefined1 (*pauVar16) [12];
  ulong uVar17;
  byte *pbVar18;
  uint *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined2 *puVar22;
  long lVar23;
  ulong *puVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  undefined1 (*pauVar28) [12];
  ulong uVar29;
  uint uVar30;
  ulong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  ulong local_188 [9];
  undefined1 local_13c [8];
  uint auStack_134 [11];
  undefined1 local_108 [8];
  uint auStack_100 [16];
  int local_c0 [24];
  
  uVar29 = (ulong)param_3;
  pbVar18 = &DAT_002cf3c0;
  if (param_3 != 0x10) {
    pbVar18 = &DAT_002df9e8;
  }
  uVar30 = (int)param_3 >> 1;
  if ((int)param_3 < 1) {
    bVar2 = false;
    auStack_100[3] = 0x10000;
  }
  else {
    uVar31 = uVar29;
    do {
      uVar31 = uVar31 - 1;
      iVar10 = (int)*param_2 >> 8;
      local_c0[*pbVar18] =
           ((int)(((int)(short)(&DAT_002df9f4)[iVar10] - (int)(short)(&DAT_002df9f2)[iVar10]) *
                  ((int)*param_2 & 0xffU) + (short)(&DAT_002df9f2)[iVar10] * 0x100) >> 3) + 1 >> 1;
      param_2 = param_2 + 1;
      pbVar18 = pbVar18 + 1;
    } while (uVar31 != 0);
    auStack_100[3] = 0x10000;
    bVar2 = 3 < (int)param_3;
    uVar20 = -local_c0[0];
    auStack_100[4] = uVar20;
    if (3 < (int)param_3) {
      lVar23 = 0;
      uVar12 = 0x10000;
      lVar26 = 3;
      lVar27 = -2;
      pauVar28 = (undefined1 (*) [12])local_108;
      uVar31 = 1;
      do {
        iVar10 = local_c0[uVar31 * 2];
        lVar11 = (long)iVar10;
        lVar14 = -lVar23 + -2;
        lVar5 = lVar27;
        if (lVar27 < -3) {
          lVar5 = -4;
        }
        if (-lVar23 == -2 || lVar14 < -4) {
          lVar14 = -4;
        }
        auStack_100[uVar31 + 4] =
             uVar12 * 2 - (int)(((ulong)(lVar11 * (int)uVar20) >> 0xf) + 1 >> 1);
        if (1 < uVar31) {
          uVar25 = auStack_100[uVar31 + 1];
          uVar17 = (ulong)uVar25;
          auStack_100[uVar31 + 3] =
               (uVar25 + uVar20) - (int)(((ulong)((int)uVar12 * lVar11) >> 0xf) + 1 >> 1);
          if (uVar31 != 2) {
            uVar4 = lVar14 + lVar23 + 3;
            uVar15 = uVar31;
            if (3 < uVar4) {
              uVar15 = lVar5 + lVar26 & 0xfffffffffffffffc;
              auVar32._4_4_ = uVar25;
              auVar32._0_4_ = uVar25;
              auVar32._8_4_ = uVar25;
              auVar32._12_4_ = uVar25;
              pauVar16 = pauVar28;
              do {
                iVar13 = (int)((ulong)*(undefined8 *)(*pauVar16 + 8) >> 0x20);
                uVar17 = *(ulong *)*pauVar16;
                auVar36._12_4_ = iVar13;
                auVar36._0_12_ = *pauVar16;
                auVar36 = NEON_rev64(auVar36,4);
                auVar37 = NEON_ext(auVar36,auVar36,8,1);
                auVar32 = NEON_ext(auVar32,auVar37,0xc,1);
                auVar38._0_4_ = (int)uVar17 + *(int *)(*pauVar16 + 8);
                auVar38._4_4_ = (int)(uVar17 >> 0x20) + *(int *)pauVar16[1];
                auVar38._8_4_ = (int)*(undefined8 *)(*pauVar16 + 8) + *(int *)(pauVar16[1] + 4);
                auVar38._12_4_ = iVar13 + *(int *)(pauVar16[1] + 8);
                auVar36 = NEON_rev64(auVar38,4);
                auVar36 = NEON_ext(auVar36,auVar36,8,1);
                auVar33._0_4_ =
                     auVar36._0_4_ - (int)(((ulong)(lVar11 * auVar32._0_4_) >> 0xf) + 1 >> 1);
                auVar33._4_4_ =
                     auVar36._4_4_ - (int)(((ulong)(lVar11 * auVar32._4_4_) >> 0xf) + 1 >> 1);
                auVar33._8_4_ =
                     auVar36._8_4_ - (int)(((ulong)(lVar11 * auVar32._8_4_) >> 0xf) + 1 >> 1);
                auVar33._12_4_ =
                     auVar36._12_4_ - (int)(((ulong)(lVar11 * auVar32._12_4_) >> 0xf) + 1 >> 1);
                auVar32 = NEON_rev64(auVar33,4);
                auVar32 = NEON_ext(auVar32,auVar32,8,1);
                uVar15 = uVar15 - 4;
                *(long *)(pauVar16[1] + 4) = auVar32._8_8_;
                *(long *)(*pauVar16 + 8) = auVar32._0_8_;
                pauVar16 = (undefined1 (*) [12])(pauVar16[-2] + 8);
                auVar32 = auVar37;
              } while (uVar15 != 0);
              uVar17 = uVar17 & 0xffffffff;
              uVar15 = uVar31 - (uVar4 & 0xfffffffffffffffc);
              if (uVar4 == (uVar4 & 0xfffffffffffffffc)) goto LAB_00ee8fa0;
            }
            do {
              iVar13 = (int)uVar17;
              uVar17 = (ulong)auStack_100[uVar15];
              auStack_100[uVar15 + 2] =
                   (auStack_100[uVar15] + auStack_100[uVar15 + 2]) -
                   (int)(((ulong)(iVar13 * lVar11) >> 0xf) + 1 >> 1);
              bVar1 = 3 < (long)uVar15;
              uVar15 = uVar15 - 1;
            } while (bVar1);
          }
        }
LAB_00ee8fa0:
        auStack_100[4] = auStack_100[4] - iVar10;
        if (uVar31 + 1 == (ulong)uVar30) goto LAB_00ee8fd0;
        uVar12 = auStack_100[uVar31 + 3];
        uVar20 = auStack_100[uVar31 + 4];
        lVar23 = lVar23 + 1;
        pauVar28 = (undefined1 (*) [12])(*pauVar28 + 4);
        lVar27 = lVar27 + -1;
        lVar26 = lVar26 + 1;
        uVar31 = uVar31 + 1;
      } while( true );
    }
    bVar2 = false;
  }
LAB_00ee8fd0:
  uVar20 = -local_c0[1];
  auStack_134[3] = 0x10000;
  auStack_134[4] = uVar20;
  if (bVar2) {
    lVar23 = 0;
    uVar12 = 0x10000;
    lVar26 = 3;
    lVar27 = -2;
    pauVar28 = (undefined1 (*) [12])local_13c;
    uVar31 = 1;
    do {
      iVar10 = local_c0[uVar31 * 2 + 1];
      lVar11 = (long)iVar10;
      lVar14 = -lVar23 + -2;
      lVar5 = lVar27;
      if (lVar27 < -3) {
        lVar5 = -4;
      }
      if (-lVar23 == -2 || lVar14 < -4) {
        lVar14 = -4;
      }
      auStack_134[uVar31 + 4] = uVar12 * 2 - (int)(((ulong)(lVar11 * (int)uVar20) >> 0xf) + 1 >> 1);
      if (1 < uVar31) {
        uVar25 = auStack_134[uVar31 + 1];
        uVar17 = (ulong)uVar25;
        auStack_134[uVar31 + 3] =
             (uVar25 + uVar20) - (int)(((ulong)((int)uVar12 * lVar11) >> 0xf) + 1 >> 1);
        if (uVar31 != 2) {
          uVar4 = lVar14 + lVar23 + 3;
          uVar15 = uVar31;
          if (3 < uVar4) {
            uVar15 = lVar5 + lVar26 & 0xfffffffffffffffc;
            auVar37._4_4_ = uVar25;
            auVar37._0_4_ = uVar25;
            auVar37._8_4_ = uVar25;
            auVar37._12_4_ = uVar25;
            pauVar16 = pauVar28;
            do {
              iVar13 = (int)((ulong)*(undefined8 *)(*pauVar16 + 8) >> 0x20);
              uVar17 = *(ulong *)*pauVar16;
              auVar9._12_4_ = iVar13;
              auVar9._0_12_ = *pauVar16;
              auVar32 = NEON_rev64(auVar9,4);
              auVar38 = NEON_ext(auVar32,auVar32,8,1);
              auVar32 = NEON_ext(auVar37,auVar38,0xc,1);
              auVar34._0_4_ = (int)uVar17 + *(int *)(*pauVar16 + 8);
              auVar34._4_4_ = (int)(uVar17 >> 0x20) + *(int *)pauVar16[1];
              auVar34._8_4_ = (int)*(undefined8 *)(*pauVar16 + 8) + *(int *)(pauVar16[1] + 4);
              auVar34._12_4_ = iVar13 + *(int *)(pauVar16[1] + 8);
              auVar36 = NEON_rev64(auVar34,4);
              auVar36 = NEON_ext(auVar36,auVar36,8,1);
              auVar35._0_4_ =
                   auVar36._0_4_ - (int)(((ulong)(lVar11 * auVar32._0_4_) >> 0xf) + 1 >> 1);
              auVar35._4_4_ =
                   auVar36._4_4_ - (int)(((ulong)(lVar11 * auVar32._4_4_) >> 0xf) + 1 >> 1);
              auVar35._8_4_ =
                   auVar36._8_4_ - (int)(((ulong)(lVar11 * auVar32._8_4_) >> 0xf) + 1 >> 1);
              auVar35._12_4_ =
                   auVar36._12_4_ - (int)(((ulong)(lVar11 * auVar32._12_4_) >> 0xf) + 1 >> 1);
              auVar32 = NEON_rev64(auVar35,4);
              auVar32 = NEON_ext(auVar32,auVar32,8,1);
              uVar15 = uVar15 - 4;
              *(long *)(pauVar16[1] + 4) = auVar32._8_8_;
              *(long *)(*pauVar16 + 8) = auVar32._0_8_;
              pauVar16 = (undefined1 (*) [12])(pauVar16[-2] + 8);
              auVar37 = auVar38;
            } while (uVar15 != 0);
            uVar17 = uVar17 & 0xffffffff;
            uVar15 = uVar31 - (uVar4 & 0xfffffffffffffffc);
            if (uVar4 == (uVar4 & 0xfffffffffffffffc)) goto LAB_00ee91bc;
          }
          do {
            iVar13 = (int)uVar17;
            uVar17 = (ulong)auStack_134[uVar15];
            auStack_134[uVar15 + 2] =
                 (auStack_134[uVar15] + auStack_134[uVar15 + 2]) -
                 (int)(((ulong)(iVar13 * lVar11) >> 0xf) + 1 >> 1);
            bVar2 = 3 < (long)uVar15;
            uVar15 = uVar15 - 1;
          } while (bVar2);
        }
      }
LAB_00ee91bc:
      auStack_134[4] = auStack_134[4] - iVar10;
      if (uVar31 + 1 == (ulong)uVar30) break;
      uVar12 = auStack_134[uVar31 + 3];
      uVar20 = auStack_134[uVar31 + 4];
      lVar23 = lVar23 + 1;
      pauVar28 = (undefined1 (*) [12])(*pauVar28 + 4);
      lVar27 = lVar27 + -1;
      lVar26 = lVar26 + 1;
      uVar31 = uVar31 + 1;
    } while( true );
  }
  if (1 < (int)param_3) {
    lVar23 = 0;
    uVar12 = auStack_100[3];
    uVar25 = auStack_134[3];
    uVar20 = param_3;
    do {
      uVar20 = uVar20 - 1;
      lVar26 = lVar23 * 4;
      uVar6 = auStack_100[lVar23 + 4];
      uVar7 = auStack_134[lVar23 + 4];
      lVar23 = lVar23 + 1;
      iVar10 = uVar12 + uVar6;
      iVar13 = uVar7 - uVar25;
      *(int *)((long)local_188 + lVar26) = -(iVar13 + iVar10);
      *(int *)((long)local_188 + (long)(int)uVar20 * 4) = iVar13 - iVar10;
      uVar12 = uVar6;
      uVar25 = uVar7;
    } while (lVar23 < (int)uVar30);
  }
  FUN_00ee93a4(param_1,local_188,0xc,0x11,uVar29);
  iVar10 = FUN_00ee97d8(param_1,param_3);
  if (iVar10 == 0) {
    if ((int)param_3 < 1) {
      uVar30 = 0;
      do {
        FUN_00ee9778(local_188,param_3,0x10000 - (2 << (ulong)(uVar30 & 0x1f)));
        uVar30 = uVar30 + 1;
        iVar10 = FUN_00ee97d8(param_1,uVar29);
        if (0xf < uVar30) {
          return;
        }
      } while (iVar10 == 0);
    }
    else {
      uVar30 = 0;
      uVar31 = uVar29 & 0xfffffff8;
      do {
        FUN_00ee9778(local_188,param_3,0x10000 - (2 << (ulong)(uVar30 & 0x1f)));
        if (param_3 < 8) {
          uVar17 = 0;
LAB_00ee931c:
          lVar23 = uVar29 - uVar17;
          puVar19 = (uint *)((long)local_188 + uVar17 * 4);
          puVar22 = (undefined2 *)(param_1 + uVar17 * 2);
          do {
            lVar23 = lVar23 + -1;
            *puVar22 = (short)((*puVar19 >> 4) + 1 >> 1);
            puVar19 = puVar19 + 1;
            puVar22 = puVar22 + 1;
          } while (lVar23 != 0);
        }
        else {
          uVar17 = uVar31;
          puVar21 = (undefined8 *)(param_1 + 8);
          puVar24 = local_188 + 2;
          do {
            puVar3 = puVar24 + -2;
            puVar8 = puVar24 + -1;
            uVar15 = puVar24[1];
            uVar4 = *puVar24;
            puVar24 = puVar24 + 4;
            uVar17 = uVar17 - 8;
            puVar21[-1] = CONCAT26((short)((uint)(*puVar8 >> 0x24) + 1 >> 1),
                                   CONCAT24((short)(((uint)(*puVar8 >> 4) & 0xfffffff) + 1 >> 1),
                                            CONCAT22((short)((uint)(*puVar3 >> 0x24) + 1 >> 1),
                                                     (short)(((uint)(*puVar3 >> 4) & 0xfffffff) + 1
                                                            >> 1))));
            *puVar21 = CONCAT26((short)((uint)(uVar15 >> 0x24) + 1 >> 1),
                                CONCAT24((short)(((uint)(uVar15 >> 4) & 0xfffffff) + 1 >> 1),
                                         CONCAT22((short)((uint)(uVar4 >> 0x24) + 1 >> 1),
                                                  (short)(((uint)uVar4 >> 4) + 1 >> 1))));
            puVar21 = puVar21 + 2;
          } while (uVar17 != 0);
          uVar17 = uVar31;
          if (uVar31 != uVar29) goto LAB_00ee931c;
        }
        uVar30 = uVar30 + 1;
        iVar10 = FUN_00ee97d8(param_1,uVar29);
      } while ((uVar30 < 0x10) && (iVar10 == 0));
    }
  }
  return;
}

