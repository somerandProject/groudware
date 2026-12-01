// rea decompile_all
// name: FUN_00edf4e4
// address: 0xedf4e4
// body: available
// range: 0xedf4e4-0xee00ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edf4e4(int *param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
                 uint param_5,int *param_6,uint param_7,int param_8,int param_9,int param_10,
                 uint *param_11)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  float *pfVar20;
  ulong uVar21;
  undefined8 *puVar22;
  int iVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  
  lVar26 = *(long *)(param_1 + 2);
  iVar23 = param_1[4];
  uVar18 = *(undefined8 *)(param_1 + 8);
  lVar25 = (long)iVar23;
  iVar9 = 0x10;
  if (param_5 != 2 || param_10 == 0) {
    iVar9 = 4;
  }
  iVar8 = (int)*(short *)(*(long *)(lVar26 + 0x40) + lVar25 * 2) + param_9 * 8;
  iVar17 = -2;
  if (param_5 != 2 || param_10 == 0) {
    iVar17 = -1;
  }
  iVar17 = iVar17 + param_5 * 2;
  uVar16 = (*param_6 - iVar8) - 0x20;
  uVar7 = 0;
  if (iVar17 != 0) {
    uVar7 = (*param_6 + ((iVar8 >> 1) - iVar9) * iVar17) / iVar17;
  }
  iVar9 = *param_1;
  lVar24 = *(long *)(param_1 + 0xc);
  if ((int)uVar7 <= (int)uVar16) {
    uVar16 = uVar7;
  }
  if (0x3f < (int)uVar16) {
    uVar16 = 0x40;
  }
  if ((int)uVar16 < 4) {
    uVar16 = 1;
  }
  else {
    uVar16 = ((int)(short)(&DAT_002ced90)[uVar16 & 7] >> (0xe - (uVar16 >> 3) & 0x1f)) + 1U &
             0xfffffffe;
  }
  if (param_10 != 0 && param_1[5] <= iVar23) {
    uVar16 = 1;
  }
  if (iVar9 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_00ee1040(param_3,param_4,param_10,param_5,param_1[0xf]);
  }
  iVar8 = FUN_00ee3bec(uVar18);
  if (uVar16 - 1 == 0) {
    if (param_10 == 0) goto LAB_00edfd24;
    if (iVar9 == 0) {
      uVar10 = 0;
      if (0x10 < *param_6) goto LAB_00edf770;
LAB_00edfa74:
      uVar10 = 0;
    }
    else {
      if (((int)uVar7 < 0x2001) || (param_1[0x11] != 0)) {
        uVar10 = 0;
      }
      else if ((int)param_5 < 1) {
        uVar10 = 1;
      }
      else {
        uVar12 = (ulong)param_5;
        uVar10 = 1;
        if (param_5 < 8) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar12 & 0xfffffff8;
          puVar19 = param_4 + 2;
          uVar21 = uVar15;
          do {
            uVar21 = uVar21 - 8;
            puVar19[-1] = CONCAT44(-(float)((ulong)puVar19[-1] >> 0x20),-(float)puVar19[-1]);
            puVar19[-2] = CONCAT44(-(float)((ulong)puVar19[-2] >> 0x20),-(float)puVar19[-2]);
            puVar19[1] = CONCAT44(-(float)((ulong)puVar19[1] >> 0x20),-(float)puVar19[1]);
            *puVar19 = CONCAT44(-(float)((ulong)*puVar19 >> 0x20),-(float)*puVar19);
            puVar19 = puVar19 + 4;
          } while (uVar21 != 0);
          if (uVar15 == uVar12) goto LAB_00edf664;
        }
        lVar14 = uVar12 - uVar15;
        pfVar13 = (float *)((long)param_4 + uVar15 * 4);
        do {
          lVar14 = lVar14 + -1;
          *pfVar13 = -*pfVar13;
          pfVar13 = pfVar13 + 1;
        } while (lVar14 != 0);
      }
LAB_00edf664:
      fVar36 = *(float *)(lVar24 + lVar25 * 4);
      fVar37 = *(float *)(lVar24 + (long)(*(int *)(lVar26 + 8) + iVar23) * 4);
      fVar28 = fVar36 * fVar36 + 1e-15 + fVar37 * fVar37;
      fVar27 = SQRT(fVar28);
      if (NAN(fVar27)) {
        fVar27 = sqrtf(fVar28);
      }
      if ((int)param_5 < 1) {
        iVar23 = *param_6;
      }
      else {
        fVar36 = fVar36 / (fVar27 + 1e-15);
        fVar37 = fVar37 / (fVar27 + 1e-15);
        uVar12 = (ulong)param_5;
        if (param_5 < 8) {
          uVar15 = 0;
LAB_00edfa34:
          lVar25 = uVar12 - uVar15;
          pfVar13 = (float *)((long)param_4 + uVar15 * 4);
          pfVar20 = (float *)((long)param_3 + uVar15 * 4);
          do {
            lVar25 = lVar25 + -1;
            *pfVar20 = fVar36 * *pfVar20 + fVar37 * *pfVar13;
            pfVar13 = pfVar13 + 1;
            pfVar20 = pfVar20 + 1;
          } while (lVar25 != 0);
        }
        else {
          uVar15 = uVar12 & 0xfffffff8;
          puVar19 = param_3 + 2;
          puVar22 = param_4 + 2;
          uVar21 = uVar15;
          do {
            puVar6 = puVar22 + -1;
            uVar33 = puVar22[-2];
            uVar35 = puVar22[1];
            uVar34 = *puVar22;
            uVar21 = uVar21 - 8;
            puVar22 = puVar22 + 4;
            puVar19[-1] = CONCAT44(fVar36 * (float)((ulong)puVar19[-1] >> 0x20) +
                                   fVar37 * (float)((ulong)*puVar6 >> 0x20),
                                   fVar36 * (float)puVar19[-1] + fVar37 * (float)*puVar6);
            puVar19[-2] = CONCAT44(fVar36 * (float)((ulong)puVar19[-2] >> 0x20) +
                                   fVar37 * (float)((ulong)uVar33 >> 0x20),
                                   fVar36 * (float)puVar19[-2] + fVar37 * (float)uVar33);
            puVar19[1] = CONCAT44(fVar36 * (float)((ulong)puVar19[1] >> 0x20) +
                                  fVar37 * (float)((ulong)uVar35 >> 0x20),
                                  fVar36 * (float)puVar19[1] + fVar37 * (float)uVar35);
            *puVar19 = CONCAT44(fVar36 * (float)((ulong)*puVar19 >> 0x20) +
                                fVar37 * (float)((ulong)uVar34 >> 0x20),
                                fVar36 * (float)*puVar19 + fVar37 * (float)uVar34);
            puVar19 = puVar19 + 4;
          } while (uVar21 != 0);
          if (uVar15 != uVar12) goto LAB_00edfa34;
        }
        iVar23 = *param_6;
      }
      if (iVar23 < 0x11) goto LAB_00edfa74;
LAB_00edf770:
      if (param_1[10] < 0x11) goto LAB_00edfa74;
      if (iVar9 == 0) {
        uVar10 = FUN_00ee177c(uVar18,2);
      }
      else {
        FUN_00ee1e78(uVar18,uVar10,2);
      }
    }
    if (param_1[0x11] != 0) {
      uVar10 = 0;
    }
LAB_00edfa88:
    iVar9 = FUN_00ee3bec(uVar18);
    iVar9 = iVar9 - iVar8;
    *param_6 = *param_6 - iVar9;
  }
  else {
    if (iVar9 == 0) {
joined_r0x00edf988:
      uVar2 = uVar7;
      if (((int)param_5 < 3) || (param_10 == 0)) goto joined_r0x00ee0044;
      uVar1 = uVar16;
      if ((int)uVar16 < 0) {
        uVar1 = uVar16 + 1;
      }
      uVar1 = (int)uVar1 >> 1;
      iVar17 = (uVar1 + 1) * 3;
      if (iVar9 != 0) {
        if ((int)uVar1 < (int)uVar7) {
          iVar3 = iVar17 + ~uVar1 + uVar7;
        }
        else {
          iVar3 = uVar7 * 3;
        }
        iVar4 = uVar7 * 3 + 3;
        if ((int)uVar1 < (int)uVar7) {
          iVar4 = (iVar17 - uVar1) + uVar7;
        }
        FUN_00ee1be0(uVar18,iVar3,iVar4);
        uVar2 = uVar7 << 0xe;
        uVar7 = 0;
        if (uVar16 != 0) {
          uVar7 = uVar2 / uVar16;
        }
        goto joined_r0x00edfc98;
      }
      iVar9 = FUN_00ee1658(uVar18,iVar17 + uVar1);
      uVar11 = iVar9 / 3;
      if (iVar17 <= iVar9) {
        uVar11 = iVar9 + (uVar1 + 1) * -2;
      }
      if ((int)uVar1 < (int)uVar11) {
        iVar9 = iVar17 + ~uVar1 + uVar11;
      }
      else {
        iVar9 = uVar11 * 3;
      }
      iVar23 = uVar11 * 3 + 3;
      if ((int)uVar1 < (int)uVar11) {
        iVar23 = (iVar17 - uVar1) + uVar11;
      }
      FUN_00ee16b8(uVar18,iVar9,iVar23,iVar17 + uVar1);
LAB_00edfd1c:
      uVar7 = 0;
      if (uVar16 != 0) {
        uVar7 = (uVar11 << 0xe) / uVar16;
      }
    }
    else {
      if (param_10 != 0) {
        if (param_1[0x10] == 0) {
          uVar7 = (int)(uVar7 * uVar16 + 0x2000) >> 0xe;
        }
        else {
          iVar17 = -0x7fff;
          if (0x2000 < (int)uVar7) {
            iVar17 = 0x7fff;
          }
          iVar3 = 0;
          if (uVar16 != 0) {
            iVar3 = iVar17 / (int)uVar16;
          }
          iVar3 = iVar3 + uVar7 * uVar16;
          iVar17 = 0;
          if (-1 < iVar3) {
            iVar17 = iVar3 >> 0xe;
          }
          if ((int)uVar16 <= iVar17) {
            iVar17 = uVar16 - 1;
          }
          uVar7 = iVar17 + ((uint)param_1[0x10] >> 0x1f ^ 1);
        }
        goto joined_r0x00edf988;
      }
      uVar11 = uVar7 * uVar16 + 0x2000;
      uVar1 = (int)uVar11 >> 0xe;
      uVar2 = uVar1;
      if ((((int)uVar1 < (int)uVar16) && (0x1fff < (int)(uVar7 * uVar16))) && (param_1[0x12] != 0))
      {
        uVar7 = 0;
        if (uVar16 != 0) {
          uVar7 = (uVar11 & 0xffffc000) / uVar16;
        }
        iVar3 = uVar7 * -0x10000 + 0x40000000;
        iVar17 = (int)((-(uVar7 >> 0xf & 1) & 0xfff80000 | (uVar7 & 0xffff) << 3) *
                       (int)(short)uVar7 + 0x8000) >> 0x10;
        iVar3 = (iVar3 >> 0xd) * (iVar3 >> 0x10) + 0x8000 >> 0x10;
        iVar17 = (int)(((0x7fff - iVar17) +
                       (((int)((((iVar17 * -0x272 + 0x4000 >> 0xf) + 0x2055) * iVar17 * 2 + 0x8000U
                               & 0xffff0000) + 0xe21d0000) >> 0x10) * iVar17 + 0x4000U >> 0xf)) *
                       0x10000 + 0x10000) >> 0x10;
        iVar3 = (int)(((0x7fff - iVar3) +
                      (((int)((((iVar3 * -0x272 + 0x4000 >> 0xf) + 0x2055) * iVar3 * 2 + 0x8000U &
                              0xffff0000) + 0xe21d0000) >> 0x10) * iVar3 + 0x4000U >> 0xf)) *
                      0x10000 + 0x10000) >> 0x10;
        iVar4 = 0x20 - (int)LZCOUNT(iVar17);
        iVar5 = 0x20 - (int)LZCOUNT(iVar3);
        iVar17 = (int)(short)(iVar17 << (ulong)(0xfU - iVar4 & 0x1f));
        iVar3 = (int)(short)(iVar3 << (ulong)(0xfU - iVar5 & 0x1f));
        iVar17 = (int)(short)((((short)iVar5 - (short)iVar4) * 0x800 -
                              (short)(((iVar17 * -0xa25 + 0x4000 >> 0xf) + 0x1efc) * iVar17 +
                                      0x4000U >> 0xf)) +
                             (short)(((iVar3 * -0xa25 + 0x4000 >> 0xf) + 0x1efc) * iVar3 + 0x4000U
                                    >> 0xf)) * (int)(short)((short)param_5 * 0x80 + -0x80) + 0x4000
                 >> 0xf;
        uVar2 = uVar16;
        if ((iVar17 <= *param_6) && (uVar2 = 0, -*param_6 <= iVar17)) {
          uVar2 = uVar1;
        }
      }
joined_r0x00ee0044:
      if ((param_8 < 2) && (param_10 == 0)) {
        iVar17 = (int)uVar16 >> 1;
        iVar23 = iVar17 + 1;
        iVar3 = iVar23 * iVar23;
        if (iVar9 != 0) {
          iVar9 = (uVar16 + 1) - uVar2;
          if (iVar17 < (int)uVar2) {
            iVar23 = iVar3 - ((int)(iVar9 * ((uVar16 + 2) - uVar2)) >> 1);
          }
          else {
            iVar9 = uVar2 + 1;
            iVar23 = (int)((uVar2 + 1) * uVar2) >> 1;
          }
          FUN_00ee1be0(uVar18,iVar23,iVar23 + iVar9,iVar3);
          uVar7 = 0;
          if (uVar16 != 0) {
            uVar7 = (uVar2 << 0xe) / uVar16;
          }
          goto LAB_00edfd24;
        }
        uVar7 = FUN_00ee1658(uVar18,iVar3);
        if ((int)uVar7 < iVar23 * iVar17 >> 1) {
          iVar9 = FUN_00ee3c3c(uVar7 << 3 | 1);
          uVar11 = iVar9 - 1U >> 1;
          iVar9 = uVar11 + 1;
          uVar7 = iVar9 * uVar11 >> 1;
        }
        else {
          iVar9 = FUN_00ee3c3c((~uVar7 + iVar3) * 8 | 1);
          uVar11 = (uVar16 + 1) * 2 - iVar9 >> 1;
          iVar9 = (uVar16 + 1) - uVar11;
          uVar7 = iVar3 - ((int)(iVar9 * ((uVar16 + 2) - uVar11)) >> 1);
        }
        FUN_00ee16b8(uVar18,uVar7,uVar7 + iVar9,iVar3);
        goto LAB_00edfd1c;
      }
      if (iVar9 == 0) {
        uVar11 = FUN_00ee18d4(uVar18,uVar16 + 1);
        goto LAB_00edfd1c;
      }
      FUN_00ee20fc(uVar18,uVar2);
      uVar2 = uVar2 << 0xe;
      uVar7 = 0;
      if (uVar16 != 0) {
        uVar7 = uVar2 / uVar16;
      }
joined_r0x00edfc98:
      if ((param_10 != 0) && (iVar9 != 0)) {
        if (uVar2 < uVar16) {
          fVar36 = *(float *)(lVar24 + lVar25 * 4);
          fVar37 = *(float *)(lVar24 + (long)(*(int *)(lVar26 + 8) + iVar23) * 4);
          fVar28 = fVar36 * fVar36 + 1e-15 + fVar37 * fVar37;
          fVar27 = SQRT(fVar28);
          if (NAN(fVar27)) {
            fVar27 = sqrtf(fVar28);
          }
          if ((int)param_5 < 1) {
            uVar10 = 0;
            goto LAB_00edfa88;
          }
          fVar36 = fVar36 / (fVar27 + 1e-15);
          fVar37 = fVar37 / (fVar27 + 1e-15);
          uVar12 = (ulong)param_5;
          if (param_5 < 8) {
            uVar15 = 0;
          }
          else {
            uVar15 = uVar12 & 0xfffffff8;
            puVar19 = param_3 + 2;
            puVar22 = param_4 + 2;
            uVar21 = uVar15;
            do {
              puVar6 = puVar22 + -1;
              uVar33 = puVar22[-2];
              uVar35 = puVar22[1];
              uVar34 = *puVar22;
              uVar21 = uVar21 - 8;
              puVar22 = puVar22 + 4;
              puVar19[-1] = CONCAT44(fVar36 * (float)((ulong)puVar19[-1] >> 0x20) +
                                     fVar37 * (float)((ulong)*puVar6 >> 0x20),
                                     fVar36 * (float)puVar19[-1] + fVar37 * (float)*puVar6);
              puVar19[-2] = CONCAT44(fVar36 * (float)((ulong)puVar19[-2] >> 0x20) +
                                     fVar37 * (float)((ulong)uVar33 >> 0x20),
                                     fVar36 * (float)puVar19[-2] + fVar37 * (float)uVar33);
              puVar19[1] = CONCAT44(fVar36 * (float)((ulong)puVar19[1] >> 0x20) +
                                    fVar37 * (float)((ulong)uVar35 >> 0x20),
                                    fVar36 * (float)puVar19[1] + fVar37 * (float)uVar35);
              *puVar19 = CONCAT44(fVar36 * (float)((ulong)*puVar19 >> 0x20) +
                                  fVar37 * (float)((ulong)uVar34 >> 0x20),
                                  fVar36 * (float)*puVar19 + fVar37 * (float)uVar34);
              puVar19 = puVar19 + 4;
            } while (uVar21 != 0);
            if (uVar15 == uVar12) goto LAB_00edfd24;
          }
          lVar25 = uVar12 - uVar15;
          pfVar13 = (float *)((long)param_4 + uVar15 * 4);
          pfVar20 = (float *)((long)param_3 + uVar15 * 4);
          do {
            lVar25 = lVar25 + -1;
            *pfVar20 = fVar36 * *pfVar20 + fVar37 * *pfVar13;
            pfVar13 = pfVar13 + 1;
            pfVar20 = pfVar20 + 1;
          } while (lVar25 != 0);
        }
        else if (0 < (int)param_5) {
          uVar12 = (ulong)param_5;
          if (param_5 < 4) {
            uVar15 = 0;
          }
          else {
            uVar15 = uVar12 & 0xfffffffc;
            uVar21 = uVar15;
            puVar19 = param_4;
            puVar22 = param_3;
            do {
              uVar21 = uVar21 - 4;
              fVar27 = (float)*puVar22 * 0.70710677;
              fVar36 = (float)((ulong)*puVar22 >> 0x20) * 0.70710677;
              fVar28 = (float)puVar22[1] * 0.70710677;
              fVar37 = (float)((ulong)puVar22[1] >> 0x20) * 0.70710677;
              fVar29 = (float)*puVar19 * 0.70710677;
              fVar30 = (float)((ulong)*puVar19 >> 0x20) * 0.70710677;
              fVar31 = (float)puVar19[1] * 0.70710677;
              fVar32 = (float)((ulong)puVar19[1] >> 0x20) * 0.70710677;
              puVar22[1] = CONCAT44(fVar37 + fVar32,fVar28 + fVar31);
              *puVar22 = CONCAT44(fVar36 + fVar30,fVar27 + fVar29);
              puVar19[1] = CONCAT44(fVar32 - fVar37,fVar31 - fVar28);
              *puVar19 = CONCAT44(fVar30 - fVar36,fVar29 - fVar27);
              puVar19 = puVar19 + 2;
              puVar22 = puVar22 + 2;
            } while (uVar21 != 0);
            if (uVar15 == uVar12) goto LAB_00edfd24;
          }
          lVar25 = uVar12 - uVar15;
          pfVar13 = (float *)((long)param_4 + uVar15 * 4);
          pfVar20 = (float *)((long)param_3 + uVar15 * 4);
          do {
            fVar27 = *pfVar20;
            fVar36 = *pfVar13;
            lVar25 = lVar25 + -1;
            *pfVar20 = fVar27 * 0.70710677 + fVar36 * 0.70710677;
            *pfVar13 = fVar36 * 0.70710677 - fVar27 * 0.70710677;
            pfVar13 = pfVar13 + 1;
            pfVar20 = pfVar20 + 1;
          } while (lVar25 != 0);
        }
      }
    }
LAB_00edfd24:
    iVar9 = FUN_00ee3bec(uVar18);
    iVar9 = iVar9 - iVar8;
    *param_6 = *param_6 - iVar9;
    if (uVar7 == 0x4000) {
      uVar10 = 0;
      iVar23 = 0;
      iVar8 = 0x7fff;
      *param_11 = *param_11 & ~(-1 << (ulong)(param_7 & 0x1f)) << (ulong)(param_7 & 0x1f);
      iVar17 = 0x4000;
      goto LAB_00edfed8;
    }
    if (uVar7 != 0) {
      iVar8 = uVar7 * -0x10000 + 0x40000000;
      iVar23 = (int)((-(uVar7 >> 0xf & 1) & 0xfff80000 | (uVar7 & 0xffff) << 3) * (int)(short)uVar7
                    + 0x8000) >> 0x10;
      iVar8 = (iVar8 >> 0xd) * (iVar8 >> 0x10) + 0x8000 >> 0x10;
      iVar23 = (int)(((0x7fff - iVar23) +
                     (((int)((((iVar23 * -0x272 + 0x4000 >> 0xf) + 0x2055) * iVar23 * 2 + 0x8000U &
                             0xffff0000) + 0xe21d0000) >> 0x10) * iVar23 + 0x4000U >> 0xf)) *
                     0x10000 + 0x10000) >> 0x10;
      iVar8 = (int)(((0x7fff - iVar8) +
                    (((int)((((iVar8 * -0x272 + 0x4000 >> 0xf) + 0x2055) * iVar8 * 2 + 0x8000U &
                            0xffff0000) + 0xe21d0000) >> 0x10) * iVar8 + 0x4000U >> 0xf)) * 0x10000
                   + 0x10000) >> 0x10;
      iVar17 = 0x20 - (int)LZCOUNT(iVar23);
      iVar3 = 0x20 - (int)LZCOUNT(iVar8);
      iVar4 = (int)(short)(iVar23 << (ulong)(0xfU - iVar17 & 0x1f));
      iVar5 = (int)(short)(iVar8 << (ulong)(0xfU - iVar3 & 0x1f));
      uVar10 = 0;
      iVar17 = (int)(short)((((short)iVar3 - (short)iVar17) * 0x800 -
                            (short)(((iVar4 * -0xa25 + 0x4000 >> 0xf) + 0x1efc) * iVar4 + 0x4000U >>
                                   0xf)) +
                           (short)(((iVar5 * -0xa25 + 0x4000 >> 0xf) + 0x1efc) * iVar5 + 0x4000U >>
                                  0xf)) * (int)(short)((short)param_5 * 0x80 + -0x80) + 0x4000 >>
               0xf;
      goto LAB_00edfed8;
    }
    uVar10 = 0;
  }
  iVar8 = 0;
  iVar17 = -0x4000;
  *param_11 = *param_11 & (-1 << (ulong)(param_7 & 0x1f) ^ 0xffffffffU);
  iVar23 = 0x7fff;
  uVar7 = 0;
LAB_00edfed8:
  *param_2 = uVar10;
  param_2[1] = iVar23;
  param_2[2] = iVar8;
  param_2[3] = iVar17;
  param_2[4] = uVar7;
  param_2[5] = iVar9;
  return;
}

