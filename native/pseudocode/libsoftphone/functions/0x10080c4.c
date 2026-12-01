// rea decompile_all
// name: FUN_010080c4
// address: 0x10080c4
// body: available
// range: 0x10080c4-0x10087eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1008574 to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1008614 to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1008758 to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10087d4 to 0x1019778 FUN_01019778 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010080c4(long *param_1,long *param_2,long *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  byte *pbVar7;
  char *pcVar8;
  byte bVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  long *plVar15;
  ulong uVar16;
  byte bVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  undefined8 uVar21;
  long lVar22;
  ulong uVar23;
  long *plVar24;
  long lVar25;
  
  lVar25 = *param_1;
  if ((*(char *)(lVar25 + 0xa1) == '\0') && (iVar4 = FUN_00fc56c0(lVar25,param_1 + 1), iVar4 != 0))
  {
    *(int *)(param_1 + 3) = iVar4;
    *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
    return;
  }
  if (param_2 == (long *)0x0) {
    lVar25 = *param_1;
    iVar4 = *(int *)(lVar25 + 0x28);
    if (iVar4 < 1) {
      return;
    }
    iVar20 = 0;
    lVar6 = *(long *)(lVar25 + 0x20);
    do {
      plVar24 = *(long **)(*(long *)(lVar6 + 0x18) + 0x10);
      if (plVar24 != (long *)0x0) {
        do {
          lVar18 = plVar24[2];
          for (lVar22 = *(long *)(lVar18 + 0x10); lVar22 != 0; lVar22 = *(long *)(lVar22 + 0x28)) {
            lVar19 = *(long *)(lVar18 + 0x68);
            uVar23 = 0xfff0bdc0;
            if (lVar19 != 0) {
              uVar5 = *(uint *)(*param_1 + 0x28);
              if ((int)uVar5 < 1) {
                uVar23 = 0;
              }
              else {
                uVar23 = 0;
                plVar15 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
                do {
                  if (*plVar15 == lVar19) goto LAB_010081d0;
                  uVar23 = uVar23 + 1;
                  plVar15 = plVar15 + 4;
                } while (uVar5 != uVar23);
                uVar23 = (ulong)uVar5;
              }
            }
LAB_010081d0:
            plVar15 = param_1;
            if ((long *)param_1[0x38] != (long *)0x0) {
              plVar15 = (long *)param_1[0x38];
            }
            FUN_01012794(param_1,uVar23 & 0xffffffff);
            *(uint *)(plVar15 + 0x2d) =
                 *(uint *)(plVar15 + 0x2d) | 1 << (ulong)((uint)uVar23 & 0x1f);
            FUN_01019778(param_1,lVar22,0xffffffff);
          }
          plVar24 = (long *)*plVar24;
        } while (plVar24 != (long *)0x0);
        iVar4 = *(int *)(lVar25 + 0x28);
      }
      iVar20 = iVar20 + 1;
      lVar6 = lVar6 + 0x20;
      if (iVar4 <= iVar20) {
        return;
      }
    } while( true );
  }
  if ((param_3 == (long *)0x0) || (*param_3 == 0)) {
    pbVar7 = (byte *)FUN_00ff4524(*param_1,*param_2,(int)param_2[1]);
    if (pbVar7 == (byte *)0x0) {
      return;
    }
    bVar9 = *pbVar7;
    if (bVar9 < 0x5b) {
      if ((bVar9 == 0x22) || (bVar9 == 0x27)) goto LAB_01008274;
    }
    else {
      if (bVar9 == 0x60) {
LAB_01008274:
        uVar23 = 0;
        uVar12 = 1;
        do {
          bVar17 = pbVar7[(int)uVar12];
          if (pbVar7[(int)uVar12] == bVar9) {
            uVar12 = (long)(int)uVar12 + 1;
            bVar17 = bVar9;
            if (pbVar7[uVar12] != bVar9) goto code_r0x010082b0;
          }
          pbVar7[uVar23] = bVar17;
          uVar23 = uVar23 + 1;
          uVar12 = (ulong)((int)uVar12 + 1);
        } while( true );
      }
      if (bVar9 == 0x5b) {
        bVar9 = 0x5d;
        goto LAB_01008274;
      }
    }
    goto LAB_010082b4;
  }
  lVar6 = *param_1;
LAB_0100853c:
  if ((int)param_3[1] == 0) goto LAB_01008578;
  if (*(char *)(lVar6 + 0xa1) != '\0') {
    pcVar8 = "corrupt database";
    goto LAB_01008554;
  }
  uVar5 = FUN_010135f4(lVar6,param_2);
  uVar23 = (ulong)uVar5;
  if ((int)uVar5 < 0) {
    FUN_00fbc9d8(param_1,"unknown database %T",param_2);
    return;
  }
LAB_01008580:
  pbVar7 = (byte *)FUN_00ff4524(lVar25,*param_3,(int)param_3[1]);
  if (pbVar7 == (byte *)0x0) {
    return;
  }
  bVar9 = *pbVar7;
  if (bVar9 < 0x5b) {
    if ((bVar9 == 0x22) || (bVar9 == 0x27)) goto LAB_0100862c;
  }
  else {
    if (bVar9 == 0x60) {
LAB_0100862c:
      uVar12 = 0;
      uVar16 = 1;
      do {
        bVar17 = pbVar7[(int)uVar16];
        if (pbVar7[(int)uVar16] == bVar9) {
          uVar16 = (long)(int)uVar16 + 1;
          bVar17 = bVar9;
          if (pbVar7[uVar16] != bVar9) goto code_r0x01008668;
        }
        pbVar7[uVar12] = bVar17;
        uVar12 = uVar12 + 1;
        uVar16 = (ulong)((int)uVar16 + 1);
      } while( true );
    }
    if (bVar9 == 0x5b) {
      bVar9 = 0x5d;
      goto LAB_0100862c;
    }
  }
LAB_0100866c:
  uVar21 = *(undefined8 *)
            (*(long *)(lVar25 + 0x20) + (-(uVar23 >> 0x1f) & 0xffffffe000000000 | uVar23 << 5));
  lVar6 = FUN_00fc57d8(lVar25,pbVar7,uVar21);
  if (lVar6 != 0) {
    for (lVar22 = *(long *)(lVar6 + 0x10); lVar22 != 0; lVar22 = *(long *)(lVar22 + 0x28)) {
      uVar23 = 0xfff0bdc0;
      if (*(long *)(lVar6 + 0x68) != 0) {
        uVar5 = *(uint *)(*param_1 + 0x28);
        if ((int)uVar5 < 1) {
          uVar23 = 0;
        }
        else {
          uVar23 = 0;
          plVar24 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
          do {
            if (*plVar24 == *(long *)(lVar6 + 0x68)) goto LAB_010086a4;
            uVar23 = uVar23 + 1;
            plVar24 = plVar24 + 4;
          } while (uVar5 != uVar23);
          uVar23 = (ulong)uVar5;
        }
      }
LAB_010086a4:
      plVar24 = param_1;
      if ((long *)param_1[0x38] != (long *)0x0) {
        plVar24 = (long *)param_1[0x38];
      }
      FUN_01012794(param_1,uVar23 & 0xffffffff);
      *(uint *)(plVar24 + 0x2d) = *(uint *)(plVar24 + 0x2d) | 1 << (ulong)((uint)uVar23 & 0x1f);
      FUN_01019778(param_1,lVar22,0xffffffff);
    }
LAB_01008738:
    FUN_00faf0e0(lVar25,pbVar7);
    return;
  }
  lVar6 = FUN_00ff05d0(lVar25,pbVar7,uVar21);
  FUN_00faf0e0(lVar25,pbVar7);
  if (lVar6 != 0) {
    plVar24 = param_1;
    if ((long *)param_1[0x38] != (long *)0x0) {
      plVar24 = (long *)param_1[0x38];
    }
    FUN_01012794(param_1,uVar23);
    *(uint *)(plVar24 + 0x2d) = *(uint *)(plVar24 + 0x2d) | 1 << (ulong)((uint)uVar23 & 0x1f);
    FUN_01019778(param_1,lVar6,0xffffffff);
    return;
  }
  pcVar8 = "unable to identify the object to be reindexed";
LAB_01008554:
  FUN_00fbc9d8(param_1,pcVar8);
  return;
code_r0x010082b0:
  pbVar7[uVar23 & 0xffffffff] = 0;
LAB_010082b4:
  if (*(long *)(lVar25 + 0x2a0) == 0) {
    piVar10 = (int *)(lVar25 + 0x298);
    iVar4 = *(int *)(lVar25 + 0x294);
  }
  else {
    bVar9 = *pbVar7;
    if (bVar9 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      pbVar13 = pbVar7;
      do {
        uVar23 = (ulong)bVar9;
        pbVar13 = pbVar13 + 1;
        bVar9 = *pbVar13;
        uVar5 = uVar5 ^ uVar5 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar23];
      } while (bVar9 != 0);
    }
    uVar2 = *(uint *)(lVar25 + 0x290);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar5 / uVar2;
    }
    piVar1 = (int *)(*(long *)(lVar25 + 0x2a0) + (ulong)(uVar5 - uVar3 * uVar2) * 0x10);
    piVar10 = piVar1 + 2;
    iVar4 = *piVar1;
  }
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar10 = *(int **)piVar10;
    pbVar13 = *(byte **)(piVar10 + 6);
    if (pbVar13 != (byte *)0x0) {
      uVar23 = (ulong)*pbVar13;
      pbVar14 = pbVar7;
      if (*pbVar13 != 0) {
        do {
          pbVar13 = pbVar13 + 1;
          if ((&DAT_002fed8a)[uVar23] != (&DAT_002fed8a)[*pbVar14]) break;
          uVar23 = (ulong)*pbVar13;
          pbVar14 = pbVar14 + 1;
        } while (*pbVar13 != 0);
      }
      if ((&DAT_002fed8a)[uVar23] == (&DAT_002fed8a)[*pbVar14]) {
        if ((piVar10 != (int *)0x0) && (*(long *)(piVar10 + 4) != 0)) {
          lVar6 = *param_1;
          iVar4 = *(int *)(lVar6 + 0x28);
          if (0 < iVar4) {
            iVar20 = 0;
            lVar22 = *(long *)(lVar6 + 0x20);
            do {
              plVar24 = *(long **)(*(long *)(lVar22 + 0x18) + 0x10);
              if (plVar24 != (long *)0x0) {
                do {
                  lVar18 = plVar24[2];
                  lVar19 = *(long *)(lVar18 + 0x10);
                  if (lVar19 != 0) {
LAB_01008450:
                    if ((ulong)*(ushort *)(lVar19 + 0x58) != 0) {
                      uVar23 = 0;
                      do {
                        if ((-1 < *(short *)(*(long *)(lVar19 + 8) + uVar23 * 2)) &&
                           (pbVar13 = *(byte **)(*(long *)(lVar19 + 0x40) + uVar23 * 8),
                           pbVar13 != (byte *)0x0)) {
                          uVar12 = (ulong)*pbVar13;
                          pbVar14 = pbVar7;
                          if (*pbVar13 != 0) {
                            do {
                              pbVar13 = pbVar13 + 1;
                              if ((&DAT_002fed8a)[uVar12] != (&DAT_002fed8a)[*pbVar14]) break;
                              uVar12 = (ulong)*pbVar13;
                              pbVar14 = pbVar14 + 1;
                            } while (*pbVar13 != 0);
                          }
                          if ((&DAT_002fed8a)[uVar12] == (&DAT_002fed8a)[*pbVar14]) {
                            lVar11 = *(long *)(lVar18 + 0x68);
                            uVar23 = 0xfff0bdc0;
                            if (lVar11 == 0) goto LAB_01008410;
                            uVar5 = *(uint *)(*param_1 + 0x28);
                            if (0 < (int)uVar5) {
                              uVar23 = 0;
                              plVar15 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
                              goto LAB_01008504;
                            }
                            uVar23 = 0;
                            goto LAB_01008410;
                          }
                        }
                        uVar23 = uVar23 + 1;
                      } while (uVar23 != *(ushort *)(lVar19 + 0x58));
                    }
                    goto LAB_01008448;
                  }
LAB_010083f4:
                  plVar24 = (long *)*plVar24;
                } while (plVar24 != (long *)0x0);
                iVar4 = *(int *)(lVar6 + 0x28);
              }
              iVar20 = iVar20 + 1;
              lVar22 = lVar22 + 0x20;
            } while (iVar20 < iVar4);
          }
          goto LAB_01008738;
        }
        break;
      }
    }
  }
  FUN_00faf0e0(lVar25,pbVar7);
  lVar6 = *param_1;
  if (param_3 != (long *)0x0) goto LAB_0100853c;
LAB_01008578:
  uVar23 = (ulong)*(byte *)(lVar6 + 0xa0);
  param_3 = param_2;
  goto LAB_01008580;
  while( true ) {
    uVar23 = uVar23 + 1;
    plVar15 = plVar15 + 4;
    if (uVar5 == uVar23) break;
LAB_01008504:
    if (*plVar15 == lVar11) goto LAB_01008410;
  }
  uVar23 = (ulong)uVar5;
LAB_01008410:
  plVar15 = param_1;
  if ((long *)param_1[0x38] != (long *)0x0) {
    plVar15 = (long *)param_1[0x38];
  }
  FUN_01012794(param_1,uVar23 & 0xffffffff);
  *(uint *)(plVar15 + 0x2d) = *(uint *)(plVar15 + 0x2d) | 1 << (ulong)((uint)uVar23 & 0x1f);
  FUN_01019778(param_1,lVar19,0xffffffff);
LAB_01008448:
  lVar19 = *(long *)(lVar19 + 0x28);
  if (lVar19 == 0) goto LAB_010083f4;
  goto LAB_01008450;
code_r0x01008668:
  pbVar7[uVar12 & 0xffffffff] = 0;
  goto LAB_0100866c;
}

