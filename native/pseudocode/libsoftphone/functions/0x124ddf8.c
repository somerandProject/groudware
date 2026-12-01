// rea decompile_all
// name: FUN_0124ddf8
// address: 0x124ddf8
// body: available
// range: 0x124ddf8-0x124e4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0124ddf8(short *param_1,undefined2 *param_2,ulong param_3)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  ulong uVar4;
  long lVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  int *piVar10;
  undefined2 *puVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int *piVar16;
  undefined2 *puVar17;
  uint *puVar18;
  ulong uVar19;
  uint *puVar20;
  long lVar21;
  int iVar22;
  int iVar24;
  undefined8 uVar23;
  int iVar25;
  int iVar27;
  undefined8 uVar26;
  undefined8 uVar28;
  uint uVar30;
  undefined8 uVar29;
  uint uVar32;
  undefined8 uVar31;
  uint uVar33;
  uint uVar35;
  undefined8 uVar34;
  uint uVar36;
  uint uVar38;
  undefined8 uVar37;
  uint auStack_1003c [16367];
  undefined8 auStack_80 [3];
  uint local_68;
  uint local_64;
  uint uStack_60;
  undefined8 auStack_5c [3];
  uint local_40;
  undefined8 local_3c;
  uint auStack_34 [2];
  undefined8 auStack_2c [3];
  
  sVar3 = (short)param_3;
  iVar12 = (int)sVar3;
  uVar2 = (int)((uint)param_3 << 0x10) >> 0x11;
  uVar4 = (ulong)uVar2;
  if (iVar12 < 0x12) {
    local_3c._0_4_ = 0x800000;
    local_3c._4_4_ = *param_1 * -0x200;
    if (3 < iVar12) {
      lVar5 = 0;
      puVar18 = auStack_34;
      lVar13 = -4;
      uVar19 = 2;
      psVar6 = param_1;
      do {
        uVar8 = puVar18[-2];
        psVar6 = psVar6 + 2;
        sVar1 = *psVar6;
        *puVar18 = uVar8;
        lVar21 = lVar5;
        uVar30 = uVar8;
        while( true ) {
          uVar7 = puVar18[-1];
          *puVar18 = uVar30 + uVar8 +
                     (((int)((uVar7 >> 1 & 0x7fff) * (int)sVar1) >> 0xe & 0x7ffffffeU) +
                     ((int)uVar7 >> 0xf & 0x7ffffffeU) * (int)sVar1) * -2;
          if (lVar21 == 0) break;
          uVar8 = puVar18[-3];
          lVar21 = lVar21 + -1;
          puVar18 = puVar18 + -1;
          uVar30 = uVar7;
        }
        uVar19 = uVar19 + 1;
        lVar5 = lVar5 + 1;
        puVar18[-1] = uVar7 + sVar1 * -0x200;
        puVar18 = (uint *)((long)puVar18 - lVar13);
        lVar13 = lVar13 + -4;
      } while (uVar19 != uVar2 + 1);
      goto LAB_0124dff4;
    }
    local_64 = 0x800000;
    uStack_60 = param_1[1] * -0x200;
LAB_0124e298:
    uVar8 = iVar12 - 1;
    uVar4 = (ulong)uVar8;
    if (uVar8 != 0 && 0 < iVar12) {
      sVar1 = param_1[(int)uVar8];
      uVar8 = uVar2;
      if ((int)uVar2 < 2) {
        uVar8 = 1;
      }
      uVar19 = (ulong)uVar8;
      if (uVar8 < 4) {
        uVar9 = 0;
LAB_0124e354:
        lVar5 = uVar19 - uVar9;
        puVar18 = (uint *)((long)auStack_80 + uVar9 * 4 + 0x1c);
        puVar20 = auStack_34 + (uVar9 - 2);
        do {
          uVar8 = *puVar20;
          lVar5 = lVar5 + -1;
          uVar30 = *puVar18;
          iVar22 = (int)sVar1;
          *puVar20 = uVar8 + ((int)uVar8 >> 0xf & 0xfffffffeU) * iVar22 +
                     ((int)((uVar8 >> 1 & 0x7fff) * iVar22) >> 0xe & 0xfffffffeU);
          *puVar18 = uVar30 - (((int)((uVar30 >> 1 & 0x7fff) * iVar22) >> 0xe & 0xfffffffeU) +
                              ((int)uVar30 >> 0xf & 0xfffffffeU) * iVar22);
          puVar18 = puVar18 + 1;
          puVar20 = puVar20 + 1;
        } while (lVar5 != 0);
      }
      else {
        uVar9 = uVar19 & 0x7ffffffc;
        iVar22 = (int)sVar1;
        iVar24 = (int)sVar1;
        iVar25 = (int)sVar1;
        iVar27 = (int)sVar1;
        puVar14 = &local_3c;
        puVar18 = &local_64;
        uVar15 = uVar9;
        do {
          uVar26 = *(undefined8 *)(puVar18 + 2);
          uVar23 = *(undefined8 *)puVar18;
          uVar15 = uVar15 - 4;
          uVar29 = puVar14[1];
          uVar28 = *puVar14;
          uVar8 = (uint)uVar23;
          uVar30 = (uint)((ulong)uVar23 >> 0x20);
          uVar7 = (uint)uVar26;
          uVar32 = (uint)((ulong)uVar26 >> 0x20);
          uVar33 = (uint)uVar28;
          uVar35 = (uint)((ulong)uVar28 >> 0x20);
          uVar36 = (uint)uVar29;
          uVar38 = (uint)((ulong)uVar29 >> 0x20);
          puVar14[1] = CONCAT44(uVar38 + ((int)uVar38 >> 0xf & 0xfffffffeU) * iVar27 +
                                ((int)((CONCAT11((char)((ulong)uVar29 >> 0x29),(char)(uVar38 >> 1))
                                       & 0x7fff) * iVar27) >> 0xe & 0xfffffffeU),
                                uVar36 + ((int)uVar36 >> 0xf & 0xfffffffeU) * iVar25 +
                                ((int)((CONCAT11((char)((uint3)((ulong)uVar29 >> 8) >> 1),
                                                 (char)(uVar36 >> 1)) & 0x7fff) * iVar25) >> 0xe &
                                0xfffffffeU));
          *puVar14 = CONCAT44(uVar35 + ((int)uVar35 >> 0xf & 0xfffffffeU) * iVar24 +
                              ((int)((CONCAT11((char)((ulong)uVar28 >> 0x29),(char)(uVar35 >> 1)) &
                                     0x7fff) * iVar24) >> 0xe & 0xfffffffeU),
                              uVar33 + ((int)uVar33 >> 0xf & 0xfffffffeU) * iVar22 +
                              ((int)((CONCAT11((char)((uint3)((ulong)uVar28 >> 8) >> 1),
                                               (char)(uVar33 >> 1)) & 0x7fff) * iVar22) >> 0xe &
                              0xfffffffeU));
          *(ulong *)(puVar18 + 2) =
               CONCAT44(uVar32 - (((int)((CONCAT11((char)((ulong)uVar26 >> 0x29),(char)(uVar32 >> 1)
                                                  ) & 0x7fff) * iVar27) >> 0xe & 0xfffffffeU) +
                                 ((int)uVar32 >> 0xf & 0xfffffffeU) * iVar27),
                        uVar7 - (((int)((CONCAT11((char)((uint3)((ulong)uVar26 >> 8) >> 1),
                                                  (char)(uVar7 >> 1)) & 0x7fff) * iVar25) >> 0xe &
                                 0xfffffffeU) + ((int)uVar7 >> 0xf & 0xfffffffeU) * iVar25));
          *(ulong *)puVar18 =
               CONCAT44(uVar30 - (((int)((CONCAT11((char)((ulong)uVar23 >> 0x29),(char)(uVar30 >> 1)
                                                  ) & 0x7fff) * iVar24) >> 0xe & 0xfffffffeU) +
                                 ((int)uVar30 >> 0xf & 0xfffffffeU) * iVar24),
                        uVar8 - (((int)((CONCAT11((char)((uint3)((ulong)uVar23 >> 8) >> 1),
                                                  (char)(uVar8 >> 1)) & 0x7fff) * iVar22) >> 0xe &
                                 0xfffffffeU) + ((int)uVar8 >> 0xf & 0xfffffffeU) * iVar22));
          puVar14 = puVar14 + 2;
          puVar18 = puVar18 + 4;
        } while (uVar15 != 0);
        if (uVar9 != uVar19) goto LAB_0124e354;
      }
      *param_2 = 0x1000;
      if (iVar12 < 4) {
        param_3 = (ulong)sVar3;
      }
      else {
        uVar8 = uVar2;
        if ((int)uVar2 < 3) {
          uVar8 = 2;
        }
        puVar17 = param_2 + (param_3 & 0xffff);
        param_3 = param_3 & 0xffff;
        lVar5 = (ulong)uVar8 - 1;
        puVar18 = &uStack_60;
        piVar10 = (int *)((long)&local_3c + 4);
        puVar11 = param_2;
        do {
          puVar11 = puVar11 + 1;
          puVar17 = puVar17 + -1;
          iVar12 = *piVar10;
          uVar8 = *puVar18;
          lVar5 = lVar5 + -1;
          *puVar11 = (short)(iVar12 + 0x800 + uVar8 >> 0xc);
          *puVar17 = (short)((iVar12 + 0x800) - uVar8 >> 0xc);
          puVar18 = puVar18 + 1;
          piVar10 = piVar10 + 1;
        } while (lVar5 != 0);
      }
      goto LAB_0124e438;
    }
  }
  else {
    lVar5 = 0;
    puVar18 = auStack_34;
    lVar13 = -4;
    uVar19 = 2;
    local_3c._0_4_ = 0x200000;
    local_3c._4_4_ = *param_1 * -0x80;
    psVar6 = param_1;
    do {
      uVar8 = puVar18[-2];
      psVar6 = psVar6 + 2;
      sVar1 = *psVar6;
      *puVar18 = uVar8;
      lVar21 = lVar5;
      uVar30 = uVar8;
      while( true ) {
        uVar7 = puVar18[-1];
        *puVar18 = uVar30 + uVar8 +
                   (((int)((uVar7 >> 1 & 0x7fff) * (int)sVar1) >> 0xe & 0x7ffffffeU) +
                   ((int)uVar7 >> 0xf & 0x7ffffffeU) * (int)sVar1) * -2;
        if (lVar21 == 0) break;
        uVar8 = puVar18[-3];
        lVar21 = lVar21 + -1;
        puVar18 = puVar18 + -1;
        uVar30 = uVar7;
      }
      uVar19 = uVar19 + 1;
      lVar5 = lVar5 + 1;
      puVar18[-1] = uVar7 + sVar1 * -0x80;
      puVar18 = (uint *)((long)puVar18 - lVar13);
      lVar13 = lVar13 + -4;
    } while (uVar19 != uVar2 + 1);
    if (((uint)param_3 >> 0xf & 1) == 0) {
      uVar8 = uVar2;
      if ((int)uVar2 < 1) {
        uVar8 = 0;
      }
      uVar19 = (ulong)(uVar8 + 1);
      if (uVar8 < 7) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar19 & 0x7ffffff8;
        puVar14 = auStack_2c;
        uVar15 = uVar9;
        do {
          uVar15 = uVar15 - 8;
          puVar14[-1] = CONCAT44((int)((ulong)puVar14[-1] >> 0x20) << 2,(int)puVar14[-1] << 2);
          puVar14[-2] = CONCAT44((int)((ulong)puVar14[-2] >> 0x20) << 2,(int)puVar14[-2] << 2);
          puVar14[1] = CONCAT44((int)((ulong)puVar14[1] >> 0x20) << 2,(int)puVar14[1] << 2);
          *puVar14 = CONCAT44((int)((ulong)*puVar14 >> 0x20) << 2,(int)*puVar14 << 2);
          puVar14 = puVar14 + 4;
        } while (uVar15 != 0);
        if (uVar9 == uVar19) goto LAB_0124dff4;
      }
      lVar5 = uVar19 - uVar9;
      puVar18 = auStack_34 + (uVar9 - 2);
      do {
        lVar5 = lVar5 + -1;
        *puVar18 = *puVar18 << 2;
        puVar18 = puVar18 + 1;
      } while (lVar5 != 0);
    }
LAB_0124dff4:
    psVar6 = param_1 + 1;
    if (iVar12 < 0x12) {
      local_64 = 0x800000;
      uStack_60 = *psVar6 * -0x200;
      if (5 < iVar12) {
        lVar5 = 0;
        puVar18 = (uint *)auStack_5c;
        lVar13 = -4;
        uVar19 = 2;
        do {
          uVar8 = puVar18[-2];
          psVar6 = psVar6 + 2;
          sVar1 = *psVar6;
          *puVar18 = uVar8;
          lVar21 = lVar5;
          uVar30 = uVar8;
          while( true ) {
            uVar7 = puVar18[-1];
            *puVar18 = uVar30 + uVar8 +
                       (((int)((uVar7 >> 1 & 0x7fff) * (int)sVar1) >> 0xe & 0x7ffffffeU) +
                       ((int)uVar7 >> 0xf & 0x7ffffffeU) * (int)sVar1) * -2;
            if (lVar21 == 0) break;
            uVar8 = puVar18[-3];
            lVar21 = lVar21 + -1;
            puVar18 = puVar18 + -1;
            uVar30 = uVar7;
          }
          uVar19 = uVar19 + 1;
          lVar5 = lVar5 + 1;
          puVar18[-1] = uVar7 + sVar1 * -0x200;
          puVar18 = (uint *)((long)puVar18 - lVar13);
          lVar13 = lVar13 + -4;
        } while (uVar19 != uVar4);
        goto LAB_0124e1c4;
      }
      goto LAB_0124e298;
    }
    lVar5 = 0;
    puVar18 = (uint *)auStack_5c;
    uVar19 = 2;
    lVar13 = -4;
    local_64 = 0x200000;
    uStack_60 = *psVar6 * -0x80;
    do {
      uVar8 = puVar18[-2];
      psVar6 = psVar6 + 2;
      sVar1 = *psVar6;
      *puVar18 = uVar8;
      lVar21 = lVar5;
      uVar30 = uVar8;
      while( true ) {
        uVar7 = puVar18[-1];
        *puVar18 = uVar30 + uVar8 +
                   (((int)((uVar7 >> 1 & 0x7fff) * (int)sVar1) >> 0xe & 0x7ffffffeU) +
                   ((int)uVar7 >> 0xf & 0x7ffffffeU) * (int)sVar1) * -2;
        if (lVar21 == 0) break;
        uVar8 = puVar18[-3];
        lVar21 = lVar21 + -1;
        puVar18 = puVar18 + -1;
        uVar30 = uVar7;
      }
      uVar19 = uVar19 + 1;
      lVar5 = lVar5 + 1;
      puVar18[-1] = uVar7 + sVar1 * -0x80;
      puVar18 = (uint *)((long)puVar18 - lVar13);
      lVar13 = lVar13 + -4;
    } while (uVar19 != uVar4);
    if (1 < iVar12) {
      uVar8 = uVar2;
      if ((int)uVar2 < 2) {
        uVar8 = 1;
      }
      uVar19 = (ulong)uVar8;
      if (uVar8 < 8) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar19 & 0x7ffffff8;
        puVar14 = auStack_5c + 1;
        uVar15 = uVar9;
        do {
          uVar15 = uVar15 - 8;
          puVar14[-1] = CONCAT44((int)((ulong)puVar14[-1] >> 0x20) << 2,(int)puVar14[-1] << 2);
          puVar14[-2] = CONCAT44((int)((ulong)puVar14[-2] >> 0x20) << 2,(int)puVar14[-2] << 2);
          puVar14[1] = CONCAT44((int)((ulong)puVar14[1] >> 0x20) << 2,(int)puVar14[1] << 2);
          *puVar14 = CONCAT44((int)((ulong)*puVar14 >> 0x20) << 2,(int)*puVar14 << 2);
          puVar14 = puVar14 + 4;
        } while (uVar15 != 0);
        if (uVar9 == uVar19) goto LAB_0124e1c4;
      }
      lVar5 = uVar19 - uVar9;
      piVar10 = (int *)((long)auStack_80 + uVar9 * 4 + 0x1c);
      do {
        lVar5 = lVar5 + -1;
        *piVar10 = *piVar10 << 2;
        piVar10 = piVar10 + 1;
      } while (lVar5 != 0);
LAB_0124e1c4:
      if (5 < iVar12) {
        uVar8 = uVar2;
        if (2 < (int)uVar2) {
          uVar8 = 3;
        }
        uVar30 = uVar2;
        if (6 < uVar2 - uVar8) {
          uVar7 = uVar2;
          if (2 < (int)uVar2) {
            uVar7 = 3;
          }
          uVar15 = (ulong)(uVar2 - 1);
          uVar19 = (long)auStack_80 + uVar15 * 4 + 0x1c;
          if ((uVar19 + (ulong)(uVar2 - uVar7) * -4 <= uVar19) &&
             (uVar19 = (long)auStack_80 + (ulong)(uVar2 - 3) * 4 + 0x1c,
             uVar19 + (ulong)(uVar2 - uVar7) * -4 <= uVar19)) {
            uVar7 = uVar2;
            if (2 < (int)uVar2) {
              uVar7 = 3;
            }
            if (((long)auStack_5c + (ulong)(uVar2 - 3) * 4 + -4 <=
                 (long)auStack_80 + (uVar15 - (uVar2 - uVar7)) * 4 + 0x1c) ||
               ((long)auStack_5c + uVar15 * 4 + -4 <=
                (long)auStack_80 + ((ulong)(uVar2 - 3) - (ulong)(uVar2 - uVar7)) * 4 + 0x1c)) {
              uVar19 = (ulong)(uVar2 - uVar8) + 1;
              uVar9 = uVar19 & 0x1fffffff8;
              uVar4 = uVar4 + 0xffffffff;
              uVar15 = uVar9;
              do {
                iVar22 = (int)uVar4;
                lVar5 = (uVar4 & 0xffffffff) * 4;
                uVar15 = uVar15 - 8;
                uVar4 = uVar4 - 8;
                lVar13 = (ulong)(iVar22 - 2) * 4;
                uVar26 = *(undefined8 *)((long)auStack_80 + lVar5 + 0x18);
                uVar23 = *(undefined8 *)((long)auStack_80 + lVar5 + 0x10);
                uVar28 = *(undefined8 *)((long)auStack_80 + lVar5 + 8);
                uVar31 = *(undefined8 *)((long)auStack_80 + lVar13 + 0x18);
                uVar29 = *(undefined8 *)((long)auStack_80 + lVar13 + 0x10);
                uVar37 = *(undefined8 *)((long)auStack_80 + lVar13 + 8);
                uVar34 = *(undefined8 *)((long)auStack_80 + lVar13);
                *(ulong *)((long)auStack_80 + lVar5 + 0x18) =
                     CONCAT44((int)((ulong)uVar26 >> 0x20) - (int)((ulong)uVar31 >> 0x20),
                              (int)uVar26 - (int)uVar31);
                *(ulong *)((long)auStack_80 + lVar5 + 0x10) =
                     CONCAT44((int)((ulong)uVar23 >> 0x20) - (int)((ulong)uVar29 >> 0x20),
                              (int)uVar23 - (int)uVar29);
                *(ulong *)((long)auStack_80 + lVar5 + 8) =
                     CONCAT44((int)((ulong)uVar28 >> 0x20) - (int)((ulong)uVar37 >> 0x20),
                              (int)uVar28 - (int)uVar37);
                *(ulong *)((long)auStack_80 + lVar5) =
                     CONCAT44((int)((ulong)*(undefined8 *)((long)auStack_80 + lVar5) >> 0x20) -
                              (int)((ulong)uVar34 >> 0x20),
                              (int)*(undefined8 *)((long)auStack_80 + lVar5) - (int)uVar34);
              } while (uVar15 != 0);
              uVar30 = uVar2 - (int)uVar9;
              if (uVar19 == uVar9) goto LAB_0124e298;
            }
          }
        }
        iVar22 = uVar30 + 1;
        piVar10 = (int *)((long)auStack_80 + (ulong)(uVar30 - 3) * 4 + 0x1c);
        piVar16 = (int *)((long)auStack_80 + (ulong)(uVar30 - 1) * 4 + 0x1c);
        do {
          iVar22 = iVar22 + -1;
          *piVar16 = *piVar16 - *piVar10;
          piVar10 = piVar10 + -1;
          piVar16 = piVar16 + -1;
        } while (3 < iVar22);
      }
      goto LAB_0124e298;
    }
  }
  uVar4 = (ulong)(iVar12 - 1);
  param_3 = (ulong)sVar3;
  *param_2 = 0x1000;
LAB_0124e438:
  uVar4 = -(uVar4 >> 0x1f) & 0xfffffffe00000000 | uVar4 << 1;
  uVar8 = auStack_34[(long)(int)uVar2 + -2];
  iVar12 = (int)*(short *)((long)param_1 + uVar4);
  param_2[(int)uVar2] =
       (short)(uVar8 + ((int)uVar8 >> 0xf & 0xffffffeU) * iVar12 +
               ((int)((uVar8 >> 1 & 0x7fff) * iVar12) >> 0xe & 0xffffffeU) + 0x800 >> 0xc);
  param_2[param_3] = (short)((int)*(short *)((long)param_1 + uVar4) + 4U >> 3);
  return;
}

