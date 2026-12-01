// rea decompile_all
// name: FUN_00fd952c
// address: 0xfd952c
// body: available
// range: 0xfd952c-0xfd9c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fd97bc) */
/* WARNING: Type propagation algorithm not settling */

int FUN_00fd952c(long *param_1,undefined8 param_2)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  long lVar8;
  undefined4 *puVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  char cVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  uint local_70;
  int local_6c;
  long *local_68;
  
  lVar11 = 0;
  lVar15 = param_1[0x39];
  param_1[0x39] = 0;
  while (lVar11 < *(int *)((long)param_1 + 0x1a4)) {
    plVar10 = *(long **)(*(long *)(lVar15 + lVar11 * 8) + 0x10);
    if ((plVar10 == (long *)0x0) || (*(code **)(*plVar10 + 0x78) == (code *)0x0)) {
      lVar11 = lVar11 + 1;
    }
    else {
      iVar4 = (**(code **)(*plVar10 + 0x78))(plVar10);
      FUN_00fdb384(param_2,plVar10);
      lVar11 = lVar11 + 1;
      if (iVar4 != 0) {
        param_1[0x39] = lVar15;
        return iVar4;
      }
    }
  }
  lVar11 = 0;
  iVar4 = 0;
  bVar3 = false;
  param_1[0x39] = lVar15;
  while (lVar11 < (int)param_1[5]) {
    lVar15 = *(long *)(param_1[4] + lVar11 * 0x20 + 8);
    if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\x02')) {
      lVar11 = lVar11 + 1;
    }
    else {
      if (lVar11 != 1) {
        iVar4 = iVar4 + 1;
      }
      if ((*(char *)(lVar15 + 0x11) != '\0') &&
         (*(int *)(lVar15 + 0x14) = *(int *)(lVar15 + 0x14) + 1, *(char *)(lVar15 + 0x12) == '\0'))
      {
        FUN_00fd3bb8(lVar15);
      }
      lVar16 = **(long **)(lVar15 + 8);
      if (*(long *)(lVar16 + 0x118) == 0) {
        do {
          if (3 < *(byte *)(lVar16 + 0x15) && *(byte *)(lVar16 + 0x15) != 5) goto LAB_00fd9664;
          if (*(char *)(lVar16 + 0x11) != '\0') {
LAB_00fd96cc:
            iVar5 = 0;
            *(undefined1 *)(lVar16 + 0x15) = 4;
LAB_00fd96d4:
            cVar14 = *(char *)(lVar15 + 0x11);
            goto joined_r0x00fd96d8;
          }
          iVar5 = (**(code **)(**(long **)(lVar16 + 0x48) + 0x38))(*(long **)(lVar16 + 0x48),4);
          if (iVar5 != 5) {
            if (iVar5 == 0) goto LAB_00fd96cc;
            goto LAB_00fd96d4;
          }
          iVar5 = (**(code **)(lVar16 + 0xe0))(*(undefined8 *)(lVar16 + 0xe8));
        } while (iVar5 != 0);
        iVar5 = 5;
        cVar14 = *(char *)(lVar15 + 0x11);
      }
      else {
LAB_00fd9664:
        iVar5 = 0;
        cVar14 = *(char *)(lVar15 + 0x11);
      }
joined_r0x00fd96d8:
      if ((cVar14 != '\0') &&
         (iVar2 = *(int *)(lVar15 + 0x14) + -1, *(int *)(lVar15 + 0x14) = iVar2, iVar2 == 0)) {
        FUN_00fd3ca0(lVar15);
      }
      bVar3 = true;
      lVar11 = lVar11 + 1;
      if (iVar5 != 0) {
        return iVar5;
      }
    }
  }
  if (((bVar3) && ((code *)param_1[0x1e] != (code *)0x0)) &&
     (iVar5 = (*(code *)param_1[0x1e])(param_1[0x1d]), iVar5 != 0)) {
    return 0x213;
  }
  lVar11 = **(long **)(*(long *)(param_1[4] + 8) + 8);
  if (*(char *)(lVar11 + 0x13) == '\0') {
    puVar9 = *(undefined4 **)(lVar11 + 0xd0);
    if (puVar9 == (undefined4 *)0x0) goto LAB_00fd9774;
  }
  else {
    puVar9 = &DAT_002bc31a;
  }
  lVar15 = 0;
  do {
    pcVar1 = (char *)((long)puVar9 + lVar15);
    lVar15 = lVar15 + 1;
  } while (*pcVar1 != '\0');
  if (((int)lVar15 - 1U & 0x3fffffff) == 0 || iVar4 < 2) {
LAB_00fd9774:
    lVar11 = -1;
    lVar15 = 8;
    while( true ) {
      lVar11 = lVar11 + 1;
      if ((int)param_1[5] <= lVar11) break;
      if (*(long *)(param_1[4] + lVar15) == 0) {
        lVar15 = lVar15 + 0x20;
      }
      else {
        iVar4 = FUN_00fb68fc(*(long *)(param_1[4] + lVar15),0);
        lVar15 = lVar15 + 0x20;
        if (iVar4 != 0) {
          return iVar4;
        }
      }
    }
    if (0 < (int)param_1[5]) {
      lVar11 = 0;
      lVar15 = 8;
      do {
        if ((*(long *)(param_1[4] + lVar15) != 0) &&
           (iVar4 = FUN_00fb67a0(*(long *)(param_1[4] + lVar15),0), iVar4 != 0)) {
          return iVar4;
        }
        lVar11 = lVar11 + 1;
        lVar15 = lVar15 + 0x20;
      } while (lVar11 < (int)param_1[5]);
    }
LAB_00fd9c40:
    FUN_00fdb0a8(param_1,0x80);
    return 0;
  }
  if (*(char *)(lVar11 + 0x13) == '\0') {
    puVar9 = *(undefined4 **)(lVar11 + 0xd0);
    if (puVar9 != (undefined4 *)0x0) goto LAB_00fd9828;
    uVar12 = 0;
  }
  else {
    puVar9 = &DAT_002bc31a;
LAB_00fd9828:
    lVar11 = 0;
    do {
      pcVar1 = (char *)((long)puVar9 + lVar11);
      lVar11 = lVar11 + 1;
    } while (*pcVar1 != '\0');
    uVar12 = (ulong)((int)lVar11 - 1) & 0x3fffffff;
  }
  local_68 = (long *)0x0;
  lVar15 = *param_1;
  lVar11 = FUN_00fbcaf4(param_1,"%s-mjXXXXXX9XXz");
  if (lVar11 == 0) {
    return 7;
  }
  uVar6 = 0;
  do {
    if (uVar6 != 0) {
      if (100 < uVar6) {
        FUN_00fb2bac(0xd,"MJ delete: %s",lVar11);
        (**(code **)(lVar15 + 0x30))(lVar15,lVar11,0);
        goto LAB_00fd9924;
      }
      if (uVar6 == 1) {
        FUN_00fb2bac(0xd,"MJ collide: %s",lVar11);
      }
    }
    FUN_00fb2c8c(4,&local_70);
    FUN_00fb2b08(0xd,lVar11 + uVar12,"-mj%06X9%02X",local_70 >> 8,local_70 & 0xff);
    iVar4 = (**(code **)(lVar15 + 0x38))(lVar15,lVar11,0,&local_6c);
  } while ((iVar4 == 0) && (uVar6 = uVar6 + 1, local_6c != 0));
  if (iVar4 == 0) {
LAB_00fd9924:
    iVar4 = FUN_00fdb258(lVar15,lVar11,&local_68,0x4016,0);
    plVar10 = local_68;
    if (iVar4 == 0) {
      iVar4 = (int)param_1[5];
      if (iVar4 < 1) {
        bVar3 = false;
      }
      else {
        lVar18 = 0;
        lVar16 = 0;
        bVar3 = false;
        do {
          lVar13 = *(long *)(param_1[4] + lVar18 * 0x20 + 8);
          if ((lVar13 != 0) && (*(char *)(lVar13 + 0x10) == '\x02')) {
            plVar19 = *(long **)(lVar13 + 8);
            lVar8 = *plVar19;
            lVar17 = *(long *)(lVar8 + 0xd8);
            if (lVar17 != 0) {
              if (bVar3 == false) {
                if (*(char *)(lVar13 + 0x11) == '\0') {
                  cVar14 = *(char *)(lVar8 + 0xb);
                }
                else {
                  iVar4 = *(int *)(lVar13 + 0x14) + 1;
                  *(int *)(lVar13 + 0x14) = iVar4;
                  if (*(char *)(lVar13 + 0x12) == '\0') {
                    FUN_00fd3bb8(lVar13);
                    cVar14 = *(char *)(*plVar19 + 0xb);
                    if (*(char *)(lVar13 + 0x11) == '\0') goto LAB_00fd9a28;
                    iVar4 = *(int *)(lVar13 + 0x14);
                  }
                  else {
                    cVar14 = *(char *)(lVar8 + 0xb);
                  }
                  *(int *)(lVar13 + 0x14) = iVar4 + -1;
                  if (iVar4 + -1 == 0) {
                    FUN_00fd3ca0(lVar13);
                  }
                }
LAB_00fd9a28:
                bVar3 = cVar14 == '\0';
              }
              else {
                bVar3 = true;
              }
              lVar13 = 0;
              do {
                pcVar1 = (char *)(lVar17 + lVar13);
                lVar13 = lVar13 + 1;
              } while (*pcVar1 != '\0');
              iVar4 = (**(code **)(*plVar10 + 0x18))
                                (plVar10,lVar17,((int)lVar13 - 1U & 0x3fffffff) + 1,lVar16);
              lVar13 = 0;
              do {
                pcVar1 = (char *)(lVar17 + lVar13);
                lVar13 = lVar13 + 1;
              } while (*pcVar1 != '\0');
              if (iVar4 != 0) {
                if (*plVar10 != 0) {
                  (**(code **)(*plVar10 + 8))(plVar10);
                  *plVar10 = 0;
                }
                if (DAT_0141bbd8 == 0) {
                  pcVar7 = DAT_0141bc08;
                }
                else {
                  if (DAT_0146b5c8 != (long *)0x0) {
                    (*DAT_0141bc60)();
                  }
                  iVar5 = (*DAT_0141bc18)(plVar10);
                  DAT_0146b520 = DAT_0146b520 - iVar5;
                  DAT_0146b568 = DAT_0146b568 + -1;
                  (*DAT_0141bc08)(plVar10);
                  if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fd9c64;
                  plVar10 = DAT_0146b5c8;
                  pcVar7 = DAT_0141bc70;
                }
                (*pcVar7)(plVar10);
                goto LAB_00fd9c64;
              }
              lVar16 = lVar16 + ((ulong)((int)lVar13 - 1) & 0x3fffffff) + 1;
              iVar4 = (int)param_1[5];
            }
          }
          lVar18 = lVar18 + 1;
        } while (lVar18 < iVar4);
        if (((bVar3 != false) &&
            (uVar6 = (**(code **)(*plVar10 + 0x60))(plVar10), (uVar6 >> 10 & 1) == 0)) &&
           (iVar4 = (**(code **)(*plVar10 + 0x28))(plVar10,2), iVar4 != 0)) {
          FUN_00fdafd8(plVar10);
LAB_00fd9c64:
          (**(code **)(lVar15 + 0x30))(lVar15,lVar11,0);
          goto LAB_00fd9944;
        }
      }
      lVar16 = -1;
      lVar18 = 8;
      do {
        while( true ) {
          lVar16 = lVar16 + 1;
          if ((int)param_1[5] <= lVar16) {
            FUN_00fdafd8(plVar10);
            iVar4 = (**(code **)(lVar15 + 0x30))(lVar15,lVar11,bVar3);
            FUN_00faf0e0(param_1,lVar11);
            if (iVar4 != 0) {
              return iVar4;
            }
            if (DAT_0146b9d0 != (code *)0x0) {
              (*DAT_0146b9d0)();
            }
            iVar4 = (int)param_1[5];
            if (0 < iVar4) {
              lVar11 = 0;
              lVar15 = 8;
              do {
                if (*(long *)(param_1[4] + lVar15) != 0) {
                  FUN_00fb67a0(*(long *)(param_1[4] + lVar15),1);
                  iVar4 = (int)param_1[5];
                }
                lVar11 = lVar11 + 1;
                lVar15 = lVar15 + 0x20;
              } while (lVar11 < iVar4);
            }
            if (DAT_0146b9d8 != (code *)0x0) {
              (*DAT_0146b9d8)();
            }
            goto LAB_00fd9c40;
          }
          if (*(long *)(param_1[4] + lVar18) != 0) break;
          lVar18 = lVar18 + 0x20;
        }
        iVar4 = FUN_00fb68fc(*(long *)(param_1[4] + lVar18),lVar11);
        lVar18 = lVar18 + 0x20;
      } while (iVar4 == 0);
      FUN_00fdafd8(plVar10);
    }
  }
LAB_00fd9944:
  FUN_00faf0e0(param_1,lVar11);
  return iVar4;
}

