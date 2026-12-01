// rea decompile_all
// name: FUN_00fd1b28
// address: 0xfd1b28
// body: available
// range: 0xfd1b28-0xfd226f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd1b28(long *param_1,int param_2)

{
  int *piVar1;
  long lVar2;
  char *__s1;
  int iVar3;
  ulong uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  char *pcVar12;
  undefined8 uVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  ulong uVar17;
  char *pcVar18;
  int iVar19;
  long lVar20;
  long *plVar21;
  size_t __n;
  char *pcVar22;
  int iVar23;
  char *pcVar24;
  int local_84;
  undefined4 local_80;
  int local_7c;
  long local_78;
  int local_6c;
  ulong local_68;
  
  lVar20 = *param_1;
  local_84 = 1;
  local_80 = 0;
  iVar7 = (**(code **)(*(long *)param_1[10] + 0x30))((long *)param_1[10],&local_78);
  if (iVar7 == 0) {
    pcVar22 = (char *)param_1[0x21];
    iVar7 = FUN_00fd3920(param_1[10],pcVar22,*(int *)(*param_1 + 8) + 1);
    if (iVar7 == 0) {
      if (*pcVar22 == '\0') {
        iVar7 = 0;
LAB_00fd1c84:
        iVar19 = 0;
        if (local_84 == 0) goto LAB_00fd1e54;
        plVar11 = param_1 + 0xc;
        *plVar11 = 0;
        iVar10 = param_2;
        iVar19 = 0;
LAB_00fd1cb0:
        iVar7 = FUN_00fd2c08(param_1,param_2,local_78,&local_7c,&local_80);
        uVar6 = local_80;
        if (iVar7 == 0) {
          if (local_7c == -1) {
            lVar20 = (long)*(int *)((long)param_1 + 0xbc) + 8;
            local_7c = 0;
            if (lVar20 != 0) {
              local_7c = (int)((long)(local_78 - (ulong)*(uint *)(param_1 + 0x17)) / lVar20);
            }
            if (!(local_7c != 0 || param_2 != 0)) goto LAB_00fd1d10;
LAB_00fd1ce0:
            uVar14 = (ulong)*(uint *)(param_1 + 0x17);
            uVar17 = param_1[0xc];
          }
          else {
            if (!(local_7c == 0 && param_2 == 0)) goto LAB_00fd1ce0;
LAB_00fd1d10:
            uVar14 = (ulong)*(uint *)(param_1 + 0x17);
            uVar4 = param_1[0xd] + uVar14;
            uVar17 = param_1[0xc];
            if (uVar4 == param_1[0xc]) {
              lVar20 = (long)*(int *)((long)param_1 + 0xbc) + 8;
              local_7c = 0;
              if (lVar20 != 0) {
                local_7c = (int)((long)(local_78 - uVar4) / lVar20);
              }
              uVar17 = uVar4;
            }
          }
          iVar9 = local_7c;
          if (uVar17 == uVar14) {
            iVar7 = FUN_00fd3ad4(param_1,local_80);
            if (iVar7 != 0) goto LAB_00fd1b9c;
            *(undefined4 *)((long)param_1 + 0x1c) = uVar6;
          }
          if (iVar9 != 0) {
            iVar23 = 0;
            iVar3 = iVar9 + iVar19;
            do {
              if (iVar10 != 0) {
                lVar20 = param_1[0xe];
                *(int *)((long)param_1 + 0x84) = *(int *)((long)param_1 + 0x84) + 1;
                for (; lVar20 != 0; lVar20 = *(long *)(lVar20 + 0x40)) {
                  *(undefined4 *)(lVar20 + 0x18) = 1;
                }
                plVar21 = (long *)param_1[0x22];
                if (plVar21[8] != 0) {
                  lVar20 = *plVar21;
                  while (lVar20 != 0) {
                    piVar1 = (int *)(lVar20 + 0x28);
                    lVar20 = *(long *)(lVar20 + 0x38);
                    if (*piVar1 != 0) {
                      FUN_00fcd8f4();
                    }
                  }
                  if (plVar21[9] == 0) {
                    uVar13 = 1;
                  }
                  else {
                    memset(*(void **)(plVar21[9] + 8),0,(long)(int)plVar21[4]);
                    uVar13 = 2;
                  }
                  (*DAT_0141bcd8)(plVar21[8],uVar13);
                }
              }
              iVar7 = FUN_00fd2770(param_1,plVar11,0,1,0);
              if (iVar7 != 0) {
                if (iVar7 == 0x65) {
                  iVar10 = 0;
                  *plVar11 = local_78;
                  goto LAB_00fd1cb0;
                }
                if (iVar7 == 0x20a) goto LAB_00fd1e78;
                goto LAB_00fd1e54;
              }
              iVar10 = 0;
              iVar19 = iVar19 + 1;
              iVar23 = iVar23 + 1;
            } while (iVar23 != iVar9);
            iVar19 = iVar3;
          }
          goto LAB_00fd1cb0;
        }
        if (iVar7 != 0x65) goto LAB_00fd1e54;
LAB_00fd1e78:
        *(char *)((long)param_1 + 0x16) = (char)param_1[2];
      }
      else {
        iVar7 = (**(code **)(lVar20 + 0x38))(lVar20,pcVar22,0,&local_84);
        iVar19 = 0;
        if (iVar7 == 0) goto LAB_00fd1c84;
LAB_00fd1e54:
        *(char *)((long)param_1 + 0x16) = (char)param_1[2];
        if (iVar7 != 0) goto LAB_00fd1ba8;
      }
      pcVar22 = (char *)param_1[0x21];
      iVar7 = FUN_00fd3920(param_1[10],pcVar22,*(int *)(*param_1 + 8) + 1);
      if (iVar7 == 0) {
        if (*(byte *)((long)param_1 + 0x14) - 4 < 0xfffffffd) {
          lVar20 = *(long *)param_1[9];
          if ((((lVar20 != 0) &&
               (iVar7 = (**(code **)(lVar20 + 0x50))((long *)param_1[9],0x15,0), iVar7 != 0xc)) &&
              (iVar7 != 0)) ||
             ((*(char *)((long)param_1 + 0xb) == '\0' &&
              (iVar7 = (**(code **)(*(long *)param_1[9] + 0x28))
                                 ((long *)param_1[9],*(undefined1 *)((long)param_1 + 0xf)),
              iVar7 != 0)))) goto LAB_00fd1ba8;
        }
        iVar7 = FUN_00fd1664(param_1,*pcVar22 != '\0',0);
        if ((iVar7 == 0) && ((*pcVar22 != '\0' && (local_84 != 0)))) {
          lVar20 = *param_1;
          __n = (long)*(int *)(lVar20 + 4) << 1;
          plVar11 = (long *)FUN_00fafe64(__n);
          if (plVar11 == (long *)0x0) {
            iVar7 = 7;
          }
          else {
            memset(plVar11,0,__n);
            iVar10 = *(int *)(lVar20 + 4);
            iVar7 = (**(code **)(lVar20 + 0x28))(lVar20,pcVar22,plVar11,0x4001,0);
            if ((iVar7 == 0) &&
               (iVar7 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_68), iVar7 == 0)) {
              lVar2 = (long)*(int *)(lVar20 + 8) + 1;
              pcVar12 = (char *)FUN_00fafe64(local_68 + lVar2 + 1);
              uVar17 = local_68;
              if (pcVar12 == (char *)0x0) {
                iVar7 = 7;
              }
              else {
                iVar7 = (**(code **)(*plVar11 + 0x10))(plVar11,pcVar12,local_68 & 0xffffffff,0);
                if (iVar7 == 0) {
                  pcVar12[local_68] = '\0';
                  if (0 < (long)local_68) {
                    plVar21 = (long *)((long)plVar11 + (long)iVar10);
                    __s1 = pcVar12 + uVar17 + 1;
                    pcVar24 = pcVar12;
                    do {
                      iVar7 = (**(code **)(lVar20 + 0x38))(lVar20,pcVar24,0,&local_6c);
                      if (iVar7 != 0) goto LAB_00fd21c0;
                      if (local_6c != 0) {
                        iVar7 = (**(code **)(lVar20 + 0x28))(lVar20,pcVar24,plVar21,0x801,0);
                        if (iVar7 != 0) goto LAB_00fd21c0;
                        iVar7 = FUN_00fd3920(plVar21,__s1,lVar2);
                        if (*plVar21 != 0) {
                          (**(code **)(*plVar21 + 8))(plVar21);
                          *plVar21 = 0;
                        }
                        if (iVar7 != 0) goto LAB_00fd21c0;
                        if ((*__s1 != '\0') && (iVar7 = strcmp(__s1,pcVar22), iVar7 == 0)) {
                          iVar7 = 0;
                          goto LAB_00fd21c0;
                        }
                      }
                      pcVar16 = pcVar24 + ~(ulong)pcVar24;
                      pcVar18 = pcVar24;
                      do {
                        cVar5 = *pcVar18;
                        pcVar16 = pcVar16 + 1;
                        pcVar18 = pcVar18 + 1;
                      } while (cVar5 != '\0');
                      pcVar24 = pcVar24 + ((ulong)pcVar16 & 0x3fffffff) + 1;
                    } while ((long)pcVar24 - (long)pcVar12 < (long)local_68);
                  }
                  if (*plVar11 != 0) {
                    (**(code **)(*plVar11 + 8))(plVar11);
                    *plVar11 = 0;
                  }
                  iVar7 = (**(code **)(lVar20 + 0x30))(lVar20,pcVar22,0);
                }
LAB_00fd21c0:
                if (DAT_0141bbd8 == 0) {
                  (*DAT_0141bc08)(pcVar12);
                }
                else {
                  if (DAT_0146b5c8 != (long *)0x0) {
                    (*DAT_0141bc60)();
                  }
                  iVar10 = (*DAT_0141bc18)(pcVar12);
                  DAT_0146b520 = DAT_0146b520 - iVar10;
                  DAT_0146b568 = DAT_0146b568 + -1;
                  (*DAT_0141bc08)(pcVar12);
                  if (DAT_0146b5c8 != (long *)0x0) {
                    (*DAT_0141bc70)();
                  }
                }
              }
            }
            if (*plVar11 != 0) {
              (**(code **)(*plVar11 + 8))(plVar11);
              *plVar11 = 0;
            }
            if (DAT_0141bbd8 == 0) {
              pcVar15 = DAT_0141bc08;
            }
            else {
              if (DAT_0146b5c8 != (long *)0x0) {
                (*DAT_0141bc60)();
              }
              iVar10 = (*DAT_0141bc18)(plVar11);
              DAT_0146b520 = DAT_0146b520 - iVar10;
              DAT_0146b568 = DAT_0146b568 + -1;
              (*DAT_0141bc08)(plVar11);
              if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fd1ba8;
              plVar11 = DAT_0146b5c8;
              pcVar15 = DAT_0141bc70;
            }
            (*pcVar15)(plVar11);
          }
        }
      }
      goto LAB_00fd1ba8;
    }
  }
  iVar19 = 0;
LAB_00fd1b9c:
  *(char *)((long)param_1 + 0x16) = (char)param_1[2];
LAB_00fd1ba8:
  if ((param_2 != 0) && (iVar19 != 0)) {
    FUN_00fb2bac(0x21b,"recovered %d pages from %s",iVar19,param_1[0x1b]);
  }
  if (((char)param_1[2] == '\0') &&
     (uVar8 = (**(code **)(*(long *)param_1[9] + 0x60))(), (uVar8 >> 0xc & 1) == 0)) {
    if (*(code **)(*(long *)param_1[9] + 0x58) == (code *)0x0) {
      iVar19 = 0x1000;
    }
    else {
      iVar9 = (**(code **)(*(long *)param_1[9] + 0x58))();
      iVar10 = iVar9;
      if (0xffff < iVar9) {
        iVar10 = 0x10000;
      }
      iVar19 = 0x200;
      if (0x1f < iVar9) {
        iVar19 = iVar10;
      }
    }
  }
  else {
    iVar19 = 0x200;
  }
  *(int *)(param_1 + 0x17) = iVar19;
  return iVar7;
}

