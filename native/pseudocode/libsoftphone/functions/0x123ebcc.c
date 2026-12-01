// rea decompile_all
// name: FUN_0123ebcc
// address: 0x123ebcc
// body: available
// range: 0x123ebcc-0x123f44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123ebcc(short *param_1,short *param_2,int param_3,uint param_4)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  short *psVar9;
  uint uVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  uint *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  int *piVar17;
  short *psVar18;
  int iVar19;
  long lVar20;
  uint *puVar21;
  int iVar22;
  int iVar24;
  undefined8 uVar23;
  int iVar25;
  int iVar27;
  undefined8 uVar26;
  undefined8 uVar28;
  undefined8 uVar29;
  uint uVar31;
  undefined8 uVar30;
  uint uVar32;
  uint uVar34;
  undefined8 uVar33;
  uint uVar35;
  uint uVar37;
  undefined8 uVar36;
  uint auStack_1003c [16367];
  undefined8 auStack_80 [3];
  uint uStack_68;
  uint local_64;
  uint uStack_60;
  undefined8 auStack_5c [3];
  uint uStack_40;
  undefined8 local_3c;
  uint auStack_34 [2];
  undefined8 auStack_2c [3];
  
  uVar4 = (ushort)param_4;
  iVar19 = (int)(short)uVar4;
  uVar3 = (int)(param_4 << 0x10) >> 0x11;
  uVar5 = (ulong)uVar3;
  if (iVar19 < 0x12) {
    local_3c._0_4_ = 0x800000;
    local_3c._4_4_ = *param_1 * -0x200;
    if (3 < iVar19) {
      lVar8 = 0;
      puVar14 = auStack_34;
      uVar13 = 2;
      psVar9 = param_1;
      do {
        psVar9 = psVar9 + 2;
        sVar2 = *psVar9;
        puVar21 = puVar14 + -1;
        uVar6 = *puVar21;
        iVar22 = (int)sVar2;
        *puVar14 = puVar14[-2] * 2 +
                   (((int)uVar6 >> 0x10) * iVar22 + ((int)((uVar6 >> 1 & 0x7fff) * iVar22) >> 0xf))
                   * -4;
        if (uVar13 != 2) {
          lVar20 = lVar8;
          puVar14 = puVar21;
          uVar7 = uVar6;
          do {
            puVar21 = puVar14 + -1;
            uVar6 = *puVar21;
            lVar20 = lVar20 + -1;
            *puVar14 = uVar7 + puVar14[-2] +
                       (((int)uVar6 >> 0x10) * iVar22 +
                       ((int)((uVar6 >> 1 & 0x7fff) * iVar22) >> 0xf)) * -4;
            puVar14 = puVar21;
            uVar7 = uVar6;
          } while (lVar20 != 0);
        }
        puVar14 = puVar21 + uVar13;
        uVar13 = uVar13 + 1;
        lVar8 = lVar8 + 1;
        *puVar21 = uVar6 + sVar2 * -0x200;
      } while (uVar13 != uVar3 + 1);
      goto LAB_0123ee08;
    }
    local_64 = 0x800000;
    uStack_60 = param_1[1] * -0x200;
LAB_0123f0ec:
    if (iVar19 < 2) goto LAB_0123f11c;
    uVar6 = uVar3;
    if ((int)uVar3 < 2) {
      uVar6 = 1;
    }
    uVar13 = (ulong)uVar6;
    uVar5 = (long)(short)uVar4 - 1;
    sVar2 = param_1[uVar5];
    if (uVar6 < 4) {
      uVar11 = 0;
LAB_0123f1b4:
      lVar8 = uVar13 - uVar11;
      puVar14 = (uint *)((long)auStack_80 + uVar11 * 4 + 0x1c);
      puVar21 = auStack_34 + (uVar11 - 2);
      do {
        uVar6 = *puVar21;
        lVar8 = lVar8 + -1;
        uVar7 = *puVar14;
        iVar22 = (int)sVar2;
        *puVar21 = uVar6 + (((int)uVar6 >> 0x10) * iVar22 +
                           ((int)((uVar6 >> 1 & 0x7fff) * iVar22) >> 0xf)) * 2;
        *puVar14 = uVar7 + (((int)uVar7 >> 0x10) * iVar22 +
                           ((int)((uVar7 >> 1 & 0x7fff) * iVar22) >> 0xf)) * -2;
        puVar14 = puVar14 + 1;
        puVar21 = puVar21 + 1;
      } while (lVar8 != 0);
    }
    else {
      uVar11 = uVar13 & 0x7ffffffc;
      iVar22 = (int)sVar2;
      iVar24 = (int)sVar2;
      iVar25 = (int)sVar2;
      iVar27 = (int)sVar2;
      puVar15 = &local_3c;
      puVar14 = &local_64;
      uVar16 = uVar11;
      do {
        uVar26 = puVar15[1];
        uVar23 = *puVar15;
        uVar16 = uVar16 - 4;
        uVar29 = *(undefined8 *)(puVar14 + 2);
        uVar28 = *(undefined8 *)puVar14;
        uVar6 = (uint)uVar23;
        uVar7 = (uint)((ulong)uVar23 >> 0x20);
        uVar10 = (uint)uVar26;
        uVar31 = (uint)((ulong)uVar26 >> 0x20);
        uVar32 = (uint)uVar28;
        uVar34 = (uint)((ulong)uVar28 >> 0x20);
        uVar35 = (uint)uVar29;
        uVar37 = (uint)((ulong)uVar29 >> 0x20);
        puVar15[1] = CONCAT44((((int)uVar31 >> 0x10) * iVar27 +
                              ((int)((CONCAT11((char)((ulong)uVar26 >> 0x29),(char)(uVar31 >> 1)) &
                                     0x7fff) * iVar27) >> 0xf)) * 2 + uVar31,
                              (((int)uVar10 >> 0x10) * iVar25 +
                              ((int)((CONCAT11((char)((uint3)((ulong)uVar26 >> 8) >> 1),
                                               (char)(uVar10 >> 1)) & 0x7fff) * iVar25) >> 0xf)) * 2
                              + uVar10);
        *puVar15 = CONCAT44((((int)uVar7 >> 0x10) * iVar24 +
                            ((int)((CONCAT11((char)((ulong)uVar23 >> 0x29),(char)(uVar7 >> 1)) &
                                   0x7fff) * iVar24) >> 0xf)) * 2 + uVar7,
                            (((int)uVar6 >> 0x10) * iVar22 +
                            ((int)((CONCAT11((char)((uint3)((ulong)uVar23 >> 8) >> 1),
                                             (char)(uVar6 >> 1)) & 0x7fff) * iVar22) >> 0xf)) * 2 +
                            uVar6);
        *(ulong *)(puVar14 + 2) =
             CONCAT44(uVar37 + (((int)uVar37 >> 0x10) * iVar27 +
                               ((int)((CONCAT11((char)((ulong)uVar29 >> 0x29),(char)(uVar37 >> 1)) &
                                      0x7fff) * iVar27) >> 0xf)) * -2,
                      uVar35 + (((int)uVar35 >> 0x10) * iVar25 +
                               ((int)((CONCAT11((char)((uint3)((ulong)uVar29 >> 8) >> 1),
                                                (char)(uVar35 >> 1)) & 0x7fff) * iVar25) >> 0xf)) *
                               -2);
        *(ulong *)puVar14 =
             CONCAT44(uVar34 + (((int)uVar34 >> 0x10) * iVar24 +
                               ((int)((CONCAT11((char)((ulong)uVar28 >> 0x29),(char)(uVar34 >> 1)) &
                                      0x7fff) * iVar24) >> 0xf)) * -2,
                      uVar32 + (((int)uVar32 >> 0x10) * iVar22 +
                               ((int)((CONCAT11((char)((uint3)((ulong)uVar28 >> 8) >> 1),
                                                (char)(uVar32 >> 1)) & 0x7fff) * iVar22) >> 0xf)) *
                               -2);
        puVar15 = puVar15 + 2;
        puVar14 = puVar14 + 4;
      } while (uVar16 != 0);
      if (uVar11 != uVar13) goto LAB_0123f1b4;
    }
    bVar1 = 3 < iVar19;
    *param_2 = 0x1000;
    if (iVar19 < 4) {
      bVar1 = false;
      uVar6 = 1;
    }
    else {
      uVar6 = uVar3;
      if ((int)uVar3 < 3) {
        uVar6 = 2;
      }
      lVar8 = (ulong)uVar6 - 1;
      psVar9 = param_2 + uVar4;
      uVar6 = 1;
      puVar14 = &uStack_60;
      piVar12 = (int *)((long)&local_3c + 4);
      psVar18 = param_2;
      do {
        psVar18 = psVar18 + 1;
        psVar9 = psVar9 + -1;
        uVar7 = *puVar14 + *piVar12;
        uVar10 = -uVar7;
        if (-1 < (int)uVar7) {
          uVar10 = uVar7;
        }
        uVar32 = *piVar12 - *puVar14;
        uVar31 = -uVar32;
        if (-1 < (int)uVar32) {
          uVar31 = uVar32;
        }
        uVar6 = uVar10 | uVar6 | uVar31;
        lVar8 = lVar8 + -1;
        *psVar18 = (short)(uVar7 + 0x800 >> 0xc);
        *psVar9 = (short)(uVar32 + 0x800 >> 0xc);
        puVar14 = puVar14 + 1;
        piVar12 = piVar12 + 1;
      } while (lVar8 != 0);
    }
  }
  else {
    lVar8 = 0;
    puVar14 = auStack_34;
    uVar13 = 2;
    local_3c._0_4_ = 0x200000;
    local_3c._4_4_ = *param_1 * -0x80;
    psVar9 = param_1;
    do {
      psVar9 = psVar9 + 2;
      sVar2 = *psVar9;
      puVar21 = puVar14 + -1;
      uVar6 = *puVar21;
      iVar22 = (int)sVar2;
      *puVar14 = puVar14[-2] * 2 +
                 (((int)uVar6 >> 0x10) * iVar22 + ((int)((uVar6 >> 1 & 0x7fff) * iVar22) >> 0xf)) *
                 -4;
      if (uVar13 != 2) {
        lVar20 = lVar8;
        puVar14 = puVar21;
        uVar7 = uVar6;
        do {
          puVar21 = puVar14 + -1;
          uVar6 = *puVar21;
          lVar20 = lVar20 + -1;
          *puVar14 = uVar7 + puVar14[-2] +
                     (((int)uVar6 >> 0x10) * iVar22 + ((int)((uVar6 >> 1 & 0x7fff) * iVar22) >> 0xf)
                     ) * -4;
          puVar14 = puVar21;
          uVar7 = uVar6;
        } while (lVar20 != 0);
      }
      puVar14 = puVar21 + uVar13;
      uVar13 = uVar13 + 1;
      lVar8 = lVar8 + 1;
      *puVar21 = uVar6 + sVar2 * -0x80;
    } while (uVar13 != uVar3 + 1);
    if ((param_4 >> 0xf & 1) == 0) {
      uVar6 = uVar3;
      if ((int)uVar3 < 1) {
        uVar6 = 0;
      }
      uVar13 = (ulong)(uVar6 + 1);
      if (uVar6 < 7) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar13 & 0x7ffffff8;
        puVar15 = auStack_2c;
        uVar16 = uVar11;
        do {
          uVar16 = uVar16 - 8;
          puVar15[-1] = CONCAT44((int)((ulong)puVar15[-1] >> 0x20) << 2,(int)puVar15[-1] << 2);
          puVar15[-2] = CONCAT44((int)((ulong)puVar15[-2] >> 0x20) << 2,(int)puVar15[-2] << 2);
          puVar15[1] = CONCAT44((int)((ulong)puVar15[1] >> 0x20) << 2,(int)puVar15[1] << 2);
          *puVar15 = CONCAT44((int)((ulong)*puVar15 >> 0x20) << 2,(int)*puVar15 << 2);
          puVar15 = puVar15 + 4;
        } while (uVar16 != 0);
        if (uVar11 == uVar13) goto LAB_0123ee08;
      }
      lVar8 = uVar13 - uVar11;
      puVar14 = auStack_34 + (uVar11 - 2);
      do {
        lVar8 = lVar8 + -1;
        *puVar14 = *puVar14 << 2;
        puVar14 = puVar14 + 1;
      } while (lVar8 != 0);
    }
LAB_0123ee08:
    psVar9 = param_1 + 1;
    if (iVar19 < 0x12) {
      local_64 = 0x800000;
      uStack_60 = *psVar9 * -0x200;
      if (5 < iVar19) {
        lVar8 = 0;
        puVar14 = (uint *)auStack_5c;
        uVar13 = 2;
        do {
          psVar9 = psVar9 + 2;
          sVar2 = *psVar9;
          puVar21 = puVar14 + -1;
          uVar6 = *puVar21;
          iVar22 = (int)sVar2;
          *puVar14 = puVar14[-2] * 2 +
                     (((int)uVar6 >> 0x10) * iVar22 + ((int)((uVar6 >> 1 & 0x7fff) * iVar22) >> 0xf)
                     ) * -4;
          if (uVar13 != 2) {
            lVar20 = lVar8;
            puVar14 = puVar21;
            uVar7 = uVar6;
            do {
              puVar21 = puVar14 + -1;
              uVar6 = *puVar21;
              lVar20 = lVar20 + -1;
              *puVar14 = uVar7 + puVar14[-2] +
                         (((int)uVar6 >> 0x10) * iVar22 +
                         ((int)((uVar6 >> 1 & 0x7fff) * iVar22) >> 0xf)) * -4;
              puVar14 = puVar21;
              uVar7 = uVar6;
            } while (lVar20 != 0);
          }
          puVar14 = puVar21 + uVar13;
          uVar13 = uVar13 + 1;
          lVar8 = lVar8 + 1;
          *puVar21 = uVar6 + sVar2 * -0x200;
        } while (uVar13 != uVar5);
        goto LAB_0123f018;
      }
      goto LAB_0123f0ec;
    }
    lVar8 = 0;
    puVar14 = (uint *)auStack_5c;
    uVar13 = 2;
    local_64 = 0x200000;
    uStack_60 = *psVar9 * -0x80;
    do {
      psVar9 = psVar9 + 2;
      sVar2 = *psVar9;
      puVar21 = puVar14 + -1;
      uVar6 = *puVar21;
      iVar22 = (int)sVar2;
      *puVar14 = puVar14[-2] * 2 +
                 (((int)uVar6 >> 0x10) * iVar22 + ((int)((uVar6 >> 1 & 0x7fff) * iVar22) >> 0xf)) *
                 -4;
      if (uVar13 != 2) {
        lVar20 = lVar8;
        puVar14 = puVar21;
        uVar7 = uVar6;
        do {
          puVar21 = puVar14 + -1;
          uVar6 = *puVar21;
          lVar20 = lVar20 + -1;
          *puVar14 = uVar7 + puVar14[-2] +
                     (((int)uVar6 >> 0x10) * iVar22 + ((int)((uVar6 >> 1 & 0x7fff) * iVar22) >> 0xf)
                     ) * -4;
          puVar14 = puVar21;
          uVar7 = uVar6;
        } while (lVar20 != 0);
      }
      puVar14 = puVar21 + uVar13;
      uVar13 = uVar13 + 1;
      lVar8 = lVar8 + 1;
      *puVar21 = uVar6 + sVar2 * -0x80;
    } while (uVar13 != uVar5);
    if (1 < iVar19) {
      uVar6 = uVar3;
      if ((int)uVar3 < 2) {
        uVar6 = 1;
      }
      uVar13 = (ulong)uVar6;
      if (uVar6 < 8) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar13 & 0x7ffffff8;
        puVar15 = auStack_5c + 1;
        uVar16 = uVar11;
        do {
          uVar16 = uVar16 - 8;
          puVar15[-1] = CONCAT44((int)((ulong)puVar15[-1] >> 0x20) << 2,(int)puVar15[-1] << 2);
          puVar15[-2] = CONCAT44((int)((ulong)puVar15[-2] >> 0x20) << 2,(int)puVar15[-2] << 2);
          puVar15[1] = CONCAT44((int)((ulong)puVar15[1] >> 0x20) << 2,(int)puVar15[1] << 2);
          *puVar15 = CONCAT44((int)((ulong)*puVar15 >> 0x20) << 2,(int)*puVar15 << 2);
          puVar15 = puVar15 + 4;
        } while (uVar16 != 0);
        if (uVar11 == uVar13) goto LAB_0123f018;
      }
      lVar8 = uVar13 - uVar11;
      piVar12 = (int *)((long)auStack_80 + uVar11 * 4 + 0x1c);
      do {
        lVar8 = lVar8 + -1;
        *piVar12 = *piVar12 << 2;
        piVar12 = piVar12 + 1;
      } while (lVar8 != 0);
LAB_0123f018:
      if (5 < iVar19) {
        uVar6 = uVar3;
        if (2 < (int)uVar3) {
          uVar6 = 3;
        }
        uVar7 = uVar3;
        if (6 < uVar3 - uVar6) {
          uVar10 = uVar3;
          if (2 < (int)uVar3) {
            uVar10 = 3;
          }
          uVar16 = (ulong)(uVar3 - 1);
          uVar13 = (long)auStack_80 + uVar16 * 4 + 0x1c;
          if ((uVar13 + (ulong)(uVar3 - uVar10) * -4 <= uVar13) &&
             (uVar13 = (long)auStack_80 + (ulong)(uVar3 - 3) * 4 + 0x1c,
             uVar13 + (ulong)(uVar3 - uVar10) * -4 <= uVar13)) {
            uVar10 = uVar3;
            if (2 < (int)uVar3) {
              uVar10 = 3;
            }
            if (((long)auStack_5c + (ulong)(uVar3 - 3) * 4 + -4 <=
                 (long)auStack_80 + (uVar16 - (uVar3 - uVar10)) * 4 + 0x1c) ||
               ((long)auStack_5c + uVar16 * 4 + -4 <=
                (long)auStack_80 + ((ulong)(uVar3 - 3) - (ulong)(uVar3 - uVar10)) * 4 + 0x1c)) {
              uVar13 = (ulong)(uVar3 - uVar6) + 1;
              uVar11 = uVar13 & 0x1fffffff8;
              uVar5 = uVar5 + 0xffffffff;
              uVar7 = uVar3 - (int)uVar11;
              uVar16 = uVar11;
              do {
                iVar22 = (int)uVar5;
                lVar8 = (uVar5 & 0xffffffff) * 4;
                uVar16 = uVar16 - 8;
                uVar5 = uVar5 - 8;
                lVar20 = (ulong)(iVar22 - 2) * 4;
                uVar26 = *(undefined8 *)((long)auStack_80 + lVar8 + 0x18);
                uVar23 = *(undefined8 *)((long)auStack_80 + lVar8 + 0x10);
                uVar28 = *(undefined8 *)((long)auStack_80 + lVar8 + 8);
                uVar30 = *(undefined8 *)((long)auStack_80 + lVar20 + 0x18);
                uVar29 = *(undefined8 *)((long)auStack_80 + lVar20 + 0x10);
                uVar36 = *(undefined8 *)((long)auStack_80 + lVar20 + 8);
                uVar33 = *(undefined8 *)((long)auStack_80 + lVar20);
                *(ulong *)((long)auStack_80 + lVar8 + 0x18) =
                     CONCAT44((int)((ulong)uVar26 >> 0x20) - (int)((ulong)uVar30 >> 0x20),
                              (int)uVar26 - (int)uVar30);
                *(ulong *)((long)auStack_80 + lVar8 + 0x10) =
                     CONCAT44((int)((ulong)uVar23 >> 0x20) - (int)((ulong)uVar29 >> 0x20),
                              (int)uVar23 - (int)uVar29);
                *(ulong *)((long)auStack_80 + lVar8 + 8) =
                     CONCAT44((int)((ulong)uVar28 >> 0x20) - (int)((ulong)uVar36 >> 0x20),
                              (int)uVar28 - (int)uVar36);
                *(ulong *)((long)auStack_80 + lVar8) =
                     CONCAT44((int)((ulong)*(undefined8 *)((long)auStack_80 + lVar8) >> 0x20) -
                              (int)((ulong)uVar33 >> 0x20),
                              (int)*(undefined8 *)((long)auStack_80 + lVar8) - (int)uVar33);
              } while (uVar16 != 0);
              if (uVar13 == uVar11) goto LAB_0123f0ec;
            }
          }
        }
        iVar22 = uVar7 + 1;
        piVar12 = (int *)((long)auStack_80 + (ulong)(uVar7 - 3) * 4 + 0x1c);
        piVar17 = (int *)((long)auStack_80 + (ulong)(uVar7 - 1) * 4 + 0x1c);
        do {
          iVar22 = iVar22 + -1;
          *piVar17 = *piVar17 - *piVar12;
          piVar12 = piVar12 + -1;
          piVar17 = piVar17 + -1;
        } while (3 < iVar22);
      }
      goto LAB_0123f0ec;
    }
LAB_0123f11c:
    bVar1 = false;
    uVar5 = (ulong)(iVar19 - 1);
    uVar6 = 1;
    *param_2 = 0x1000;
  }
  if ((param_3 == 0) || (uVar6 == 0xffffffff)) {
LAB_0123f2f8:
    iVar22 = 0x800;
    uVar7 = 0xc;
    uVar10 = 2;
  }
  else {
    if ((uVar6 == 0) || (uVar6 = uVar6 ^ (int)uVar6 >> 0x1f, 0x3fffffff < (int)uVar6)) {
      iVar19 = 0;
      uVar6 = 4;
    }
    else {
      iVar19 = 0;
      do {
        uVar6 = uVar6 * 2;
        iVar19 = (int)(short)((short)iVar19 + 1);
      } while ((int)uVar6 < 0x40000000);
      if (3 < iVar19) goto LAB_0123f2f8;
      uVar6 = 4 - iVar19;
    }
    uVar7 = 0x10 - iVar19;
    iVar22 = 1 << (ulong)(0xfU - iVar19 & 0x1f);
    if (bVar1) {
      uVar10 = uVar3;
      if ((int)uVar3 < 3) {
        uVar10 = 2;
      }
      psVar9 = param_2 + (short)uVar4;
      lVar8 = (ulong)uVar10 - 1;
      puVar14 = &uStack_60;
      piVar12 = (int *)((long)&local_3c + 4);
      psVar18 = param_2;
      do {
        psVar18 = psVar18 + 1;
        psVar9 = psVar9 + -1;
        iVar24 = *piVar12;
        uVar10 = *puVar14;
        lVar8 = lVar8 + -1;
        *psVar18 = (short)((int)(iVar24 + iVar22 + uVar10) >> (uVar7 & 0x1f));
        *psVar9 = (short)((int)((iVar24 + iVar22) - uVar10) >> (uVar7 & 0x1f));
        puVar14 = puVar14 + 1;
        piVar12 = piVar12 + 1;
      } while (lVar8 != 0);
    }
    uVar10 = 6 - iVar19;
    *param_2 = (short)((int)*param_2 >> (uVar6 & 0x1f));
  }
  uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar5 & 0xffffffff) << 1;
  uVar6 = auStack_34[(long)(int)uVar3 + -2];
  iVar19 = (int)*(short *)((long)param_1 + uVar5);
  param_2[(int)uVar3] =
       (short)((int)(uVar6 + iVar22 +
                    (((int)uVar6 >> 0x10) * iVar19 + ((int)((uVar6 >> 1 & 0x7fff) * iVar19) >> 0xf))
                    * 2) >> (uVar7 & 0x1f));
  param_2[(short)uVar4] =
       (short)(((int)*(short *)((long)param_1 + uVar5) >> (uVar10 & 0x1f)) * 0x10000 + 0x10000 >>
              0x11);
  return;
}

