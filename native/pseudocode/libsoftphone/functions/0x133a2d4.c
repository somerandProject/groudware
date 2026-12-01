// rea decompile_all
// name: FUN_0133a2d4
// address: 0x133a2d4
// body: available
// range: 0x133a2d4-0x133a8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133a2d4(float *param_1,long param_2,int param_3,int param_4,int param_5,float *param_6,
                 undefined8 param_7,undefined8 param_8,float *param_9)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  double dVar6;
  int iVar7;
  float *pfVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  float afStack_1070 [2];
  undefined8 local_1068;
  float afStack_1060 [2];
  undefined8 local_1058;
  float local_1050 [1020];
  
  fVar25 = *param_1;
  lVar23 = (long)(int)fVar25;
  uVar4 = (int)fVar25 - param_3;
  if (0 < param_3) {
    lVar9 = (long)(int)uVar4;
    lVar14 = lVar23;
    if (lVar23 < lVar9 + 1) {
      lVar14 = lVar9 + 1;
    }
    uVar11 = lVar14 - lVar9;
    lVar14 = lVar9;
    if (uVar11 < 8) {
LAB_0133a3b4:
      do {
        fVar24 = *(float *)(param_2 + lVar14 * 4);
        lVar9 = lVar14 + 1;
        param_1[lVar14 + 0x79] = fVar24 * fVar24;
        lVar14 = lVar9;
      } while (lVar9 < lVar23);
    }
    else {
      lVar2 = lVar23;
      if (lVar23 < lVar9 + 1) {
        lVar2 = lVar9 + 1;
      }
      if ((param_1 + lVar9 + 0x79 < (float *)(param_2 + lVar2 * 4)) &&
         ((float *)(param_2 + lVar9 * 4) < param_1 + lVar2 + 0x79)) goto LAB_0133a3b4;
      uVar13 = uVar11 & 0xfffffffffffffff8;
      lVar14 = uVar13 + lVar9;
      puVar16 = (undefined8 *)(lVar9 * 4 + param_2 + 0x10);
      pfVar8 = param_1 + lVar9 + 0x7d;
      uVar15 = uVar13;
      do {
        fVar26 = (float)puVar16[-1];
        fVar27 = (float)((ulong)puVar16[-1] >> 0x20);
        fVar24 = (float)puVar16[-2];
        fVar35 = (float)((ulong)puVar16[-2] >> 0x20);
        fVar30 = (float)puVar16[1];
        fVar31 = (float)((ulong)puVar16[1] >> 0x20);
        fVar28 = (float)*puVar16;
        fVar29 = (float)((ulong)*puVar16 >> 0x20);
        uVar15 = uVar15 - 8;
        puVar16 = puVar16 + 4;
        *(ulong *)(pfVar8 + -2) = CONCAT44(fVar27 * fVar27,fVar26 * fVar26);
        *(ulong *)(pfVar8 + -4) = CONCAT44(fVar35 * fVar35,fVar24 * fVar24);
        *(ulong *)(pfVar8 + 2) = CONCAT44(fVar31 * fVar31,fVar30 * fVar30);
        *(ulong *)pfVar8 = CONCAT44(fVar29 * fVar29,fVar28 * fVar28);
        pfVar8 = pfVar8 + 8;
      } while (uVar15 != 0);
      if (uVar11 != uVar13) goto LAB_0133a3b4;
    }
    if (0 < param_3) {
      lVar14 = (long)(int)uVar4;
      do {
        fVar35 = param_1[lVar14 + 0x79];
        lVar9 = lVar14 + 1;
        fVar24 = param_1[0x2d2] * 0.95 + (fVar35 - param_1[0x2d1]);
        param_1[0x2d2] = fVar24;
        param_1[0x2d1] = fVar35;
        param_1[lVar14 + 0x79] = fVar24 + 1.0;
        lVar14 = lVar9;
      } while (lVar9 < lVar23);
      if (0 < param_3) {
        lVar14 = (long)(int)uVar4;
        do {
          lVar9 = 0;
          *(undefined8 *)(param_1 + 0x2d5) = *(undefined8 *)(param_1 + 0x2d6);
          *(undefined8 *)(param_1 + 0x2d3) = *(undefined8 *)(param_1 + 0x2d4);
          *(undefined8 *)(param_1 + 0x2d9) = *(undefined8 *)(param_1 + 0x2da);
          *(undefined8 *)(param_1 + 0x2d7) = *(undefined8 *)(param_1 + 0x2d8);
          *(undefined8 *)(param_1 + 0x2dd) = *(undefined8 *)(param_1 + 0x2de);
          *(undefined8 *)(param_1 + 0x2db) = *(undefined8 *)(param_1 + 0x2dc);
          *(undefined8 *)(param_1 + 0x2e1) = *(undefined8 *)(param_1 + 0x2e2);
          *(undefined8 *)(param_1 + 0x2df) = *(undefined8 *)(param_1 + 0x2e0);
          *(undefined8 *)(param_1 + 0x2e5) = *(undefined8 *)(param_1 + 0x2e6);
          *(undefined8 *)(param_1 + 0x2e3) = *(undefined8 *)(param_1 + 0x2e4);
          *(undefined8 *)(param_1 + 0x2e9) = *(undefined8 *)(param_1 + 0x2ea);
          *(undefined8 *)(param_1 + 0x2e7) = *(undefined8 *)(param_1 + 0x2e8);
          *(undefined8 *)(param_1 + 0x2ed) = *(undefined8 *)(param_1 + 0x2ee);
          *(undefined8 *)(param_1 + 0x2eb) = *(undefined8 *)(param_1 + 0x2ec);
          *(undefined8 *)(param_1 + 0x2f1) = *(undefined8 *)(param_1 + 0x2f2);
          *(undefined8 *)(param_1 + 0x2ef) = *(undefined8 *)(param_1 + 0x2f0);
          *(undefined8 *)(param_1 + 0x2f5) = *(undefined8 *)(param_1 + 0x2f6);
          *(undefined8 *)(param_1 + 0x2f3) = *(undefined8 *)(param_1 + 0x2f4);
          *(undefined8 *)(param_1 + 0x2f9) = *(undefined8 *)(param_1 + 0x2fa);
          *(undefined8 *)(param_1 + 0x2f7) = *(undefined8 *)(param_1 + 0x2f8);
          *(undefined8 *)(param_1 + 0x2fd) = *(undefined8 *)(param_1 + 0x2fe);
          *(undefined8 *)(param_1 + 0x2fb) = *(undefined8 *)(param_1 + 0x2fc);
          fVar24 = 0.0;
          *(undefined8 *)(param_1 + 0x2ff) = *(undefined8 *)(param_1 + 0x300);
          param_1[0x301] = param_1[0x302];
          param_1[0x302] = param_1[lVar14 + 0x79];
          param_1[lVar14 + 0x79] = 0.0;
          do {
            pfVar8 = (float *)((long)(param_1 + 0x2d3) + lVar9);
            pfVar17 = (float *)((long)&DAT_0034b6d8 + lVar9);
            lVar9 = lVar9 + 4;
            fVar24 = fVar24 + *pfVar8 * *pfVar17;
            param_1[lVar14 + 0x79] = fVar24;
          } while (lVar9 != 0xc0);
          lVar14 = lVar14 + 1;
        } while (lVar14 < lVar23);
      }
    }
  }
  memset(&local_1068,0,0x1000);
  if (4 < (int)fVar25) {
    uVar11 = (ulong)(uint)fVar25 / 5;
    if ((uint)fVar25 < 0xf) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar11 & 0x3ffffffe;
      pfVar8 = param_1 + 0x79;
      pfVar18 = afStack_1060;
      uVar15 = uVar13;
      pfVar17 = param_1;
      do {
        fVar25 = *pfVar8;
        fVar24 = pfVar8[5];
        fVar35 = pfVar17[2];
        uVar15 = uVar15 - 2;
        pfVar8 = pfVar8 + 10;
        pfVar18[-2] = fVar25 * pfVar17[1];
        *pfVar18 = fVar24 * fVar35;
        pfVar18 = pfVar18 + 4;
        pfVar17 = pfVar17 + 2;
      } while (uVar15 != 0);
      if (uVar13 == uVar11) goto LAB_0133a5c8;
    }
    pfVar8 = param_1 + uVar13;
    lVar23 = uVar11 - uVar13;
    pfVar17 = afStack_1070 + uVar13 * 2 + 2;
    pfVar18 = param_1 + uVar13 * 5 + 0x79;
    do {
      pfVar8 = pfVar8 + 1;
      lVar23 = lVar23 + -1;
      *pfVar17 = *pfVar18 * *pfVar8;
      pfVar17 = pfVar17 + 2;
      pfVar18 = pfVar18 + 5;
    } while (lVar23 != 0);
  }
LAB_0133a5c8:
  FUN_013368c4(*(undefined8 *)(param_1 + 0x304),&local_1068);
  lVar23 = 0;
  do {
    pfVar8 = (float *)((long)afStack_1070 + lVar23 + 8);
    fVar35 = (float)*(undefined8 *)((long)afStack_1060 + lVar23);
    fVar26 = (float)((ulong)*(undefined8 *)((long)afStack_1060 + lVar23) >> 0x20);
    uVar5 = *(undefined8 *)pfVar8;
    fVar25 = (float)uVar5;
    fVar24 = (float)((ulong)uVar5 >> 0x20);
    fVar29 = (float)*(undefined8 *)((long)local_1050 + lVar23);
    fVar30 = (float)((ulong)*(undefined8 *)((long)local_1050 + lVar23) >> 0x20);
    uVar5 = *(undefined8 *)((long)afStack_1060 + lVar23 + 8);
    fVar27 = (float)uVar5;
    fVar28 = (float)((ulong)uVar5 >> 0x20);
    lVar14 = lVar23 + 0x20;
    *pfVar8 = fVar25 * fVar25 + fVar24 * fVar24;
    *(float *)((long)afStack_1060 + lVar23) = fVar35 * fVar35 + fVar26 * fVar26;
    *(float *)((long)afStack_1060 + lVar23 + 8) = fVar27 * fVar27 + fVar28 * fVar28;
    *(float *)((long)local_1050 + lVar23) = fVar29 * fVar29 + fVar30 * fVar30;
    lVar23 = lVar14;
  } while (lVar14 != 0x1000);
  iVar3 = 0;
  if (param_5 != 0) {
    iVar3 = 0xa00 / param_5;
  }
  iVar7 = 0;
  if (param_4 != 0) {
    iVar7 = 0xa00 / param_4;
  }
  dVar6 = 0.0;
  iVar10 = iVar3;
  if (iVar3 <= iVar7) {
    lVar23 = (long)iVar3 + -1;
    pfVar8 = afStack_1070 + (long)iVar3 * 2 + 2;
    fVar25 = 0.0;
    iVar19 = iVar3;
    do {
      lVar23 = lVar23 + 1;
      fVar24 = *pfVar8;
      iVar12 = iVar19;
      if (*pfVar8 <= fVar25) {
        fVar24 = fVar25;
        iVar12 = iVar10;
      }
      iVar10 = iVar12;
      iVar19 = iVar19 + 1;
      pfVar8 = pfVar8 + 2;
      fVar25 = fVar24;
    } while (lVar23 < iVar7);
    dVar6 = (double)fVar24;
  }
  iVar7 = iVar10;
  if (iVar10 < 0) {
    iVar7 = iVar10 + 1;
  }
  iVar7 = iVar7 >> 1;
  iVar19 = iVar10;
  if (iVar3 <= iVar7) {
    iVar12 = 2;
    iVar20 = (int)((*param_9 * 1273.2395 * 2560.0) / 8000.0);
    do {
      iVar21 = (int)((double)iVar7 * 0.8);
      iVar22 = iVar3;
      if (iVar3 <= iVar21) {
        iVar22 = iVar21;
      }
      iVar7 = (int)((double)iVar7 * 1.2);
      dVar32 = 0.15;
      if (iVar20 <= iVar22 || iVar7 <= iVar20) {
        dVar32 = 0.3;
      }
      fVar25 = 0.0;
      if (iVar22 <= iVar7) {
        fVar25 = 0.0;
        lVar23 = (long)iVar22;
        pfVar8 = afStack_1070 + (long)iVar22 * 2 + 2;
        do {
          fVar24 = *pfVar8;
          iVar21 = (int)lVar23;
          if (*pfVar8 <= fVar25) {
            fVar24 = fVar25;
            iVar21 = iVar22;
          }
          iVar22 = iVar21;
          fVar25 = fVar24;
          bVar1 = lVar23 < iVar7;
          lVar23 = lVar23 + 1;
          pfVar8 = pfVar8 + 2;
        } while (bVar1);
      }
      if ((((float)(dVar32 * dVar6) < fVar25) && (afStack_1070[(long)iVar22 * 2] < fVar25)) &&
         (afStack_1060[(long)iVar22 * 2] < fVar25)) {
        iVar19 = iVar22;
      }
      iVar12 = iVar12 + 1;
      iVar7 = 0;
      if (iVar12 != 0) {
        iVar7 = iVar10 / iVar12;
      }
    } while (iVar3 <= iVar7);
  }
  if (0 < (int)uVar4) {
    lVar23 = (long)param_3;
    uVar11 = (ulong)uVar4;
    if ((uVar4 < 8) ||
       ((param_1 + 0x79 < param_1 + uVar11 + lVar23 + 0x79 &&
        (param_1 + lVar23 + 0x79 < param_1 + uVar11 + 0x79)))) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar11 & 0xfffffff8;
      pfVar8 = param_1 + 0x7d;
      uVar13 = uVar15;
      do {
        pfVar17 = pfVar8 + lVar23;
        uVar5 = *(undefined8 *)(pfVar17 + -4);
        uVar34 = *(undefined8 *)(pfVar17 + 2);
        uVar33 = *(undefined8 *)pfVar17;
        uVar13 = uVar13 - 8;
        *(undefined8 *)(pfVar8 + -2) = *(undefined8 *)(pfVar17 + -2);
        *(undefined8 *)(pfVar8 + -4) = uVar5;
        *(undefined8 *)(pfVar8 + 2) = uVar34;
        *(undefined8 *)pfVar8 = uVar33;
        pfVar8 = pfVar8 + 8;
      } while (uVar13 != 0);
      if (uVar15 == uVar11) goto LAB_0133a850;
    }
    lVar14 = uVar11 - uVar15;
    pfVar8 = param_1 + uVar15 + 0x79;
    pfVar17 = param_1 + uVar15 + lVar23 + 0x79;
    do {
      lVar14 = lVar14 + -1;
      *pfVar8 = *pfVar17;
      pfVar8 = pfVar8 + 1;
      pfVar17 = pfVar17 + 1;
    } while (lVar14 != 0);
  }
LAB_0133a850:
  *param_6 = 8000.0 / (((float)iVar19 * 8000.0) / 2560.0);
  return;
}

