// rea decompile_all
// name: FUN_01027c50
// address: 0x1027c50
// body: available
// range: 0x1027c50-0x1029307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10280ec to 0xff1590 FUN_00ff1590 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01027c50(undefined8 *param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined1 *puVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  byte *pbVar19;
  long lVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  short sVar23;
  ushort uVar24;
  long lVar25;
  uint *puVar26;
  char *pcVar27;
  long *plVar28;
  int *piVar29;
  uint uVar30;
  long *plVar31;
  long *plVar32;
  long lVar33;
  byte bVar34;
  ushort uVar35;
  ulong uVar36;
  undefined8 *puVar37;
  int iVar38;
  long lVar39;
  short sVar40;
  uint uVar41;
  long *plVar42;
  undefined8 *puVar43;
  undefined8 *puVar44;
  undefined8 uVar45;
  ulong uVar46;
  long lVar47;
  ushort *puVar48;
  byte *pbVar49;
  long lVar50;
  undefined8 *puVar51;
  long lVar52;
  char *pcVar53;
  int iVar54;
  ulong uVar55;
  undefined8 *puVar56;
  
  puVar44 = (undefined8 *)*param_1;
  plVar31 = (long *)*puVar44;
  lVar50 = *plVar31;
  if (*(char *)(lVar50 + 0x51) != '\0') {
    return;
  }
  lVar39 = param_1[4];
  puVar2 = (uint *)((long)puVar44 + 0x54);
  puVar43 = (undefined8 *)(lVar39 + (long)param_2 * 0x38);
  lVar25 = (long)param_2;
  pbVar49 = (byte *)*puVar43;
  pcVar53 = *(char **)(pbVar49 + 0x10);
  uVar16 = FUN_01029308(puVar2,pcVar53);
  bVar34 = *pbVar49;
  if (bVar34 == 0x4c) {
LAB_01027d18:
    uVar55 = 0;
  }
  else if (bVar34 == 0x4b) {
    if ((pbVar49[5] >> 3 & 1) == 0) {
      puVar26 = *(uint **)(pbVar49 + 0x20);
      if ((puVar26 == (uint *)0x0) || (uVar46 = (ulong)*puVar26, (int)*puVar26 < 1))
      goto LAB_01027d18;
      uVar55 = 0;
      puVar56 = *(undefined8 **)(puVar26 + 2);
      do {
        uVar17 = FUN_01029308(puVar2,*puVar56);
        uVar46 = uVar46 - 1;
        uVar55 = uVar17 | uVar55;
        puVar56 = puVar56 + 4;
      } while (uVar46 != 0);
    }
    else {
      uVar55 = FUN_01029408(puVar2,*(undefined8 *)(pbVar49 + 0x20));
    }
  }
  else {
    uVar55 = FUN_01029308(puVar2,*(undefined8 *)(pbVar49 + 0x18));
  }
  *(ulong *)(lVar39 + lVar25 * 0x38 + 0x28) = uVar55;
  uVar46 = FUN_01029308(puVar2,pbVar49);
  if ((pbVar49[4] & 1) == 0) {
    uVar17 = 0;
  }
  else {
    if (0 < (int)*puVar2) {
      uVar17 = 0;
      do {
        if (*(int *)((long)puVar44 + uVar17 * 4 + 0x58) == (int)*(short *)(pbVar49 + 0x34)) {
          uVar17 = 1L << (uVar17 & 0x3f);
          goto LAB_01027db4;
        }
        uVar17 = uVar17 + 1;
      } while (*puVar2 != uVar17);
    }
    uVar17 = 0;
LAB_01027db4:
    uVar46 = uVar17 | uVar46;
    uVar17 = uVar17 - 1;
  }
  lVar47 = lVar39 + lVar25 * 0x38;
  uVar41 = (uint)bVar34;
  uVar30 = uVar41 - 0x47;
  puVar48 = (ushort *)(lVar47 + 0x1a);
  *puVar48 = 0;
  *(ulong *)(lVar47 + 0x30) = uVar46;
  *(undefined8 *)(lVar47 + 8) = 0xffffffffffffffff;
  if (uVar30 < 0xd) {
    if ((1 << (ulong)(uVar30 & 0x1f) & 0x1f30U) == 0) {
      if (uVar30 == 0) {
        puVar43 = (undefined8 *)FUN_00fb9b4c(lVar50,0x1f0);
        *(undefined8 **)(lVar39 + lVar25 * 0x38 + 0x10) = puVar43;
        if (puVar43 != (undefined8 *)0x0) {
          *puVar43 = puVar44;
          puVar43[1] = 0;
          lVar47 = lVar39 + lVar25 * 0x38;
          uVar24 = *(ushort *)(lVar47 + 0x1c);
          *(undefined8 *)((long)puVar43 + 0x14) = 0x800000000;
          *(ushort *)(lVar47 + 0x1c) = uVar24 | 0x10;
          puVar43[4] = puVar43 + 5;
          FUN_010233b8(puVar43,pbVar49,0x47);
          if (0 < *(int *)((long)puVar43 + 0x14)) {
            uVar30 = *(int *)((long)puVar43 + 0x14) + 1;
            do {
              FUN_01027c50(puVar43,uVar30 - 2);
              uVar30 = uVar30 - 1;
            } while (1 < uVar30);
          }
          if (*(char *)(lVar50 + 0x51) == '\0') {
            iVar13 = *(int *)((long)puVar43 + 0x14);
            if (iVar13 < 1) {
              puVar43[0x3d] = 0xffffffffffffffff;
              *puVar48 = 0x100;
            }
            else {
              cVar11 = '\0';
              puVar56 = (undefined8 *)puVar43[4];
              uVar16 = 0xffffffffffffffff;
              uVar55 = 0xffffffffffffffff;
              do {
                if ((*(ushort *)((long)puVar56 + 0x1a) & 0xff) == 0) {
                  if (cVar11 == '\0') {
                    if (*(char *)(lVar50 + 0x152) == '\0') {
LAB_01028584:
                      puVar51 = (undefined8 *)FUN_00fafe64(0x1e8);
                      if (puVar51 == (undefined8 *)0x0) {
                        cVar11 = '\x01';
                        *(undefined1 *)(lVar50 + 0x51) = 1;
                        uVar16 = 0;
                        goto joined_r0x01028678;
                      }
                    }
                    else {
                      piVar29 = (int *)(lVar50 + 0x160);
                      if (*(ushort *)(lVar50 + 0x150) < 0x1e8) {
LAB_01028578:
                        *piVar29 = *piVar29 + 1;
                        goto LAB_01028584;
                      }
                      puVar51 = *(undefined8 **)(lVar50 + 0x168);
                      piVar29 = (int *)(lVar50 + 0x164);
                      if (puVar51 == (undefined8 *)0x0) goto LAB_01028578;
                      iVar38 = *(int *)(lVar50 + 0x154);
                      iVar15 = iVar38 + 1;
                      *(undefined8 *)(lVar50 + 0x168) = *puVar51;
                      *(int *)(lVar50 + 0x154) = iVar15;
                      *(int *)(lVar50 + 0x15c) = *(int *)(lVar50 + 0x15c) + 1;
                      if (*(int *)(lVar50 + 0x158) <= iVar38) {
                        *(int *)(lVar50 + 0x158) = iVar15;
                      }
                    }
                    uVar24 = *(ushort *)((long)puVar56 + 0x1c);
                    puVar56[2] = puVar51;
                    uVar45 = *puVar56;
                    *(undefined2 *)((long)puVar56 + 0x1a) = 0x200;
                    uVar18 = *param_1;
                    *(undefined8 *)((long)puVar51 + 0x14) = 0x800000000;
                    puVar51[1] = 0;
                    *puVar51 = uVar18;
                    *(ushort *)((long)puVar56 + 0x1c) = uVar24 | 0x20;
                    puVar51[4] = puVar51 + 5;
                    FUN_010233b8(puVar51,uVar45,0x48);
                    if (0 < *(int *)((long)puVar51 + 0x14)) {
                      uVar30 = *(int *)((long)puVar51 + 0x14) + 1;
                      do {
                        FUN_01027c50(puVar51,uVar30 - 2);
                        uVar30 = uVar30 - 1;
                      } while (1 < uVar30);
                    }
                    cVar11 = *(char *)(lVar50 + 0x51);
                    puVar51[1] = param_1;
                    if (cVar11 == '\0') {
                      uVar16 = 0;
                      if (0 < *(int *)((long)puVar51 + 0x14)) {
                        iVar15 = 0;
                        puVar37 = (undefined8 *)puVar51[4];
                        do {
                          if (*(byte *)*puVar37 - 0x4b < 9 &&
                              (1 << (ulong)(*(byte *)*puVar37 - 0x4b & 0x1f) & 499U) != 0) {
                            if (0 < (int)*puVar2) {
                              uVar46 = 0;
                              do {
                                if (*(int *)((long)puVar44 + uVar46 * 4 + 0x58) ==
                                    *(int *)((long)puVar37 + 0xc)) {
                                  uVar46 = 1L << (uVar46 & 0x3f);
                                  goto LAB_010286a8;
                                }
                                uVar46 = uVar46 + 1;
                              } while (*puVar2 != uVar46);
                            }
                            uVar46 = 0;
LAB_010286a8:
                            uVar16 = uVar46 | uVar16;
                          }
                          iVar15 = iVar15 + 1;
                          puVar37 = puVar37 + 7;
                        } while (iVar15 != *(int *)((long)puVar51 + 0x14));
                      }
                    }
                    else {
                      uVar16 = 0;
                    }
                    uVar55 = uVar16 & uVar55;
                    uVar16 = 0;
                  }
                  else {
                    uVar16 = 0;
                  }
                }
                else {
                  uVar24 = *(ushort *)((long)puVar56 + 0x1c);
                  if ((uVar24 >> 3 & 1) == 0) {
                    uVar30 = *puVar2;
                    if ((int)uVar30 < 1) {
                      uVar46 = 0;
                      uVar36 = 0;
                      if ((uVar24 >> 1 & 1) != 0) goto LAB_01028634;
                    }
                    else {
                      uVar46 = 0;
                      do {
                        if (*(int *)((long)puVar44 + uVar46 * 4 + 0x58) ==
                            *(int *)((long)puVar56 + 0xc)) {
                          uVar46 = 1L << (uVar46 & 0x3f);
                          goto LAB_0102853c;
                        }
                        uVar46 = uVar46 + 1;
                      } while (uVar30 != uVar46);
                      uVar46 = 0;
LAB_0102853c:
                      if ((uVar24 >> 1 & 1) != 0) {
                        uVar36 = 0;
                        do {
                          if (*(int *)((long)puVar44 + uVar36 * 4 + 0x58) ==
                              *(int *)(puVar43[4] + (long)*(int *)(puVar56 + 1) * 0x38 + 0xc)) {
                            uVar36 = 1L << (uVar36 & 0x3f);
                            goto LAB_01028634;
                          }
                          uVar36 = uVar36 + 1;
                        } while (uVar30 != uVar36);
                        uVar36 = 0;
LAB_01028634:
                        uVar46 = uVar36 | uVar46;
                      }
                    }
                    uVar36 = uVar46 & uVar16;
                    uVar55 = uVar46 & uVar55;
                    uVar16 = 0;
                    if ((*(ushort *)((long)puVar56 + 0x1a) & 2) != 0) {
                      uVar16 = uVar36;
                    }
                  }
                }
joined_r0x01028678:
                if (iVar13 < 2) break;
                iVar13 = iVar13 + -1;
                puVar56 = puVar56 + 7;
              } while (uVar55 != 0);
              puVar43[0x3d] = uVar55;
              if (uVar55 == 0) {
                *puVar48 = 0;
              }
              else {
                iVar13 = *(int *)((long)puVar43 + 0x14);
                *puVar48 = 0x100;
                if (iVar13 == 2) {
                  lVar47 = 0;
                  plVar28 = (long *)puVar43[4];
LAB_010287bc:
                  if (*(short *)((long)plVar28 + 0x1a) == 0x200) {
                    if ((*(int *)(plVar28[2] + 0x14) <= lVar47) ||
                       (lVar20 = *(long *)(plVar28[2] + 0x20), lVar20 == 0)) goto LAB_01028960;
                    plVar42 = (long *)(lVar20 + lVar47 * 0x38);
                  }
                  else {
                    plVar42 = plVar28;
                    if (lVar47 != 0) goto LAB_01028960;
                  }
                  lVar20 = 0;
                  lVar47 = lVar47 + 1;
                  do {
                    if (*(short *)((long)plVar28 + 0x52) == 0x200) {
                      if ((*(int *)(plVar28[9] + 0x14) <= lVar20) ||
                         (lVar33 = *(long *)(plVar28[9] + 0x20),
                         plVar32 = (long *)(lVar33 + lVar20 * 0x38), lVar33 == 0))
                      goto LAB_010287bc;
                    }
                    else {
                      plVar32 = plVar28 + 7;
                      if (lVar20 != 0) goto LAB_010287bc;
                    }
                    if (((*(ushort *)((long)plVar42 + 0x1a) & 0x3e) != 0) &&
                       ((*(ushort *)((long)plVar32 + 0x1a) & 0x3e) != 0)) {
                      uVar24 = *(ushort *)((long)plVar32 + 0x1a) | *(ushort *)((long)plVar42 + 0x1a)
                      ;
                      if (((uVar24 & 0xffe5) == 0) || ((uVar24 & 0x26) == (uint)uVar24)) {
                        lVar52 = *plVar42;
                        lVar33 = *plVar32;
                        iVar13 = FUN_010108c4(*(undefined8 *)(lVar52 + 0x10),
                                              *(undefined8 *)(lVar33 + 0x10),0xffffffff);
                        if (((iVar13 == 0) &&
                            (iVar13 = FUN_010108c4(*(undefined8 *)(lVar52 + 0x18),
                                                   *(undefined8 *)(lVar33 + 0x18),0xffffffff),
                            iVar13 == 0)) &&
                           (puVar21 = (undefined1 *)
                                      FUN_01010eac(**(undefined8 **)*param_1,lVar52,0,0),
                           puVar21 != (undefined1 *)0x0)) {
                          uVar30 = 0x20;
                          if ((uVar24 & 0x18) != 0) {
                            uVar30 = 8;
                          }
                          uVar41 = (uint)uVar24;
                          if ((uVar24 - 1 & (uint)uVar24) != 0) {
                            uVar41 = uVar30;
                          }
                          iVar13 = 0x4e;
                          do {
                            uVar30 = iVar13 - 0x4e;
                            iVar13 = iVar13 + 1;
                          } while (2 << (ulong)(uVar30 & 0x1f) != uVar41);
                          *puVar21 = (char)iVar13;
                          uVar14 = FUN_01027968(param_1,puVar21,3);
                          FUN_01027c50(param_1,uVar14);
                        }
                      }
                    }
                    plVar28 = (long *)puVar43[4];
                    lVar20 = lVar20 + 1;
                  } while( true );
                }
              }
LAB_01028960:
              if ((uVar16 != 0) && (iVar13 = *(int *)((long)puVar43 + 0x14), 0 < iVar13)) {
                plVar28 = (long *)puVar43[4];
                bVar8 = true;
                iVar15 = -1;
                iVar38 = 0;
LAB_01028990:
                plVar42 = plVar28;
                iVar54 = iVar13;
                do {
                  iVar4 = *(int *)((long)plVar42 + 0xc);
                  *(ushort *)((long)plVar42 + 0x1c) = *(ushort *)((long)plVar42 + 0x1c) & 0xffbf;
                  if (iVar4 != iVar15) {
                    if (0 < (int)*puVar2) {
                      uVar55 = 0;
                      do {
                        if (*(int *)((long)puVar44 + uVar55 * 4 + 0x58) == iVar4) {
                          uVar55 = 1L << (uVar55 & 0x3f);
                          goto LAB_010289a0;
                        }
                        uVar55 = uVar55 + 1;
                      } while (*puVar2 != uVar55);
                    }
                    uVar55 = 0;
LAB_010289a0:
                    if ((uVar55 & uVar16) != 0) goto LAB_01028a10;
                  }
                  plVar42 = plVar42 + 7;
                  bVar1 = iVar54 < 2;
                  iVar54 = iVar54 + -1;
                  if (bVar1) goto LAB_01028ad8;
                } while( true );
              }
            }
          }
        }
        goto LAB_0102818c;
      }
      if ((uVar30 == 3) && (*(char *)(param_1 + 2) == 'H')) {
        lVar47 = *(long *)(pbVar49 + 0x20);
        uVar45 = FUN_01010eac(lVar50,pcVar53,0,0);
        uVar18 = FUN_01010eac(lVar50,**(undefined8 **)(lVar47 + 8),0,0);
        lVar39 = FUN_00ff97f4(plVar31,0x53,uVar45,uVar18,0);
        if (lVar39 != 0) {
          uVar7 = *(undefined2 *)(pbVar49 + 0x34);
          *(uint *)(lVar39 + 4) = *(uint *)(lVar39 + 4) | *(uint *)(pbVar49 + 4) & 1;
          *(undefined2 *)(lVar39 + 0x34) = uVar7;
        }
        iVar13 = FUN_01027968(param_1,lVar39,3);
        FUN_01027c50(param_1,iVar13);
        uVar45 = *(undefined8 *)(pbVar49 + 0x10);
        lVar20 = param_1[4] + lVar25 * 0x38;
        lVar39 = param_1[4] + (long)iVar13 * 0x38;
        cVar11 = *(char *)(lVar20 + 0x1e);
        uVar7 = *(undefined2 *)(lVar20 + 0x18);
        *(int *)(lVar39 + 8) = param_2;
        *(undefined2 *)(lVar39 + 0x18) = uVar7;
        *(char *)(lVar20 + 0x1e) = cVar11 + '\x01';
        uVar45 = FUN_01010eac(lVar50,uVar45,0,0);
        uVar18 = FUN_01010eac(lVar50,*(undefined8 *)(*(long *)(lVar47 + 8) + 0x20),0,0);
        lVar39 = FUN_00ff97f4(plVar31,0x51,uVar45,uVar18,0);
        if (lVar39 != 0) {
          uVar7 = *(undefined2 *)(pbVar49 + 0x34);
          *(uint *)(lVar39 + 4) = *(uint *)(lVar39 + 4) | *(uint *)(pbVar49 + 4) & 1;
          *(undefined2 *)(lVar39 + 0x34) = uVar7;
        }
        iVar13 = FUN_01027968(param_1,lVar39,3);
        FUN_01027c50(param_1,iVar13);
        puVar43 = (undefined8 *)(param_1[4] + lVar25 * 0x38);
        lVar39 = param_1[4] + (long)iVar13 * 0x38;
        cVar11 = *(char *)((long)puVar43 + 0x1e);
        uVar7 = *(undefined2 *)(puVar43 + 3);
        *(int *)(lVar39 + 8) = param_2;
        *(undefined2 *)(lVar39 + 0x18) = uVar7;
        *(char *)((long)puVar43 + 0x1e) = cVar11 + '\x01';
      }
    }
    else {
      for (; pcVar53 != (char *)0x0; pcVar53 = *(char **)(pcVar53 + 0x10)) {
        while( true ) {
          if ((*(uint *)(pcVar53 + 4) >> 0xc & 1) == 0) goto LAB_01027e24;
          if ((*(uint *)(pcVar53 + 4) >> 0x12 & 1) == 0) break;
          pcVar53 = (char *)**(undefined8 **)(*(long *)(pcVar53 + 0x20) + 8);
          if (pcVar53 == (char *)0x0) goto LAB_01027e24;
        }
      }
LAB_01027e24:
      for (pcVar27 = *(char **)(pbVar49 + 0x18); pcVar27 != (char *)0x0;
          pcVar27 = *(char **)(pcVar27 + 0x10)) {
        while( true ) {
          if ((*(uint *)(pcVar27 + 4) >> 0xc & 1) == 0) goto LAB_01027e58;
          if ((*(uint *)(pcVar27 + 4) >> 0x12 & 1) == 0) break;
          pcVar27 = (char *)**(undefined8 **)(*(long *)(pcVar27 + 0x20) + 8);
          if (pcVar27 == (char *)0x0) goto LAB_01027e58;
        }
      }
LAB_01027e58:
      uVar24 = 0xfff;
      if ((uVar55 & uVar16) != 0) {
        uVar24 = 0x400;
      }
      if (*pcVar53 == -0x66) {
        iVar13 = *(int *)(pcVar53 + 0x2c);
        sVar40 = *(short *)(pcVar53 + 0x30);
        *(int *)(lVar47 + 0xc) = iVar13;
        *(int *)(lVar39 + lVar25 * 0x38 + 0x10) = (int)sVar40;
        if (uVar41 == 0x4b) {
          uVar35 = 1;
        }
        else if (uVar41 == 0x4c) {
          uVar35 = 0x80;
        }
        else {
          uVar35 = (ushort)(2 << (ulong)(uVar41 - 0x4f & 0x1f));
        }
        *puVar48 = uVar35 & uVar24;
      }
      else {
        iVar13 = -1;
      }
      if ((pcVar27 != (char *)0x0) && (*pcVar27 == -0x66)) {
        if (iVar13 < 0) {
          sVar40 = 0;
          puVar44 = puVar43;
          pbVar19 = pbVar49;
        }
        else {
          pbVar19 = (byte *)FUN_01010eac(lVar50,pbVar49,0,0);
          if (*(char *)(lVar50 + 0x51) != '\0') {
            FUN_00ff1590(lVar50,pbVar19);
            return;
          }
          iVar13 = FUN_01027968(param_1,pbVar19,3);
          if (iVar13 == 0) {
            return;
          }
          lVar39 = param_1[4];
          bVar34 = *pbVar49;
          puVar43 = (undefined8 *)(lVar39 + (long)iVar13 * 0x38);
          puVar44 = (undefined8 *)(lVar39 + lVar25 * 0x38);
          *(int *)(puVar43 + 1) = param_2;
          cVar11 = *(char *)((long)puVar44 + 0x1e);
          uVar35 = *(ushort *)((long)puVar44 + 0x1c);
          *(undefined2 *)(puVar43 + 3) = *(undefined2 *)(puVar44 + 3);
          *(char *)((long)puVar44 + 0x1e) = cVar11 + '\x01';
          *(ushort *)((long)puVar44 + 0x1c) = uVar35 | 8;
          if (((bVar34 == 0x4f) && ((pbVar49[4] & 1) == 0)) &&
             ((*(ushort *)(lVar50 + 0x4c) >> 9 & 1) == 0)) {
            sVar40 = 0x400;
            lVar39 = lVar39 + lVar25 * 0x38;
            *(ushort *)(lVar39 + 0x1a) = *(ushort *)(lVar39 + 0x1a) | 0x400;
          }
          else {
            sVar40 = 0;
          }
        }
        lVar39 = *(long *)(pbVar19 + 0x10);
        uVar41 = *(uint *)(*(long *)(pbVar19 + 0x18) + 4);
        uVar30 = uVar41 & 0x100;
        if ((*(uint *)(lVar39 + 4) & 0x100) == uVar30) {
          if (uVar30 == 0) {
            lVar47 = FUN_0100d808(plVar31);
            lVar39 = *(long *)(pbVar19 + 0x10);
            if (lVar47 != 0) {
              *(uint *)(lVar39 + 4) = *(uint *)(lVar39 + 4) | 0x100;
            }
          }
          else {
            *(uint *)(*(long *)(pbVar19 + 0x18) + 4) = uVar41 & 0xfffffeff;
          }
        }
        lVar47 = *(long *)(pbVar19 + 0x18);
        *(long *)(pbVar19 + 0x10) = lVar47;
        *(long *)(pbVar19 + 0x18) = lVar39;
        if (0x4f < *pbVar19) {
          *pbVar19 = (*pbVar19 + 0xb0 ^ 2) + 0x50;
        }
        uVar30 = *(uint *)(lVar47 + 4);
        while ((uVar30 >> 0xc & 1) != 0) {
          if ((uVar30 >> 0x12 & 1) == 0) {
            plVar28 = (long *)(lVar47 + 0x10);
          }
          else {
            plVar28 = *(long **)(*(long *)(lVar47 + 0x20) + 8);
          }
          lVar47 = *plVar28;
          uVar30 = *(uint *)(lVar47 + 4);
        }
        uVar14 = *(undefined4 *)(lVar47 + 0x2c);
        *(int *)(puVar43 + 2) = (int)*(short *)(lVar47 + 0x30);
        *(undefined4 *)((long)puVar43 + 0xc) = uVar14;
        bVar34 = *pbVar19;
        puVar43[5] = uVar17 | uVar16;
        puVar43[6] = uVar46;
        if (bVar34 == 0x4b) {
          sVar23 = 1;
        }
        else if (bVar34 == 0x4c) {
          sVar23 = 0x80;
        }
        else {
          sVar23 = (short)(2 << (ulong)(bVar34 - 0x4f & 0x1f));
        }
        *(ushort *)((long)puVar43 + 0x1a) = sVar23 + sVar40 & uVar24;
        puVar43 = puVar44;
      }
    }
  }
LAB_01028350:
  if (*(char *)(param_1 + 2) != 'H') goto LAB_01028ccc;
  if (*pbVar49 != 0x99) goto LAB_01028e48;
  if ((*(int **)(pbVar49 + 0x20) != (int *)0x0) && (**(int **)(pbVar49 + 0x20) == 2)) {
    pcVar53 = *(char **)(pbVar49 + 8);
    lVar39 = *plVar31;
    if (pcVar53 == (char *)0x0) {
      uVar30 = 0;
    }
    else {
      uVar30 = 0xffffffff;
      pcVar27 = pcVar53;
      do {
        cVar11 = *pcVar27;
        uVar30 = uVar30 + 1;
        pcVar27 = pcVar27 + 1;
      } while (cVar11 != '\0');
      uVar30 = uVar30 & 0x3fffffff;
    }
    lVar47 = FUN_00fc3334(lVar39,pcVar53,uVar30,2,1,0);
    if ((lVar47 != 0) && (uVar24 = *(ushort *)(lVar47 + 2), (uVar24 >> 2 & 1) != 0)) {
      puVar44 = *(undefined8 **)(*(long *)(pbVar49 + 0x20) + 8);
      pcVar53 = (char *)puVar44[4];
      if (*pcVar53 == -0x66) {
        pcVar27 = *(char **)(lVar47 + 8);
        cVar11 = *pcVar27;
        cVar12 = pcVar27[1];
        cVar5 = pcVar27[2];
        cVar10 = thunk_FUN_01011c60(pcVar53);
        if ((cVar10 == 'B') && ((*(byte *)(*(long *)(pcVar53 + 0x40) + 0x46) >> 4 & 1) == 0)) {
          pcVar53 = (char *)*puVar44;
          uVar30 = *(uint *)(pcVar53 + 4);
          while ((uVar30 >> 0xc & 1) != 0) {
            while ((uVar30 >> 0x12 & 1) != 0) {
              pcVar53 = (char *)**(undefined8 **)(*(long *)(pcVar53 + 0x20) + 8);
              uVar30 = *(uint *)(pcVar53 + 4);
              if ((uVar30 >> 0xc & 1) == 0) goto LAB_01028740;
            }
            pcVar53 = *(char **)(pcVar53 + 0x10);
            uVar30 = *(uint *)(pcVar53 + 4);
          }
LAB_01028740:
          cVar10 = *pcVar53;
          if (cVar10 == -0x79) {
            sVar40 = *(short *)(pcVar53 + 0x30);
            lVar20 = FUN_010295b4(plVar31[0x42],(int)sVar40);
            if ((lVar20 == 0) || ((*(ushort *)(lVar20 + 8) & 0xf) != 2)) {
              lVar47 = 0;
            }
            else {
              lVar47 = FUN_00fb7a1c();
            }
            if (sVar40 < 0x21) {
              uVar30 = *(uint *)(plVar31[2] + 0x104) | 1 << (ulong)((int)sVar40 - 1U & 0x1f);
            }
            else {
              uVar30 = 0xffffffff;
            }
            *(uint *)(plVar31[2] + 0x104) = uVar30;
LAB_01028c5c:
            if (lVar47 != 0) {
              uVar16 = 0;
              lVar33 = -0x200000000;
              do {
                cVar6 = *(char *)(lVar47 + uVar16);
                uVar16 = uVar16 + 1;
                lVar33 = lVar33 + 0x100000000;
              } while (((cVar6 != '\0' && cVar6 != cVar11) && cVar6 != cVar12) && cVar6 != cVar5);
              uVar30 = (int)uVar16 - 1;
              if ((uVar30 != 0) && (*(char *)(lVar47 + (lVar33 >> 0x20)) != -1)) {
                if (cVar6 == cVar11) {
                  bVar8 = *(char *)(lVar47 + (uVar16 & 0xffffffff)) == '\0';
                }
                else {
                  bVar8 = false;
                }
                lVar39 = FUN_00ffe1e8(lVar39,0x61);
                if (lVar39 != 0) {
                  *(undefined1 *)(*(long *)(lVar39 + 8) + (ulong)uVar30) = 0;
                }
                if (cVar10 == -0x79) {
                  lVar47 = plVar31[2];
                  if (*(short *)(pcVar53 + 0x30) < 0x21) {
                    uVar30 = *(uint *)(lVar47 + 0x104) |
                             1 << (ulong)((int)*(short *)(pcVar53 + 0x30) - 1U & 0x1f);
                  }
                  else {
                    uVar30 = 0xffffffff;
                  }
                  *(uint *)(lVar47 + 0x104) = uVar30;
                  if (bVar8) {
                    if (*(char *)(*(long *)(pcVar53 + 8) + 1) != '\0') {
                      if (*(char *)((long)plVar31 + 0x1f) == '\0') {
                        iVar13 = *(int *)((long)plVar31 + 0x54) + 1;
                        *(int *)((long)plVar31 + 0x54) = iVar13;
                      }
                      else {
                        bVar34 = *(char *)((long)plVar31 + 0x1f) - 1;
                        *(byte *)((long)plVar31 + 0x1f) = bVar34;
                        iVar13 = *(int *)((long)plVar31 + (ulong)bVar34 * 4 + 0x24);
                      }
                      FUN_0100b65c(plVar31,pcVar53,iVar13);
                      if (*(int *)(lVar47 + 0x3c) != 0) {
                        *(undefined4 *)
                         (*(long *)(lVar47 + 8) + (ulong)(*(int *)(lVar47 + 0x3c) - 1) * 0x18 + 0xc)
                             = 0;
                      }
                      FUN_0100f4a0(plVar31,iVar13);
                    }
                    bVar8 = true;
                  }
                  else {
                    bVar8 = false;
                  }
                }
                FUN_00fc1768(lVar20);
                uVar45 = *(undefined8 *)(*(long *)(*(long *)(pbVar49 + 0x20) + 8) + 0x20);
                lVar47 = FUN_01010eac(lVar50,lVar39,0,0);
                if (((uVar24 >> 3 & 1) == 0) && (*(char *)(*plVar31 + 0x51) == '\0')) {
                  *(ushort *)((long)puVar43 + 0x1c) = *(ushort *)((long)puVar43 + 0x1c) | 0x400;
                  pbVar19 = *(byte **)(lVar39 + 8);
                  bVar34 = *pbVar19;
                  if (bVar34 != 0) {
                    lVar20 = 0;
                    do {
                      *pbVar19 = bVar34 & (~(&DAT_002feeb6)[bVar34] | 0xdf);
                      *(undefined1 *)(*(long *)(lVar47 + 8) + lVar20) = (&DAT_002fed8a)[bVar34];
                      lVar33 = *(long *)(lVar39 + 8) + lVar20;
                      lVar20 = lVar20 + 1;
                      pbVar19 = (byte *)(lVar33 + 1);
                      bVar34 = *pbVar19;
                    } while (bVar34 != 0);
                  }
                }
                if (*(char *)(lVar50 + 0x51) == '\0') {
                  lVar20 = *(long *)(lVar47 + 8);
                  if (lVar20 == 0) {
                    lVar33 = -1;
                  }
                  else {
                    lVar33 = 0;
                    do {
                      pcVar53 = (char *)(lVar20 + lVar33);
                      lVar33 = lVar33 + 1;
                    } while (*pcVar53 != '\0');
                    lVar33 = ((ulong)((int)lVar33 - 1) & 0x3fffffff) - 1;
                  }
                  bVar34 = *(byte *)(lVar20 + lVar33);
                  if ((uVar24 >> 3 & 1) == 0) {
                    bVar9 = bVar34 != 0x40;
                    bVar34 = (&DAT_002fed8a)[bVar34];
                    bVar1 = false;
                    if (bVar9) {
                      bVar1 = bVar8;
                    }
                    bVar8 = bVar1;
                  }
                  *(byte *)(lVar20 + lVar33) = bVar34 + 1;
                }
                pcVar53 = "NOCASE";
                if ((uVar24 & 8) != 0) {
                  pcVar53 = "BINARY";
                }
                puVar21 = (undefined1 *)FUN_01010eac(lVar50,uVar45,0,0);
                lVar20 = 0;
                do {
                  pcVar27 = pcVar53 + lVar20;
                  lVar20 = lVar20 + 1;
                } while (*pcVar27 != '\0');
                uVar16 = (ulong)((int)lVar20 - 1) & 0x3fffffff;
                if (((int)uVar16 != 0) &&
                   (puVar22 = (undefined1 *)FUN_00fb9b4c(*plVar31,(int)uVar16 + 0x49),
                   puVar22 != (undefined1 *)0x0)) {
                  puVar3 = puVar22 + 0x48;
                  *puVar22 = 0x5f;
                  *(undefined2 *)(puVar22 + 0x32) = 0xffff;
                  *(undefined1 **)(puVar22 + 8) = puVar3;
                  memcpy(puVar3,pcVar53,uVar16);
                  uVar30 = *(uint *)(puVar22 + 4);
                  puVar3[uVar16] = 0;
                  *(undefined1 **)(puVar22 + 0x10) = puVar21;
                  *(undefined4 *)(puVar22 + 0x28) = 1;
                  *(uint *)(puVar22 + 4) = uVar30 | 0x1100;
                  puVar21 = puVar22;
                }
                lVar39 = FUN_00ff97f4(plVar31,0x53,puVar21,lVar39,0);
                if (lVar39 != 0) {
                  uVar7 = *(undefined2 *)(pbVar49 + 0x34);
                  *(uint *)(lVar39 + 4) = *(uint *)(lVar39 + 4) | *(uint *)(pbVar49 + 4) & 1;
                  *(undefined2 *)(lVar39 + 0x34) = uVar7;
                }
                iVar13 = FUN_01027968(param_1,lVar39,0x103);
                FUN_01027c50(param_1,iVar13);
                puVar21 = (undefined1 *)FUN_01010eac(lVar50,uVar45,0,0);
                lVar39 = 0;
                do {
                  pcVar27 = pcVar53 + lVar39;
                  lVar39 = lVar39 + 1;
                } while (*pcVar27 != '\0');
                uVar16 = (ulong)((int)lVar39 - 1) & 0x3fffffff;
                if (((int)uVar16 != 0) &&
                   (puVar22 = (undefined1 *)FUN_00fb9b4c(*plVar31,(int)uVar16 + 0x49),
                   puVar22 != (undefined1 *)0x0)) {
                  puVar3 = puVar22 + 0x48;
                  *puVar22 = 0x5f;
                  *(undefined2 *)(puVar22 + 0x32) = 0xffff;
                  *(undefined1 **)(puVar22 + 8) = puVar3;
                  memcpy(puVar3,pcVar53,uVar16);
                  uVar30 = *(uint *)(puVar22 + 4);
                  puVar3[uVar16] = 0;
                  *(undefined4 *)(puVar22 + 0x28) = 1;
                  *(undefined1 **)(puVar22 + 0x10) = puVar21;
                  *(uint *)(puVar22 + 4) = uVar30 | 0x1100;
                  puVar21 = puVar22;
                }
                lVar39 = FUN_00ff97f4(plVar31,0x52,puVar21,lVar47,0);
                if (lVar39 != 0) {
                  uVar7 = *(undefined2 *)(pbVar49 + 0x34);
                  *(uint *)(lVar39 + 4) = *(uint *)(lVar39 + 4) | *(uint *)(pbVar49 + 4) & 1;
                  *(undefined2 *)(lVar39 + 0x34) = uVar7;
                }
                iVar15 = FUN_01027968(param_1,lVar39,0x103);
                FUN_01027c50(param_1,iVar15);
                lVar39 = param_1[4];
                puVar43 = (undefined8 *)(lVar39 + lVar25 * 0x38);
                if (bVar8) {
                  lVar47 = lVar39 + lVar25 * 0x38;
                  lVar20 = lVar39 + (long)iVar13 * 0x38;
                  lVar39 = lVar39 + (long)iVar15 * 0x38;
                  cVar11 = *(char *)(lVar47 + 0x1e);
                  *(undefined2 *)(lVar20 + 0x18) = *(undefined2 *)(lVar47 + 0x18);
                  uVar7 = *(undefined2 *)(lVar47 + 0x18);
                  *(int *)(lVar20 + 8) = param_2;
                  *(int *)(lVar39 + 8) = param_2;
                  *(undefined2 *)(lVar39 + 0x18) = uVar7;
                  *(char *)(lVar47 + 0x1e) = cVar11 + '\x02';
                }
                goto LAB_01028ccc;
              }
            }
          }
          else {
            if (cVar10 == 'a') {
              lVar20 = 0;
              lVar47 = *(long *)(pcVar53 + 8);
              goto LAB_01028c5c;
            }
            lVar20 = 0;
          }
          FUN_00fc1768(lVar20);
        }
      }
    }
  }
LAB_01028ccc:
  if ((*pbVar49 == 0x99) && (pbVar19 = *(byte **)(pbVar49 + 8), pbVar19 != (byte *)0x0)) {
    uVar16 = (ulong)*pbVar19;
    if (*pbVar19 == 0) {
      pcVar53 = "match";
    }
    else {
      pcVar53 = "match";
      do {
        pbVar19 = pbVar19 + 1;
        if ((&DAT_002fed8a)[uVar16] != (&DAT_002fed8a)[(byte)*pcVar53]) break;
        uVar16 = (ulong)*pbVar19;
        pcVar53 = pcVar53 + 1;
      } while (*pbVar19 != 0);
    }
    if (((&DAT_002fed8a)[uVar16] == (&DAT_002fed8a)[(byte)*pcVar53]) &&
       (**(int **)(pbVar49 + 0x20) == 2)) {
      puVar44 = *(undefined8 **)(*(int **)(pbVar49 + 0x20) + 2);
      pcVar53 = (char *)puVar44[4];
      if (*pcVar53 == -0x66) {
        uVar45 = *puVar44;
        uVar16 = FUN_01029308(puVar2,uVar45);
        uVar55 = FUN_01029308(puVar2,pcVar53);
        if ((uVar55 & uVar16) == 0) {
          uVar45 = FUN_01010eac(lVar50,uVar45,0,0);
          uVar45 = FUN_00ff97f4(plVar31,0x33,0,uVar45,0);
          iVar13 = FUN_01027968(param_1,uVar45,3);
          uVar14 = *(undefined4 *)(pcVar53 + 0x2c);
          lVar50 = param_1[4] + (long)iVar13 * 0x38;
          *(int *)(lVar50 + 0x10) = (int)*(short *)(pcVar53 + 0x30);
          lVar39 = param_1[4];
          *(undefined4 *)(lVar50 + 0xc) = uVar14;
          puVar43 = (undefined8 *)(lVar39 + lVar25 * 0x38);
          lVar39 = lVar39 + (long)iVar13 * 0x38;
          *(undefined2 *)(lVar50 + 0x1a) = 0x40;
          cVar11 = *(char *)((long)puVar43 + 0x1e);
          uVar24 = *(ushort *)((long)puVar43 + 0x1c);
          uVar7 = *(undefined2 *)(puVar43 + 3);
          *(int *)(lVar39 + 8) = param_2;
          *(undefined2 *)(lVar39 + 0x18) = uVar7;
          uVar45 = puVar43[6];
          *(char *)((long)puVar43 + 0x1e) = cVar11 + '\x01';
          *(ushort *)((long)puVar43 + 0x1c) = uVar24 | 8;
          *(ulong *)(lVar50 + 0x28) = uVar16;
          *(undefined8 *)(lVar50 + 0x30) = uVar45;
        }
      }
    }
  }
LAB_01028e48:
  puVar43[5] = puVar43[5] | uVar17;
  return;
LAB_01028a10:
  if (iVar54 < 1) goto LAB_01028ad8;
  lVar47 = plVar42[2];
  iVar15 = 1;
  while ((int)plVar42[2] == (int)lVar47) {
    lVar20 = *plVar42;
    cVar11 = thunk_FUN_01011c60(*(undefined8 *)(lVar20 + 0x18));
    cVar12 = thunk_FUN_01011c60(*(undefined8 *)(lVar20 + 0x10));
    if ((cVar11 != '\0') && (cVar11 != cVar12)) break;
    uVar24 = *(ushort *)((long)plVar42 + 0x1c) | 0x40;
    plVar32 = plVar42;
    while( true ) {
      *(ushort *)((long)plVar32 + 0x1c) = uVar24;
      if (iVar54 == iVar15) {
        bVar8 = false;
        bVar1 = true;
        goto LAB_01028ac0;
      }
      plVar42 = plVar32 + 7;
      iVar15 = iVar15 + 1;
      if (*(int *)((long)plVar32 + 0x44) == iVar4) break;
      uVar24 = *(ushort *)((long)plVar32 + 0x54) & 0xffbf;
      plVar32 = plVar42;
    }
  }
  bVar1 = false;
  bVar8 = true;
LAB_01028ac0:
  bVar9 = iVar38 != 0;
  iVar15 = iVar4;
  iVar38 = iVar38 + 1;
  if (bVar1 || bVar9) goto LAB_01028ad8;
  goto LAB_01028990;
LAB_01028ad8:
  if (!bVar8) {
    uVar18 = 0;
    uVar45 = 0;
    uVar30 = iVar13 + 1;
    do {
      if ((*(ushort *)((long)plVar28 + 0x1c) >> 6 & 1) != 0) {
        uVar18 = FUN_01010eac(lVar50,*(undefined8 *)(*plVar28 + 0x18),0,0);
        uVar45 = FUN_00ffdf6c(*puVar44,uVar45,uVar18);
        uVar18 = *(undefined8 *)(*plVar28 + 0x10);
      }
      plVar28 = plVar28 + 7;
      uVar30 = uVar30 - 1;
    } while (1 < uVar30);
    uVar18 = FUN_01010eac(lVar50,uVar18,0,0);
    lVar47 = FUN_00ff97f4(plVar31,0x4b,uVar18,0,0);
    if (lVar47 == 0) {
      FUN_00ff16ac(lVar50,uVar45);
    }
    else {
      uVar30 = *(uint *)(pbVar49 + 4);
      uVar7 = *(undefined2 *)(pbVar49 + 0x34);
      *(undefined8 *)(lVar47 + 0x20) = uVar45;
      *(undefined2 *)(lVar47 + 0x34) = uVar7;
      *(uint *)(lVar47 + 4) = *(uint *)(lVar47 + 4) | uVar30 & 1;
      iVar13 = FUN_01027968(param_1,lVar47,3);
      FUN_01027c50(param_1,iVar13);
      lVar39 = param_1[4];
      lVar20 = lVar39 + lVar25 * 0x38;
      lVar47 = lVar39 + (long)iVar13 * 0x38;
      cVar11 = *(char *)(lVar20 + 0x1e);
      uVar7 = *(undefined2 *)(lVar20 + 0x18);
      *(int *)(lVar47 + 8) = param_2;
      *(undefined2 *)(lVar47 + 0x18) = uVar7;
      *(char *)(lVar20 + 0x1e) = cVar11 + '\x01';
    }
    *(undefined2 *)(lVar39 + lVar25 * 0x38 + 0x1a) = 0x800;
  }
LAB_0102818c:
  puVar43 = (undefined8 *)(param_1[4] + lVar25 * 0x38);
  goto LAB_01028350;
}

