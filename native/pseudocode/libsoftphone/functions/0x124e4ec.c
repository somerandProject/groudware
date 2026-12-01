// rea decompile_all
// name: FUN_0124e4ec
// address: 0x124e4ec
// body: available
// range: 0x124e4ec-0x124ec67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0124e4ec(float *param_1,float *param_2,uint param_3)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  int iVar19;
  float *pfVar20;
  ulong uVar21;
  uint uVar22;
  undefined8 uVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 auStack_a0 [2];
  float fStack_8c;
  undefined1 auStack_88 [8];
  float fStack_80;
  undefined8 auStack_7c [3];
  float afStack_64 [2];
  float local_5c;
  float afStack_58 [10];
  
  uVar4 = param_3;
  if ((int)param_3 < 0) {
    uVar4 = param_3 + 1;
  }
  fVar27 = *param_1 * -2.0;
  uVar4 = (int)uVar4 >> 1;
  uVar10 = (ulong)uVar4;
  local_5c = 1.0;
  afStack_58[0] = fVar27;
  if (3 < (int)param_3) {
    uVar12 = 0;
    pfVar11 = afStack_64;
    fVar24 = 1.0;
    uVar22 = 0;
    uVar14 = 1;
    pfVar7 = param_1;
    uVar15 = 2;
    do {
      pfVar7 = pfVar7 + 2;
      pfVar9 = (float *)((long)afStack_58 + (uVar15 - 1) * 4);
      fVar28 = *pfVar7 * -2.0;
      *pfVar9 = fVar27 * fVar28 + fVar24 * 2.0;
      if (2 < uVar15) {
        uVar21 = uVar14;
        if (3 < uVar12) {
          uVar18 = uVar12 - 1;
          if ((((((int)uVar12 != 0) && (uVar18 >> 0x20 == 0)) &&
               (uVar2 = (long)afStack_58 + (uVar14 - 1) * 4,
               uVar2 + uVar18 * 0xfffffffffffffffc <= uVar2)) &&
              ((uVar18 >> 0x3e == 0 &&
               (uVar6 = uVar12 & 0xffffffff, uVar2 = (long)afStack_58 + (uVar6 - 1) * 4,
               uVar2 + uVar18 * 0xfffffffffffffffc <= uVar2)))) &&
             (uVar2 = (long)afStack_58 + ((uVar18 & 0xffffffff) - 1) * 4,
             uVar2 + uVar18 * 0xfffffffffffffffc <= uVar2)) {
            uVar18 = (ulong)((int)uVar12 - 1);
            if (((float *)((long)afStack_58 + uVar6 * 4) <= (float *)((long)afStack_58 + 4U) ||
                 pfVar9 <= (float *)((long)afStack_58 + ((1 - uVar12) + (uVar6 - 1)) * 4)) &&
               ((float *)((long)afStack_58 + uVar18 * 4) <= (float *)((long)afStack_58 + 4U) ||
                pfVar9 <= (float *)((long)afStack_58 + ((1 - uVar12) + (uVar18 - 1)) * 4))) {
              uVar18 = uVar12 & 0xfffffffffffffffc;
              uVar21 = uVar14 - (uVar12 & 0xfffffffffffffffc);
              pfVar9 = pfVar11;
              uVar16 = uVar22;
              do {
                uVar5 = uVar16 - 1;
                uVar2 = (ulong)uVar16;
                uVar18 = uVar18 - 4;
                uVar16 = uVar16 - 4;
                auVar32._8_8_ = *(undefined8 *)((long)afStack_58 + (uVar2 - 2) * 4);
                auVar32._0_8_ = *(undefined8 *)((long)afStack_58 + (uVar2 - 4) * 4);
                auVar35._8_8_ = *(undefined8 *)((long)afStack_58 + ((ulong)uVar5 - 2) * 4);
                auVar35._0_8_ = *(undefined8 *)((long)afStack_58 + ((ulong)uVar5 - 4) * 4);
                auVar32 = NEON_rev64(auVar32,4);
                auVar35 = NEON_rev64(auVar35,4);
                auVar32 = NEON_ext(auVar32,auVar32,8,1);
                auVar35 = NEON_ext(auVar35,auVar35,8,1);
                auVar33._0_4_ = auVar35._0_4_ + auVar32._0_4_ * fVar28;
                auVar33._4_4_ = auVar35._4_4_ + auVar32._4_4_ * fVar28;
                auVar33._8_4_ = auVar35._8_4_ + auVar32._8_4_ * fVar28;
                auVar33._12_4_ = auVar35._12_4_ + auVar32._12_4_ * fVar28;
                auVar32 = NEON_rev64(auVar33,4);
                auVar32 = NEON_ext(auVar32,auVar32,8,1);
                pfVar9[2] = pfVar9[2] + auVar32._8_4_;
                pfVar9[3] = pfVar9[3] + auVar32._12_4_;
                *pfVar9 = *pfVar9 + auVar32._0_4_;
                pfVar9[1] = pfVar9[1] + auVar32._4_4_;
                pfVar9 = pfVar9 + -4;
              } while (uVar18 != 0);
              if (uVar12 == (uVar12 & 0xfffffffffffffffc)) goto LAB_0124e5d8;
            }
          }
        }
        do {
          *(float *)((long)afStack_58 + (uVar21 - 1) * 4) =
               *(float *)((long)afStack_58 + (uVar21 - 1) * 4) +
               *(float *)((long)afStack_58 + ((ulong)((int)uVar21 - 2) - 1) * 4) +
               *(float *)((long)afStack_58 + ((uVar21 - 1 & 0xffffffff) - 1) * 4) * fVar28;
          bVar1 = 2 < (long)uVar21;
          uVar21 = uVar21 - 1;
        } while (bVar1);
      }
LAB_0124e5d8:
      afStack_58[0] = fVar28 + afStack_58[0];
      if (uVar15 + 1 == (ulong)(uVar4 + 1)) goto LAB_0124e754;
      fVar27 = *(float *)((long)afStack_58 + (uVar15 - 1) * 4);
      uVar14 = uVar14 + 1;
      uVar12 = uVar12 + 1;
      uVar22 = uVar22 + 1;
      pfVar11 = pfVar11 + 1;
      fVar24 = *(float *)((long)afStack_58 + (uVar15 - 2) * 4);
      uVar15 = uVar15 + 1;
    } while( true );
  }
  auStack_88._4_4_ = 0x3f800000;
  fStack_80 = param_1[1] * -2.0;
  goto LAB_0124e9d8;
LAB_0124e988:
  if (5 < (int)param_3) {
    lVar13 = 0;
    if (2 < uVar10) {
      lVar13 = uVar10 - 3;
    }
    uVar14 = lVar13 + 1;
    if (uVar14 < 8) {
LAB_0124e9a4:
      uVar15 = uVar10;
    }
    else {
      uVar22 = 0;
      if (2 < uVar4) {
        uVar22 = uVar4 - 3;
      }
      uVar12 = 0;
      if (2 < uVar10) {
        uVar12 = uVar10 - 3;
      }
      uVar16 = uVar4 - 1;
      if ((uVar16 < uVar22) || (uVar12 >> 0x20 != 0)) goto LAB_0124e9a4;
      uVar5 = uVar4 - 3;
      if ((uVar5 < uVar22) ||
         ((auStack_88 + (ulong)uVar16 * 4 + 4 < auStack_88 + (ulong)uVar16 * 4 + 4 + uVar12 * -4 ||
          (auStack_88 + (ulong)uVar5 * 4 + 4 < auStack_88 + (ulong)uVar5 * 4 + 4 + uVar12 * -4))))
      goto LAB_0124e9a4;
      uVar12 = uVar10;
      if (2 < uVar10) {
        uVar12 = 3;
      }
      if ((auStack_88 + ((uVar12 + uVar16) - uVar10) * 4 + 4 < auStack_88 + (ulong)uVar5 * 4 + 8) &&
         (auStack_88 + ((uVar12 + uVar5) - uVar10) * 4 + 4 < auStack_88 + (ulong)uVar16 * 4 + 8))
      goto LAB_0124e9a4;
      uVar18 = uVar14 & 0xfffffffffffffff8;
      uVar15 = uVar10 - uVar18;
      uVar12 = uVar10 + 0xffffffff;
      uVar21 = uVar18;
      do {
        iVar19 = (int)uVar12;
        lVar13 = (uVar12 & 0xffffffff) * 4;
        uVar21 = uVar21 - 8;
        uVar12 = uVar12 - 8;
        lVar3 = (ulong)(iVar19 - 2) * 4;
        uVar23 = *(undefined8 *)((long)auStack_a0 + lVar13 + 0x10);
        uVar25 = *(undefined8 *)((long)auStack_a0 + lVar13 + 8);
        uVar26 = *(undefined8 *)((long)auStack_a0 + lVar3 + 0x10);
        uVar30 = *(undefined8 *)((long)auStack_a0 + lVar3 + 8);
        uVar29 = *(undefined8 *)((long)auStack_a0 + lVar3);
        *(ulong *)(auStack_88 + lVar13) =
             CONCAT44((float)((ulong)*(undefined8 *)(auStack_88 + lVar13) >> 0x20) -
                      (float)((ulong)*(undefined8 *)(auStack_88 + lVar3) >> 0x20),
                      (float)*(undefined8 *)(auStack_88 + lVar13) -
                      (float)*(undefined8 *)(auStack_88 + lVar3));
        *(ulong *)((long)auStack_a0 + lVar13 + 0x10) =
             CONCAT44((float)((ulong)uVar23 >> 0x20) - (float)((ulong)uVar26 >> 0x20),
                      (float)uVar23 - (float)uVar26);
        *(ulong *)((long)auStack_a0 + lVar13 + 8) =
             CONCAT44((float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar30 >> 0x20),
                      (float)uVar25 - (float)uVar30);
        *(ulong *)((long)auStack_a0 + lVar13) =
             CONCAT44((float)((ulong)*(undefined8 *)((long)auStack_a0 + lVar13) >> 0x20) -
                      (float)((ulong)uVar29 >> 0x20),
                      (float)*(undefined8 *)((long)auStack_a0 + lVar13) - (float)uVar29);
      } while (uVar21 != 0);
      if (uVar14 == uVar18) goto LAB_0124e9d8;
    }
    do {
      lVar13 = (uVar15 - 1 & 0xffffffff) * 4;
      *(float *)(auStack_88 + lVar13 + 4) =
           *(float *)(auStack_88 + lVar13 + 4) -
           *(float *)(auStack_88 + (ulong)((int)uVar15 - 3) * 4 + 4);
      bVar1 = 3 < uVar15;
      uVar15 = uVar15 - 1;
    } while (bVar1);
  }
  goto LAB_0124e9d8;
LAB_0124e754:
  pfVar11 = param_1 + 1;
  auStack_88._4_4_ = 0x3f800000;
  fVar27 = *pfVar11 * -2.0;
  fStack_80 = fVar27;
  if (5 < (int)param_3) {
    uVar12 = 0;
    pfVar7 = &fStack_8c;
    fVar24 = 1.0;
    uVar22 = 0;
    uVar14 = 1;
    uVar15 = 2;
    do {
      pfVar11 = pfVar11 + 2;
      pfVar9 = (float *)(auStack_88 + uVar15 * 4 + 4);
      fVar28 = *pfVar11 * -2.0;
      *pfVar9 = fVar27 * fVar28 + fVar24 * 2.0;
      if (2 < uVar15) {
        uVar21 = uVar14;
        if (3 < uVar12) {
          uVar18 = uVar12 - 1;
          if (((((int)uVar12 != 0) && (uVar18 >> 0x20 == 0)) &&
              (auStack_88 + uVar14 * 4 + 4 + uVar18 * -4 <= auStack_88 + uVar14 * 4 + 4)) &&
             (((uVar18 >> 0x3e == 0 &&
               (lVar13 = (uVar12 & 0xffffffff) * 4,
               auStack_88 + lVar13 + 4 + uVar18 * -4 <= auStack_88 + lVar13 + 4)) &&
              (auStack_88 + (uVar18 & 0xffffffff) * 4 + 4 + uVar18 * -4 <=
               auStack_88 + (uVar18 & 0xffffffff) * 4 + 4)))) {
            lVar8 = (ulong)((int)uVar12 - 1) * 4;
            lVar3 = (1 - uVar12) * 4 + -0x84;
            if ((auStack_88 + lVar13 + 8 <= auStack_7c ||
                 pfVar9 <= auStack_88 + lVar13 + lVar3 + 0x88) &&
               (auStack_88 + lVar8 + 8 <= auStack_7c || pfVar9 <= auStack_88 + lVar8 + lVar3 + 0x88)
               ) {
              uVar18 = uVar12 & 0xfffffffffffffffc;
              uVar21 = uVar14 - (uVar12 & 0xfffffffffffffffc);
              pfVar9 = pfVar7;
              uVar16 = uVar22;
              do {
                uVar5 = uVar16 - 1;
                uVar2 = (ulong)uVar16;
                uVar18 = uVar18 - 4;
                uVar16 = uVar16 - 4;
                lVar13 = (ulong)uVar5 * 4;
                auVar31._8_8_ = *(undefined8 *)(auStack_88 + uVar2 * 4);
                auVar31._0_8_ = *(undefined8 *)((long)auStack_a0 + uVar2 * 4 + 0x10);
                auVar34._8_8_ = *(undefined8 *)(auStack_88 + lVar13);
                auVar34._0_8_ = *(undefined8 *)((long)auStack_a0 + lVar13 + 0x10);
                auVar32 = NEON_rev64(auVar31,4);
                auVar35 = NEON_rev64(auVar34,4);
                auVar32 = NEON_ext(auVar32,auVar32,8,1);
                auVar35 = NEON_ext(auVar35,auVar35,8,1);
                auVar36._0_4_ = auVar35._0_4_ + auVar32._0_4_ * fVar28;
                auVar36._4_4_ = auVar35._4_4_ + auVar32._4_4_ * fVar28;
                auVar36._8_4_ = auVar35._8_4_ + auVar32._8_4_ * fVar28;
                auVar36._12_4_ = auVar35._12_4_ + auVar32._12_4_ * fVar28;
                auVar32 = NEON_rev64(auVar36,4);
                auVar32 = NEON_ext(auVar32,auVar32,8,1);
                pfVar9[2] = pfVar9[2] + auVar32._8_4_;
                pfVar9[3] = pfVar9[3] + auVar32._12_4_;
                *pfVar9 = *pfVar9 + auVar32._0_4_;
                pfVar9[1] = pfVar9[1] + auVar32._4_4_;
                pfVar9 = pfVar9 + -4;
              } while (uVar18 != 0);
              if (uVar12 == (uVar12 & 0xfffffffffffffffc)) goto LAB_0124e80c;
            }
          }
        }
        do {
          *(float *)(auStack_88 + uVar21 * 4 + 4) =
               *(float *)(auStack_88 + uVar21 * 4 + 4) +
               *(float *)(auStack_88 + (ulong)((int)uVar21 - 2) * 4 + 4) +
               *(float *)(auStack_88 + (uVar21 - 1 & 0xffffffff) * 4 + 4) * fVar28;
          bVar1 = 2 < (long)uVar21;
          uVar21 = uVar21 - 1;
        } while (bVar1);
      }
LAB_0124e80c:
      fStack_80 = fVar28 + fStack_80;
      if (uVar15 + 1 == uVar10) goto LAB_0124e988;
      fVar27 = *(float *)(auStack_88 + uVar15 * 4 + 4);
      uVar14 = uVar14 + 1;
      uVar12 = uVar12 + 1;
      uVar22 = uVar22 + 1;
      pfVar7 = pfVar7 + 1;
      fVar24 = *(float *)(auStack_88 + (uVar15 - 1) * 4 + 4);
      uVar15 = uVar15 + 1;
    } while( true );
  }
LAB_0124e9d8:
  uVar22 = param_3 - 1;
  if (uVar22 == 0 || (int)param_3 < 1) {
    *param_2 = 1.0;
  }
  else {
    fVar27 = param_1[uVar22] + 1.0;
    fVar24 = 1.0 - param_1[uVar22];
    if (uVar4 < 8) {
      uVar12 = 0;
LAB_0124ea64:
      lVar13 = uVar10 - uVar12;
      pfVar11 = (float *)(auStack_88 + uVar12 * 4 + 4);
      pfVar7 = (float *)((long)afStack_58 + (uVar12 - 1) * 4);
      do {
        lVar13 = lVar13 + -1;
        fVar28 = *pfVar11;
        *pfVar7 = *pfVar7 * fVar27;
        *pfVar11 = fVar24 * fVar28;
        pfVar11 = pfVar11 + 1;
        pfVar7 = pfVar7 + 1;
      } while (lVar13 != 0);
    }
    else {
      uVar12 = uVar10 & 0xfffffff8;
      pfVar11 = (float *)((long)afStack_58 + 0xc);
      puVar17 = auStack_7c + 1;
      uVar14 = uVar12;
      do {
        uVar14 = uVar14 - 8;
        uVar25 = puVar17[-1];
        uVar23 = puVar17[-2];
        uVar29 = puVar17[1];
        uVar26 = *puVar17;
        pfVar11[-2] = pfVar11[-2] * fVar27;
        pfVar11[-1] = pfVar11[-1] * fVar27;
        pfVar11[-4] = pfVar11[-4] * fVar27;
        pfVar11[-3] = pfVar11[-3] * fVar27;
        pfVar11[2] = pfVar11[2] * fVar27;
        pfVar11[3] = pfVar11[3] * fVar27;
        *pfVar11 = *pfVar11 * fVar27;
        pfVar11[1] = pfVar11[1] * fVar27;
        pfVar11 = pfVar11 + 8;
        puVar17[-1] = CONCAT44(fVar24 * (float)((ulong)uVar25 >> 0x20),fVar24 * (float)uVar25);
        puVar17[-2] = CONCAT44(fVar24 * (float)((ulong)uVar23 >> 0x20),fVar24 * (float)uVar23);
        puVar17[1] = CONCAT44((float)((ulong)uVar29 >> 0x20) * fVar24,(float)uVar29 * fVar24);
        *puVar17 = CONCAT44((float)((ulong)uVar26 >> 0x20) * fVar24,(float)uVar26 * fVar24);
        puVar17 = puVar17 + 4;
      } while (uVar14 != 0);
      if (uVar12 != uVar10) goto LAB_0124ea64;
    }
    *param_2 = 1.0;
    if (3 < (int)param_3) {
      uVar16 = uVar4;
      if ((int)uVar4 < 3) {
        uVar16 = 2;
      }
      pfVar11 = param_2 + param_3;
      uVar14 = (ulong)param_3;
      lVar13 = (ulong)uVar16 - 1;
      pfVar9 = &fStack_80;
      pfVar20 = afStack_58;
      pfVar7 = param_2;
      do {
        pfVar7 = pfVar7 + 1;
        pfVar11 = pfVar11 + -1;
        fVar27 = *pfVar20;
        fVar24 = *pfVar9;
        lVar13 = lVar13 + -1;
        *pfVar7 = (fVar27 + fVar24) * 0.5;
        *pfVar11 = (fVar27 - fVar24) * 0.5;
        pfVar9 = pfVar9 + 1;
        pfVar20 = pfVar20 + 1;
      } while (lVar13 != 0);
      goto LAB_0124eb10;
    }
  }
  uVar14 = (ulong)(int)param_3;
LAB_0124eb10:
  uVar12 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar22 << 2;
  uVar10 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2;
  *(float *)((long)param_2 + uVar10) =
       *(float *)((long)&local_5c + uVar10) * 0.5 * (*(float *)((long)param_1 + uVar12) + 1.0);
  param_2[uVar14] = *(float *)((long)param_1 + uVar12);
  return;
}

