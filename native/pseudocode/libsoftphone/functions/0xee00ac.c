// rea decompile_all
// name: FUN_00ee00ac
// address: 0xee00ac
// body: available
// range: 0xee00ac-0xee079b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee00ac(long param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  undefined1 auVar17 [16];
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  float *pfVar26;
  int iVar27;
  float *pfVar28;
  float *pfVar29;
  long lVar30;
  float *pfVar31;
  ulong uVar32;
  long lVar33;
  float fVar34;
  double dVar35;
  double dVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  
  if ((param_5 * 2 < (int)param_2) && (param_6 != 0)) {
    fVar34 = (float)(int)param_2 /
             (float)(int)(param_2 + *(int *)(&DAT_002daa50 + (long)param_6 * 4) * param_5);
    fVar34 = fVar34 * fVar34 * 0.5;
    dVar35 = cos((double)(fVar34 * 1.5707964));
    dVar36 = cos((double)((1.0 - fVar34) * 1.5707964));
    if ((int)param_2 < (int)(param_4 * 8)) {
      uVar22 = 0;
    }
    else {
      uVar22 = 0;
      do {
        uVar22 = uVar22 + 1;
      } while ((int)(((int)param_4 >> 2) + (uVar22 + uVar22 * uVar22) * param_4) < (int)param_2);
    }
    if (0 < (int)param_4) {
      uVar15 = 0;
      if (param_4 != 0) {
        uVar15 = param_2 / param_4;
      }
      iVar13 = uVar22 * 2 - uVar15;
      uVar24 = (ulong)uVar22;
      uVar7 = uVar15 + ~uVar22;
      iVar8 = uVar15 + ~(uVar22 * 2);
      if (iVar13 < 0) {
        iVar13 = -1;
      }
      uVar3 = (ulong)uVar7 + 1;
      lVar18 = (long)iVar8;
      iVar11 = uVar15 - 1;
      uVar14 = uVar15 - uVar22;
      iVar12 = uVar15 - 3;
      lVar25 = (long)(int)uVar15;
      lVar9 = lVar18 + uVar24;
      uVar15 = iVar13 + uVar15 + uVar22 * -2;
      uVar21 = (ulong)uVar15;
      fVar37 = (float)dVar35;
      uVar4 = uVar21 + 1;
      uVar15 = uVar15 + 1 & 3;
      fVar34 = (float)dVar36;
      fVar39 = -fVar37;
      lVar5 = uVar24 + uVar7 + 1;
      lVar19 = uVar3 - ((ulong)uVar14 & 3);
      uVar7 = uVar7 + 1 & 3;
      pfVar26 = (float *)(uVar21 * 4);
      lVar10 = ~uVar21 + (ulong)uVar15;
      lVar30 = uVar4 - uVar15;
      uVar23 = 0;
      fVar38 = -fVar34;
      uVar20 = uVar3 - uVar7;
      iVar13 = iVar8 - (int)lVar30;
      do {
        lVar33 = uVar23 * lVar25;
        pfVar28 = (float *)(param_1 + lVar33 * 4);
        if (param_3 < 0) {
          if (uVar22 != 0) {
            if (0 < (int)uVar14) {
              if ((uVar3 < 4) ||
                 ((param_1 + (lVar33 + uVar24) * 4 < param_1 + (uVar3 + lVar33) * 4 &&
                  (pfVar28 < (float *)(param_1 + (lVar5 + lVar33) * 4))))) {
                uVar32 = 0;
                pfVar29 = pfVar28;
              }
              else {
                uVar32 = 0;
                pfVar29 = pfVar28 + lVar19;
                do {
                  pfVar31 = pfVar28 + uVar32;
                  pfVar16 = pfVar31 + uVar24;
                  fVar40 = *pfVar16;
                  fVar41 = *pfVar31;
                  fVar45 = pfVar31[1];
                  uVar32 = uVar32 + 4;
                  auVar42._0_8_ =
                       CONCAT44(fVar45 * fVar34 + pfVar16[1] * fVar39,
                                fVar41 * fVar34 + fVar40 * fVar39);
                  auVar42._8_4_ = pfVar31[2] * fVar34 + pfVar16[2] * fVar39;
                  auVar42._12_4_ = pfVar31[3] * fVar34 + pfVar16[3] * fVar39;
                  *(ulong *)(pfVar31 + uVar24 + 2) =
                       CONCAT44(pfVar31[3] * fVar37 + pfVar16[3] * fVar34,
                                pfVar31[2] * fVar37 + pfVar16[2] * fVar34);
                  *(ulong *)(pfVar31 + uVar24) =
                       CONCAT44(fVar45 * fVar37 + pfVar16[1] * fVar34,
                                fVar41 * fVar37 + fVar40 * fVar34);
                  *(long *)(pfVar31 + 2) = auVar42._8_8_;
                  *(undefined8 *)pfVar31 = auVar42._0_8_;
                } while (uVar32 != uVar20);
                uVar32 = uVar20 & 0xffffffff;
                if (uVar7 == 0) goto LAB_00ee0570;
              }
              do {
                fVar40 = *pfVar29;
                fVar41 = pfVar29[uVar24];
                uVar2 = (int)uVar32 + 1;
                uVar32 = (ulong)uVar2;
                pfVar29[uVar24] = fVar40 * fVar37 + fVar41 * fVar34;
                *pfVar29 = fVar40 * fVar34 + fVar41 * fVar39;
                pfVar29 = pfVar29 + 1;
              } while (uVar2 != uVar14);
            }
LAB_00ee0570:
            if (-1 < iVar8) {
              pfVar29 = pfVar28 + lVar18;
              iVar27 = iVar8;
              if ((((3 < uVar4) && (pfVar26 <= (float *)(param_1 + (lVar9 + uVar23 * lVar25) * 4)))
                  && (pfVar26 <= pfVar29)) &&
                 (((ulong)(param_1 + (lVar18 + 1 + lVar33) * 4) <=
                   param_1 + ((lVar9 - uVar21) + lVar33) * 4 ||
                  ((ulong)(param_1 + (lVar9 + 1 + lVar33) * 4) <=
                   param_1 + ((lVar18 - uVar21) + lVar33) * 4)))) {
                lVar33 = 0;
                do {
                  lVar6 = lVar33 + 4;
                  auVar42 = NEON_rev64(*(undefined1 (*) [16])(pfVar29 + (-3 - lVar33)),4);
                  auVar46 = NEON_rev64(*(undefined1 (*) [16])(pfVar29 + ((uVar24 - 3) - lVar33)),4);
                  auVar42 = NEON_ext(auVar42,auVar42,8,1);
                  auVar47 = NEON_ext(auVar46,auVar46,8,1);
                  auVar44._0_4_ = auVar42._0_4_ * fVar34 + auVar47._0_4_ * fVar39;
                  auVar44._4_4_ = auVar42._4_4_ * fVar34 + auVar47._4_4_ * fVar39;
                  auVar44._8_4_ = auVar42._8_4_ * fVar34 + auVar47._8_4_ * fVar39;
                  auVar44._12_4_ = auVar42._12_4_ * fVar34 + auVar47._12_4_ * fVar39;
                  auVar46._4_4_ = auVar42._4_4_ * fVar37 + auVar47._4_4_ * fVar34;
                  auVar46._0_4_ = auVar42._0_4_ * fVar37 + auVar47._0_4_ * fVar34;
                  auVar46._8_4_ = auVar42._8_4_ * fVar37 + auVar47._8_4_ * fVar34;
                  auVar46._12_4_ = auVar42._12_4_ * fVar37 + auVar47._12_4_ * fVar34;
                  auVar46 = NEON_rev64(auVar46,4);
                  auVar42 = NEON_rev64(auVar44,4);
                  auVar46 = NEON_ext(auVar46,auVar46,8,1);
                  auVar42 = NEON_ext(auVar42,auVar42,8,1);
                  *(long *)(pfVar29 + ((uVar24 - 1) - lVar33)) = auVar46._8_8_;
                  *(long *)(pfVar29 + ((uVar24 - 3) - lVar33)) = auVar46._0_8_;
                  *(long *)(pfVar29 + (-1 - lVar33)) = auVar42._8_8_;
                  *(long *)(pfVar29 + (-3 - lVar33)) = auVar42._0_8_;
                  lVar33 = lVar6;
                } while (lVar6 != lVar30);
                pfVar29 = pfVar29 + lVar10;
                iVar27 = iVar13;
                if (uVar15 == 0) goto LAB_00ee06e0;
              }
              iVar27 = iVar27 + 1;
              do {
                fVar40 = *pfVar29;
                fVar41 = pfVar29[uVar24];
                iVar27 = iVar27 + -1;
                pfVar29[uVar24] = fVar40 * fVar37 + fVar41 * fVar34;
                *pfVar29 = fVar40 * fVar34 + fVar41 * fVar39;
                pfVar29 = pfVar29 + -1;
              } while (0 < iVar27);
            }
          }
LAB_00ee06e0:
          if (0 < iVar11) {
            fVar40 = *pfVar28;
            iVar27 = 0;
            pfVar29 = pfVar28;
            do {
              pfVar31 = pfVar29 + 1;
              fVar45 = *pfVar31;
              fVar41 = fVar40 * fVar37;
              iVar27 = iVar27 + 1;
              fVar40 = fVar40 * fVar34 + fVar45 * fVar37;
              *pfVar31 = fVar40;
              *pfVar29 = fVar41 + fVar45 * fVar38;
              pfVar29 = pfVar31;
            } while (iVar27 != iVar11);
          }
          if (-1 < iVar12) {
            pfVar28 = pfVar28 + iVar12;
            iVar27 = iVar12;
            do {
              fVar40 = *pfVar28;
              *pfVar28 = fVar40 * fVar37 + pfVar28[1] * fVar38;
              pfVar28[1] = fVar40 * fVar34 + pfVar28[1] * fVar37;
              bVar1 = 0 < iVar27;
              pfVar28 = pfVar28 + -1;
              iVar27 = iVar27 + -1;
            } while (bVar1);
          }
        }
        else {
          if (0 < iVar11) {
            fVar40 = *pfVar28;
            iVar27 = 0;
            pfVar29 = pfVar28;
            do {
              pfVar31 = pfVar29 + 1;
              fVar45 = *pfVar31;
              fVar41 = fVar40 * fVar37;
              iVar27 = iVar27 + 1;
              fVar40 = fVar40 * fVar38 + fVar45 * fVar37;
              *pfVar31 = fVar40;
              *pfVar29 = fVar41 + fVar45 * fVar34;
              pfVar29 = pfVar31;
            } while (iVar27 != iVar11);
          }
          if (-1 < iVar12) {
            pfVar29 = pfVar28 + iVar12;
            iVar27 = iVar12;
            do {
              fVar40 = *pfVar29;
              *pfVar29 = fVar40 * fVar37 + pfVar29[1] * fVar34;
              pfVar29[1] = fVar40 * fVar38 + pfVar29[1] * fVar37;
              bVar1 = 0 < iVar27;
              pfVar29 = pfVar29 + -1;
              iVar27 = iVar27 + -1;
            } while (bVar1);
          }
          if (uVar22 != 0) {
            if (0 < (int)uVar14) {
              if ((uVar3 < 4) ||
                 ((param_1 + (lVar33 + uVar24) * 4 < param_1 + (uVar3 + lVar33) * 4 &&
                  (pfVar28 < (float *)(param_1 + (lVar5 + lVar33) * 4))))) {
                uVar32 = 0;
                pfVar29 = pfVar28;
              }
              else {
                uVar32 = 0;
                pfVar29 = pfVar28 + lVar19;
                do {
                  pfVar31 = pfVar28 + uVar32;
                  pfVar16 = pfVar31 + uVar24;
                  fVar40 = *pfVar16;
                  fVar41 = *pfVar31;
                  fVar45 = pfVar31[1];
                  uVar32 = uVar32 + 4;
                  auVar47._0_8_ =
                       CONCAT44(fVar45 * fVar34 + pfVar16[1] * fVar37,
                                fVar41 * fVar34 + fVar40 * fVar37);
                  auVar47._8_4_ = pfVar31[2] * fVar34 + pfVar16[2] * fVar37;
                  auVar47._12_4_ = pfVar31[3] * fVar34 + pfVar16[3] * fVar37;
                  *(ulong *)(pfVar31 + uVar24 + 2) =
                       CONCAT44(pfVar31[3] * fVar39 + pfVar16[3] * fVar34,
                                pfVar31[2] * fVar39 + pfVar16[2] * fVar34);
                  *(ulong *)(pfVar31 + uVar24) =
                       CONCAT44(fVar45 * fVar39 + pfVar16[1] * fVar34,
                                fVar41 * fVar39 + fVar40 * fVar34);
                  *(long *)(pfVar31 + 2) = auVar47._8_8_;
                  *(undefined8 *)pfVar31 = auVar47._0_8_;
                } while (uVar32 != uVar20);
                uVar32 = uVar20 & 0xffffffff;
                if (uVar7 == 0) goto LAB_00ee0410;
              }
              do {
                fVar40 = *pfVar29;
                fVar41 = pfVar29[uVar24];
                uVar2 = (int)uVar32 + 1;
                uVar32 = (ulong)uVar2;
                pfVar29[uVar24] = fVar40 * fVar39 + fVar41 * fVar34;
                *pfVar29 = fVar40 * fVar34 + fVar41 * fVar37;
                pfVar29 = pfVar29 + 1;
              } while (uVar2 != uVar14);
            }
LAB_00ee0410:
            if (-1 < iVar8) {
              pfVar28 = pfVar28 + lVar18;
              iVar27 = iVar8;
              if ((((3 < uVar4) && (pfVar26 <= (float *)(param_1 + (lVar9 + uVar23 * lVar25) * 4)))
                  && (pfVar26 <= pfVar28)) &&
                 (((ulong)(param_1 + (lVar18 + 1 + lVar33) * 4) <=
                   param_1 + ((lVar9 - uVar21) + lVar33) * 4 ||
                  ((ulong)(param_1 + (lVar9 + 1 + lVar33) * 4) <=
                   param_1 + ((lVar18 - uVar21) + lVar33) * 4)))) {
                lVar33 = 0;
                do {
                  lVar6 = lVar33 + 4;
                  auVar42 = NEON_rev64(*(undefined1 (*) [16])(pfVar28 + (-3 - lVar33)),4);
                  auVar46 = NEON_rev64(*(undefined1 (*) [16])(pfVar28 + ((uVar24 - 3) - lVar33)),4);
                  auVar42 = NEON_ext(auVar42,auVar42,8,1);
                  auVar46 = NEON_ext(auVar46,auVar46,8,1);
                  auVar43._0_4_ = auVar42._0_4_ * fVar34 + auVar46._0_4_ * fVar37;
                  auVar43._4_4_ = auVar42._4_4_ * fVar34 + auVar46._4_4_ * fVar37;
                  auVar43._8_4_ = auVar42._8_4_ * fVar34 + auVar46._8_4_ * fVar37;
                  auVar43._12_4_ = auVar42._12_4_ * fVar34 + auVar46._12_4_ * fVar37;
                  auVar17._4_4_ = auVar42._4_4_ * fVar39 + auVar46._4_4_ * fVar34;
                  auVar17._0_4_ = auVar42._0_4_ * fVar39 + auVar46._0_4_ * fVar34;
                  auVar17._8_4_ = auVar42._8_4_ * fVar39 + auVar46._8_4_ * fVar34;
                  auVar17._12_4_ = auVar42._12_4_ * fVar39 + auVar46._12_4_ * fVar34;
                  auVar46 = NEON_rev64(auVar17,4);
                  auVar42 = NEON_rev64(auVar43,4);
                  auVar46 = NEON_ext(auVar46,auVar46,8,1);
                  auVar42 = NEON_ext(auVar42,auVar42,8,1);
                  *(long *)(pfVar28 + ((uVar24 - 1) - lVar33)) = auVar46._8_8_;
                  *(long *)(pfVar28 + ((uVar24 - 3) - lVar33)) = auVar46._0_8_;
                  *(long *)(pfVar28 + (-1 - lVar33)) = auVar42._8_8_;
                  *(long *)(pfVar28 + (-3 - lVar33)) = auVar42._0_8_;
                  lVar33 = lVar6;
                } while (lVar6 != lVar30);
                pfVar28 = pfVar28 + lVar10;
                iVar27 = iVar13;
                if (uVar15 == 0) goto LAB_00ee0768;
              }
              iVar27 = iVar27 + 1;
              do {
                fVar40 = *pfVar28;
                fVar41 = pfVar28[uVar24];
                iVar27 = iVar27 + -1;
                pfVar28[uVar24] = fVar40 * fVar39 + fVar41 * fVar34;
                *pfVar28 = fVar40 * fVar34 + fVar41 * fVar37;
                pfVar28 = pfVar28 + -1;
              } while (0 < iVar27);
            }
          }
        }
LAB_00ee0768:
        uVar23 = uVar23 + 1;
      } while (uVar23 != param_4);
    }
  }
  return;
}

