// rea decompile_all
// name: FUN_0125b10c
// address: 0x125b10c
// body: available
// range: 0x125b10c-0x125b9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0125b10c(undefined8 param_1,float *param_2,undefined8 param_3,float *param_4,float *param_5,
                int param_6,long param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  long lVar10;
  bool bVar11;
  bool bVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_24;
  
  FUN_012583ec(param_7 + 0x1184,param_1,param_3,&local_24);
  fVar21 = param_2[4];
  fVar22 = *param_2;
  fVar23 = param_2[1];
  fVar24 = param_2[2];
  fVar25 = param_2[3];
  fVar26 = -1.0 / (fVar21 * -fVar21 + fVar24 * fVar22 * 4.0);
  fVar27 = fVar26 * (fVar21 * -fVar25 + fVar23 * (fVar24 + fVar24));
  fVar26 = (fVar21 * -fVar23 + fVar25 * (fVar22 + fVar22)) * fVar26;
  fVar28 = 0.94;
  if (fVar27 <= 0.94 || param_6 != 1) {
    fVar28 = fVar27;
  }
  fVar27 = (fVar26 - local_24 * (DAT_0141f970 + fVar28 * DAT_0141f964)) * -0.032623;
  fVar28 = (fVar26 * -DAT_0141f964 +
           local_24 * DAT_0141f96c * (fVar28 * DAT_0141f964 - DAT_0141f968)) * -0.032623;
  if (local_24 <= 0.0) {
    if (local_24 * DAT_0141f974 <= fVar28) {
      uVar14 = 0;
    }
    else if (local_24 * DAT_0141f978 <= fVar28) {
      uVar14 = 1;
    }
    else if (local_24 * DAT_0141f97c <= fVar28) {
      uVar14 = 2;
    }
    else if (local_24 * DAT_0141f980 <= fVar28) {
      uVar14 = 3;
    }
    else {
      uVar14 = 4;
    }
    if (local_24 * DAT_0141f984 <= fVar27) goto LAB_0125b3f0;
    if (local_24 * DAT_0141f988 <= fVar27) goto LAB_0125b3f8;
    if (local_24 * DAT_0141f98c <= fVar27) goto LAB_0125b400;
    if (local_24 * DAT_0141f990 <= fVar27) goto LAB_0125b408;
    if (local_24 * DAT_0141f994 <= fVar27) goto LAB_0125b410;
    if (local_24 * DAT_0141f998 <= fVar27) goto LAB_0125b418;
    if (local_24 * DAT_0141f99c <= fVar27) goto LAB_0125b420;
    if (local_24 * DAT_0141f9a0 <= fVar27) goto LAB_0125b3e8;
  }
  else {
    if (fVar28 <= local_24 * DAT_0141f974) {
      uVar14 = 0;
    }
    else if (fVar28 <= local_24 * DAT_0141f978) {
      uVar14 = 1;
    }
    else if (fVar28 <= local_24 * DAT_0141f97c) {
      uVar14 = 2;
    }
    else if (fVar28 <= local_24 * DAT_0141f980) {
      uVar14 = 3;
    }
    else {
      uVar14 = 4;
    }
    if (fVar27 <= local_24 * DAT_0141f984) {
LAB_0125b3f0:
      uVar16 = 0;
      goto LAB_0125b424;
    }
    if (fVar27 <= local_24 * DAT_0141f988) {
LAB_0125b3f8:
      uVar16 = 1;
      goto LAB_0125b424;
    }
    if (fVar27 <= local_24 * DAT_0141f98c) {
LAB_0125b400:
      uVar16 = 2;
      goto LAB_0125b424;
    }
    if (fVar27 <= local_24 * DAT_0141f990) {
LAB_0125b408:
      uVar16 = 3;
      goto LAB_0125b424;
    }
    if (fVar27 <= local_24 * DAT_0141f994) {
LAB_0125b410:
      uVar16 = 4;
      goto LAB_0125b424;
    }
    if (fVar27 <= local_24 * DAT_0141f998) {
LAB_0125b418:
      uVar16 = 5;
      goto LAB_0125b424;
    }
    if (fVar27 <= local_24 * DAT_0141f99c) {
LAB_0125b420:
      uVar16 = 6;
      goto LAB_0125b424;
    }
    if (fVar27 <= local_24 * DAT_0141f9a0) {
LAB_0125b3e8:
      uVar16 = 7;
      goto LAB_0125b424;
    }
  }
  uVar16 = 8;
LAB_0125b424:
  if (param_6 == 1) {
    fVar28 = 1e+38;
    lVar18 = 0;
    uVar13 = uVar16;
    do {
      fVar26 = *(float *)(&DAT_0141f844 + uVar14 * 8) +
               *(float *)(&DAT_0141f884 + lVar18 + uVar16 * 8);
      if (fVar26 < 0.9999) {
        fVar27 = local_24 *
                 (*(float *)(&DAT_0141f848 + uVar14 * 8) +
                 *(float *)(&DAT_0141f884 + lVar18 + uVar16 * 8 + 4));
        fVar26 = fVar23 * fVar26 + fVar22 * fVar26 * fVar26 + fVar24 * fVar27 * fVar27 +
                 fVar25 * fVar27 + fVar21 * fVar26 * fVar27;
        if (fVar26 < fVar28) {
          fVar28 = fVar26;
          param_6 = (int)uVar13;
        }
      }
      lVar18 = lVar18 + 8;
      uVar13 = (ulong)((int)uVar13 + 1);
    } while (lVar18 != 0x40);
    lVar19 = 0;
    lVar18 = (uVar14 + 1) * 8;
    uVar13 = uVar16;
    uVar15 = uVar14;
    do {
      fVar26 = *(float *)(&DAT_0141f844 + lVar18) + *(float *)(&DAT_0141f884 + lVar19 + uVar16 * 8);
      if (fVar26 < 0.9999) {
        fVar27 = local_24 *
                 (*(float *)(&DAT_0141f848 + lVar18) +
                 *(float *)(&DAT_0141f884 + lVar19 + uVar16 * 8 + 4));
        fVar26 = fVar23 * fVar26 + fVar22 * fVar26 * fVar26 + fVar24 * fVar27 * fVar27 +
                 fVar25 * fVar27 + fVar21 * fVar26 * fVar27;
        if (fVar26 < fVar28) {
          uVar15 = uVar14 + 1;
          fVar28 = fVar26;
          param_6 = (int)uVar13;
        }
      }
      lVar19 = lVar19 + 8;
      uVar13 = (ulong)((int)uVar13 + 1);
    } while (lVar19 != 0x40);
    lVar19 = 0;
    lVar18 = (uVar14 + 2) * 8;
    uVar13 = uVar16;
    do {
      fVar26 = *(float *)(&DAT_0141f844 + lVar18) + *(float *)(&DAT_0141f884 + lVar19 + uVar16 * 8);
      if (fVar26 < 0.9999) {
        fVar27 = local_24 *
                 (*(float *)(&DAT_0141f848 + lVar18) +
                 *(float *)(&DAT_0141f884 + lVar19 + uVar16 * 8 + 4));
        fVar26 = fVar23 * fVar26 + fVar22 * fVar26 * fVar26 + fVar24 * fVar27 * fVar27 +
                 fVar25 * fVar27 + fVar21 * fVar26 * fVar27;
        if (fVar26 < fVar28) {
          uVar15 = uVar14 + 2;
          fVar28 = fVar26;
          param_6 = (int)uVar13;
        }
      }
      lVar19 = lVar19 + 8;
      uVar13 = (ulong)((int)uVar13 + 1);
    } while (lVar19 != 0x40);
    lVar19 = 0;
    lVar18 = (uVar14 + 3) * 8;
    uVar13 = uVar16;
    do {
      fVar26 = *(float *)(&DAT_0141f844 + lVar18) + *(float *)(&DAT_0141f884 + lVar19 + uVar16 * 8);
      if (fVar26 < 0.9999) {
        fVar27 = local_24 *
                 (*(float *)(&DAT_0141f848 + lVar18) +
                 *(float *)(&DAT_0141f884 + lVar19 + uVar16 * 8 + 4));
        fVar26 = fVar23 * fVar26 + fVar22 * fVar26 * fVar26 + fVar24 * fVar27 * fVar27 +
                 fVar25 * fVar27 + fVar21 * fVar26 * fVar27;
        if (fVar26 < fVar28) {
          uVar15 = uVar14 + 3;
          fVar28 = fVar26;
          param_6 = (int)uVar13;
        }
      }
      uVar20 = (uint)uVar15;
      lVar19 = lVar19 + 8;
      uVar13 = (ulong)((int)uVar13 + 1);
    } while (lVar19 != 0x40);
  }
  else {
    lVar18 = (uVar16 + 1) * 8;
    lVar17 = 0;
    lVar19 = (uVar16 + 2) * 8;
    lVar1 = (uVar16 + 3) * 8;
    lVar2 = (uVar16 + 4) * 8;
    lVar3 = (uVar16 + 5) * 8;
    lVar4 = (uVar16 + 6) * 8;
    lVar5 = (uVar16 + 7) * 8;
    fVar28 = 1e+38;
    lVar6 = uVar14 * 8;
    do {
      lVar10 = lVar17 + lVar6;
      lVar17 = lVar17 + 8;
      fVar41 = *(float *)(&DAT_0141f844 + lVar10);
      fVar30 = *(float *)((long)(&DAT_0141f844 + lVar10) + 4);
      fVar39 = fVar41 + *(float *)(&DAT_0141f884 + lVar2);
      fVar40 = fVar41 + *(float *)(&DAT_0141f884 + lVar3);
      fVar27 = fVar41 + *(float *)(&DAT_0141f884 + uVar16 * 8);
      fVar26 = local_24 * (fVar30 + *(float *)(&DAT_0141f888 + uVar16 * 8));
      fVar37 = fVar41 + *(float *)(&DAT_0141f884 + lVar18);
      fVar35 = local_24 * (fVar30 + *(float *)(&DAT_0141f888 + lVar18));
      fVar29 = fVar41 + *(float *)(&DAT_0141f884 + lVar19);
      fVar33 = local_24 * (fVar30 + *(float *)(&DAT_0141f888 + lVar19));
      fVar31 = fVar23 * fVar27 + fVar22 * fVar27 * fVar27 + fVar24 * fVar26 * fVar26 +
               fVar25 * fVar26 + fVar21 * fVar27 * fVar26;
      fVar32 = fVar41 + *(float *)(&DAT_0141f884 + lVar1);
      fVar36 = local_24 * (fVar30 + *(float *)(&DAT_0141f888 + lVar1));
      fVar27 = fVar23 * fVar37 + fVar22 * fVar37 * fVar37 + fVar24 * fVar35 * fVar35 +
               fVar25 * fVar35 + fVar21 * fVar37 * fVar35;
      iVar7 = (int)uVar16;
      fVar26 = fVar31;
      if (fVar28 <= fVar31) {
        iVar7 = param_6;
        fVar26 = fVar28;
      }
      fVar37 = local_24 * (fVar30 + *(float *)(&DAT_0141f888 + lVar2));
      fVar35 = local_24 * (fVar30 + *(float *)(&DAT_0141f888 + lVar3));
      iVar8 = (int)(uVar16 + 1);
      if (fVar26 <= fVar27) {
        iVar8 = iVar7;
      }
      fVar33 = fVar23 * fVar29 + fVar22 * fVar29 * fVar29 + fVar24 * fVar33 * fVar33 +
               fVar25 * fVar33 + fVar21 * fVar29 * fVar33;
      fVar29 = fVar27;
      if (fVar26 <= fVar27) {
        fVar29 = fVar26;
      }
      fVar38 = local_24 * (fVar30 + *(float *)(&DAT_0141f888 + lVar4));
      fVar34 = fVar41 + *(float *)(&DAT_0141f884 + lVar4);
      fVar36 = fVar23 * fVar32 + fVar22 * fVar32 * fVar32 + fVar24 * fVar36 * fVar36 +
               fVar25 * fVar36 + fVar21 * fVar32 * fVar36;
      fVar32 = fVar33;
      if (fVar29 <= fVar33) {
        fVar32 = fVar29;
      }
      iVar7 = (int)(uVar16 + 2);
      if (fVar29 <= fVar33) {
        iVar7 = iVar8;
      }
      fVar41 = fVar41 + *(float *)(&DAT_0141f884 + lVar5);
      fVar39 = fVar23 * fVar39 + fVar22 * fVar39 * fVar39 + fVar24 * fVar37 * fVar37 +
               fVar25 * fVar37 + fVar21 * fVar39 * fVar37;
      fVar37 = fVar36;
      if (fVar32 <= fVar36) {
        fVar37 = fVar32;
      }
      iVar8 = (int)(uVar16 + 3);
      if (fVar32 <= fVar36) {
        iVar8 = iVar7;
      }
      fVar40 = fVar23 * fVar40 + fVar22 * fVar40 * fVar40 + fVar24 * fVar35 * fVar35 +
               fVar25 * fVar35 + fVar21 * fVar40 * fVar35;
      iVar7 = (int)(uVar16 + 4);
      fVar35 = fVar39;
      if (fVar37 <= fVar39) {
        iVar7 = iVar8;
        fVar35 = fVar37;
      }
      fVar38 = fVar23 * fVar34 + fVar22 * fVar34 * fVar34 + fVar24 * fVar38 * fVar38 +
               fVar25 * fVar38 + fVar21 * fVar34 * fVar38;
      iVar8 = (int)(uVar16 + 5);
      fVar34 = fVar40;
      if (fVar35 <= fVar40) {
        iVar8 = iVar7;
        fVar34 = fVar35;
      }
      fVar9 = fVar38;
      iVar7 = (int)(uVar16 + 6);
      if (fVar34 <= fVar38) {
        fVar9 = fVar34;
        iVar7 = iVar8;
      }
      fVar30 = local_24 * (fVar30 + *(float *)(&DAT_0141f888 + lVar5));
      bVar11 = true;
      if ((fVar28 <= fVar31) && (bVar11 = false, !NAN(fVar27) && !NAN(fVar26))) {
        bVar11 = fVar27 < fVar26;
      }
      bVar12 = true;
      if ((!bVar11) && (bVar12 = false, !NAN(fVar33) && !NAN(fVar29))) {
        bVar12 = fVar33 < fVar29;
      }
      bVar11 = true;
      if ((!bVar12) && (bVar11 = false, !NAN(fVar36) && !NAN(fVar32))) {
        bVar11 = fVar36 < fVar32;
      }
      bVar12 = true;
      if ((!bVar11) && (bVar12 = false, !NAN(fVar39) && !NAN(fVar37))) {
        bVar12 = fVar39 < fVar37;
      }
      bVar11 = true;
      if ((!bVar12) && (bVar11 = false, !NAN(fVar40) && !NAN(fVar35))) {
        bVar11 = fVar40 < fVar35;
      }
      fVar28 = fVar23 * fVar41 + fVar22 * fVar41 * fVar41 + fVar24 * fVar30 * fVar30 +
               fVar25 * fVar30 + fVar21 * fVar41 * fVar30;
      bVar12 = true;
      if ((!bVar11) && (bVar12 = false, !NAN(fVar38) && !NAN(fVar34))) {
        bVar12 = fVar38 < fVar34;
      }
      bVar11 = true;
      if ((!bVar12) && (bVar11 = false, !NAN(fVar28) && !NAN(fVar9))) {
        bVar11 = fVar28 < fVar9;
      }
      uVar20 = (uint)uVar14;
      if (!bVar11) {
        uVar20 = (uint)param_2;
      }
      param_2 = (float *)(ulong)uVar20;
      uVar14 = (ulong)((uint)uVar14 + 1);
      param_6 = (int)(uVar16 + 7);
      if (fVar9 <= fVar28) {
        param_6 = iVar7;
        fVar28 = fVar9;
      }
    } while (lVar17 != 0x20);
  }
  *param_4 = *(float *)(&DAT_0141f844 + (long)(int)uVar20 * 8) +
             *(float *)(&DAT_0141f884 + (long)param_6 * 8);
  *param_5 = local_24 *
             (*(float *)(&DAT_0141f848 + (long)(int)uVar20 * 8) +
             *(float *)(&DAT_0141f888 + (long)param_6 * 8));
  FUN_01258500(param_7 + 0x1184);
  return *(int *)(&DAT_0141f924 + (long)param_6 * 4) +
         *(int *)(&DAT_0141f904 + (long)(int)uVar20 * 4) * 0x10;
}

