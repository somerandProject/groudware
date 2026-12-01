// rea decompile_all
// name: FUN_01204878
// address: 0x1204878
// body: available
// range: 0x1204878-0x12053df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01204878(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined4 *local_d0;
  undefined4 local_c8;
  byte *local_c0;
  int local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 *local_80;
  int local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_68;
  
  uVar8 = FUN_010a0008(param_3);
  if ((uVar8 & 1) != 0) {
    uVar8 = FUN_0109f680(param_3);
    if ((uVar8 & 1) != 0) {
      pbVar19 = (byte *)&DAT_002bc31a;
      if ((byte *)param_3[2] != (byte *)0x0) {
        pbVar19 = (byte *)param_3[2];
      }
      if (*(int *)(param_3 + 3) == 3) {
        bVar5 = pbVar19[2];
        uVar13 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar13 = (uint)bVar5;
        }
        if (uVar13 == 100) {
          bVar5 = pbVar19[1];
          uVar13 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar13 = (uint)bVar5;
          }
          if (uVar13 == 0x65) {
            bVar5 = *pbVar19;
            uVar13 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar13 = (uint)bVar5;
            }
            if (uVar13 == 0x72) {
              return 0;
            }
          }
        }
      }
    }
    iVar7 = *(int *)(param_1 + 1);
    lVar14 = (long)iVar7;
    if (iVar7 == 0) {
      FUN_0121cbc8(param_1,param_3,0,0x7fffffff);
LAB_012049b8:
      local_70 = (undefined4 *)*param_2;
      local_68 = *(undefined4 *)(param_2 + 1);
      FUN_0121c414(&local_80,&local_70);
      iVar7 = *(int *)(param_1 + 9);
      if (iVar7 == *(int *)((long)param_1 + 0x4c)) {
                    /* try { // try from 012049e8 to 012049f3 has its CatchHandler @ 012053e8 */
        FUN_006a80f4(param_1 + 8,(long)iVar7,0,&local_80);
      }
      else {
        puVar17 = (undefined8 *)(param_1[8] + (long)iVar7 * 0x10);
        *(undefined4 *)(puVar17 + 1) = 0;
        *(undefined1 *)((long)puVar17 + 0xc) = 0;
        *puVar17 = (undefined1 *)((long)puVar17 + 0xc);
        FUN_0121c688(puVar17,&local_80);
        *(int *)(param_1 + 9) = *(int *)(param_1 + 9) + 1;
      }
      FUN_0121c4d4(&local_80);
      FUN_0121c350(&local_70,param_3 + 2,0,0x7fffffff);
      uVar13 = *(uint *)(param_3 + 5);
      if (uVar13 == 0) {
        uVar8 = 0;
LAB_01204b14:
        if (((uint)uVar8 != uVar13) &&
           (lVar14 = *(long *)(param_3[4] + (long)(int)(uint)uVar8 * 8), lVar14 != 0)) {
                    /* try { // try from 01204b24 to 01204c67 has its CatchHandler @ 012053e4 */
          uVar10 = FUN_0121d138(&local_70,0x2f,1);
          puVar15 = *(undefined4 **)(lVar14 + 8);
          local_90 = &DAT_002bc31a;
          if (puVar15 != (undefined4 *)0x0) {
            local_90 = puVar15;
          }
          local_88 = puVar15[-1];
          FUN_0121d03c(uVar10,&local_90);
          uVar13 = *(uint *)(param_3 + 5);
          if (uVar13 == 0) {
            uVar8 = 0;
LAB_01204c28:
            if (((uint)uVar8 != uVar13) &&
               (lVar14 = *(long *)(param_3[4] + (long)(int)(uint)uVar8 * 8), lVar14 != 0)) {
              uVar10 = FUN_0121d138(&local_70,0x2f,1);
              puVar15 = *(undefined4 **)(lVar14 + 8);
              local_a0 = &DAT_002bc31a;
              if (puVar15 != (undefined4 *)0x0) {
                local_a0 = puVar15;
              }
              local_98 = puVar15[-1];
              FUN_0121d03c(uVar10,&local_a0);
            }
          }
          else {
            uVar8 = 0;
            do {
              pbVar18 = (byte *)**(undefined8 **)(param_3[4] + uVar8 * 8);
              uVar16 = *(uint *)(pbVar18 + -4);
              pbVar19 = (byte *)&DAT_002bc31a;
              if (pbVar18 != (byte *)0x0) {
                pbVar19 = pbVar18;
              }
              uVar11 = uVar16;
              if (7 < (int)uVar16) {
                uVar11 = 8;
              }
              uVar9 = (ulong)uVar11;
              if (uVar11 == 0) {
LAB_01204b8c:
                pcVar1 = &DAT_002cdcd4;
                if (7 < (int)uVar16) {
                  pcVar1 = "\x01";
                }
                pcVar3 = "";
                if (uVar16 != 8) {
                  pcVar3 = pcVar1;
                }
                if (*pcVar3 == '\0') goto LAB_01204c28;
              }
              else {
                pbVar18 = (byte *)"channels";
                do {
                  uVar9 = uVar9 - 1;
                  bVar5 = *pbVar19;
                  bVar6 = *pbVar18;
                  uVar11 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar11 = (uint)bVar5;
                  }
                  uVar12 = bVar6 | 0x20;
                  if (0x19 < bVar6 - 0x41) {
                    uVar12 = (uint)bVar6;
                  }
                  pcVar1 = &DAT_002cdcd4;
                  if (uVar12 <= uVar11) {
                    pcVar1 = "\x01";
                  }
                  pcVar3 = "";
                  if (uVar11 != uVar12) {
                    pcVar3 = pcVar1;
                  }
                } while ((*pcVar3 == '\0') &&
                        (pbVar18 = pbVar18 + 1, pbVar19 = pbVar19 + 1, uVar9 != 0));
                if (*pcVar3 == '\0') goto LAB_01204b8c;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 != uVar13);
          }
        }
      }
      else {
        uVar8 = 0;
        do {
          pbVar18 = (byte *)**(undefined8 **)(param_3[4] + uVar8 * 8);
          uVar16 = *(uint *)(pbVar18 + -4);
          pbVar19 = (byte *)&DAT_002bc31a;
          if (pbVar18 != (byte *)0x0) {
            pbVar19 = pbVar18;
          }
          uVar11 = uVar16;
          if (3 < (int)uVar16) {
            uVar11 = 4;
          }
          uVar9 = (ulong)uVar11;
          if (uVar11 == 0) {
LAB_01204a78:
            pcVar1 = &DAT_002cdcd4;
            if (3 < (int)uVar16) {
              pcVar1 = "\x01";
            }
            pcVar3 = "";
            if (uVar16 != 4) {
              pcVar3 = pcVar1;
            }
            if (*pcVar3 == '\0') goto LAB_01204b14;
          }
          else {
            pbVar18 = &DAT_002ac057;
            do {
              uVar9 = uVar9 - 1;
              bVar5 = *pbVar19;
              bVar6 = *pbVar18;
              uVar11 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar11 = (uint)bVar5;
              }
              uVar12 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar12 = (uint)bVar6;
              }
              pcVar1 = &DAT_002cdcd4;
              if (uVar12 <= uVar11) {
                pcVar1 = "\x01";
              }
              pcVar3 = "";
              if (uVar11 != uVar12) {
                pcVar3 = pcVar1;
              }
            } while ((*pcVar3 == '\0') && (pbVar18 = pbVar18 + 1, pbVar19 = pbVar19 + 1, uVar9 != 0)
                    );
            if (*pcVar3 == '\0') goto LAB_01204a78;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar13);
      }
                    /* try { // try from 01204c6c to 01204c77 has its CatchHandler @ 012053f4 */
      FUN_00d01508(param_1 + 0x52,param_2,&local_70);
      FUN_0121c4d4(&local_70);
      if (*(int *)(param_1 + 0x4d) == 0) {
        uVar13 = *(uint *)(param_3 + 5);
        if (uVar13 == 0) {
          uVar8 = 0;
LAB_01205260:
          if (((uint)uVar8 != uVar13) &&
             (lVar14 = *(long *)(param_3[4] + (long)(int)(uint)uVar8 * 8), lVar14 != 0)) {
            puVar15 = *(undefined4 **)(lVar14 + 8);
            local_70 = &DAT_002bc31a;
            if (puVar15 != (undefined4 *)0x0) {
              local_70 = puVar15;
            }
            local_68 = puVar15[-1];
            FUN_0121cc9c(param_1 + 0x4c,&local_70);
          }
        }
        else {
          uVar8 = 0;
          do {
            pbVar18 = (byte *)**(undefined8 **)(param_3[4] + uVar8 * 8);
            uVar16 = *(uint *)(pbVar18 + -4);
            pbVar19 = (byte *)&DAT_002bc31a;
            if (pbVar18 != (byte *)0x0) {
              pbVar19 = pbVar18;
            }
            uVar11 = uVar16;
            if (4 < (int)uVar16) {
              uVar11 = 5;
            }
            uVar9 = (ulong)uVar11;
            if (uVar11 == 0) {
LAB_012050f4:
              pcVar1 = &DAT_002cdcd4;
              if (4 < (int)uVar16) {
                pcVar1 = "\x01";
              }
              pcVar3 = "";
              if (uVar16 != 5) {
                pcVar3 = pcVar1;
              }
              if (*pcVar3 == '\0') goto LAB_01205260;
            }
            else {
              pbVar18 = (byte *)"ptime";
              do {
                uVar9 = uVar9 - 1;
                bVar5 = *pbVar19;
                bVar6 = *pbVar18;
                uVar11 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar11 = (uint)bVar5;
                }
                uVar12 = bVar6 | 0x20;
                if (0x19 < bVar6 - 0x41) {
                  uVar12 = (uint)bVar6;
                }
                pcVar1 = &DAT_002cdcd4;
                if (uVar12 <= uVar11) {
                  pcVar1 = "\x01";
                }
                pcVar3 = "";
                if (uVar11 != uVar12) {
                  pcVar3 = pcVar1;
                }
              } while ((*pcVar3 == '\0') &&
                      (pbVar18 = pbVar18 + 1, pbVar19 = pbVar19 + 1, uVar9 != 0));
              if (*pcVar3 == '\0') goto LAB_012050f4;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != uVar13);
        }
      }
      if (*(int *)(param_1 + 0x23) == 0) {
        uVar13 = *(uint *)(param_3 + 5);
        if (uVar13 == 0) {
          uVar8 = 0;
LAB_0120529c:
          if (((uint)uVar8 != uVar13) &&
             (lVar14 = *(long *)(param_3[4] + (long)(int)(uint)uVar8 * 8), lVar14 != 0)) {
            puVar15 = *(undefined4 **)(lVar14 + 8);
            local_70 = &DAT_002bc31a;
            if (puVar15 != (undefined4 *)0x0) {
              local_70 = puVar15;
            }
            local_68 = puVar15[-1];
            FUN_0121cc9c(param_1 + 0x22,&local_70);
          }
        }
        else {
          uVar8 = 0;
          do {
            pbVar18 = (byte *)**(undefined8 **)(param_3[4] + uVar8 * 8);
            uVar16 = *(uint *)(pbVar18 + -4);
            pbVar19 = (byte *)&DAT_002bc31a;
            if (pbVar18 != (byte *)0x0) {
              pbVar19 = pbVar18;
            }
            uVar11 = uVar16;
            if (7 < (int)uVar16) {
              uVar11 = 8;
            }
            uVar9 = (ulong)uVar11;
            if (uVar11 == 0) {
LAB_012051c4:
              pcVar1 = &DAT_002cdcd4;
              if (7 < (int)uVar16) {
                pcVar1 = "\x01";
              }
              pcVar3 = "";
              if (uVar16 != 8) {
                pcVar3 = pcVar1;
              }
              if (*pcVar3 == '\0') goto LAB_0120529c;
            }
            else {
              pbVar18 = (byte *)"maxptime";
              do {
                uVar9 = uVar9 - 1;
                bVar5 = *pbVar19;
                bVar6 = *pbVar18;
                uVar11 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar11 = (uint)bVar5;
                }
                uVar12 = bVar6 | 0x20;
                if (0x19 < bVar6 - 0x41) {
                  uVar12 = (uint)bVar6;
                }
                pcVar1 = &DAT_002cdcd4;
                if (uVar12 <= uVar11) {
                  pcVar1 = "\x01";
                }
                pcVar3 = "";
                if (uVar11 != uVar12) {
                  pcVar3 = pcVar1;
                }
              } while ((*pcVar3 == '\0') &&
                      (pbVar18 = pbVar18 + 1, pbVar19 = pbVar19 + 1, uVar9 != 0));
              if (*pcVar3 == '\0') goto LAB_012051c4;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != uVar13);
        }
      }
      local_78 = 0;
      local_80 = local_74;
      local_74[0] = 0;
                    /* try { // try from 01204ca4 to 01204cab has its CatchHandler @ 012053f0 */
      uVar8 = FUN_0109f680(param_3);
      if ((uVar8 & 1) != 0) {
        puVar15 = &DAT_002bc31a;
        if ((undefined4 *)param_3[2] != (undefined4 *)0x0) {
          puVar15 = (undefined4 *)param_3[2];
        }
        if (*(int *)(param_3 + 3) == 0xf) {
          lVar14 = 0xe;
          do {
            if (lVar14 == -1) {
              uVar13 = *(uint *)(param_3 + 5);
              if (uVar13 != 0) {
                uVar8 = 0;
                goto LAB_0120532c;
              }
              uVar8 = 0;
              goto LAB_012053a8;
            }
            bVar5 = "telephone-event"[lVar14];
            bVar6 = *(byte *)((long)puVar15 + lVar14);
            lVar14 = lVar14 + -1;
            uVar13 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar13 = (uint)bVar5;
            }
            uVar16 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar16 = (uint)bVar6;
            }
          } while (uVar13 == uVar16);
        }
      }
      uVar13 = *(uint *)(param_3 + 5);
      if (uVar13 != 0) {
        uVar8 = 0;
        do {
          puVar17 = *(undefined8 **)(param_3[4] + uVar8 * 8);
          pbVar18 = (byte *)*puVar17;
          puVar15 = (undefined4 *)puVar17[1];
          iVar7 = *(int *)(pbVar18 + -4);
          pbVar19 = (byte *)&DAT_002bc31a;
          if (pbVar18 != (byte *)0x0) {
            pbVar19 = pbVar18;
          }
          uVar4 = puVar15[-1];
          puVar2 = &DAT_002bc31a;
          if (puVar15 != (undefined4 *)0x0) {
            puVar2 = puVar15;
          }
          if (iVar7 == 8) {
            bVar5 = pbVar19[7];
            uVar16 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar16 = (uint)bVar5;
            }
            if (uVar16 == 0x73) {
              bVar5 = pbVar19[6];
              uVar16 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar16 = (uint)bVar5;
              }
              if (uVar16 == 0x6c) {
                bVar5 = pbVar19[5];
                uVar16 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar16 = (uint)bVar5;
                }
                if (uVar16 == 0x65) {
                  bVar5 = pbVar19[4];
                  uVar16 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar16 = (uint)bVar5;
                  }
                  if (uVar16 == 0x6e) {
                    bVar5 = pbVar19[3];
                    uVar16 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar16 = (uint)bVar5;
                    }
                    if (uVar16 == 0x6e) {
                      bVar5 = pbVar19[2];
                      uVar16 = bVar5 | 0x20;
                      if (0x19 < bVar5 - 0x41) {
                        uVar16 = (uint)bVar5;
                      }
                      if (uVar16 == 0x61) {
                        bVar5 = pbVar19[1];
                        uVar16 = bVar5 | 0x20;
                        if (0x19 < bVar5 - 0x41) {
                          uVar16 = (uint)bVar5;
                        }
                        if (uVar16 == 0x68) {
                          bVar5 = *pbVar19;
                          uVar16 = bVar5 | 0x20;
                          if (0x19 < bVar5 - 0x41) {
                            uVar16 = (uint)bVar5;
                          }
                          if (uVar16 == 99) goto LAB_0120506c;
                        }
                      }
                    }
                  }
                }
              }
            }
            bVar5 = pbVar19[7];
            uVar16 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar16 = (uint)bVar5;
            }
            if (uVar16 == 0x65) {
              bVar5 = pbVar19[6];
              uVar16 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar16 = (uint)bVar5;
              }
              if (uVar16 == 0x6d) {
                bVar5 = pbVar19[5];
                uVar16 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar16 = (uint)bVar5;
                }
                if (uVar16 == 0x69) {
                  bVar5 = pbVar19[4];
                  uVar16 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar16 = (uint)bVar5;
                  }
                  if (uVar16 == 0x74) {
                    bVar5 = pbVar19[3];
                    uVar16 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar16 = (uint)bVar5;
                    }
                    if (uVar16 == 0x70) {
                      bVar5 = pbVar19[2];
                      uVar16 = bVar5 | 0x20;
                      if (0x19 < bVar5 - 0x41) {
                        uVar16 = (uint)bVar5;
                      }
                      if (uVar16 == 0x78) {
                        bVar5 = pbVar19[1];
                        uVar16 = bVar5 | 0x20;
                        if (0x19 < bVar5 - 0x41) {
                          uVar16 = (uint)bVar5;
                        }
                        if (uVar16 == 0x61) {
                          bVar5 = *pbVar19;
                          uVar16 = bVar5 | 0x20;
                          if (0x19 < bVar5 - 0x41) {
                            uVar16 = (uint)bVar5;
                          }
                          if (uVar16 == 0x6d) goto LAB_0120506c;
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0120502c:
            if (local_78 != 0) {
              local_b0 = &DAT_002c7e9a;
              local_a8 = 2;
                    /* try { // try from 0120503c to 01205047 has its CatchHandler @ 01205400 */
              FUN_0121d03c(&local_80,&local_b0);
            }
                    /* try { // try from 01205058 to 01205067 has its CatchHandler @ 01205404 */
            local_d0 = puVar2;
            local_c8 = uVar4;
            local_c0 = pbVar19;
            local_b8 = iVar7;
            FUN_010a3aa4(&local_80,&local_c0,&local_d0);
            uVar13 = *(uint *)(param_3 + 5);
          }
          else {
            if (iVar7 == 5) {
              bVar5 = pbVar19[4];
              uVar16 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar16 = (uint)bVar5;
              }
              if (uVar16 == 0x65) {
                bVar5 = pbVar19[3];
                uVar16 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar16 = (uint)bVar5;
                }
                if (uVar16 == 0x6d) {
                  bVar5 = pbVar19[2];
                  uVar16 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar16 = (uint)bVar5;
                  }
                  if (uVar16 == 0x69) {
                    bVar5 = pbVar19[1];
                    uVar16 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar16 = (uint)bVar5;
                    }
                    if (uVar16 == 0x74) {
                      bVar5 = *pbVar19;
                      uVar16 = bVar5 | 0x20;
                      if (0x19 < bVar5 - 0x41) {
                        uVar16 = (uint)bVar5;
                      }
                      if (uVar16 == 0x70) goto LAB_0120506c;
                    }
                  }
                }
              }
              goto LAB_0120502c;
            }
            if (iVar7 != 4) goto LAB_0120502c;
            bVar5 = pbVar19[3];
            uVar16 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar16 = (uint)bVar5;
            }
            if (uVar16 != 0x65) goto LAB_0120502c;
            bVar5 = pbVar19[2];
            uVar16 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar16 = (uint)bVar5;
            }
            if (uVar16 != 0x74) goto LAB_0120502c;
            bVar5 = pbVar19[1];
            uVar16 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar16 = (uint)bVar5;
            }
            if (uVar16 != 0x61) goto LAB_0120502c;
            bVar5 = *pbVar19;
            uVar16 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar16 = (uint)bVar5;
            }
            if (uVar16 != 0x72) goto LAB_0120502c;
          }
LAB_0120506c:
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar13);
      }
      goto LAB_01205078;
    }
    puVar15 = &DAT_002bc31a;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar15 = (undefined4 *)*param_1;
    }
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*param_3;
    }
    if (iVar7 == *(int *)(param_3 + 1)) {
      do {
        if (lVar14 == 0) goto LAB_012049b8;
        bVar5 = *(byte *)((long)puVar15 + lVar14 + -1);
        bVar6 = *(byte *)((long)puVar2 + lVar14 + -1);
        lVar14 = lVar14 + -1;
        uVar13 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar13 = (uint)bVar5;
        }
        uVar16 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar16 = (uint)bVar6;
        }
      } while (uVar13 == uVar16);
    }
  }
  return 0;
LAB_012053a8:
  if (((uint)uVar8 != uVar13) &&
     (lVar14 = *(long *)(param_3[4] + (long)(int)(uint)uVar8 * 8), lVar14 != 0)) {
    puVar15 = *(undefined4 **)(lVar14 + 8);
    local_70 = &DAT_002bc31a;
    if (puVar15 != (undefined4 *)0x0) {
      local_70 = puVar15;
    }
    local_68 = puVar15[-1];
                    /* try { // try from 012053d0 to 012053db has its CatchHandler @ 012053e0 */
    FUN_0121cc9c(&local_80,&local_70);
  }
  goto LAB_01205078;
LAB_0120532c:
  do {
    pbVar18 = (byte *)**(undefined8 **)(param_3[4] + uVar8 * 8);
    uVar16 = *(uint *)(pbVar18 + -4);
    pbVar19 = (byte *)&DAT_002bc31a;
    if (pbVar18 != (byte *)0x0) {
      pbVar19 = pbVar18;
    }
    uVar11 = uVar16;
    if (5 < (int)uVar16) {
      uVar11 = 6;
    }
    uVar9 = (ulong)uVar11;
    if (uVar11 == 0) {
LAB_0120530c:
      pcVar1 = &DAT_002cdcd4;
      if (5 < (int)uVar16) {
        pcVar1 = "\x01";
      }
      pcVar3 = "";
      if (uVar16 != 6) {
        pcVar3 = pcVar1;
      }
      if (*pcVar3 == '\0') goto LAB_012053a8;
    }
    else {
      pbVar18 = (byte *)"events";
      do {
        uVar9 = uVar9 - 1;
        bVar5 = *pbVar19;
        bVar6 = *pbVar18;
        uVar11 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar11 = (uint)bVar5;
        }
        uVar12 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar12 = (uint)bVar6;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar12 <= uVar11) {
          pcVar1 = "\x01";
        }
        pcVar3 = "";
        if (uVar11 != uVar12) {
          pcVar3 = pcVar1;
        }
      } while ((*pcVar3 == '\0') && (pbVar18 = pbVar18 + 1, pbVar19 = pbVar19 + 1, uVar9 != 0));
      if (*pcVar3 == '\0') goto LAB_0120530c;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != uVar13);
LAB_01205078:
  if (local_78 != 0) {
                    /* try { // try from 01205084 to 0120508f has its CatchHandler @ 012053ec */
    FUN_00d01508(param_1 + 0x12,param_2,&local_80);
  }
  FUN_0121c4d4(&local_80);
  return 1;
}

