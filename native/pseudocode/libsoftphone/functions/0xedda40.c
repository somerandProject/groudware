// rea decompile_all
// name: FUN_00edda40
// address: 0xedda40
// body: available
// range: 0xedda40-0xede2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00edda40(undefined8 param_1,int *param_2,float *param_3,ulong param_4,undefined4 param_5,
                  uint param_6,float *param_7,undefined4 param_8,float *param_9,float *param_10,
                  uint param_11)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  float *pfVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  iVar11 = *param_2;
  bVar4 = param_6 == 1;
  uVar5 = (uint)param_4;
  if (uVar5 == 1) {
    if (iVar11 == 0) {
      if (param_2[10] < 8) {
        uVar5 = 0;
        iVar11 = param_2[1];
      }
      else {
        uVar5 = FUN_00ee1b20(*(undefined8 *)(param_2 + 8),1);
        param_2[10] = param_2[10] + -8;
        iVar11 = param_2[1];
      }
    }
    else if (param_2[10] < 8) {
      uVar5 = 0;
      iVar11 = param_2[1];
    }
    else {
      uVar5 = (uint)(*param_3 < 0.0);
      FUN_00ee2214(*(undefined8 *)(param_2 + 8),*param_3 < 0.0,1);
      param_2[10] = param_2[10] + -8;
      iVar11 = param_2[1];
    }
    if (iVar11 != 0) {
      fVar24 = 1.0;
      if (uVar5 != 0) {
        fVar24 = -1.0;
      }
      *param_3 = fVar24;
    }
    if (param_9 == (float *)0x0) {
      return 1;
    }
    *param_9 = *param_3;
    return 1;
  }
  uVar20 = (ulong)param_11;
  uVar12 = param_2[7];
  uVar18 = param_4 & 0xffffffff;
  uVar17 = 0;
  if (param_6 != 0) {
    uVar17 = uVar5 / param_6;
  }
  if ((param_7 != (float *)0x0) && (param_10 != (float *)0x0)) {
    if ((int)uVar12 < 1) {
      if (((int)param_6 < 2) && (uVar12 == 0 || (uVar17 & 1) != 0)) goto joined_r0x00eddd90;
    }
    memcpy(param_10,param_7,-(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2);
    param_7 = param_10;
  }
joined_r0x00eddd90:
  uVar3 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
  if (0 < (int)uVar12) {
    uVar10 = 0;
    if (iVar11 == 0) {
      do {
        if (((param_7 != (float *)0x0) && (uVar10 != 0x1f)) &&
           (uVar22 = (int)uVar5 >> (uVar10 & 0x1f), 1 < (int)uVar22)) {
          uVar21 = 1 << (ulong)(uVar10 & 0x1f);
          uVar15 = 0;
          pfVar14 = param_7 + (int)uVar21;
          pfVar6 = param_7;
          do {
            uVar16 = 0;
            pfVar8 = pfVar6;
            pfVar7 = pfVar14;
            do {
              fVar24 = *pfVar8;
              fVar25 = *pfVar7;
              uVar16 = uVar16 + 1;
              *pfVar8 = fVar24 * 0.70710677 + fVar25 * 0.70710677;
              *pfVar7 = fVar24 * 0.70710677 - fVar25 * 0.70710677;
              pfVar7 = (float *)((long)pfVar7 +
                                (-(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar21 << 3)
                                );
              pfVar8 = (float *)((long)pfVar8 +
                                (-(ulong)((uVar21 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                (ulong)(uVar21 << 1) << 2));
            } while (uVar16 < uVar22 >> 1);
            uVar15 = uVar15 + 1;
            pfVar14 = pfVar14 + 1;
            pfVar6 = pfVar6 + 1;
          } while (uVar15 != uVar21);
        }
        uVar10 = uVar10 + 1;
        uVar20 = (ulong)((uint)(byte)(&DAT_002cf670)[uVar20 & 0xf] |
                        (uint)(byte)(&DAT_002cf670)[(int)uVar20 >> 4] << 2);
      } while (uVar10 < uVar3);
    }
    else {
      do {
        uVar22 = (int)uVar5 >> (uVar10 & 0x1f);
        uVar21 = 1 << (ulong)(uVar10 & 0x1f);
        uVar15 = (ulong)uVar21;
        if ((uVar10 != 0x1f) && (1 < (int)uVar22)) {
          uVar16 = 0;
          pfVar14 = param_3 + (int)uVar21;
          pfVar6 = param_3;
          do {
            uVar9 = 0;
            pfVar8 = pfVar14;
            pfVar7 = pfVar6;
            do {
              fVar24 = *pfVar7;
              fVar25 = *pfVar8;
              uVar9 = uVar9 + 1;
              *pfVar7 = fVar24 * 0.70710677 + fVar25 * 0.70710677;
              *pfVar8 = fVar24 * 0.70710677 - fVar25 * 0.70710677;
              pfVar7 = (float *)((long)pfVar7 +
                                (-(ulong)((uVar21 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                (ulong)(uVar21 << 1) << 2));
              pfVar8 = (float *)((long)pfVar8 +
                                (-(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3));
            } while (uVar9 < uVar22 >> 1);
            uVar16 = uVar16 + 1;
            pfVar6 = pfVar6 + 1;
            pfVar14 = pfVar14 + 1;
          } while (uVar16 != uVar21);
        }
        if (((param_7 != (float *)0x0) && (uVar10 != 0x1f)) && (1 < (int)uVar22)) {
          uVar16 = 0;
          pfVar14 = param_7 + (int)uVar21;
          pfVar6 = param_7;
          do {
            uVar9 = 0;
            pfVar8 = pfVar14;
            pfVar7 = pfVar6;
            do {
              fVar24 = *pfVar7;
              fVar25 = *pfVar8;
              uVar9 = uVar9 + 1;
              *pfVar7 = fVar24 * 0.70710677 + fVar25 * 0.70710677;
              *pfVar8 = fVar24 * 0.70710677 - fVar25 * 0.70710677;
              pfVar7 = (float *)((long)pfVar7 +
                                (-(ulong)((uVar21 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                (ulong)(uVar21 << 1) << 2));
              pfVar8 = (float *)((long)pfVar8 +
                                (-(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3));
            } while (uVar9 < uVar22 >> 1);
            uVar16 = uVar16 + 1;
            pfVar6 = pfVar6 + 1;
            pfVar14 = pfVar14 + 1;
          } while (uVar16 != uVar15);
        }
        uVar10 = uVar10 + 1;
        uVar20 = (ulong)((uint)(byte)(&DAT_002cf670)[uVar20 & 0xf] |
                        (uint)(byte)(&DAT_002cf670)[(int)uVar20 >> 4] << 2);
      } while (uVar10 < uVar3);
    }
  }
  iVar19 = 0;
  uVar17 = uVar17 << (ulong)(uVar3 & 0x1f);
  param_6 = (int)param_6 >> (uVar3 & 0x1f);
  uVar15 = (ulong)param_6;
  if ((uVar17 & 1) == 0) {
    if ((int)uVar12 < 0) {
      iVar19 = 0;
      uVar10 = uVar12;
      uVar22 = uVar17;
      if (iVar11 == 0) {
        do {
          uVar21 = (uint)uVar15;
          if (((param_7 != (float *)0x0) && (1 < (int)uVar22)) && (0 < (int)uVar21)) {
            uVar16 = 0;
            pfVar14 = param_7 + (int)uVar21;
            pfVar6 = param_7;
            do {
              uVar9 = 0;
              pfVar7 = pfVar14;
              pfVar8 = pfVar6;
              do {
                fVar24 = *pfVar8;
                fVar25 = *pfVar7;
                uVar9 = uVar9 + 1;
                *pfVar8 = fVar24 * 0.70710677 + fVar25 * 0.70710677;
                *pfVar7 = fVar24 * 0.70710677 - fVar25 * 0.70710677;
                pfVar7 = (float *)((long)pfVar7 +
                                  (-(uVar15 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3));
                pfVar8 = (float *)((long)pfVar8 +
                                  (-(ulong)((uVar21 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                  (ulong)(uVar21 << 1) << 2));
              } while (uVar9 < uVar22 >> 1);
              uVar16 = uVar16 + 1;
              pfVar14 = pfVar14 + 1;
              pfVar6 = pfVar6 + 1;
            } while (uVar16 != uVar15);
          }
          uVar15 = (ulong)(uVar21 << 1);
          uVar17 = (int)uVar22 >> 1;
          uVar20 = (ulong)((uint)uVar20 << (ulong)(uVar21 & 0x1f) | (uint)uVar20);
          iVar19 = iVar19 + 1;
          if ((uVar22 >> 1 & 1) != 0) break;
          bVar1 = (int)uVar10 < -1;
          uVar10 = uVar10 + 1;
          uVar22 = uVar17;
        } while (bVar1);
      }
      else {
        do {
          uVar21 = (uint)uVar15;
          if ((1 < (int)uVar22) && (0 < (int)uVar21)) {
            uVar16 = 0;
            pfVar14 = param_3 + (int)uVar21;
            pfVar6 = param_3;
            do {
              uVar9 = 0;
              pfVar7 = pfVar6;
              pfVar8 = pfVar14;
              do {
                fVar24 = *pfVar7;
                fVar25 = *pfVar8;
                uVar9 = uVar9 + 1;
                *pfVar7 = fVar24 * 0.70710677 + fVar25 * 0.70710677;
                *pfVar8 = fVar24 * 0.70710677 - fVar25 * 0.70710677;
                pfVar7 = (float *)((long)pfVar7 +
                                  (-(ulong)((uVar21 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                  (ulong)(uVar21 << 1) << 2));
                pfVar8 = (float *)((long)pfVar8 +
                                  (-(uVar15 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3));
              } while (uVar9 < uVar22 >> 1);
              uVar16 = uVar16 + 1;
              pfVar6 = pfVar6 + 1;
              pfVar14 = pfVar14 + 1;
            } while (uVar16 != uVar15);
          }
          if (((param_7 != (float *)0x0) && (1 < (int)uVar22)) && (0 < (int)uVar21)) {
            uVar16 = 0;
            pfVar14 = param_7 + (int)uVar21;
            pfVar6 = param_7;
            do {
              uVar9 = 0;
              pfVar7 = pfVar6;
              pfVar8 = pfVar14;
              do {
                fVar24 = *pfVar7;
                fVar25 = *pfVar8;
                uVar9 = uVar9 + 1;
                *pfVar7 = fVar24 * 0.70710677 + fVar25 * 0.70710677;
                *pfVar8 = fVar24 * 0.70710677 - fVar25 * 0.70710677;
                pfVar7 = (float *)((long)pfVar7 +
                                  (-(ulong)((uVar21 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                  (ulong)(uVar21 << 1) << 2));
                pfVar8 = (float *)((long)pfVar8 +
                                  (-(uVar15 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3));
              } while (uVar9 < uVar22 >> 1);
              uVar16 = uVar16 + 1;
              pfVar6 = pfVar6 + 1;
              pfVar14 = pfVar14 + 1;
            } while (uVar16 != uVar15);
          }
          uVar15 = (ulong)(uVar21 << 1);
          uVar17 = (int)uVar22 >> 1;
          uVar20 = (ulong)((uint)uVar20 << (ulong)(uVar21 & 0x1f) | (uint)uVar20);
          iVar19 = iVar19 + 1;
          if ((uVar22 >> 1 & 1) != 0) break;
          bVar1 = (int)uVar10 < -1;
          uVar10 = uVar10 + 1;
          uVar22 = uVar17;
        } while (bVar1);
      }
      goto LAB_00eddfac;
    }
  }
  else {
LAB_00eddfac:
    param_6 = (uint)uVar15;
  }
  uVar10 = (uint)uVar15;
  if (1 < (int)param_6) {
    if (iVar11 != 0) {
      FUN_00edea58(param_3,(int)uVar17 >> (uVar3 & 0x1f),uVar10 << (ulong)(uVar3 & 0x1f),bVar4);
    }
    if (param_7 != (float *)0x0) {
      FUN_00edea58(param_7,(int)uVar17 >> (uVar3 & 0x1f),uVar10 << (ulong)(uVar3 & 0x1f),bVar4);
    }
  }
  uVar20 = FUN_00edec30(param_1,param_2,param_3,uVar18,param_5,uVar15,param_7,param_8,uVar20);
  uVar20 = uVar20 & 0xffffffff;
  if (param_2[1] == 0) {
    return uVar20;
  }
  if (1 < (int)uVar10) {
    FUN_00edf30c(param_3,(int)uVar17 >> (uVar3 & 0x1f),uVar10 << (ulong)(uVar3 & 0x1f),bVar4);
  }
  if (iVar19 != 0) {
    iVar11 = 0;
    do {
      uVar22 = (uint)uVar15;
      uVar10 = (int)uVar22 >> 1;
      uVar15 = (ulong)uVar10;
      uVar20 = (ulong)((uint)uVar20 >> (ulong)(uVar10 & 0x1f) | (uint)uVar20);
      if ((1 < (int)(uVar17 * 2)) && (1 < (int)uVar22)) {
        uVar16 = 0;
        pfVar14 = param_3 + (int)uVar10;
        pfVar6 = param_3;
        do {
          uVar9 = 0;
          pfVar8 = pfVar14;
          pfVar7 = pfVar6;
          do {
            fVar24 = *pfVar7;
            fVar25 = *pfVar8;
            uVar9 = uVar9 + 1;
            *pfVar7 = fVar24 * 0.70710677 + fVar25 * 0.70710677;
            *pfVar8 = fVar24 * 0.70710677 - fVar25 * 0.70710677;
            pfVar7 = (float *)((long)pfVar7 +
                              (-(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 |
                              (ulong)(uVar22 & 0xfffffffe) << 2));
            pfVar8 = (float *)((long)pfVar8 +
                              (-(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3));
          } while (uVar9 < (uVar17 & 0x7fffffff));
          uVar16 = uVar16 + 1;
          pfVar6 = pfVar6 + 1;
          pfVar14 = pfVar14 + 1;
        } while (uVar16 != uVar15);
      }
      iVar11 = iVar11 + 1;
      uVar17 = uVar17 * 2;
    } while (iVar11 != iVar19);
  }
  uVar17 = (uint)uVar20;
  if (0 < (int)uVar12) {
    uVar12 = 0;
    do {
      pbVar2 = &DAT_002ced80 + uVar20;
      uVar20 = (ulong)*pbVar2;
      uVar17 = (uint)*pbVar2;
      if ((uVar12 != 0x1f) && (uVar22 = (int)uVar5 >> (uVar12 & 0x1f), 1 < (int)uVar22)) {
        uVar21 = 1 << (ulong)(uVar12 & 0x1f);
        uVar15 = 0;
        pfVar14 = param_3 + (int)uVar21;
        pfVar6 = param_3;
        do {
          uVar16 = 0;
          pfVar8 = pfVar14;
          pfVar7 = pfVar6;
          do {
            fVar24 = *pfVar7;
            fVar25 = *pfVar8;
            uVar16 = uVar16 + 1;
            *pfVar7 = fVar24 * 0.70710677 + fVar25 * 0.70710677;
            *pfVar8 = fVar24 * 0.70710677 - fVar25 * 0.70710677;
            pfVar7 = (float *)((long)pfVar7 +
                              (-(ulong)((uVar21 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                              (ulong)(uVar21 << 1) << 2));
            pfVar8 = (float *)((long)pfVar8 +
                              (-(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar21 << 3));
          } while (uVar16 < uVar22 >> 1);
          uVar15 = uVar15 + 1;
          pfVar6 = pfVar6 + 1;
          pfVar14 = pfVar14 + 1;
        } while (uVar15 != uVar21);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar3);
  }
  if (param_9 != (float *)0x0) {
    dVar23 = SQRT((double)(int)uVar5);
    if (NAN(dVar23)) {
      dVar23 = sqrt((double)(int)uVar5);
    }
    if (0 < (int)uVar5) {
      fVar24 = (float)dVar23;
      if ((uVar5 < 8) || ((param_9 < param_3 + uVar18 && (param_3 < param_9 + uVar18)))) {
        param_4 = 0;
      }
      else {
        param_4 = param_4 & 0xfffffff8;
        pfVar14 = param_3 + 4;
        pfVar6 = param_9 + 4;
        uVar20 = param_4;
        do {
          pfVar7 = pfVar14 + -2;
          uVar26 = *(undefined8 *)(pfVar14 + -4);
          uVar28 = *(undefined8 *)(pfVar14 + 2);
          uVar27 = *(undefined8 *)pfVar14;
          pfVar14 = pfVar14 + 8;
          uVar20 = uVar20 - 8;
          *(ulong *)(pfVar6 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar7 >> 0x20) * fVar24,
                        (float)*(undefined8 *)pfVar7 * fVar24);
          *(ulong *)(pfVar6 + -4) =
               CONCAT44((float)((ulong)uVar26 >> 0x20) * fVar24,(float)uVar26 * fVar24);
          *(ulong *)(pfVar6 + 2) =
               CONCAT44((float)((ulong)uVar28 >> 0x20) * fVar24,(float)uVar28 * fVar24);
          *(ulong *)pfVar6 =
               CONCAT44((float)((ulong)uVar27 >> 0x20) * fVar24,(float)uVar27 * fVar24);
          pfVar6 = pfVar6 + 8;
        } while (uVar20 != 0);
        if (param_4 == uVar18) goto LAB_00ede230;
      }
      lVar13 = uVar18 - param_4;
      pfVar14 = param_9 + param_4;
      pfVar6 = param_3 + param_4;
      do {
        lVar13 = lVar13 + -1;
        *pfVar14 = *pfVar6 * fVar24;
        pfVar14 = pfVar14 + 1;
        pfVar6 = pfVar6 + 1;
      } while (lVar13 != 0);
    }
  }
LAB_00ede230:
  return (ulong)(uVar17 & (-1 << (ulong)(uVar10 << (ulong)(uVar3 & 0x1f) & 0x1f) ^ 0xffffffffU));
}

