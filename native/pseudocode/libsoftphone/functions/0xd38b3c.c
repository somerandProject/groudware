// rea decompile_all
// name: FUN_00d38b3c
// address: 0xd38b3c
// body: available
// range: 0xd38b3c-0xd3907f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd38c08 to 0xd3afa4 FUN_00d3afa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d38b3c(long param_1,long param_2,int *param_3,int *param_4,long param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  bool bVar21;
  ulong uVar22;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  uVar10 = FUN_00d46488();
  if ((uVar10 & 1) == 0) {
    FUN_00d3afa4(param_1 + 0x1630);
    return;
  }
  iVar8 = *(int *)(param_1 + 0x1648);
  plVar12 = (long *)(param_1 + 0x1653U & 0xfffffffffffffff8);
  if (iVar8 != 0) {
    lVar15 = 0;
    iVar14 = 0;
    iVar9 = 0;
    do {
      iVar4 = *(int *)(plVar12[(long)iVar8 + lVar15 + -1] + 0x78);
      if (iVar4 != 2) {
        if (iVar4 == 1) {
          iVar14 = iVar14 + 1;
        }
        else if (iVar4 == 0) {
          iVar9 = iVar9 + 1;
        }
      }
      lVar15 = lVar15 + -1;
    } while (iVar8 + (int)lVar15 != 0);
    if ((iVar14 != iVar8) && (iVar9 != 0)) {
      bVar21 = true;
      goto LAB_00d38c40;
    }
  }
  bVar21 = false;
  *(uint *)(param_1 + 0x1638) = (uint)(param_2 != 0 && *(char *)(param_5 + 200) == '\0');
LAB_00d38c40:
  FUN_00d46b38(param_1,param_2,param_1 + 0x1248,param_3);
  FUN_00d46b38(param_1,param_2,param_1 + 0x13b0,param_4);
  local_88 = 0;
  local_80 = 0;
  local_70 = 0;
  local_78 = 0;
                    /* try { // try from 00d38c88 to 00d38cab has its CatchHandler @ 00d39080 */
  local_68 = param_1;
  FUN_00d4772c(&local_68,&local_88,param_1 + 0x1248);
  FUN_00d4772c(&local_68,&local_88,param_1 + 0x13b0);
  if (((int)local_88 == 2) && (*param_4 < *param_3)) {
    lVar15 = *plVar12;
    *plVar12 = plVar12[1];
    plVar12[1] = lVar15;
  }
  puVar1 = (uint *)(param_1 + 0x1648);
  FUN_00d641e8(puVar1,&local_88);
  local_80 = 0;
  local_78 = 0;
  iVar8 = *(int *)(param_1 + 0x1648);
  if (iVar8 != 0) {
    lVar15 = 0;
    iVar14 = 0;
    iVar9 = 0;
    do {
      iVar4 = *(int *)(plVar12[(long)iVar8 + lVar15 + -1] + 0x78);
      if (iVar4 != 2) {
        if (iVar4 == 1) {
          iVar14 = iVar14 + 1;
        }
        else if (iVar4 == 0) {
          iVar9 = iVar9 + 1;
        }
      }
      lVar15 = lVar15 + -1;
    } while (iVar8 + (int)lVar15 != 0);
    if ((iVar14 != iVar8) && (iVar9 != 0)) {
      if (bVar21) {
        uVar10 = FUN_010fc078();
        if (((uVar10 & 1) != 0) &&
           ((*puVar1 == 1 || (uVar10 = FUN_010fc078(plVar12[1] + 0x68), (uVar10 & 1) != 0)))) {
          lVar15 = *plVar12;
          puVar11 = *(undefined8 **)(lVar15 + 0x68);
          puVar16 = (undefined8 *)*puVar11;
          *(undefined4 *)((long)puVar16 + 0x2c) = 1;
          iVar8 = *(int *)(lVar15 + 0x70);
          if (iVar8 != 1) {
            puVar11 = puVar11 + iVar8;
            iVar8 = iVar8 + -1;
            iVar14 = *(int *)*puVar16;
            do {
              puVar11 = puVar11 + -1;
              puVar18 = (undefined8 *)*puVar11;
              if (*(int *)*puVar18 == iVar14) {
                iVar9 = *(int *)(puVar18 + 4);
                puVar2 = &DAT_002bc31a;
                if ((undefined4 *)puVar18[3] != (undefined4 *)0x0) {
                  puVar2 = (undefined4 *)puVar18[3];
                }
                puVar3 = &DAT_002bc31a;
                if ((undefined4 *)puVar16[3] != (undefined4 *)0x0) {
                  puVar3 = (undefined4 *)puVar16[3];
                }
                if ((iVar9 == *(int *)(puVar16 + 4)) &&
                   ((iVar9 == 0 || (iVar9 = memcmp(puVar2,puVar3,(long)iVar9), iVar9 == 0)))) {
                  *(undefined4 *)((long)puVar18 + 0x2c) = *(undefined4 *)((long)puVar16 + 0x2c);
                }
              }
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
        }
        if (*puVar1 != 0) {
          uVar10 = 0;
          do {
            lVar15 = plVar12[uVar10];
            puVar11 = (undefined8 *)(lVar15 + 0x68);
            uVar7 = FUN_010fbf98(puVar11,2);
            uVar5 = *(uint *)(lVar15 + 0x70);
            uVar13 = (ulong)uVar5;
            uVar6 = *puVar1;
            if (uVar5 != 0) {
              uVar22 = 0;
              puVar11 = (undefined8 *)*puVar11;
              do {
                puVar16 = (undefined8 *)puVar11[uVar22];
                if (*(int *)((long)puVar16 + 0x2c) == 3) {
                  uVar17 = uVar13;
                  puVar18 = puVar11;
                  if (*(int *)*puVar16 == 1) {
                    do {
                      puVar19 = (undefined8 *)*puVar18;
                      if ((*(int *)((long)puVar19 + 0x2c) == 0) && (*(int *)*puVar19 != 1)) {
                        iVar8 = *(int *)(puVar19 + 4);
                        puVar2 = &DAT_002bc31a;
                        if ((undefined4 *)puVar19[3] != (undefined4 *)0x0) {
                          puVar2 = (undefined4 *)puVar19[3];
                        }
                        puVar3 = &DAT_002bc31a;
                        if ((undefined4 *)puVar16[3] != (undefined4 *)0x0) {
                          puVar3 = (undefined4 *)puVar16[3];
                        }
                        if ((iVar8 == *(int *)(puVar16 + 4)) &&
                           ((iVar8 == 0 || (iVar8 = memcmp(puVar2,puVar3,(long)iVar8), iVar8 == 0)))
                           ) {
                          *(undefined4 *)((long)puVar19 + 0x2c) = 1;
                        }
                      }
                      puVar18 = puVar18 + 1;
                      uVar17 = uVar17 - 1;
                    } while (uVar17 != 0);
                    uVar17 = uVar13;
                    puVar18 = puVar11;
                    if ((uVar7 & 1) == 0) {
LAB_00d38ed8:
                      if (uVar6 != 0) {
                        uVar17 = 0;
                        do {
                          if (uVar17 != uVar10) {
                            uVar5 = *(uint *)(plVar12[uVar17] + 0x70);
                            uVar20 = (ulong)uVar5;
                            if (uVar5 != 0) {
                              puVar18 = *(undefined8 **)(plVar12[uVar17] + 0x68);
                              do {
                                puVar19 = (undefined8 *)*puVar18;
                                if ((*(int *)((long)puVar19 + 0x2c) == 0) && (*(int *)*puVar19 == 1)
                                   ) {
                                  iVar8 = *(int *)(puVar19 + 4);
                                  puVar2 = &DAT_002bc31a;
                                  if ((undefined4 *)puVar19[3] != (undefined4 *)0x0) {
                                    puVar2 = (undefined4 *)puVar19[3];
                                  }
                                  puVar3 = &DAT_002bc31a;
                                  if ((undefined4 *)puVar16[3] != (undefined4 *)0x0) {
                                    puVar3 = (undefined4 *)puVar16[3];
                                  }
                                  if ((iVar8 == *(int *)(puVar16 + 4)) &&
                                     ((iVar8 == 0 ||
                                      (iVar8 = memcmp(puVar2,puVar3,(long)iVar8), iVar8 == 0)))) {
                                    *(undefined4 *)((long)puVar19 + 0x2c) = 1;
                                  }
                                }
                                puVar18 = puVar18 + 1;
                                uVar20 = uVar20 - 1;
                              } while (uVar20 != 0);
                            }
                          }
                          uVar17 = uVar17 + 1;
                        } while (uVar17 != uVar6);
                      }
                    }
                    else {
                      do {
                        puVar19 = (undefined8 *)*puVar18;
                        if ((*(int *)((long)puVar19 + 0x2c) == 3) && (*(int *)*puVar19 == 2)) {
                          iVar8 = *(int *)(puVar19 + 4);
                          puVar2 = &DAT_002bc31a;
                          if ((undefined4 *)puVar19[3] != (undefined4 *)0x0) {
                            puVar2 = (undefined4 *)puVar19[3];
                          }
                          puVar3 = &DAT_002bc31a;
                          if ((undefined4 *)puVar16[3] != (undefined4 *)0x0) {
                            puVar3 = (undefined4 *)puVar16[3];
                          }
                          if ((iVar8 == *(int *)(puVar16 + 4)) &&
                             ((iVar8 == 0 || (iVar8 = memcmp(puVar2,puVar3,(long)iVar8), iVar8 == 0)
                              ))) goto LAB_00d38ed8;
                        }
                        puVar18 = puVar18 + 1;
                        uVar17 = uVar17 - 1;
                      } while (uVar17 != 0);
                    }
                  }
                }
                uVar22 = uVar22 + 1;
              } while (uVar22 != uVar13);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar6);
        }
      }
      else {
        FUN_010fc0e0(*plVar12 + 0x68);
      }
    }
  }
  return;
}

