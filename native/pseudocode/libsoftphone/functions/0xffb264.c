// rea decompile_all
// name: FUN_00ffb264
// address: 0xffb264
// body: available
// range: 0xffb264-0xffc207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xffb2b8 to 0xff1a08 FUN_00ff1a08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffb264(long *param_1,long param_2,int param_3,int param_4)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  char *pcVar9;
  undefined8 uVar10;
  char cVar11;
  undefined4 uVar12;
  long lVar13;
  long *plVar14;
  int *piVar15;
  ushort uVar16;
  undefined4 uVar17;
  byte *pbVar18;
  char *pcVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  char *pcVar23;
  ulong uVar24;
  byte *pbVar25;
  char *pcVar26;
  long lVar27;
  uint uVar28;
  byte *pbVar29;
  uint uVar30;
  undefined8 *puVar31;
  undefined8 uVar32;
  long *plVar33;
  long lVar34;
  undefined1 auStack_64 [4];
  
  lVar27 = *param_1;
  if (*(char *)(lVar27 + 0x51) != '\0') goto LAB_00ffb294;
  if ((*(char *)(lVar27 + 0xa1) == '\0') && (iVar7 = FUN_00fc56c0(lVar27,param_1 + 1), iVar7 != 0))
  {
    *(int *)(param_1 + 3) = iVar7;
    *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
    goto LAB_00ffb294;
  }
  if (param_4 != 0) {
    *(char *)(lVar27 + 0x54) = *(char *)(lVar27 + 0x54) + '\x01';
  }
  if (*(long *)(param_2 + 8) == 0) {
    puVar31 = (undefined8 *)(param_2 + 0x10);
  }
  else {
    uVar28 = *(uint *)(*param_1 + 0x28);
    lVar13 = *(long *)(*param_1 + 0x20);
    if ((int)uVar28 < 1) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      plVar8 = (long *)(lVar13 + 0x18);
      do {
        if (*plVar8 == *(long *)(param_2 + 8)) goto LAB_00ffb35c;
        uVar24 = uVar24 + 1;
        plVar8 = plVar8 + 4;
      } while (uVar28 != uVar24);
      uVar24 = (ulong)uVar28;
    }
LAB_00ffb35c:
    puVar31 = (undefined8 *)(lVar13 + (long)(int)uVar24 * 0x20);
  }
  plVar8 = (long *)FUN_00fbc904(param_1,param_3,*(undefined8 *)(param_2 + 0x18),*puVar31);
  if (param_4 == 0) {
    if (plVar8 == (long *)0x0) goto LAB_00ffb294;
  }
  else {
    *(char *)(lVar27 + 0x54) = *(char *)(lVar27 + 0x54) + -1;
    if (plVar8 == (long *)0x0) {
      lVar13 = *param_1;
      iVar7 = *(int *)(lVar13 + 0x28);
      if (0 < iVar7) {
        pbVar29 = *(byte **)(param_2 + 0x10);
        uVar24 = 0;
        do {
          if (*(long *)(*(long *)(lVar13 + 0x20) + uVar24 * 0x20 + 8) != 0) {
            if (pbVar29 == (byte *)0x0) {
LAB_00ffb3b8:
              FUN_01012794(param_1,uVar24 & 0xffffffff);
              iVar7 = *(int *)(lVar13 + 0x28);
            }
            else {
              pbVar18 = *(byte **)(*(long *)(lVar13 + 0x20) + uVar24 * 0x20);
              if (pbVar18 != (byte *)0x0) {
                uVar22 = (ulong)*pbVar29;
                if (*pbVar29 != 0) {
                  pbVar25 = pbVar29;
                  do {
                    pbVar25 = pbVar25 + 1;
                    if ((&DAT_002fed8a)[uVar22] != (&DAT_002fed8a)[*pbVar18]) break;
                    uVar22 = (ulong)*pbVar25;
                    pbVar18 = pbVar18 + 1;
                  } while (*pbVar25 != 0);
                }
                if ((&DAT_002fed8a)[uVar22] == (&DAT_002fed8a)[*pbVar18]) goto LAB_00ffb3b8;
              }
            }
          }
          uVar24 = uVar24 + 1;
        } while ((long)uVar24 < (long)iVar7);
      }
      goto LAB_00ffb294;
    }
  }
  uVar24 = 0xfff0bdc0;
  if (plVar8[0xd] == 0) {
LAB_00ffb498:
    bVar3 = *(byte *)((long)plVar8 + 0x46);
  }
  else {
    uVar24 = (ulong)*(uint *)(lVar27 + 0x28);
    if ((int)*(uint *)(lVar27 + 0x28) < 1) {
      uVar24 = 0;
      goto LAB_00ffb498;
    }
    uVar22 = 0;
    plVar33 = (long *)(*(long *)(lVar27 + 0x20) + 0x18);
    do {
      if (*plVar33 == plVar8[0xd]) {
        uVar24 = uVar22 & 0xffffffff;
        bVar3 = *(byte *)((long)plVar8 + 0x46);
        goto joined_r0x00ffb49c;
      }
      uVar22 = uVar22 + 1;
      plVar33 = plVar33 + 4;
    } while (uVar24 != uVar22);
    bVar3 = *(byte *)((long)plVar8 + 0x46);
  }
joined_r0x00ffb49c:
  if (((bVar3 >> 4 & 1) != 0) && (iVar7 = FUN_010182f4(param_1,plVar8), iVar7 != 0))
  goto LAB_00ffb294;
  lVar13 = *param_1;
  uVar32 = *(undefined8 *)
            (*(long *)(lVar27 + 0x20) + (-(uVar24 >> 0x1f) & 0xffffffe000000000 | uVar24 << 5));
  uVar28 = (uint)uVar24;
  pcVar9 = "sqlite_temp_master";
  if (uVar28 != 1) {
    pcVar9 = "sqlite_master";
  }
  if (((*(char *)(lVar13 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar13 + 0x180) != (code *)0x0)) {
    uVar6 = (**(code **)(lVar13 + 0x180))
                      (*(undefined8 *)(lVar13 + 0x188),9,pcVar9,0,uVar32,param_1[0x46]);
    if (uVar6 == 1) {
LAB_00ffb680:
      uVar17 = 0x17;
      pcVar9 = "not authorized";
    }
    else {
      if ((uVar6 & 0xfffffffd) == 0) {
        if (uVar6 != 0) goto LAB_00ffb294;
        goto LAB_00ffb4f8;
      }
LAB_00ffb6b8:
      uVar17 = 1;
      pcVar9 = "authorizer malfunction";
    }
    FUN_00fbc9d8(param_1,pcVar9);
    *(undefined4 *)(param_1 + 3) = uVar17;
    goto LAB_00ffb294;
  }
LAB_00ffb4f8:
  if (param_3 == 0) {
    if ((*(byte *)((long)plVar8 + 0x46) >> 4 & 1) == 0) {
      uVar12 = 0xb;
      uVar17 = 0xd;
      goto LAB_00ffb528;
    }
    plVar33 = plVar8 + 0xb;
    do {
      plVar14 = (long *)*plVar33;
      plVar33 = plVar14 + 5;
    } while (*plVar14 != lVar27);
    uVar17 = 0x1e;
    uVar10 = *(undefined8 *)(plVar14[1] + 8);
  }
  else {
    uVar12 = 0x11;
    uVar17 = 0xf;
LAB_00ffb528:
    uVar10 = 0;
    if (uVar28 != 1) {
      uVar17 = uVar12;
    }
  }
  lVar13 = *param_1;
  pbVar29 = (byte *)*plVar8;
  if (((*(char *)(lVar13 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar13 + 0x180) != (code *)0x0)) {
    uVar6 = (**(code **)(lVar13 + 0x180))
                      (*(undefined8 *)(lVar13 + 0x188),uVar17,pbVar29,uVar10,uVar32,param_1[0x46]);
    if (uVar6 == 1) goto LAB_00ffb680;
    if ((uVar6 & 0xfffffffd) != 0) goto LAB_00ffb6b8;
    if (uVar6 != 0) goto LAB_00ffb294;
    lVar13 = *param_1;
    pbVar29 = (byte *)*plVar8;
    if (((*(char *)(lVar13 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
       (*(code **)(lVar13 + 0x180) != (code *)0x0)) {
      uVar6 = (**(code **)(lVar13 + 0x180))
                        (*(undefined8 *)(lVar13 + 0x188),9,pbVar29,0,uVar32,param_1[0x46]);
      if (uVar6 == 1) goto LAB_00ffb680;
      if ((uVar6 & 0xfffffffd) != 0) goto LAB_00ffb6b8;
      if (uVar6 != 0) goto LAB_00ffb294;
      pbVar29 = (byte *)*plVar8;
    }
  }
  if (pbVar29 == (byte *)0x0) {
LAB_00ffb9b0:
    if (param_3 == 0) {
      if (plVar8[3] == 0) goto LAB_00ffb9d8;
      pcVar9 = "use DROP VIEW to delete view %s";
    }
    else {
      if (plVar8[3] != 0) {
LAB_00ffb9d8:
        if (param_1[2] == 0) {
          lVar13 = *param_1;
          plVar33 = (long *)FUN_00fb9b4c(lVar13,0x128);
          if (plVar33 == (long *)0x0) {
            param_1[2] = 0;
          }
          else {
            lVar34 = *(long *)(lVar13 + 8);
            *plVar33 = lVar13;
            if (lVar34 != 0) {
              *(long **)(lVar34 + 0x50) = plVar33;
            }
            plVar33[10] = 0;
            plVar33[0xb] = lVar34;
            *(long **)(lVar13 + 8) = plVar33;
            *(undefined4 *)((long)plVar33 + 0x44) = 0x26bceaa5;
            plVar33[6] = (long)param_1;
            param_1[2] = (long)plVar33;
            FUN_00ff4408(plVar33,0x9b,0,0,0);
          }
          plVar14 = (long *)param_1[0x38];
          if ((plVar14 == (long *)0x0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
            *(undefined1 *)((long)param_1 + 0x23) = 1;
          }
          if (plVar33 == (long *)0x0) goto LAB_00ffb294;
        }
        else {
          plVar14 = (long *)param_1[0x38];
        }
        plVar33 = param_1;
        if (plVar14 != (long *)0x0) {
          plVar33 = plVar14;
        }
        FUN_01012794(param_1,uVar24);
        uVar6 = 1 << (ulong)(uVar28 & 0x1f);
        lVar13 = *plVar8;
        *(uint *)(plVar33 + 0x2d) = *(uint *)(plVar33 + 0x2d) | uVar6;
        *(byte *)(plVar33 + 4) = *(byte *)(plVar33 + 4) | 1;
        FUN_0101a79c(param_1,uVar24,&DAT_002bbcab,lVar13);
        lVar13 = *param_1;
        if ((((*(byte *)(lVar13 + 0x2e) >> 3 & 1) != 0) &&
            ((*(byte *)((long)plVar8 + 0x46) >> 4 & 1) == 0)) && (plVar8[3] == 0)) {
          plVar33 = (long *)param_1[2];
          if (plVar33 == (long *)0x0) {
            if (*(char *)(lVar13 + 0x51) == '\0') {
              if (*(char *)(lVar13 + 0x152) == '\0') {
LAB_00ffbfe4:
                plVar33 = (long *)FUN_00fafe64(0x128);
                if (plVar33 == (long *)0x0) {
                  *(undefined1 *)(lVar13 + 0x51) = 1;
                  goto LAB_00ffbb48;
                }
              }
              else {
                if (*(ushort *)(lVar13 + 0x150) < 0x128) {
                  piVar15 = (int *)(lVar13 + 0x160);
LAB_00ffbfd8:
                  *piVar15 = *piVar15 + 1;
                  goto LAB_00ffbfe4;
                }
                plVar33 = *(long **)(lVar13 + 0x168);
                if (plVar33 == (long *)0x0) {
                  piVar15 = (int *)(lVar13 + 0x164);
                  goto LAB_00ffbfd8;
                }
                iVar2 = *(int *)(lVar13 + 0x154);
                iVar7 = iVar2 + 1;
                *(long *)(lVar13 + 0x168) = *plVar33;
                *(int *)(lVar13 + 0x154) = iVar7;
                *(int *)(lVar13 + 0x15c) = *(int *)(lVar13 + 0x15c) + 1;
                if (*(int *)(lVar13 + 0x158) <= iVar2) {
                  *(int *)(lVar13 + 0x158) = iVar7;
                }
              }
              plVar33[0x24] = 0;
              plVar33[0x21] = 0;
              plVar33[0x20] = 0;
              plVar33[0x23] = 0;
              plVar33[0x22] = 0;
              plVar33[0x1d] = 0;
              plVar33[0x1c] = 0;
              plVar33[0x1f] = 0;
              plVar33[0x1e] = 0;
              plVar33[0x19] = 0;
              plVar33[0x18] = 0;
              plVar33[0x1b] = 0;
              plVar33[0x1a] = 0;
              plVar33[0x15] = 0;
              plVar33[0x14] = 0;
              plVar33[0x17] = 0;
              plVar33[0x16] = 0;
              plVar33[0x11] = 0;
              plVar33[0x10] = 0;
              plVar33[0x13] = 0;
              plVar33[0x12] = 0;
              plVar33[0xd] = 0;
              plVar33[0xc] = 0;
              plVar33[0xf] = 0;
              plVar33[0xe] = 0;
              plVar33[9] = 0;
              plVar33[8] = 0;
              plVar33[0xb] = 0;
              plVar33[10] = 0;
              plVar33[5] = 0;
              plVar33[4] = 0;
              plVar33[7] = 0;
              plVar33[6] = 0;
              plVar33[1] = 0;
              *plVar33 = 0;
              plVar33[3] = 0;
              plVar33[2] = 0;
              lVar34 = *(long *)(lVar13 + 8);
              *plVar33 = lVar13;
              if (lVar34 != 0) {
                *(long **)(lVar34 + 0x50) = plVar33;
              }
              plVar33[10] = 0;
              plVar33[0xb] = lVar34;
              *(long **)(lVar13 + 8) = plVar33;
              *(undefined4 *)((long)plVar33 + 0x44) = 0x26bceaa5;
              plVar33[6] = (long)param_1;
              param_1[2] = (long)plVar33;
              FUN_00ff4408(plVar33,0x9b,0,0,0);
            }
            else {
LAB_00ffbb48:
              plVar33 = (long *)0x0;
              param_1[2] = 0;
            }
            if ((param_1[0x38] == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
              *(undefined1 *)((long)param_1 + 0x23) = 1;
            }
          }
          lVar34 = FUN_00ff0b20(plVar8[0xd] + 0x50,*plVar8,auStack_64);
          if ((lVar34 == 0) || (*(long *)(lVar34 + 0x10) == 0)) {
            for (lVar34 = plVar8[4]; lVar34 != 0; lVar34 = *(long *)(lVar34 + 8)) {
              if ((*(char *)(lVar34 + 0x2c) != '\0') || ((*(byte *)(lVar13 + 0x2f) & 1) != 0)) {
                puVar31 = (undefined8 *)plVar33[6];
                uVar30 = *(uint *)(puVar31 + 0xf);
                *(uint *)(puVar31 + 0xf) = uVar30 + 1;
                if ((uVar30 & uVar30 - 1) == 0) {
                  uVar32 = *puVar31;
                  uVar10 = puVar31[0x10];
                  lVar34 = FUN_00fc76fc(uVar32,uVar10,
                                        -(ulong)((uVar30 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000
                                        | (ulong)(uVar30 << 1 | 1) << 2);
                  if (lVar34 == 0) {
                    FUN_00faf0e0(uVar32,uVar10);
                  }
                  puVar31[0x10] = lVar34;
                }
                else {
                  lVar34 = puVar31[0x10];
                }
                if (lVar34 != 0) {
                  *(undefined4 *)(lVar34 + (long)(int)uVar30 * 4) = 0xffffffff;
                }
                uVar30 = ~uVar30;
                FUN_00ff4408(plVar33,0x87,1,uVar30,0);
                goto LAB_00ffc154;
              }
            }
          }
          else {
            uVar30 = 0;
LAB_00ffc154:
            *(undefined1 *)((long)param_1 + 0x1e6) = 1;
            uVar32 = FUN_010117c4(lVar13,param_2,0);
            FUN_00ffe798(param_1,uVar32,0);
            *(undefined1 *)((long)param_1 + 0x1e6) = 0;
            if ((*(byte *)(lVar13 + 0x2f) & 1) == 0) {
              FUN_00ff4408(plVar33,0x87,0,*(int *)((long)plVar33 + 0x3c) + 2,0);
              FUN_0100fd58(param_1,0x313,2,0,0xfe,4);
            }
            if (uVar30 != 0) {
              lVar13 = plVar33[6];
              if (((int)uVar30 < 0) && (lVar34 = *(long *)(lVar13 + 0x80), lVar34 != 0)) {
                *(undefined4 *)(lVar34 + (long)(int)~uVar30 * 4) =
                     *(undefined4 *)((long)plVar33 + 0x3c);
              }
              *(int *)(lVar13 + 100) = *(int *)((long)plVar33 + 0x3c) + -1;
            }
          }
        }
        lVar13 = *param_1;
        plVar33 = (long *)param_1[2];
        lVar34 = *(long *)(lVar13 + 0x20);
        if (plVar33 == (long *)0x0) {
          if (*(char *)(lVar13 + 0x51) == '\0') {
            if (*(char *)(lVar13 + 0x152) == '\0') {
LAB_00ffbba0:
              plVar33 = (long *)FUN_00fafe64(0x128);
              if (plVar33 == (long *)0x0) {
                *(undefined1 *)(lVar13 + 0x51) = 1;
                goto LAB_00ffbb10;
              }
            }
            else {
              if (*(ushort *)(lVar13 + 0x150) < 0x128) {
                piVar15 = (int *)(lVar13 + 0x160);
LAB_00ffbb94:
                *piVar15 = *piVar15 + 1;
                goto LAB_00ffbba0;
              }
              plVar33 = *(long **)(lVar13 + 0x168);
              if (plVar33 == (long *)0x0) {
                piVar15 = (int *)(lVar13 + 0x164);
                goto LAB_00ffbb94;
              }
              iVar2 = *(int *)(lVar13 + 0x154);
              iVar7 = iVar2 + 1;
              *(long *)(lVar13 + 0x168) = *plVar33;
              *(int *)(lVar13 + 0x154) = iVar7;
              *(int *)(lVar13 + 0x15c) = *(int *)(lVar13 + 0x15c) + 1;
              if (*(int *)(lVar13 + 0x158) <= iVar2) {
                *(int *)(lVar13 + 0x158) = iVar7;
              }
            }
            plVar33[0x24] = 0;
            plVar33[0x21] = 0;
            plVar33[0x20] = 0;
            plVar33[0x23] = 0;
            plVar33[0x22] = 0;
            plVar33[0x1d] = 0;
            plVar33[0x1c] = 0;
            plVar33[0x1f] = 0;
            plVar33[0x1e] = 0;
            plVar33[0x19] = 0;
            plVar33[0x18] = 0;
            plVar33[0x1b] = 0;
            plVar33[0x1a] = 0;
            plVar33[0x15] = 0;
            plVar33[0x14] = 0;
            plVar33[0x17] = 0;
            plVar33[0x16] = 0;
            plVar33[0x11] = 0;
            plVar33[0x10] = 0;
            plVar33[0x13] = 0;
            plVar33[0x12] = 0;
            plVar33[0xd] = 0;
            plVar33[0xc] = 0;
            plVar33[0xf] = 0;
            plVar33[0xe] = 0;
            plVar33[9] = 0;
            plVar33[8] = 0;
            plVar33[0xb] = 0;
            plVar33[10] = 0;
            plVar33[5] = 0;
            plVar33[4] = 0;
            plVar33[7] = 0;
            plVar33[6] = 0;
            plVar33[1] = 0;
            *plVar33 = 0;
            plVar33[3] = 0;
            plVar33[2] = 0;
            lVar20 = *(long *)(lVar13 + 8);
            *plVar33 = lVar13;
            if (lVar20 != 0) {
              *(long **)(lVar20 + 0x50) = plVar33;
            }
            plVar33[10] = 0;
            plVar33[0xb] = lVar20;
            *(long **)(lVar13 + 8) = plVar33;
            *(undefined4 *)((long)plVar33 + 0x44) = 0x26bceaa5;
            plVar33[6] = (long)param_1;
            param_1[2] = (long)plVar33;
            FUN_00ff4408(plVar33,0x9b,0,0,0);
          }
          else {
LAB_00ffbb10:
            plVar33 = (long *)0x0;
            param_1[2] = 0;
          }
          plVar14 = (long *)param_1[0x38];
          if (plVar14 == (long *)0x0) {
            if ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0) {
              plVar14 = (long *)0x0;
              *(undefined1 *)((long)param_1 + 0x23) = 1;
            }
            else {
              plVar14 = (long *)0x0;
            }
          }
        }
        else {
          plVar14 = (long *)param_1[0x38];
        }
        lVar20 = (long)(int)uVar28;
        plVar1 = param_1;
        if (plVar14 != (long *)0x0) {
          plVar1 = plVar14;
        }
        FUN_01012794(param_1,uVar24);
        bVar3 = *(byte *)((long)plVar8 + 0x46);
        *(byte *)(plVar1 + 4) = *(byte *)(plVar1 + 4) | 1;
        *(uint *)(plVar1 + 0x2d) = *(uint *)(plVar1 + 0x2d) | uVar6;
        if ((bVar3 >> 4 & 1) != 0) {
          FUN_00ff4408(plVar33,0x92,0,0,0);
        }
        puVar31 = (undefined8 *)(lVar34 + lVar20 * 0x20);
        lVar34 = FUN_0101a910(param_1,plVar8);
        if (lVar34 != 0) {
          do {
            FUN_0101a9f4(param_1,lVar34);
            lVar34 = *(long *)(lVar34 + 0x40);
          } while (lVar34 != 0);
        }
        if ((*(byte *)((long)plVar8 + 0x46) >> 3 & 1) != 0) {
          FUN_01014110(param_1,"DELETE FROM %Q.sqlite_sequence WHERE name=%Q",*puVar31,*plVar8);
        }
        FUN_01014110(param_1,"DELETE FROM %Q.%s WHERE tbl_name=%Q and type!=\'trigger\'",*puVar31,
                     pcVar9,*plVar8);
        if ((param_3 == 0) && ((*(byte *)((long)plVar8 + 0x46) >> 4 & 1) == 0)) {
          lVar34 = plVar8[7];
          iVar7 = 0;
          while( true ) {
            lVar21 = plVar8[2];
            iVar2 = (int)lVar34;
            if (iVar7 <= (int)lVar34 && iVar7 != 0) {
              iVar2 = 0;
            }
            while (iVar5 = iVar2, lVar21 != 0) {
              iVar2 = *(int *)(lVar21 + 0x50);
              lVar21 = *(long *)(lVar21 + 0x28);
              if (iVar7 <= iVar2 && iVar7 != 0 || iVar2 <= iVar5) {
                iVar2 = iVar5;
              }
            }
            if (iVar5 == 0) break;
            uVar22 = 0xfff0bdc0;
            if (plVar8[0xd] != 0) {
              uVar28 = *(uint *)(*param_1 + 0x28);
              if ((int)uVar28 < 1) {
                uVar22 = 0;
              }
              else {
                uVar22 = 0;
                plVar14 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
                do {
                  if (*plVar14 == plVar8[0xd]) goto LAB_00ffbd28;
                  uVar22 = uVar22 + 1;
                  plVar14 = plVar14 + 4;
                } while (uVar28 != uVar22);
                uVar22 = (ulong)uVar28;
              }
            }
LAB_00ffbd28:
            FUN_0101ae3c(param_1,iVar5,uVar22);
            iVar7 = iVar5;
          }
        }
        if ((*(byte *)((long)plVar8 + 0x46) >> 4 & 1) != 0) {
          lVar34 = *plVar8;
          iVar7 = FUN_00ff4408(plVar33,0x94,uVar24,0,0);
          if ((plVar33[1] != 0) && (*(char *)(*plVar33 + 0x51) == '\0')) {
            if (iVar7 < 0) {
              iVar7 = *(int *)((long)plVar33 + 0x3c) + -1;
            }
            lVar21 = plVar33[1] + (long)iVar7 * 0x18;
            pcVar9 = (char *)(lVar21 + 1);
            puVar31 = (undefined8 *)(lVar21 + 0x10);
            FUN_00fd85b8(*plVar33,(long)*pcVar9,*puVar31);
            *puVar31 = 0;
            if (lVar34 == 0) {
              cVar11 = '\0';
            }
            else {
              lVar21 = 0;
              do {
                pcVar19 = (char *)(lVar34 + lVar21);
                lVar21 = lVar21 + 1;
              } while (*pcVar19 != '\0');
              uVar32 = FUN_00ff4524(*plVar33,lVar34,(int)lVar21 - 1U & 0x3fffffff);
              cVar11 = -1;
              *puVar31 = uVar32;
            }
            *pcVar9 = cVar11;
          }
        }
        lVar34 = *plVar8;
        iVar7 = FUN_00ff4408(plVar33,0x7c,uVar24,0,0);
        if ((plVar33[1] != 0) && (*(char *)(*plVar33 + 0x51) == '\0')) {
          if (iVar7 < 0) {
            iVar7 = *(int *)((long)plVar33 + 0x3c) + -1;
          }
          lVar21 = plVar33[1] + (long)iVar7 * 0x18;
          pcVar9 = (char *)(lVar21 + 1);
          puVar31 = (undefined8 *)(lVar21 + 0x10);
          FUN_00fd85b8(*plVar33,(long)*pcVar9,*puVar31);
          *puVar31 = 0;
          if (lVar34 == 0) {
            cVar11 = '\0';
          }
          else {
            lVar21 = 0;
            do {
              pcVar19 = (char *)(lVar34 + lVar21);
              lVar21 = lVar21 + 1;
            } while (*pcVar19 != '\0');
            uVar32 = FUN_00ff4524(*plVar33,lVar34,(int)lVar21 - 1U & 0x3fffffff);
            cVar11 = -1;
            *puVar31 = uVar32;
          }
          *pcVar9 = cVar11;
        }
        FUN_010142a8(param_1,uVar24);
        lVar34 = *(long *)(*(long *)(lVar13 + 0x20) + lVar20 * 0x20 + 0x18);
        uVar16 = *(ushort *)(lVar34 + 0x72);
        if ((uVar16 >> 1 & 1) != 0) {
          plVar8 = *(long **)(lVar34 + 0x10);
          if (plVar8 != (long *)0x0) {
            do {
              lVar34 = plVar8[2];
              if (*(long *)(lVar34 + 0x18) != 0) {
                FUN_00ff48b8(lVar13,lVar34);
                *(undefined8 *)(lVar34 + 8) = 0;
                *(undefined2 *)(lVar34 + 0x3e) = 0;
              }
              plVar8 = (long *)*plVar8;
            } while (plVar8 != (long *)0x0);
            lVar34 = *(long *)(*(long *)(lVar13 + 0x20) + lVar20 * 0x20 + 0x18);
            uVar16 = *(ushort *)(lVar34 + 0x72);
          }
          *(ushort *)(lVar34 + 0x72) = uVar16 & 0xfffd;
        }
        goto LAB_00ffb294;
      }
      pcVar9 = "use DROP TABLE to delete table %s";
    }
  }
  else {
    bVar3 = *pbVar29;
    if (bVar3 == 0) goto LAB_00ffb9b0;
    pcVar19 = &DAT_002fed8a + bVar3;
    if ((bVar3 & 0xdf) != 0x53) {
      pcVar26 = "sqlite_";
      pcVar23 = pcVar19;
LAB_00ffb798:
      cVar11 = *pcVar23;
LAB_00ffb79c:
      if (cVar11 == (&DAT_002fed8a)[(byte)*pcVar26]) {
        if ((bVar3 & 0xdf) == 0x53) {
          uVar22 = (ulong)pbVar29[1];
          if (pbVar29[1] != 0) goto LAB_00ffb7bc;
          cVar11 = '\0';
          pcVar23 = "qlite_stat";
          goto LAB_00ffb9a0;
        }
        pcVar23 = "sqlite_stat";
        goto LAB_00ffb99c;
      }
      goto LAB_00ffb9b0;
    }
    bVar4 = pbVar29[1];
    uVar22 = (ulong)bVar4;
    if (bVar4 == 0) {
      cVar11 = '\0';
      pcVar26 = "qlite_";
      goto LAB_00ffb79c;
    }
    if ((bVar4 & 0xdf) != 0x51) {
      pcVar26 = "qlite_";
      pcVar23 = &DAT_002fed8a + uVar22;
      goto LAB_00ffb798;
    }
    bVar4 = pbVar29[2];
    if (bVar4 == 0) {
      pcVar26 = "lite_";
      cVar11 = '\0';
      goto LAB_00ffb79c;
    }
    if ((bVar4 & 0xdf) != 0x4c) {
      pcVar26 = "lite_";
      pcVar23 = &DAT_002fed8a + bVar4;
      goto LAB_00ffb798;
    }
    bVar4 = pbVar29[3];
    if (bVar4 == 0) {
      pcVar26 = "ite_";
      cVar11 = '\0';
      goto LAB_00ffb79c;
    }
    if ((bVar4 & 0xdf) != 0x49) {
      pcVar26 = "ite_";
      pcVar23 = &DAT_002fed8a + bVar4;
      goto LAB_00ffb798;
    }
    bVar4 = pbVar29[4];
    if (bVar4 == 0) {
      pcVar26 = "te_";
      cVar11 = '\0';
      goto LAB_00ffb79c;
    }
    if ((bVar4 & 0xdf) != 0x54) {
      pcVar26 = "te_";
      pcVar23 = &DAT_002fed8a + bVar4;
      goto LAB_00ffb798;
    }
    bVar4 = pbVar29[5];
    if (bVar4 == 0) {
      pcVar26 = "e_";
      cVar11 = '\0';
      goto LAB_00ffb79c;
    }
    if ((bVar4 & 0xdf) != 0x45) {
      pcVar26 = "e_";
      pcVar23 = &DAT_002fed8a + bVar4;
      goto LAB_00ffb798;
    }
    bVar4 = pbVar29[6];
    if (bVar4 == 0) {
      pcVar26 = "_";
      cVar11 = '\0';
      goto LAB_00ffb79c;
    }
    if (bVar4 != 0x5f) {
      pcVar26 = "_";
      pcVar23 = &DAT_002fed8a + bVar4;
      goto LAB_00ffb798;
    }
LAB_00ffb7bc:
    if (((uint)uVar22 & 0xffffffdf) == 0x51) {
      bVar3 = pbVar29[2];
      if (bVar3 != 0) {
        if ((bVar3 & 0xdf) == 0x4c) {
          bVar3 = pbVar29[3];
          if (bVar3 == 0) {
            pcVar23 = "ite_stat";
            cVar11 = '\0';
            goto LAB_00ffb9a0;
          }
          if ((bVar3 & 0xdf) == 0x49) {
            bVar3 = pbVar29[4];
            if (bVar3 == 0) {
              pcVar23 = "te_stat";
              cVar11 = '\0';
              goto LAB_00ffb9a0;
            }
            if ((bVar3 & 0xdf) == 0x54) {
              bVar3 = pbVar29[5];
              if (bVar3 == 0) {
                pcVar23 = "e_stat";
                cVar11 = '\0';
                goto LAB_00ffb9a0;
              }
              if ((bVar3 & 0xdf) == 0x45) {
                bVar3 = pbVar29[6];
                if (bVar3 == 0) {
                  pcVar23 = "_stat";
                  cVar11 = '\0';
                  goto LAB_00ffb9a0;
                }
                if (bVar3 == 0x5f) {
                  bVar3 = pbVar29[7];
                  if (bVar3 == 0) {
                    pcVar23 = "stat";
                    cVar11 = '\0';
                    goto LAB_00ffb9a0;
                  }
                  if ((bVar3 & 0xdf) == 0x53) {
                    bVar3 = pbVar29[8];
                    if (bVar3 == 0) {
                      pcVar23 = "tat";
                      cVar11 = '\0';
                      goto LAB_00ffb9a0;
                    }
                    if ((bVar3 & 0xdf) == 0x54) {
                      bVar3 = pbVar29[9];
                      if (bVar3 == 0) {
                        pcVar23 = "at";
                        cVar11 = '\0';
                        goto LAB_00ffb9a0;
                      }
                      if ((bVar3 & 0xdf) == 0x41) {
                        bVar3 = pbVar29[10];
                        if (bVar3 == 0) {
                          pcVar23 = "t";
                          cVar11 = '\0';
                          goto LAB_00ffb9a0;
                        }
                        if ((bVar3 & 0xdf) == 0x54) goto LAB_00ffb9b0;
                        pcVar19 = &DAT_002fed8a + bVar3;
                        pcVar23 = "t";
                      }
                      else {
                        pcVar19 = &DAT_002fed8a + bVar3;
                        pcVar23 = "at";
                      }
                    }
                    else {
                      pcVar19 = &DAT_002fed8a + bVar3;
                      pcVar23 = "tat";
                    }
                  }
                  else {
                    pcVar19 = &DAT_002fed8a + bVar3;
                    pcVar23 = "stat";
                  }
                }
                else {
                  pcVar19 = &DAT_002fed8a + bVar3;
                  pcVar23 = "_stat";
                }
              }
              else {
                pcVar19 = &DAT_002fed8a + bVar3;
                pcVar23 = "e_stat";
              }
            }
            else {
              pcVar19 = &DAT_002fed8a + bVar3;
              pcVar23 = "te_stat";
            }
          }
          else {
            pcVar19 = &DAT_002fed8a + bVar3;
            pcVar23 = "ite_stat";
          }
        }
        else {
          pcVar19 = &DAT_002fed8a + bVar3;
          pcVar23 = "lite_stat";
        }
        goto LAB_00ffb99c;
      }
      pcVar23 = "lite_stat";
      cVar11 = '\0';
    }
    else {
      pcVar19 = &DAT_002fed8a + uVar22;
      pcVar23 = "qlite_stat";
LAB_00ffb99c:
      cVar11 = *pcVar19;
    }
LAB_00ffb9a0:
    if (cVar11 == (&DAT_002fed8a)[(byte)*pcVar23]) goto LAB_00ffb9b0;
    pcVar9 = "table %s may not be dropped";
  }
  FUN_00fbc9d8(param_1,pcVar9);
LAB_00ffb294:
  FUN_00ff1a08(lVar27,param_2);
  return;
}

