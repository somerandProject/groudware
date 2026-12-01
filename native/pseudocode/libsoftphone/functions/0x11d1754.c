// rea decompile_all
// name: FUN_011d1754
// address: 0x11d1754
// body: available
// range: 0x11d1754-0x11d1c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011d1754(ulong *param_1,int param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  iVar9 = (int)param_1[1];
  lVar4 = (long)param_2;
  uVar11 = param_5 - param_3;
  uVar5 = (ulong)uVar11;
  uVar8 = lVar4 + (int)param_3;
  iVar6 = (int)uVar8;
  if (iVar6 == iVar9) {
    while (uVar11 != 0) {
      uVar11 = (int)uVar5 - 1;
      uVar5 = (ulong)uVar11;
      uVar20 = *param_4;
      uVar19 = param_4[3];
      uVar18 = param_4[2];
      puVar7 = (undefined8 *)(*param_1 + (long)(int)uVar8 * 0x28);
      uVar10 = param_4[4];
      puVar7[1] = param_4[1];
      *puVar7 = uVar20;
      puVar7[3] = uVar19;
      puVar7[2] = uVar18;
      puVar7[4] = uVar10;
      uVar1 = (int)param_1[1] + 1;
      uVar8 = (ulong)uVar1;
      *(uint *)(param_1 + 1) = uVar1;
    }
    if (param_3 != 0) {
      uVar8 = *param_1;
      puVar7 = (undefined8 *)(uVar8 + lVar4 * 0x28);
      if (puVar7 != param_4) {
        uVar20 = *param_4;
        uVar19 = param_4[3];
        uVar18 = param_4[2];
        uVar10 = param_4[4];
        puVar7[1] = param_4[1];
        *puVar7 = uVar20;
        puVar7[3] = uVar19;
        puVar7[2] = uVar18;
        puVar7[4] = uVar10;
      }
      if (param_3 != 1) {
        uVar11 = 1;
        do {
          uVar1 = uVar11;
          if ((int)(param_3 - uVar11) <= (int)uVar11) {
            uVar1 = param_3 - uVar11;
          }
          uVar5 = (ulong)uVar1;
          if ((int)uVar11 < 0) {
            if (uVar1 != 0) {
              puVar12 = puVar7;
              do {
                puVar2 = puVar12 + 1;
                uVar18 = *puVar12;
                uVar20 = puVar12[3];
                uVar19 = puVar12[2];
                puVar14 = puVar12 + (long)(int)uVar11 * 5;
                uVar5 = uVar5 - 1;
                uVar10 = puVar12[4];
                puVar12 = puVar12 + 5;
                puVar14[1] = *puVar2;
                *puVar14 = uVar18;
                puVar14[3] = uVar20;
                puVar14[2] = uVar19;
                puVar14[4] = uVar10;
              } while (uVar5 != 0);
            }
          }
          else if ((uVar11 != 0) && (uVar1 != 0)) {
            puVar12 = (undefined8 *)(uVar8 + lVar4 * 0x28 + -0x28 + (long)(int)uVar1 * 0x28);
            uVar17 = uVar1;
            do {
              puVar2 = puVar12 + 1;
              uVar20 = *puVar12;
              uVar19 = puVar12[3];
              uVar18 = puVar12[2];
              puVar14 = puVar12 + (long)(int)uVar11 * 5;
              uVar17 = uVar17 - 1;
              uVar10 = puVar12[4];
              puVar12 = puVar12 + -5;
              puVar14[1] = *puVar2;
              *puVar14 = uVar20;
              puVar14[3] = uVar19;
              puVar14[2] = uVar18;
              puVar14[4] = uVar10;
            } while (uVar17 != 0);
          }
          uVar11 = uVar1 + uVar11;
        } while (uVar11 != param_3);
      }
    }
  }
  else {
    if (uVar11 != 0) {
      uVar13 = *param_1;
      puVar12 = (undefined8 *)(uVar13 + (long)(int)(iVar9 - uVar11) * 0x28);
      lVar15 = (long)iVar9;
      puVar7 = (undefined8 *)(uVar13 + lVar15 * 0x28);
      uVar20 = *puVar12;
      uVar19 = puVar12[3];
      uVar18 = puVar12[2];
      uVar10 = puVar12[4];
      puVar7[1] = puVar12[1];
      *puVar7 = uVar20;
      puVar7[3] = uVar19;
      puVar7[2] = uVar18;
      puVar7[4] = uVar10;
      iVar9 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar9;
      if (uVar11 != 1) {
        lVar16 = uVar5 - 1;
        puVar7 = (undefined8 *)(uVar13 + (lVar15 - (int)uVar11) * 0x28);
        do {
          lVar16 = lVar16 + -1;
          uVar20 = puVar7[5];
          uVar19 = puVar7[8];
          uVar18 = puVar7[7];
          puVar12 = (undefined8 *)(*param_1 + (long)iVar9 * 0x28);
          uVar10 = puVar7[9];
          puVar12[1] = puVar7[6];
          *puVar12 = uVar20;
          puVar12[3] = uVar19;
          puVar12[2] = uVar18;
          puVar12[4] = uVar10;
          iVar9 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar9;
          puVar7 = puVar7 + 5;
        } while (lVar16 != 0);
      }
    }
    uVar5 = *param_1;
    if ((int)(uVar11 * 2) < iVar9 - iVar6) {
      lVar15 = lVar4 + (int)param_5;
      uVar1 = iVar9 - (uVar11 * 2 + iVar6);
      uVar17 = iVar9 - (int)lVar15;
      puVar7 = (undefined8 *)(uVar5 + uVar8 * 0x28);
      puVar12 = (undefined8 *)(uVar5 + lVar15 * 0x28);
      if ((int)uVar17 <= (int)uVar1) {
        uVar1 = uVar17;
      }
      uVar13 = (ulong)uVar1;
      if (puVar12 < puVar7) {
        if (uVar1 != 0) {
          do {
            uVar20 = *puVar7;
            uVar19 = puVar7[3];
            uVar18 = puVar7[2];
            uVar13 = uVar13 - 1;
            uVar10 = puVar7[4];
            puVar12[1] = puVar7[1];
            *puVar12 = uVar20;
            puVar12[3] = uVar19;
            puVar12[2] = uVar18;
            puVar7 = puVar7 + 5;
            puVar12[4] = uVar10;
            puVar12 = puVar12 + 5;
          } while (uVar13 != 0);
        }
      }
      else if ((uVar1 != 0) && (puVar12 != puVar7)) {
        puVar7 = (undefined8 *)(uVar5 + ((long)(int)uVar1 + uVar8) * 0x28);
        puVar12 = (undefined8 *)(uVar5 + ((int)uVar1 + lVar15) * 0x28);
        do {
          uVar20 = puVar7[-5];
          uVar19 = puVar7[-2];
          uVar18 = puVar7[-3];
          uVar1 = (int)uVar13 - 1;
          uVar13 = (ulong)uVar1;
          uVar10 = puVar7[-1];
          puVar12[-4] = puVar7[-4];
          puVar12[-5] = uVar20;
          puVar12[-2] = uVar19;
          puVar12[-3] = uVar18;
          puVar12[-1] = uVar10;
          puVar7 = puVar7 + -5;
          puVar12 = puVar12 + -5;
        } while (uVar1 != 0);
      }
      puVar7 = (undefined8 *)*param_1;
      if ((((puVar7 == (undefined8 *)0x0) || (param_4 < puVar7)) ||
          (puVar7 + (long)(int)param_1[1] * 5 <= param_4)) ||
         (iVar9 = (int)((ulong)((long)param_4 - (long)puVar7) >> 3) * -0x33333333, iVar9 < 0)) {
        if (param_5 != 0) {
          puVar12 = puVar7 + lVar4 * 5;
          if (puVar12 != param_4) {
            uVar20 = *param_4;
            uVar19 = param_4[3];
            uVar18 = param_4[2];
            uVar10 = param_4[4];
            puVar12[1] = param_4[1];
            *puVar12 = uVar20;
            puVar12[3] = uVar19;
            puVar12[2] = uVar18;
            puVar12[4] = uVar10;
          }
          if (param_5 != 1) {
            uVar11 = 1;
            do {
              uVar1 = uVar11;
              if ((int)(param_5 - uVar11) <= (int)uVar11) {
                uVar1 = param_5 - uVar11;
              }
              uVar8 = (ulong)uVar1;
              if ((int)uVar11 < 0) {
                if (uVar1 != 0) {
                  puVar14 = puVar12;
                  do {
                    puVar3 = puVar14 + 1;
                    uVar18 = *puVar14;
                    uVar20 = puVar14[3];
                    uVar19 = puVar14[2];
                    puVar2 = puVar14 + (long)(int)uVar11 * 5;
                    uVar8 = uVar8 - 1;
                    uVar10 = puVar14[4];
                    puVar14 = puVar14 + 5;
                    puVar2[1] = *puVar3;
                    *puVar2 = uVar18;
                    puVar2[3] = uVar20;
                    puVar2[2] = uVar19;
                    puVar2[4] = uVar10;
                  } while (uVar8 != 0);
                }
              }
              else if ((uVar11 != 0) && (uVar1 != 0)) {
                puVar14 = puVar7 + lVar4 * 5 + (long)(int)uVar1 * 5 + -5;
                uVar17 = uVar1;
                do {
                  puVar3 = puVar14 + 1;
                  uVar20 = *puVar14;
                  uVar19 = puVar14[3];
                  uVar18 = puVar14[2];
                  puVar2 = puVar14 + (long)(int)uVar11 * 5;
                  uVar17 = uVar17 - 1;
                  uVar10 = puVar14[4];
                  puVar14 = puVar14 + -5;
                  puVar2[1] = *puVar3;
                  *puVar2 = uVar20;
                  puVar2[3] = uVar19;
                  puVar2[2] = uVar18;
                  puVar2[4] = uVar10;
                } while (uVar17 != 0);
              }
              uVar11 = uVar1 + uVar11;
            } while (uVar11 != param_5);
          }
        }
      }
      else {
        uVar1 = 0;
        if ((int)lVar15 <= iVar9) {
          uVar1 = uVar11;
        }
        if (param_5 != 0) {
          puVar12 = puVar7 + lVar4 * 5;
          if (uVar1 + iVar9 != param_2) {
            puVar14 = puVar7 + (long)(int)(uVar1 + iVar9) * 5;
            uVar20 = *puVar14;
            uVar19 = puVar14[3];
            uVar18 = puVar14[2];
            uVar10 = puVar14[4];
            puVar12[1] = puVar14[1];
            *puVar12 = uVar20;
            puVar12[3] = uVar19;
            puVar12[2] = uVar18;
            puVar12[4] = uVar10;
          }
          if (param_5 != 1) {
            uVar11 = 1;
            do {
              uVar1 = uVar11;
              if ((int)(param_5 - uVar11) <= (int)uVar11) {
                uVar1 = param_5 - uVar11;
              }
              uVar8 = (ulong)uVar1;
              if ((int)uVar11 < 0) {
                if (uVar1 != 0) {
                  puVar14 = puVar12;
                  do {
                    puVar3 = puVar14 + 1;
                    uVar18 = *puVar14;
                    uVar20 = puVar14[3];
                    uVar19 = puVar14[2];
                    puVar2 = puVar14 + (long)(int)uVar11 * 5;
                    uVar8 = uVar8 - 1;
                    uVar10 = puVar14[4];
                    puVar14 = puVar14 + 5;
                    puVar2[1] = *puVar3;
                    *puVar2 = uVar18;
                    puVar2[3] = uVar20;
                    puVar2[2] = uVar19;
                    puVar2[4] = uVar10;
                  } while (uVar8 != 0);
                }
              }
              else if ((uVar11 != 0) && (uVar1 != 0)) {
                puVar14 = puVar7 + lVar4 * 5 + (long)(int)uVar1 * 5 + -5;
                uVar17 = uVar1;
                do {
                  puVar3 = puVar14 + 1;
                  uVar20 = *puVar14;
                  uVar19 = puVar14[3];
                  uVar18 = puVar14[2];
                  puVar2 = puVar14 + (long)(int)uVar11 * 5;
                  uVar17 = uVar17 - 1;
                  uVar10 = puVar14[4];
                  puVar14 = puVar14 + -5;
                  puVar2[1] = *puVar3;
                  *puVar2 = uVar20;
                  puVar2[3] = uVar19;
                  puVar2[2] = uVar18;
                  puVar2[4] = uVar10;
                } while (uVar17 != 0);
              }
              uVar11 = uVar1 + uVar11;
            } while (uVar11 != param_5);
          }
        }
      }
    }
    else if (param_5 != 0) {
      puVar7 = (undefined8 *)(uVar5 + lVar4 * 0x28);
      if (puVar7 != param_4) {
        uVar20 = *param_4;
        uVar19 = param_4[3];
        uVar18 = param_4[2];
        uVar10 = param_4[4];
        puVar7[1] = param_4[1];
        *puVar7 = uVar20;
        puVar7[3] = uVar19;
        puVar7[2] = uVar18;
        puVar7[4] = uVar10;
      }
      if (param_5 != 1) {
        uVar11 = 1;
        do {
          uVar1 = uVar11;
          if ((int)(param_5 - uVar11) <= (int)uVar11) {
            uVar1 = param_5 - uVar11;
          }
          uVar8 = (ulong)uVar1;
          if ((int)uVar11 < 0) {
            if (uVar1 != 0) {
              puVar12 = puVar7;
              do {
                puVar2 = puVar12 + 1;
                uVar18 = *puVar12;
                uVar20 = puVar12[3];
                uVar19 = puVar12[2];
                puVar14 = puVar12 + (long)(int)uVar11 * 5;
                uVar8 = uVar8 - 1;
                uVar10 = puVar12[4];
                puVar12 = puVar12 + 5;
                puVar14[1] = *puVar2;
                *puVar14 = uVar18;
                puVar14[3] = uVar20;
                puVar14[2] = uVar19;
                puVar14[4] = uVar10;
              } while (uVar8 != 0);
            }
          }
          else if ((uVar11 != 0) && (uVar1 != 0)) {
            puVar12 = (undefined8 *)(uVar5 + lVar4 * 0x28 + -0x28 + (long)(int)uVar1 * 0x28);
            uVar17 = uVar1;
            do {
              puVar2 = puVar12 + 1;
              uVar20 = *puVar12;
              uVar19 = puVar12[3];
              uVar18 = puVar12[2];
              puVar14 = puVar12 + (long)(int)uVar11 * 5;
              uVar17 = uVar17 - 1;
              uVar10 = puVar12[4];
              puVar12 = puVar12 + -5;
              puVar14[1] = *puVar2;
              *puVar14 = uVar20;
              puVar14[3] = uVar19;
              puVar14[2] = uVar18;
              puVar14[4] = uVar10;
            } while (uVar17 != 0);
          }
          uVar11 = uVar1 + uVar11;
        } while (uVar11 != param_5);
      }
    }
  }
  return;
}

