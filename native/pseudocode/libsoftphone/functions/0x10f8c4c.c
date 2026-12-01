// rea decompile_all
// name: FUN_010f8c4c
// address: 0x10f8c4c
// body: available
// range: 0x10f8c4c-0x10f910b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f8c4c(ulong *param_1,int param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  uint uVar15;
  
  iVar7 = (int)param_1[1];
  uVar10 = param_5 - param_3;
  uVar4 = (ulong)uVar10;
  iVar8 = param_3 + param_2;
  if (iVar8 == iVar7) {
    while (uVar10 != 0) {
      uVar10 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar10;
      uVar9 = *param_4;
      puVar6 = (undefined8 *)(*param_1 + (long)iVar8 * 0x10);
      puVar6[1] = param_4[1];
      *puVar6 = uVar9;
      iVar8 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar8;
    }
    if (param_3 != 0) {
      puVar6 = (undefined8 *)(*param_1 + (long)param_2 * 0x10);
      if (puVar6 != param_4) {
        uVar9 = *param_4;
        *(undefined4 *)(*param_1 + (long)param_2 * 0x10 + 8) = *(undefined4 *)(param_4 + 1);
        *puVar6 = uVar9;
      }
      if (param_3 != 1) {
        uVar10 = 1;
        do {
          uVar3 = uVar10;
          if ((int)(param_3 - uVar10) <= (int)uVar10) {
            uVar3 = param_3 - uVar10;
          }
          uVar4 = (ulong)uVar3;
          if ((int)uVar10 < 0) {
            if (uVar3 != 0) {
              puVar11 = puVar6;
              do {
                uVar9 = *puVar11;
                uVar4 = uVar4 - 1;
                *(undefined4 *)(puVar11 + (long)(int)uVar10 * 2 + 1) = *(undefined4 *)(puVar11 + 1);
                puVar11[(long)(int)uVar10 * 2] = uVar9;
                puVar11 = puVar11 + 2;
              } while (uVar4 != 0);
            }
          }
          else if ((uVar10 != 0) && (uVar3 != 0)) {
            uVar4 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
            puVar11 = puVar6 + (long)(int)uVar10 * 2;
            puVar14 = puVar6;
            uVar15 = uVar3;
            do {
              uVar15 = uVar15 - 1;
              uVar9 = *(undefined8 *)((long)puVar14 + (uVar4 - 0x10));
              *(undefined4 *)((long)puVar11 + (uVar4 - 8)) =
                   *(undefined4 *)((long)puVar14 + (uVar4 - 8));
              *(undefined8 *)((long)puVar11 + (uVar4 - 0x10)) = uVar9;
              puVar11 = puVar11 + -2;
              puVar14 = puVar14 + -2;
            } while (uVar15 != 0);
          }
          uVar10 = uVar3 + uVar10;
        } while (uVar10 != param_3);
      }
    }
  }
  else {
    if (uVar10 != 0) {
      uVar5 = *param_1;
      puVar6 = (undefined8 *)(uVar5 + (long)(int)(iVar7 - uVar10) * 0x10);
      lVar12 = (long)iVar7;
      uVar9 = *puVar6;
      puVar11 = (undefined8 *)(uVar5 + lVar12 * 0x10);
      puVar11[1] = puVar6[1];
      *puVar11 = uVar9;
      iVar7 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar7;
      if (uVar10 != 1) {
        lVar13 = uVar4 - 1;
        puVar6 = (undefined8 *)(uVar5 + (lVar12 - (int)uVar10) * 0x10);
        do {
          lVar13 = lVar13 + -1;
          uVar9 = puVar6[2];
          puVar11 = (undefined8 *)(*param_1 + (long)iVar7 * 0x10);
          puVar11[1] = puVar6[3];
          *puVar11 = uVar9;
          iVar7 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar7;
          puVar6 = puVar6 + 2;
        } while (lVar13 != 0);
      }
    }
    puVar6 = (undefined8 *)*param_1;
    if ((int)(uVar10 * 2) < iVar7 - iVar8) {
      iVar1 = param_5 + param_2;
      uVar3 = iVar7 - (uVar10 * 2 + iVar8);
      lVar13 = (long)iVar8;
      lVar12 = (long)iVar1;
      if (iVar7 - iVar1 <= (int)uVar3) {
        uVar3 = iVar7 - iVar1;
      }
      uVar4 = (ulong)uVar3;
      if ((int)param_5 < (int)param_3) {
        if (uVar3 != 0) {
          puVar11 = puVar6 + lVar12 * 2 + 1;
          puVar14 = puVar6 + lVar13 * 2 + 1;
          do {
            uVar2 = *(undefined4 *)puVar14;
            uVar4 = uVar4 - 1;
            uVar9 = puVar14[-1];
            puVar14 = puVar14 + 2;
            *(undefined4 *)puVar11 = uVar2;
            puVar11[-1] = uVar9;
            puVar11 = puVar11 + 2;
          } while (uVar4 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar3 != 0)) {
        puVar11 = puVar6 + (long)(int)uVar3 * 2;
        do {
          uVar3 = (int)uVar4 - 1;
          uVar4 = (ulong)uVar3;
          uVar9 = puVar11[lVar13 * 2 + -2];
          *(undefined4 *)(puVar11 + lVar12 * 2 + -1) = *(undefined4 *)(puVar11 + lVar13 * 2 + -1);
          puVar11[lVar12 * 2 + -2] = uVar9;
          puVar11 = puVar11 + -2;
        } while (uVar3 != 0);
      }
      iVar8 = (int)((ulong)((long)param_4 - (long)puVar6) >> 4);
      if ((puVar6 + (long)iVar7 * 2 <= param_4 || param_4 < puVar6) || puVar6 == (undefined8 *)0x0)
      {
        iVar8 = -1;
      }
      if (iVar8 < 0) {
        if (param_5 != 0) {
          puVar11 = puVar6 + (long)param_2 * 2;
          if (puVar11 != param_4) {
            uVar9 = *param_4;
            *(undefined4 *)(puVar6 + (long)param_2 * 2 + 1) = *(undefined4 *)(param_4 + 1);
            *puVar11 = uVar9;
          }
          if (param_5 != 1) {
            uVar10 = 1;
            do {
              uVar3 = uVar10;
              if ((int)(param_5 - uVar10) <= (int)uVar10) {
                uVar3 = param_5 - uVar10;
              }
              uVar4 = (ulong)uVar3;
              if ((int)uVar10 < 0) {
                if (uVar3 != 0) {
                  puVar6 = puVar11;
                  do {
                    uVar9 = *puVar6;
                    uVar4 = uVar4 - 1;
                    *(undefined4 *)(puVar6 + (long)(int)uVar10 * 2 + 1) =
                         *(undefined4 *)(puVar6 + 1);
                    puVar6[(long)(int)uVar10 * 2] = uVar9;
                    puVar6 = puVar6 + 2;
                  } while (uVar4 != 0);
                }
              }
              else if ((uVar10 != 0) && (uVar3 != 0)) {
                uVar4 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
                puVar6 = puVar11 + (long)(int)uVar10 * 2;
                puVar14 = puVar11;
                uVar15 = uVar3;
                do {
                  uVar15 = uVar15 - 1;
                  uVar9 = *(undefined8 *)((long)puVar14 + (uVar4 - 0x10));
                  *(undefined4 *)((long)puVar6 + (uVar4 - 8)) =
                       *(undefined4 *)((long)puVar14 + (uVar4 - 8));
                  *(undefined8 *)((long)puVar6 + (uVar4 - 0x10)) = uVar9;
                  puVar6 = puVar6 + -2;
                  puVar14 = puVar14 + -2;
                } while (uVar15 != 0);
              }
              uVar10 = uVar3 + uVar10;
            } while (uVar10 != param_5);
          }
        }
      }
      else {
        uVar3 = 0;
        if (iVar1 <= iVar8) {
          uVar3 = uVar10;
        }
        if (param_5 != 0) {
          puVar11 = puVar6 + (long)param_2 * 2;
          if (uVar3 + iVar8 != param_2) {
            uVar9 = puVar6[(long)(int)(uVar3 + iVar8) * 2];
            *(undefined4 *)(puVar6 + (long)param_2 * 2 + 1) =
                 *(undefined4 *)(puVar6 + (long)(int)(uVar3 + iVar8) * 2 + 1);
            *puVar11 = uVar9;
          }
          if (param_5 != 1) {
            uVar10 = 1;
            do {
              uVar3 = uVar10;
              if ((int)(param_5 - uVar10) <= (int)uVar10) {
                uVar3 = param_5 - uVar10;
              }
              uVar4 = (ulong)uVar3;
              if ((int)uVar10 < 0) {
                if (uVar3 != 0) {
                  puVar6 = puVar11;
                  do {
                    uVar9 = *puVar6;
                    uVar4 = uVar4 - 1;
                    *(undefined4 *)(puVar6 + (long)(int)uVar10 * 2 + 1) =
                         *(undefined4 *)(puVar6 + 1);
                    puVar6[(long)(int)uVar10 * 2] = uVar9;
                    puVar6 = puVar6 + 2;
                  } while (uVar4 != 0);
                }
              }
              else if ((uVar10 != 0) && (uVar3 != 0)) {
                uVar4 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
                puVar6 = puVar11 + (long)(int)uVar10 * 2;
                puVar14 = puVar11;
                uVar15 = uVar3;
                do {
                  uVar15 = uVar15 - 1;
                  uVar9 = *(undefined8 *)((long)puVar14 + (uVar4 - 0x10));
                  *(undefined4 *)((long)puVar6 + (uVar4 - 8)) =
                       *(undefined4 *)((long)puVar14 + (uVar4 - 8));
                  *(undefined8 *)((long)puVar6 + (uVar4 - 0x10)) = uVar9;
                  puVar6 = puVar6 + -2;
                  puVar14 = puVar14 + -2;
                } while (uVar15 != 0);
              }
              uVar10 = uVar3 + uVar10;
            } while (uVar10 != param_5);
          }
        }
      }
    }
    else if (param_5 != 0) {
      puVar11 = puVar6 + (long)param_2 * 2;
      if (puVar11 != param_4) {
        uVar9 = *param_4;
        *(undefined4 *)(puVar6 + (long)param_2 * 2 + 1) = *(undefined4 *)(param_4 + 1);
        *puVar11 = uVar9;
      }
      if (param_5 != 1) {
        uVar10 = 1;
        do {
          uVar3 = uVar10;
          if ((int)(param_5 - uVar10) <= (int)uVar10) {
            uVar3 = param_5 - uVar10;
          }
          uVar4 = (ulong)uVar3;
          if ((int)uVar10 < 0) {
            if (uVar3 != 0) {
              puVar6 = puVar11;
              do {
                uVar9 = *puVar6;
                uVar4 = uVar4 - 1;
                *(undefined4 *)(puVar6 + (long)(int)uVar10 * 2 + 1) = *(undefined4 *)(puVar6 + 1);
                puVar6[(long)(int)uVar10 * 2] = uVar9;
                puVar6 = puVar6 + 2;
              } while (uVar4 != 0);
            }
          }
          else if ((uVar10 != 0) && (uVar3 != 0)) {
            uVar4 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
            puVar6 = puVar11 + (long)(int)uVar10 * 2;
            puVar14 = puVar11;
            uVar15 = uVar3;
            do {
              uVar15 = uVar15 - 1;
              uVar9 = *(undefined8 *)((long)puVar14 + (uVar4 - 0x10));
              *(undefined4 *)((long)puVar6 + (uVar4 - 8)) =
                   *(undefined4 *)((long)puVar14 + (uVar4 - 8));
              *(undefined8 *)((long)puVar6 + (uVar4 - 0x10)) = uVar9;
              puVar6 = puVar6 + -2;
              puVar14 = puVar14 + -2;
            } while (uVar15 != 0);
          }
          uVar10 = uVar3 + uVar10;
        } while (uVar10 != param_5);
      }
    }
  }
  return;
}

