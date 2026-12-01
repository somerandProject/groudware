// rea decompile_all
// name: FUN_00eed050
// address: 0xeed050
// body: available
// range: 0xeed050-0xeed5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eed050(short *param_1,short *param_2,uint param_3)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  short sVar4;
  ulong uVar5;
  short *psVar6;
  short sVar7;
  uint uVar8;
  short *psVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  lVar15 = (long)(int)param_3;
  lVar16 = lVar15 + -1;
  uVar8 = 0;
  if ((int)param_3 < 2) {
    do {
      while( true ) {
        sVar7 = *param_2;
        iVar17 = (int)sVar7;
        sVar4 = param_2[lVar15];
        iVar19 = (0x8000 - param_1[lVar16]) - (int)sVar4;
        uVar12 = param_3;
        if ((int)*param_1 - (int)sVar7 <= iVar19) {
          uVar12 = 0;
          iVar19 = (int)*param_1 - (int)sVar7;
        }
        if (-1 < iVar19) {
          return;
        }
        if (uVar12 == 0) break;
        if (uVar12 == param_3) {
          param_1[lVar16] = -0x8000 - sVar4;
        }
        else {
          if ((int)uVar12 < 1) {
            iVar17 = 0;
          }
          else if (uVar12 - 1 != 0) {
            uVar13 = (ulong)uVar12 - 1;
            if (uVar13 < 8) {
              lVar10 = 1;
              iVar17 = (int)sVar7;
            }
            else {
              uVar3 = uVar12 - 1 & 7;
              iVar18 = 0;
              iVar20 = 0;
              lVar11 = uVar13 - uVar3;
              iVar17 = (int)sVar7;
              iVar19 = 0;
              lVar10 = lVar11 + 1;
              iVar21 = 0;
              iVar22 = 0;
              iVar23 = 0;
              iVar24 = 0;
              psVar6 = param_2 + 5;
              do {
                uVar27 = *(undefined8 *)(psVar6 + -4);
                uVar28 = *(undefined8 *)psVar6;
                lVar11 = lVar11 + -8;
                psVar6 = psVar6 + 8;
                iVar17 = iVar17 + (short)uVar27;
                iVar19 = iVar19 + (short)((ulong)uVar27 >> 0x10);
                iVar18 = iVar18 + (short)((ulong)uVar27 >> 0x20);
                iVar20 = iVar20 + (short)((ulong)uVar27 >> 0x30);
                iVar21 = iVar21 + (short)uVar28;
                iVar22 = iVar22 + (short)((ulong)uVar28 >> 0x10);
                iVar23 = iVar23 + (short)((ulong)uVar28 >> 0x20);
                iVar24 = iVar24 + (short)((ulong)uVar28 >> 0x30);
              } while (lVar11 != 0);
              iVar17 = iVar21 + iVar17 + iVar22 + iVar19 + iVar23 + iVar18 + iVar24 + iVar20;
              if (uVar3 == 0) goto LAB_00eed3d4;
            }
            lVar11 = (ulong)uVar12 - lVar10;
            psVar6 = param_2 + lVar10;
            do {
              lVar11 = lVar11 + -1;
              iVar17 = iVar17 + *psVar6;
              psVar6 = psVar6 + 1;
            } while (lVar11 != 0);
          }
LAB_00eed3d4:
          uVar13 = (ulong)(int)uVar12;
          iVar19 = (int)param_2[(int)uVar12] >> 1;
          iVar17 = iVar17 + iVar19;
          if ((int)uVar12 < (int)param_3) {
            iVar18 = 0x8000 - sVar4;
            if ((long)uVar13 < lVar16) {
              uVar2 = ~uVar13 + lVar15;
              lVar10 = lVar16;
              if (7 < uVar2) {
                uVar5 = uVar2 & 0xfffffffffffffff8;
                iVar21 = 0;
                iVar22 = 0;
                lVar10 = lVar16 - uVar5;
                iVar20 = 0;
                iVar23 = 0;
                iVar24 = 0;
                iVar25 = 0;
                iVar26 = 0;
                psVar6 = param_2 + lVar15 + -4;
                uVar14 = uVar5;
                do {
                  psVar9 = psVar6 + -4;
                  uVar27 = *(undefined8 *)psVar6;
                  uVar14 = uVar14 - 8;
                  psVar6 = psVar6 + -8;
                  uVar27 = NEON_rev64(uVar27,2);
                  uVar28 = NEON_rev64(*(undefined8 *)psVar9,2);
                  iVar18 = iVar18 - (short)uVar27;
                  iVar20 = iVar20 - (short)((ulong)uVar27 >> 0x10);
                  iVar21 = iVar21 - (short)((ulong)uVar27 >> 0x20);
                  iVar22 = iVar22 - (short)((ulong)uVar27 >> 0x30);
                  iVar23 = iVar23 - (short)uVar28;
                  iVar24 = iVar24 - (short)((ulong)uVar28 >> 0x10);
                  iVar25 = iVar25 - (short)((ulong)uVar28 >> 0x20);
                  iVar26 = iVar26 - (short)((ulong)uVar28 >> 0x30);
                } while (uVar14 != 0);
                iVar18 = iVar23 + iVar18 + iVar24 + iVar20 + iVar25 + iVar21 + iVar26 + iVar22;
                if (uVar2 == uVar5) goto LAB_00eed478;
              }
              do {
                psVar6 = param_2 + lVar10;
                lVar10 = lVar10 + -1;
                iVar18 = iVar18 - *psVar6;
              } while ((long)uVar13 < lVar10);
            }
          }
          else {
            iVar18 = 0x8000;
          }
LAB_00eed478:
          iVar18 = iVar18 - iVar19;
          iVar20 = ((int)param_1[uVar13] + (int)param_1[uVar13 - 1] & 1U) +
                   ((int)param_1[uVar13] + (int)param_1[uVar13 - 1] >> 1);
          if (iVar18 < iVar17) {
            iVar21 = iVar17;
            if (iVar20 <= iVar17) {
              if (iVar18 <= iVar20) {
                iVar18 = iVar20;
              }
              iVar21 = iVar18;
            }
          }
          else {
            iVar21 = iVar18;
            if ((iVar20 <= iVar18) && (iVar21 = iVar17, iVar17 <= iVar20)) {
              iVar21 = iVar20;
            }
          }
          sVar7 = (short)iVar21 - (short)iVar19;
          param_1[uVar13 - 1] = sVar7;
          param_1[uVar13] = sVar7 + param_2[uVar13];
        }
        uVar8 = uVar8 + 1;
        if (0x13 < uVar8) goto LAB_00eed4ec;
      }
      *param_1 = sVar7;
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x14);
  }
  else {
    do {
      while( true ) {
        sVar7 = *param_2;
        iVar17 = (int)sVar7;
        uVar12 = 0;
        uVar13 = 1;
        iVar19 = (int)*param_1 - (int)sVar7;
        sVar4 = *param_1;
        do {
          psVar6 = param_1 + uVar13;
          iVar18 = ((int)*psVar6 - (int)sVar4) - (int)param_2[uVar13];
          uVar3 = (uint)uVar13;
          if (iVar19 <= iVar18) {
            iVar18 = iVar19;
            uVar3 = uVar12;
          }
          uVar12 = uVar3;
          uVar13 = uVar13 + 1;
          iVar19 = iVar18;
          sVar4 = *psVar6;
        } while (param_3 != uVar13);
        sVar4 = param_2[lVar15];
        iVar19 = (0x8000 - param_1[lVar16]) - (int)sVar4;
        uVar3 = param_3;
        if (iVar18 <= iVar19) {
          uVar3 = uVar12;
          iVar19 = iVar18;
        }
        if (-1 < iVar19) {
          return;
        }
        if (uVar3 == 0) break;
        if (uVar3 == param_3) {
          param_1[lVar16] = -0x8000 - sVar4;
        }
        else {
          if ((int)uVar3 < 1) {
            iVar17 = 0;
          }
          else if (uVar3 - 1 != 0) {
            uVar13 = (ulong)uVar3 - 1;
            if (uVar13 < 8) {
              lVar10 = 1;
              iVar17 = (int)sVar7;
            }
            else {
              uVar12 = uVar3 - 1 & 7;
              iVar18 = 0;
              iVar20 = 0;
              lVar11 = uVar13 - uVar12;
              iVar17 = (int)sVar7;
              iVar19 = 0;
              lVar10 = lVar11 + 1;
              iVar21 = 0;
              iVar22 = 0;
              iVar23 = 0;
              iVar24 = 0;
              psVar6 = param_2 + 5;
              do {
                uVar27 = *(undefined8 *)(psVar6 + -4);
                uVar28 = *(undefined8 *)psVar6;
                lVar11 = lVar11 + -8;
                psVar6 = psVar6 + 8;
                iVar17 = iVar17 + (short)uVar27;
                iVar19 = iVar19 + (short)((ulong)uVar27 >> 0x10);
                iVar18 = iVar18 + (short)((ulong)uVar27 >> 0x20);
                iVar20 = iVar20 + (short)((ulong)uVar27 >> 0x30);
                iVar21 = iVar21 + (short)uVar28;
                iVar22 = iVar22 + (short)((ulong)uVar28 >> 0x10);
                iVar23 = iVar23 + (short)((ulong)uVar28 >> 0x20);
                iVar24 = iVar24 + (short)((ulong)uVar28 >> 0x30);
              } while (lVar11 != 0);
              iVar17 = iVar21 + iVar17 + iVar22 + iVar19 + iVar23 + iVar18 + iVar24 + iVar20;
              if (uVar12 == 0) goto LAB_00eed1c8;
            }
            lVar11 = (ulong)uVar3 - lVar10;
            psVar6 = param_2 + lVar10;
            do {
              lVar11 = lVar11 + -1;
              iVar17 = iVar17 + *psVar6;
              psVar6 = psVar6 + 1;
            } while (lVar11 != 0);
          }
LAB_00eed1c8:
          uVar13 = (ulong)(int)uVar3;
          iVar19 = (int)param_2[(int)uVar3] >> 1;
          iVar17 = iVar17 + iVar19;
          if ((int)uVar3 < (int)param_3) {
            iVar18 = 0x8000 - sVar4;
            if ((long)uVar13 < lVar16) {
              uVar2 = ~uVar13 + lVar15;
              lVar10 = lVar16;
              if (7 < uVar2) {
                uVar5 = uVar2 & 0xfffffffffffffff8;
                iVar21 = 0;
                iVar22 = 0;
                lVar10 = lVar16 - uVar5;
                iVar20 = 0;
                iVar23 = 0;
                iVar24 = 0;
                iVar25 = 0;
                iVar26 = 0;
                psVar6 = param_2 + lVar15 + -4;
                uVar14 = uVar5;
                do {
                  psVar9 = psVar6 + -4;
                  uVar27 = *(undefined8 *)psVar6;
                  uVar14 = uVar14 - 8;
                  psVar6 = psVar6 + -8;
                  uVar27 = NEON_rev64(uVar27,2);
                  uVar28 = NEON_rev64(*(undefined8 *)psVar9,2);
                  iVar18 = iVar18 - (short)uVar27;
                  iVar20 = iVar20 - (short)((ulong)uVar27 >> 0x10);
                  iVar21 = iVar21 - (short)((ulong)uVar27 >> 0x20);
                  iVar22 = iVar22 - (short)((ulong)uVar27 >> 0x30);
                  iVar23 = iVar23 - (short)uVar28;
                  iVar24 = iVar24 - (short)((ulong)uVar28 >> 0x10);
                  iVar25 = iVar25 - (short)((ulong)uVar28 >> 0x20);
                  iVar26 = iVar26 - (short)((ulong)uVar28 >> 0x30);
                } while (uVar14 != 0);
                iVar18 = iVar23 + iVar18 + iVar24 + iVar20 + iVar25 + iVar21 + iVar26 + iVar22;
                if (uVar2 == uVar5) goto LAB_00eed26c;
              }
              do {
                psVar6 = param_2 + lVar10;
                lVar10 = lVar10 + -1;
                iVar18 = iVar18 - *psVar6;
              } while ((long)uVar13 < lVar10);
            }
          }
          else {
            iVar18 = 0x8000;
          }
LAB_00eed26c:
          iVar18 = iVar18 - iVar19;
          iVar20 = ((int)param_1[uVar13] + (int)param_1[uVar13 - 1] & 1U) +
                   ((int)param_1[uVar13] + (int)param_1[uVar13 - 1] >> 1);
          if (iVar18 < iVar17) {
            iVar21 = iVar17;
            if (iVar20 <= iVar17) {
              if (iVar18 <= iVar20) {
                iVar18 = iVar20;
              }
              iVar21 = iVar18;
            }
          }
          else {
            iVar21 = iVar18;
            if ((iVar20 <= iVar18) && (iVar21 = iVar17, iVar17 <= iVar20)) {
              iVar21 = iVar20;
            }
          }
          sVar7 = (short)iVar21 - (short)iVar19;
          param_1[uVar13 - 1] = sVar7;
          param_1[uVar13] = sVar7 + param_2[uVar13];
        }
        uVar8 = uVar8 + 1;
        if (0x13 < uVar8) goto LAB_00eed4ec;
      }
      *param_1 = sVar7;
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x14);
  }
LAB_00eed4ec:
  if (uVar8 == 0x14) {
    FUN_00eed7cc(param_1,param_3);
    sVar7 = *param_1;
    if (*param_1 <= *param_2) {
      sVar7 = *param_2;
    }
    *param_1 = sVar7;
    if ((int)param_3 < 2) {
      iVar17 = (int)param_1[lVar16];
      if (0x8000 - param_2[lVar15] <= (int)param_1[lVar16]) {
        iVar17 = 0x8000 - param_2[lVar15];
      }
      param_1[lVar16] = (short)iVar17;
    }
    else {
      lVar10 = (ulong)param_3 - 1;
      psVar6 = param_2;
      psVar9 = param_1;
      do {
        psVar9 = psVar9 + 1;
        psVar6 = psVar6 + 1;
        iVar17 = (int)*psVar6 + (int)sVar7;
        if (iVar17 < -0x7fff) {
          iVar17 = -0x8000;
        }
        if (0x7ffe < iVar17) {
          iVar17 = 0x7fff;
        }
        sVar7 = *psVar9;
        if (*psVar9 <= (short)iVar17) {
          sVar7 = (short)iVar17;
        }
        lVar10 = lVar10 + -1;
        *psVar9 = sVar7;
      } while (lVar10 != 0);
      iVar17 = (int)param_1[lVar16];
      if (0x8000 - param_2[lVar15] <= (int)param_1[lVar16]) {
        iVar17 = 0x8000 - param_2[lVar15];
      }
      param_1[lVar16] = (short)iVar17;
      if (1 < (int)param_3) {
        lVar15 = (long)(int)(param_3 - 2);
        do {
          psVar6 = param_1 + lVar15;
          iVar17 = (int)*psVar6;
          if ((int)psVar6[1] - (int)param_2[lVar15 + 1] <= (int)*psVar6) {
            iVar17 = (int)psVar6[1] - (int)param_2[lVar15 + 1];
          }
          *psVar6 = (short)iVar17;
          bVar1 = 0 < lVar15;
          lVar15 = lVar15 + -1;
        } while (bVar1);
      }
    }
  }
  return;
}

