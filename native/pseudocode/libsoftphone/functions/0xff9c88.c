// rea decompile_all
// name: FUN_00ff9c88
// address: 0xff9c88
// body: available
// range: 0xff9c88-0xffab0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00ff9c88(long *param_1,long *param_2,long *param_3,long param_4,uint *param_5,int param_6,
            long param_7,long param_8,undefined1 param_9,int param_10)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  char *pcVar13;
  void *__src;
  undefined8 uVar14;
  char cVar15;
  undefined4 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  uint uVar21;
  ushort uVar22;
  long *plVar23;
  uint uVar24;
  char *pcVar25;
  uint uVar26;
  short *psVar27;
  long lVar28;
  undefined8 *puVar29;
  ulong uVar30;
  char *pcVar31;
  ulong local_f0;
  long *local_e8;
  char *local_e0;
  char *local_b0;
  long *local_a8;
  char *local_98;
  long *local_90;
  undefined8 uStack_88;
  uint local_80;
  undefined8 local_78;
  char *local_70;
  long *plStack_68;
  
  lVar28 = *param_1;
  local_98 = (char *)0x0;
  if (((*(char *)(lVar28 + 0x51) != '\0') || (*(char *)((long)param_1 + 499) != '\0')) ||
     (0 < *(int *)((long)param_1 + 0x4c))) goto LAB_00ff9cdc;
  if ((*(char *)(lVar28 + 0xa1) == '\0') && (iVar7 = FUN_00fc56c0(lVar28,param_1 + 1), iVar7 != 0))
  {
    puVar12 = (undefined8 *)0x0;
    pcVar31 = (char *)0x0;
    *(int *)(param_1 + 3) = iVar7;
    *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
    goto LAB_00ff9ce4;
  }
  if (param_4 == 0) {
    puVar10 = (undefined8 *)param_1[0x44];
    if (puVar10 == (undefined8 *)0x0) goto LAB_00ff9cdc;
    if (puVar10[0xd] == 0) {
      local_a8 = (long *)0x0;
      lVar9 = 0;
      uVar6 = 0xfff0bdc0;
    }
    else {
      uVar6 = *(uint *)(lVar28 + 0x28);
      if ((int)uVar6 < 1) {
        local_a8 = (long *)0x0;
        lVar9 = 0;
        uVar6 = 0;
      }
      else {
        uVar30 = 0;
        plVar23 = (long *)(*(long *)(lVar28 + 0x20) + 0x18);
        do {
          if (*plVar23 == puVar10[0xd]) {
            local_a8 = (long *)0x0;
            lVar9 = 0;
            uVar6 = (uint)uVar30;
            goto LAB_00ff9f54;
          }
          uVar30 = uVar30 + 1;
          plVar23 = plVar23 + 4;
        } while (uVar6 != uVar30);
        lVar9 = 0;
        local_a8 = (long *)0x0;
      }
    }
LAB_00ff9f54:
    param_2 = (long *)*puVar10;
    lVar17 = *(long *)(lVar28 + 0x20);
    iVar7 = FUN_00fae310(param_2,"sqlite_",7);
    if ((iVar7 == 0) && (*(char *)(lVar28 + 0xa1) == '\0')) {
      bVar3 = *(byte *)((long)param_2 + 7);
      if (bVar3 == 0) {
        cVar15 = '\0';
        pcVar31 = "altertab_";
      }
      else {
        if ((bVar3 & 0xdf) == 0x41) {
          bVar3 = *(byte *)(param_2 + 1);
          if (bVar3 == 0) {
            cVar15 = '\0';
            pcVar31 = "ltertab_";
            goto LAB_00ffa14c;
          }
          if ((bVar3 & 0xdf) == 0x4c) {
            bVar3 = *(byte *)((long)param_2 + 9);
            if (bVar3 == 0) {
              cVar15 = '\0';
              pcVar31 = "tertab_";
              goto LAB_00ffa14c;
            }
            if ((bVar3 & 0xdf) == 0x54) {
              bVar3 = *(byte *)((long)param_2 + 10);
              if (bVar3 == 0) {
                cVar15 = '\0';
                pcVar31 = "ertab_";
                goto LAB_00ffa14c;
              }
              if ((bVar3 & 0xdf) == 0x45) {
                bVar3 = *(byte *)((long)param_2 + 0xb);
                if (bVar3 == 0) {
                  cVar15 = '\0';
                  pcVar31 = "rtab_";
                  goto LAB_00ffa14c;
                }
                if ((bVar3 & 0xdf) == 0x52) {
                  bVar3 = *(byte *)((long)param_2 + 0xc);
                  if (bVar3 == 0) {
                    cVar15 = '\0';
                    pcVar31 = "tab_";
                    goto LAB_00ffa14c;
                  }
                  if ((bVar3 & 0xdf) == 0x54) {
                    bVar3 = *(byte *)((long)param_2 + 0xd);
                    if (bVar3 == 0) {
                      cVar15 = '\0';
                      pcVar31 = "ab_";
                      goto LAB_00ffa14c;
                    }
                    if ((bVar3 & 0xdf) == 0x41) {
                      bVar3 = *(byte *)((long)param_2 + 0xe);
                      if (bVar3 == 0) {
                        cVar15 = '\0';
                        pcVar31 = "b_";
                        goto LAB_00ffa14c;
                      }
                      if ((bVar3 & 0xdf) == 0x42) {
                        bVar3 = *(byte *)((long)param_2 + 0xf);
                        if (bVar3 == 0) {
                          cVar15 = '\0';
                          pcVar31 = "_";
                          goto LAB_00ffa14c;
                        }
                        if (bVar3 == 0x5f) goto LAB_00ffa15c;
                        pcVar13 = &DAT_002fed8a + bVar3;
                        pcVar31 = "_";
                      }
                      else {
                        pcVar13 = &DAT_002fed8a + bVar3;
                        pcVar31 = "b_";
                      }
                    }
                    else {
                      pcVar13 = &DAT_002fed8a + bVar3;
                      pcVar31 = "ab_";
                    }
                  }
                  else {
                    pcVar13 = &DAT_002fed8a + bVar3;
                    pcVar31 = "tab_";
                  }
                }
                else {
                  pcVar13 = &DAT_002fed8a + bVar3;
                  pcVar31 = "rtab_";
                }
              }
              else {
                pcVar13 = &DAT_002fed8a + bVar3;
                pcVar31 = "ertab_";
              }
            }
            else {
              pcVar13 = &DAT_002fed8a + bVar3;
              pcVar31 = "tertab_";
            }
          }
          else {
            pcVar13 = &DAT_002fed8a + bVar3;
            pcVar31 = "ltertab_";
          }
        }
        else {
          pcVar13 = &DAT_002fed8a + bVar3;
          pcVar31 = "altertab_";
        }
        cVar15 = *pcVar13;
      }
LAB_00ffa14c:
      if (cVar15 != (&DAT_002fed8a)[(byte)*pcVar31]) {
        pcVar31 = "table %s may not be indexed";
LAB_00ffa208:
        FUN_00fbc9d8(param_1,pcVar31,param_2);
        goto LAB_00ff9cdc;
      }
    }
LAB_00ffa15c:
    if (puVar10[3] == 0) {
      if ((*(byte *)((long)puVar10 + 0x46) >> 4 & 1) == 0) {
        lVar18 = (long)(int)uVar6;
        puVar12 = (undefined8 *)(lVar17 + lVar18 * 0x20);
        if (local_a8 == (long *)0x0) {
          lVar11 = puVar10[2];
          if (lVar11 == 0) {
            iVar7 = 1;
          }
          else {
            iVar7 = 1;
            do {
              lVar11 = *(long *)(lVar11 + 0x28);
              iVar7 = iVar7 + 1;
            } while (lVar11 != 0);
          }
          pcVar31 = (char *)FUN_00fbcaf4(lVar28,"sqlite_autoindex_%s_%d",param_2,iVar7);
          if (pcVar31 != (char *)0x0) {
LAB_00ffa254:
            uVar14 = *puVar12;
            pcVar13 = "sqlite_temp_master";
            if (uVar6 != 1) {
              pcVar13 = "sqlite_master";
            }
            iVar7 = FUN_010130b0(param_1,0x12,pcVar13,0);
            if (iVar7 == 0) {
              uVar16 = 3;
              if (uVar6 != 1) {
                uVar16 = 1;
              }
              iVar7 = FUN_010130b0(param_1,uVar16,pcVar31,*puVar10,uVar14);
              if (iVar7 == 0) {
                if (param_5 == (uint *)0x0) {
                  param_5 = (uint *)FUN_00ffdf6c(param_1,0,0);
                  if (param_5 == (uint *)0x0) goto LAB_00ffa2b4;
                  uVar14 = FUN_00fb9830(*param_1,*(undefined8 *)
                                                  (puVar10[1] +
                                                   (long)*(short *)((long)puVar10 + 0x3e) * 0x30 +
                                                  -0x30));
                  lVar11 = *(long *)(param_5 + 2);
                  *(undefined8 *)(lVar11 + 8) = uVar14;
                  *(undefined1 *)(lVar11 + 0x18) = param_9;
                }
                uVar21 = *param_5;
                if ((int)uVar21 < 1) {
                  iVar7 = 0;
LAB_00ffa3b4:
                  uVar26 = 0xffffffff;
                  pcVar25 = pcVar31;
                  do {
                    cVar15 = *pcVar25;
                    uVar26 = uVar26 + 1;
                    pcVar25 = pcVar25 + 1;
                  } while (cVar15 != '\0');
                  uVar26 = uVar26 & 0x3fffffff;
                }
                else {
                  uVar30 = 0;
                  iVar7 = 0;
                  do {
                    lVar11 = *(long *)(*(long *)(param_5 + 2) + uVar30 * 0x20);
                    if (lVar11 != 0) {
                      pcVar25 = *(char **)(lVar11 + 8);
                      uVar26 = 0;
                      if (pcVar25 != (char *)0x0) {
                        uVar26 = 0xffffffff;
                        do {
                          cVar15 = *pcVar25;
                          uVar26 = uVar26 + 1;
                          pcVar25 = pcVar25 + 1;
                        } while (cVar15 != '\0');
                        uVar26 = uVar26 & 0x3fffffff;
                      }
                      iVar7 = iVar7 + uVar26 + 1;
                    }
                    uVar30 = uVar30 + 1;
                  } while (uVar30 != uVar21);
                  if (pcVar31 != (char *)0x0) goto LAB_00ffa3b4;
                  uVar26 = 0;
                }
                if (lVar9 == 0) {
                  uVar24 = 1;
                }
                else {
                  uVar24 = (uint)*(ushort *)(lVar9 + 0x56);
                }
                uVar26 = uVar26 + 1;
                puVar12 = (undefined8 *)
                          FUN_010196e8(lVar28,uVar24 + uVar21,uVar26 + iVar7,&local_98);
                if (*(char *)(lVar28 + 0x51) == '\0') {
                  *puVar12 = local_98;
                  local_e0 = local_98 + uVar26;
                  memcpy(local_98,pcVar31,(ulong)uVar26);
                  *(char *)((long)puVar12 + 0x5a) = (char)param_6;
                  puVar12[3] = puVar10;
                  *(byte *)((long)puVar12 + 0x5b) =
                       local_a8 == (long *)0x0 | (param_6 != 0) << 3 |
                       *(byte *)((long)puVar12 + 0x5b) & 0xf4;
                  puVar12[6] = *(undefined8 *)(*(long *)(lVar28 + 0x20) + lVar18 * 0x20 + 0x18);
                  uVar21 = *param_5;
                  *(short *)((long)puVar12 + 0x56) = (short)uVar21;
                  if (param_8 != 0) {
                    FUN_01013b98(param_1,puVar10,0x10,param_8,0);
                    puVar12[9] = param_8;
                    uVar21 = *param_5;
                  }
                  if ((int)uVar21 < 1) {
                    local_f0 = 0;
                  }
                  else {
                    bVar3 = *(byte *)(*(long *)(lVar17 + lVar18 * 0x20 + 0x18) + 0x70);
                    local_e8 = *(long **)(param_5 + 2);
                    local_f0 = 0;
                    do {
                      sVar5 = *(short *)((long)puVar10 + 0x3e);
                      lVar17 = local_e8[1];
                      if (sVar5 < 1) {
LAB_00ffa660:
                        local_98 = local_e0;
                        FUN_00fbc9d8(param_1,"table %s has no column named %s",*puVar10,lVar17);
                        param_8 = 0;
                        *(undefined1 *)((long)param_1 + 0x1d) = 1;
                        goto LAB_00ffa690;
                      }
                      lVar11 = 0;
                      iVar7 = 0;
                      lVar19 = puVar10[1];
                      while (iVar8 = FUN_00fb2f84(lVar17,*(undefined8 *)(lVar19 + lVar11)),
                            iVar8 != 0) {
                        lVar11 = lVar11 + 0x30;
                        iVar7 = iVar7 + 1;
                        if (sVar5 == iVar7) goto LAB_00ffa660;
                      }
                      *(short *)(puVar12[1] + local_f0 * 2) = (short)iVar7;
                      if (*local_e8 == 0) {
                        pcVar20 = *(char **)(lVar19 + lVar11 + 0x20);
                        pcVar25 = "BINARY";
                        if (pcVar20 != (char *)0x0) {
                          pcVar25 = pcVar20;
                        }
                        local_b0 = local_e0;
                        local_e0 = pcVar25;
                      }
                      else {
                        __src = *(void **)(*local_e8 + 8);
                        if (__src == (void *)0x0) {
                          uVar30 = 0;
                        }
                        else {
                          lVar17 = 0;
                          do {
                            pcVar25 = (char *)((long)__src + lVar17);
                            lVar17 = lVar17 + 1;
                          } while (*pcVar25 != '\0');
                          uVar30 = (ulong)((int)lVar17 - 1) & 0x3fffffff;
                        }
                        memcpy(local_e0,__src,uVar30 + 1);
                        local_b0 = local_e0 + uVar30 + 1;
                      }
                      if ((*(char *)(lVar28 + 0xa1) == '\0') &&
                         (lVar17 = FUN_0100af44(param_1,local_e0), lVar17 == 0)) {
                        param_8 = 0;
                        local_98 = local_b0;
                        puVar29 = (undefined8 *)0x0;
                        if (puVar12 == (undefined8 *)0x0) goto LAB_00ffa6d0;
                        goto LAB_00ffa698;
                      }
                      *(char **)(puVar12[8] + local_f0 * 8) = local_e0;
                      uVar1 = (char)local_e8[3];
                      if (bVar3 < 4) {
                        uVar1 = 0;
                      }
                      *(undefined1 *)(puVar12[7] + local_f0) = uVar1;
                      if (*(char *)(puVar10[1] + lVar11 + 0x28) == '\0') {
                        *(byte *)((long)puVar12 + 0x5b) = *(byte *)((long)puVar12 + 0x5b) & 0xf7;
                      }
                      local_f0 = local_f0 + 1;
                      local_e8 = local_e8 + 4;
                      local_e0 = local_b0;
                    } while ((long)local_f0 < (long)(int)*param_5);
                  }
                  local_98 = local_e0;
                  if (lVar9 == 0) {
                    *(undefined2 *)(puVar12[1] + (local_f0 & 0xffffffff) * 2) = 0xffff;
                    *(char **)(puVar12[8] + (local_f0 & 0xffffffff) * 8) = "BINARY";
                  }
                  else {
                    uVar22 = *(ushort *)(lVar9 + 0x56);
                    if (uVar22 != 0) {
                      uVar30 = 0;
                      do {
                        sVar5 = *(short *)(*(long *)(lVar9 + 8) + uVar30 * 2);
                        psVar27 = (short *)puVar12[1];
                        uVar21 = (uint)*(ushort *)((long)puVar12 + 0x56);
                        do {
                          if ((int)uVar21 < 1) {
                            iVar7 = (int)local_f0;
                            ((short *)puVar12[1])[iVar7] = sVar5;
                            *(undefined8 *)(puVar12[8] + (long)iVar7 * 8) =
                                 *(undefined8 *)(*(long *)(lVar9 + 0x40) + uVar30 * 8);
                            local_f0 = (ulong)(iVar7 + 1);
                            *(undefined1 *)(puVar12[7] + (long)iVar7) =
                                 *(undefined1 *)(*(long *)(lVar9 + 0x38) + uVar30);
                            uVar22 = *(ushort *)(lVar9 + 0x56);
                            goto LAB_00ffa728;
                          }
                          sVar4 = *psVar27;
                          psVar27 = psVar27 + 1;
                          uVar21 = uVar21 - 1;
                        } while (sVar4 != sVar5);
                        *(short *)(puVar12 + 0xb) = *(short *)(puVar12 + 0xb) + -1;
LAB_00ffa728:
                        uVar30 = uVar30 + 1;
                      } while (uVar30 < uVar22);
                    }
                  }
                  FUN_00ff0c14(puVar12);
                  puVar29 = (undefined8 *)param_1[0x44];
                  if (puVar29 == (undefined8 *)0x0) {
                    FUN_01013c60(puVar12);
                    puVar29 = (undefined8 *)param_1[0x44];
                  }
                  if ((puVar10 == puVar29) &&
                     (puVar29 = (undefined8 *)puVar10[2], puVar29 != (undefined8 *)0x0)) {
                    uVar22 = *(ushort *)((long)puVar12 + 0x56);
                    do {
                      uVar21 = (uint)uVar22;
                      if (*(ushort *)((long)puVar29 + 0x56) == uVar21) {
                        if (uVar21 == 0) {
                          uVar30 = 0;
                        }
                        else {
                          lVar9 = puVar29[1];
                          uVar30 = 0;
                          lVar17 = puVar12[1];
                          while ((*(short *)(lVar9 + uVar30 * 2) == *(short *)(lVar17 + uVar30 * 2)
                                 && ((*(long *)(puVar29[8] + uVar30 * 8) ==
                                      *(long *)(puVar12[8] + uVar30 * 8) ||
                                     (iVar7 = FUN_00fb2f84(), iVar7 == 0))))) {
                            uVar30 = uVar30 + 1;
                            if (uVar22 == uVar30) goto LAB_00ffaa00;
                          }
                        }
                        if ((uint)uVar30 == uVar21) {
LAB_00ffaa00:
                          cVar15 = *(char *)((long)puVar29 + 0x5a);
                          if (cVar15 != *(char *)((long)puVar12 + 0x5a)) {
                            if ((cVar15 != '\n') && (*(char *)((long)puVar12 + 0x5a) != '\n')) {
                              FUN_00fbc9d8(param_1,"conflicting ON CONFLICT clauses specified",0);
                              cVar15 = *(char *)((long)puVar29 + 0x5a);
                            }
                            if (cVar15 == '\n') {
                              param_8 = 0;
                              *(undefined1 *)((long)puVar29 + 0x5a) =
                                   *(undefined1 *)((long)puVar12 + 0x5a);
                              goto LAB_00ffa698;
                            }
                          }
                          param_8 = 0;
                          goto LAB_00ffa698;
                        }
                      }
                      puVar29 = (undefined8 *)puVar29[5];
                    } while (puVar29 != (undefined8 *)0x0);
                  }
                  if (*(char *)(lVar28 + 0xa1) == '\0') {
                    if (*(int *)((long)param_1 + 0x4c) != 0) goto LAB_00ffaa68;
                    if ((param_4 == 0) && ((*(byte *)((long)puVar10 + 0x46) >> 5 & 1) != 0))
                    goto LAB_00ffaa80;
                    iVar7 = *(int *)((long)param_1 + 0x54) + 1;
                    *(int *)((long)param_1 + 0x54) = iVar7;
                    lVar9 = FUN_0100a3c8(param_1);
                    if (lVar9 != 0) {
                      FUN_01013434(param_1,1,uVar6);
                      FUN_00ff4408(lVar9,0x78,uVar6,iVar7,0);
                      uVar14 = 0;
                      if (param_7 != 0) {
                        iVar8 = (int)param_1[0x4a] + ((int)param_1[0x49] - (int)*local_a8);
                        lVar17 = (long)iVar8 + -1;
                        iVar2 = (int)lVar17;
                        if (*(char *)(*local_a8 + lVar17) != ';') {
                          iVar2 = iVar8;
                        }
                        pcVar25 = "";
                        if (param_6 != 0) {
                          pcVar25 = " UNIQUE";
                        }
                        uVar14 = FUN_00fbcaf4(lVar28,"CREATE%s INDEX %.*s",pcVar25,iVar2);
                      }
                      FUN_01014110(param_1,"INSERT INTO %Q.%s VALUES(\'index\',%Q,%Q,#%d,%Q);",
                                   *(undefined8 *)(*(long *)(lVar28 + 0x20) + lVar18 * 0x20),pcVar13
                                   ,*puVar12,*puVar10,iVar7,uVar14);
                      FUN_00faf0e0(lVar28,uVar14);
                      if (param_4 != 0) {
                        FUN_01019778(param_1,puVar12,iVar7);
                        FUN_010142a8(param_1,uVar6);
                        uVar14 = FUN_00fbcaf4(lVar28,"name=\'%q\' AND type=\'index\'",*puVar12);
                        FUN_01014434(lVar9,uVar6,uVar14);
                        FUN_00ff4408(lVar9,0x90,0,0,0);
                        goto LAB_00ffaa68;
                      }
                      goto LAB_00ffaa80;
                    }
                  }
                  else {
                    lVar9 = FUN_00ff1158(puVar12[6] + 0x20,*puVar12,puVar12);
                    if (lVar9 != 0) {
                      param_8 = 0;
                      puVar29 = (undefined8 *)0x0;
                      *(undefined1 *)(lVar28 + 0x51) = 1;
                      goto LAB_00ffa698;
                    }
                    *(uint *)(lVar28 + 0x2c) = *(uint *)(lVar28 + 0x2c) | 2;
                    if (param_4 == 0) goto LAB_00ffaa80;
                    *(undefined4 *)(puVar12 + 10) = *(undefined4 *)(lVar28 + 0x9c);
LAB_00ffaa68:
                    if ((param_4 == 0) || (*(char *)(lVar28 + 0xa1) != '\0')) {
LAB_00ffaa80:
                      lVar9 = puVar10[2];
                      if ((param_6 == 5) && ((lVar9 != 0 && (*(char *)(lVar9 + 0x5a) != '\x05')))) {
                        do {
                          lVar17 = lVar9;
                          lVar9 = *(long *)(lVar17 + 0x28);
                          if (lVar9 == 0) break;
                        } while (*(char *)(lVar9 + 0x5a) != '\x05');
                        param_8 = 0;
                        puVar12[5] = lVar9;
                        *(undefined8 **)(lVar17 + 0x28) = puVar12;
                      }
                      else {
                        puVar12[5] = lVar9;
                        param_8 = 0;
                        puVar10[2] = puVar12;
                      }
                      goto LAB_00ff9ce4;
                    }
                  }
                  param_8 = 0;
                  puVar29 = (undefined8 *)0x0;
LAB_00ffa698:
                  FUN_00ff1590(lVar28,puVar12[9]);
                  FUN_00faf0e0(lVar28,puVar12[4]);
                  if ((*(byte *)((long)puVar12 + 0x5b) >> 4 & 1) != 0) {
                    FUN_00faf0e0(lVar28,puVar12[8]);
                  }
                  FUN_00faf0e0(lVar28,puVar12);
                }
                else {
LAB_00ffa690:
                  puVar29 = (undefined8 *)0x0;
                  if (puVar12 != (undefined8 *)0x0) goto LAB_00ffa698;
                }
LAB_00ffa6d0:
                puVar12 = puVar29;
                goto LAB_00ff9ce4;
              }
            }
          }
        }
        else {
          pcVar31 = (char *)FUN_01013138(lVar28);
          if ((pcVar31 != (char *)0x0) && (iVar7 = FUN_01013264(param_1,pcVar31), iVar7 == 0)) {
            if ((*(char *)(lVar28 + 0xa1) == '\0') &&
               (lVar11 = FUN_00fc57d8(lVar28,pcVar31,0), lVar11 != 0)) {
              pcVar13 = "there is already a table named %s";
            }
            else {
              lVar11 = FUN_00ff05d0(lVar28,pcVar31,*puVar12);
              if (lVar11 == 0) goto LAB_00ffa254;
              if (param_10 != 0) {
                FUN_01012794(param_1,lVar18);
                puVar12 = (undefined8 *)0x0;
                goto LAB_00ff9ce4;
              }
              pcVar13 = "index %s already exists";
            }
            FUN_00fbc9d8(param_1,pcVar13,pcVar31);
            puVar12 = (undefined8 *)0x0;
            goto LAB_00ff9ce4;
          }
        }
LAB_00ffa2b4:
        puVar12 = (undefined8 *)0x0;
        goto LAB_00ff9ce4;
      }
      pcVar31 = "virtual tables may not be indexed";
    }
    else {
      pcVar31 = "views may not be indexed";
    }
LAB_00ffa1f4:
    FUN_00fbc9d8(param_1,pcVar31);
  }
  else {
    lVar9 = *param_1;
    if ((param_3 != (long *)0x0) && ((int)param_3[1] != 0)) {
      if (*(char *)(lVar9 + 0xa1) == '\0') {
        uVar6 = FUN_010135f4(lVar9,param_2);
        uVar30 = (ulong)uVar6;
        local_a8 = param_3;
        if (-1 < (int)uVar6) goto LAB_00ff9dac;
        pcVar31 = "unknown database %T";
        goto LAB_00ffa208;
      }
      pcVar31 = "corrupt database";
      goto LAB_00ffa1f4;
    }
    uVar30 = (ulong)*(byte *)(lVar9 + 0xa0);
    local_a8 = param_2;
LAB_00ff9dac:
    if (((*(char *)(lVar28 + 0xa1) == '\0') &&
        (lVar9 = FUN_010193b8(param_1,param_4), (int)param_3[1] == 0)) && (lVar9 != 0)) {
      uVar6 = (uint)uVar30;
      if (*(long *)(lVar9 + 0x68) == *(long *)(*(long *)(lVar28 + 0x20) + 0x38)) {
        uVar6 = 1;
      }
      uVar30 = (ulong)uVar6;
    }
    uVar6 = (uint)uVar30;
    puVar12 = (undefined8 *)(*(long *)(*param_1 + 0x20) + uVar30 * 0x20);
    uStack_88 = puVar12[3];
    local_78 = *puVar12;
    local_70 = "index";
    local_80 = (uint)(uVar6 == 1);
    local_90 = param_1;
    plStack_68 = local_a8;
    FUN_010195b8(&local_90,param_4);
    puVar10 = (undefined8 *)FUN_010181c0(param_1,0,param_4 + 8);
    if (puVar10 != (undefined8 *)0x0) {
      if ((uVar6 != 1) || (*(long *)(*(long *)(lVar28 + 0x20) + 0x38) == puVar10[0xd])) {
        if ((*(byte *)((long)puVar10 + 0x46) >> 5 & 1) == 0) {
          lVar9 = 0;
        }
        else {
          for (lVar9 = puVar10[2]; (lVar9 != 0 && ((*(byte *)(lVar9 + 0x5b) & 3) != 2));
              lVar9 = *(long *)(lVar9 + 0x28)) {
          }
        }
        goto LAB_00ff9f54;
      }
      FUN_00fbc9d8(param_1,"cannot create a TEMP index on non-TEMP table \"%s\"",*puVar10);
    }
  }
LAB_00ff9cdc:
  pcVar31 = (char *)0x0;
  puVar12 = (undefined8 *)0x0;
LAB_00ff9ce4:
  FUN_00ff1590(lVar28,param_8);
  FUN_00ff16ac(lVar28,param_5);
  FUN_00ff1a08(lVar28,param_4);
  FUN_00faf0e0(lVar28,pcVar31);
  return puVar12;
}

