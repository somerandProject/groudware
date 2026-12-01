// rea decompile_all
// name: FUN_0101b088
// address: 0x101b088
// body: available
// range: 0x101b088-0x101b887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0101b088(long *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  short *psVar11;
  undefined8 uVar12;
  uint *puVar13;
  long *plVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  byte bVar24;
  undefined8 *puVar25;
  long lVar26;
  undefined8 *puVar27;
  int *piVar28;
  int *piVar29;
  undefined8 *puVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  
  lVar23 = *param_1;
  if ((*(ushort *)(lVar23 + 0x4c) & 1) != 0) {
    return 0;
  }
  piVar29 = (int *)param_2[5];
  lVar5 = param_1[0x46];
  piVar28 = piVar29 + (long)param_3 * 0x1c + 0xc;
  puVar25 = *(undefined8 **)piVar28;
  iVar1 = piVar29[(long)param_3 * 0x1c + 0x12];
  if (param_5 == 0) goto LAB_0101b238;
  if (param_4 != 0) {
    return 0;
  }
  if (1 < *piVar29) {
    return 0;
  }
  if ((param_2[6] != 0) && ((*(byte *)(param_2[6] + 6) >> 5 & 1) != 0)) {
    return 0;
  }
  puVar13 = (uint *)*param_2;
  if (puVar13 != (uint *)0x0) {
    uVar18 = *puVar13;
    uVar9 = (ulong)uVar18;
    if (0 < (int)uVar18) {
      if (uVar18 == 1) {
        uVar15 = 0;
        uVar19 = 0;
LAB_0101b1b4:
        lVar10 = uVar9 - uVar15;
        plVar14 = (long *)(*(long *)(puVar13 + 2) + uVar15 * 0x20);
        do {
          if (*plVar14 != 0) {
            uVar19 = *(uint *)(*plVar14 + 4) | uVar19;
          }
          lVar10 = lVar10 + -1;
          plVar14 = plVar14 + 4;
        } while (lVar10 != 0);
      }
      else {
        uVar15 = uVar9 & 0xfffffffe;
        uVar18 = 0;
        uVar19 = 0;
        plVar14 = (long *)(*(long *)(puVar13 + 2) + 0x20);
        uVar20 = uVar15;
        do {
          uVar21 = 0;
          if (plVar14[-4] != 0) {
            uVar21 = *(uint *)(plVar14[-4] + 4);
          }
          uVar22 = 0;
          if (*plVar14 != 0) {
            uVar22 = *(uint *)(*plVar14 + 4);
          }
          uVar18 = uVar18 | uVar21;
          uVar19 = uVar19 | uVar22;
          plVar14 = plVar14 + 8;
          uVar20 = uVar20 - 2;
        } while (uVar20 != 0);
        uVar19 = uVar19 | uVar18;
        if (uVar15 != uVar9) goto LAB_0101b1b4;
      }
      if ((uVar19 >> 0x15 & 1) != 0) {
        return 0;
      }
    }
  }
  puVar13 = (uint *)param_2[9];
  if (puVar13 == (uint *)0x0) goto LAB_0101b238;
  uVar18 = *puVar13;
  uVar9 = (ulong)uVar18;
  if ((int)uVar18 < 1) goto LAB_0101b238;
  if (uVar18 == 1) {
    uVar15 = 0;
    uVar19 = 0;
LAB_0101b2d0:
    lVar10 = uVar9 - uVar15;
    plVar14 = (long *)(*(long *)(puVar13 + 2) + uVar15 * 0x20);
    do {
      if (*plVar14 != 0) {
        uVar19 = *(uint *)(*plVar14 + 4) | uVar19;
      }
      lVar10 = lVar10 + -1;
      plVar14 = plVar14 + 4;
    } while (lVar10 != 0);
  }
  else {
    uVar15 = uVar9 & 0xfffffffe;
    uVar18 = 0;
    uVar19 = 0;
    plVar14 = (long *)(*(long *)(puVar13 + 2) + 0x20);
    uVar20 = uVar15;
    do {
      uVar21 = 0;
      if (plVar14[-4] != 0) {
        uVar21 = *(uint *)(plVar14[-4] + 4);
      }
      uVar22 = 0;
      if (*plVar14 != 0) {
        uVar22 = *(uint *)(*plVar14 + 4);
      }
      uVar18 = uVar18 | uVar21;
      uVar19 = uVar19 | uVar22;
      plVar14 = plVar14 + 8;
      uVar20 = uVar20 - 2;
    } while (uVar20 != 0);
    uVar19 = uVar19 | uVar18;
    if (uVar15 != uVar9) goto LAB_0101b2d0;
  }
  if ((uVar19 >> 0x15 & 1) != 0) {
    return 0;
  }
LAB_0101b238:
  lVar10 = puVar25[0xc];
  if (((((lVar10 == 0) || (param_2[0xc] == 0)) && (puVar25[0xd] == 0)) &&
      ((uVar3 = *(ushort *)((long)param_2 + 10), (uVar3 >> 6 & 1) == 0 || (lVar10 == 0)))) &&
     ((*(int *)puVar25[5] != 0 && (uVar4 = *(ushort *)((long)puVar25 + 10), (uVar4 & 1) == 0)))) {
    if (lVar10 != 0) {
      if (param_4 != 0) {
        return 0;
      }
      if (1 < *piVar29) {
        return 0;
      }
    }
    if ((param_5 == 0) || ((uVar3 & 1) == 0)) {
      puVar13 = (uint *)param_2[9];
      if (((puVar13 == (uint *)0x0) || (puVar25[9] == 0)) && ((param_4 == 0 || (puVar25[9] == 0))))
      {
        if (lVar10 == 0) {
          if ((uVar4 & 0x1800) != 0) {
            return 0;
          }
        }
        else {
          if (param_2[6] != 0) {
            return 0;
          }
          if ((uVar3 & 1) != 0) {
            return 0;
          }
          if ((uVar4 & 0x1800) != 0) {
            return 0;
          }
        }
        if (((uVar3 >> 0xb & 1) == 0) || (puVar25[10] == 0)) {
          lVar10 = (long)param_3;
          if ((*(byte *)(piVar29 + lVar10 * 0x1c + 0x11) >> 5 & 1) == 0) {
            if (puVar25[10] != 0) {
              if (param_4 != 0) {
                return 0;
              }
              if (puVar25[9] != 0) {
                return 0;
              }
              if ((uVar3 & 1) != 0) {
                return 0;
              }
              if (*piVar29 != 1) {
                return 0;
              }
              puVar27 = puVar25;
              while (puVar27 != (undefined8 *)0x0) {
                if ((*(ushort *)((long)puVar27 + 10) & 5) != 0) {
                  return 0;
                }
                if (((undefined8 *)puVar27[10] != (undefined8 *)0x0) &&
                   (*(char *)(puVar27 + 1) != 't')) {
                  return 0;
                }
                if (*(int *)puVar27[5] < 1) {
                  return 0;
                }
                piVar16 = (int *)*puVar27;
                puVar27 = (undefined8 *)puVar27[10];
                if (*(int *)*puVar25 != *piVar16) {
                  return 0;
                }
              }
              if ((puVar13 != (uint *)0x0) && (uVar9 = (ulong)*puVar13, 0 < (int)*puVar13)) {
                psVar11 = (short *)(*(long *)(puVar13 + 2) + 0x1c);
                do {
                  if (*psVar11 == 0) {
                    return 0;
                  }
                  psVar11 = psVar11 + 0x10;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
            }
            param_1[0x46] = *(long *)(piVar29 + lVar10 * 0x1c + 6);
            FUN_010130b0(param_1,0x15,0,0,0);
            lVar26 = puVar25[10];
            param_1[0x46] = lVar5;
            if (lVar26 != 0) {
              uVar12 = param_2[0xc];
              uVar17 = param_2[0xd];
              uVar7 = param_2[9];
              lVar5 = param_2[10];
              do {
                param_2[5] = 0;
                param_2[9] = 0;
                param_2[10] = 0;
                param_2[0xc] = 0;
                param_2[0xd] = 0;
                lVar6 = FUN_010112d8(lVar23,param_2,0);
                param_2[5] = piVar29;
                param_2[0xc] = uVar12;
                param_2[0xd] = uVar17;
                param_2[9] = uVar7;
                *(undefined1 *)(param_2 + 1) = 0x74;
                if (lVar6 != 0) {
                  *(long *)(lVar6 + 0x50) = lVar5;
                  if (lVar5 != 0) {
                    *(long *)(lVar5 + 0x58) = lVar6;
                  }
                  *(undefined8 **)(lVar6 + 0x58) = param_2;
                  lVar5 = lVar6;
                }
                param_2[10] = lVar5;
                if (*(char *)(lVar23 + 0x51) != '\0') {
                  return 1;
                }
                lVar26 = *(long *)(lVar26 + 0x50);
              } while (lVar26 != 0);
            }
            puVar25 = *(undefined8 **)piVar28;
            FUN_00faf0e0(lVar23,*(undefined8 *)(piVar29 + lVar10 * 0x1c + 4));
            FUN_00faf0e0(lVar23,*(long *)(piVar29 + lVar10 * 0x1c + 6));
            FUN_00faf0e0(lVar23,*(undefined8 *)(piVar29 + lVar10 * 0x1c + 8));
            piVar28[0] = 0;
            piVar28[1] = 0;
            (piVar29 + lVar10 * 0x1c + 4)[0] = 0;
            (piVar29 + lVar10 * 0x1c + 4)[1] = 0;
            (piVar29 + lVar10 * 0x1c + 8)[0] = 0;
            (piVar29 + lVar10 * 0x1c + 8)[1] = 0;
            lVar5 = *(long *)(piVar29 + lVar10 * 0x1c + 10);
            (piVar29 + lVar10 * 0x1c + 6)[0] = 0;
            (piVar29 + lVar10 * 0x1c + 6)[1] = 0;
            if (lVar5 != 0) {
              iVar8 = *(ushort *)(lVar5 + 0x40) - 1;
              if (iVar8 == 0) {
                if ((long *)param_1[0x38] != (long *)0x0) {
                  param_1 = (long *)param_1[0x38];
                }
                lVar26 = param_1[0x4e];
                param_1[0x4e] = lVar5;
                *(long *)(lVar5 + 0x70) = lVar26;
              }
              else {
                *(short *)(lVar5 + 0x40) = (short)iVar8;
              }
              *(long *)(piVar29 + lVar10 * 0x1c + 10) = 0;
            }
            if (param_2 != (undefined8 *)0x0) {
              puVar27 = puVar25;
              do {
                puVar13 = (uint *)puVar27[5];
                lVar5 = param_2[5];
                uVar18 = *puVar13;
                uVar9 = (ulong)uVar18;
                if (lVar5 == 0) {
                  lVar5 = FUN_00ffe364(lVar23,0,0,0);
                  param_2[5] = lVar5;
                  if (lVar5 == 0) break;
                  bVar24 = 0;
                }
                else {
                  bVar24 = *(byte *)(piVar29 + lVar10 * 0x1c + 0x11);
                }
                if ((int)uVar18 < 2) {
                  if (uVar18 == 1) goto LAB_0101b61c;
                }
                else {
                  lVar5 = FUN_01020d18(lVar23,lVar5,uVar18 - 1,param_3 + 1);
                  cVar2 = *(char *)(lVar23 + 0x51);
                  param_2[5] = lVar5;
                  if (cVar2 != '\0') break;
LAB_0101b61c:
                  puVar30 = (undefined8 *)(lVar5 + lVar10 * 0x70 + 0x58);
                  puVar13 = puVar13 + 2;
                  do {
                    FUN_00ff1bb8(lVar23,*puVar30);
                    uVar17 = *(undefined8 *)(puVar13 + 4);
                    uVar12 = *(undefined8 *)(puVar13 + 10);
                    uVar7 = *(undefined8 *)(puVar13 + 8);
                    uVar9 = uVar9 - 1;
                    uVar32 = *(undefined8 *)(puVar13 + 2);
                    uVar31 = *(undefined8 *)puVar13;
                    puVar30[-7] = *(undefined8 *)(puVar13 + 6);
                    puVar30[-8] = uVar17;
                    puVar30[-5] = uVar12;
                    puVar30[-6] = uVar7;
                    puVar30[-9] = uVar32;
                    puVar30[-10] = uVar31;
                    uVar17 = *(undefined8 *)(puVar13 + 0x14);
                    uVar12 = *(undefined8 *)(puVar13 + 0x1a);
                    uVar7 = *(undefined8 *)(puVar13 + 0x18);
                    uVar34 = *(undefined8 *)(puVar13 + 0xe);
                    uVar33 = *(undefined8 *)(puVar13 + 0xc);
                    uVar32 = *(undefined8 *)(puVar13 + 0x12);
                    uVar31 = *(undefined8 *)(puVar13 + 0x10);
                    puVar30[1] = *(undefined8 *)(puVar13 + 0x16);
                    *puVar30 = uVar17;
                    puVar30[3] = uVar12;
                    puVar30[2] = uVar7;
                    puVar30[-3] = uVar34;
                    puVar30[-4] = uVar33;
                    puVar30[-1] = uVar32;
                    puVar30[-2] = uVar31;
                    puVar30 = puVar30 + 0xe;
                    puVar13[10] = 0;
                    puVar13[0xb] = 0;
                    puVar13[8] = 0;
                    puVar13[9] = 0;
                    puVar13[0xe] = 0;
                    puVar13[0xf] = 0;
                    puVar13[0xc] = 0;
                    puVar13[0xd] = 0;
                    puVar13[0x12] = 0;
                    puVar13[0x13] = 0;
                    puVar13[0x10] = 0;
                    puVar13[0x11] = 0;
                    puVar13[0x16] = 0;
                    puVar13[0x17] = 0;
                    puVar13[0x14] = 0;
                    puVar13[0x15] = 0;
                    puVar13[0x1a] = 0;
                    puVar13[0x1b] = 0;
                    puVar13[0x18] = 0;
                    puVar13[0x19] = 0;
                    puVar13[2] = 0;
                    puVar13[3] = 0;
                    puVar13[0] = 0;
                    puVar13[1] = 0;
                    puVar13[6] = 0;
                    puVar13[7] = 0;
                    puVar13[4] = 0;
                    puVar13[5] = 0;
                    puVar13 = puVar13 + 0x1c;
                  } while (uVar9 != 0);
                }
                piVar28 = (int *)*param_2;
                iVar8 = *piVar28;
                *(byte *)(lVar5 + lVar10 * 0x70 + 0x44) = bVar24;
                if (0 < iVar8) {
                  lVar26 = 0;
                  lVar5 = 0;
                  lVar6 = *(long *)(piVar28 + 2);
                  do {
                    if (*(long *)(lVar6 + lVar26 + 8) == 0) {
                      uVar7 = FUN_00fb9830(lVar23,*(undefined8 *)(lVar6 + lVar26 + 0x10));
                      FUN_010131e8();
                      lVar6 = *(long *)(piVar28 + 2);
                      iVar8 = *piVar28;
                      *(undefined8 *)(lVar6 + lVar26 + 8) = uVar7;
                    }
                    lVar5 = lVar5 + 1;
                    lVar26 = lVar26 + 0x20;
                  } while (lVar5 < iVar8);
                  piVar28 = (int *)*param_2;
                }
                FUN_01020ef4(lVar23,piVar28,iVar1,*puVar27);
                if (param_4 != 0) {
                  FUN_01020ef4(lVar23,param_2[7],iVar1,*puVar27);
                  uVar7 = FUN_01020f78(lVar23,param_2[8],iVar1,*puVar27);
                  param_2[8] = uVar7;
                }
                piVar28 = (int *)puVar27[9];
                if (piVar28 == (int *)0x0) {
                  if (param_2[9] != 0) {
                    FUN_01020ef4(lVar23,param_2[9],iVar1,*puVar27);
                  }
                }
                else {
                  if (0 < *piVar28) {
                    lVar5 = 0;
                    lVar26 = 0x1c;
                    do {
                      lVar5 = lVar5 + 1;
                      *(undefined2 *)(*(long *)(piVar28 + 2) + lVar26) = 0;
                      lVar26 = lVar26 + 0x20;
                    } while (lVar5 < *piVar28);
                  }
                  param_2[9] = piVar28;
                  puVar27[9] = 0;
                }
                if (puVar27[6] == 0) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = FUN_01010eac(lVar23,puVar27[6],0,0);
                }
                uVar12 = param_2[6];
                if (param_5 == 0) {
                  uVar12 = FUN_01020f78(lVar23,uVar12,iVar1,*puVar27);
                  param_2[6] = uVar12;
                  uVar7 = FUN_010186e4(lVar23,uVar12,uVar7);
                  param_2[6] = uVar7;
                }
                else {
                  uVar17 = *puVar27;
                  param_2[8] = uVar12;
                  param_2[6] = uVar7;
                  uVar7 = FUN_01020f78(lVar23,uVar12,iVar1,uVar17);
                  param_2[8] = uVar7;
                  uVar12 = FUN_01010eac(lVar23,puVar27[8],0,0);
                  uVar7 = FUN_010186e4(lVar23,uVar7,uVar12);
                  uVar12 = puVar27[7];
                  param_2[8] = uVar7;
                  uVar7 = FUN_01011564(lVar23,uVar12,0);
                  param_2[7] = uVar7;
                }
                lVar5 = puVar27[0xc];
                *(ushort *)((long)param_2 + 10) =
                     *(ushort *)((long)param_2 + 10) | *(ushort *)((long)puVar27 + 10) & 1;
                if (lVar5 != 0) {
                  param_2[0xc] = lVar5;
                  puVar27[0xc] = 0;
                }
                param_2 = (undefined8 *)param_2[10];
                puVar27 = (undefined8 *)puVar27[10];
              } while (param_2 != (undefined8 *)0x0);
            }
            FUN_00ff1740(lVar23,puVar25,1);
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

