// rea decompile_all
// name: FUN_00fd3f4c
// address: 0xfd3f4c
// body: available
// range: 0xfd3f4c-0xfd46ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fd3f4c(long *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong local_48;
  long lStack_40;
  int local_38;
  uint local_34;
  
  if ((*(char *)((long)param_1 + 0x13) != '\0') && (*(uint *)((long)param_1 + 0x2c) != 0)) {
    return *(uint *)((long)param_1 + 0x2c);
  }
  lVar12 = param_1[0x23];
  if (lVar12 == 0) {
    if (*(char *)((long)param_1 + 0x14) != '\0') {
      uVar4 = 0;
      if (*(char *)((long)param_1 + 0x14) == '\0') goto LAB_00fd414c;
      goto LAB_00fd45a0;
    }
    do {
      bVar8 = *(byte *)((long)param_1 + 0x15);
      if (bVar8 != 5 && bVar8 != 0) {
        if (1 < bVar8) goto LAB_00fd4434;
LAB_00fd41d4:
        lVar12 = *param_1;
        lVar10 = *(long *)param_1[10];
        local_34 = 1;
        if ((lVar10 == 0) &&
           ((uVar4 = (**(code **)(lVar12 + 0x38))(lVar12,param_1[0x1b],0,&local_34), uVar4 != 0 ||
            (local_34 == 0)))) {
          if (uVar4 != 0) goto LAB_00fd45a4;
        }
        else {
          local_38 = 0;
          uVar4 = (**(code **)(*(long *)param_1[9] + 0x48))((long *)param_1[9],&local_38);
          if (uVar4 == 0 && local_38 == 0) {
            lVar9 = param_1[0x23];
            if (((lVar9 == 0) || (*(short *)(lVar9 + 0x3c) < 0)) ||
               (uVar4 = *(uint *)(lVar9 + 0x5c), uVar4 == 0)) {
              local_48 = 0;
              lVar9 = *(long *)param_1[9];
              if (lVar9 == 0) {
                lVar9 = -1;
              }
              else {
                uVar4 = (**(code **)(lVar9 + 0x30))((long *)param_1[9],&local_48);
                if (uVar4 != 0) goto LAB_00fd45a4;
                lVar9 = local_48 - 1;
              }
              lVar11 = (long)*(int *)((long)param_1 + 0xbc);
              uVar4 = 0;
              if (lVar11 != 0) {
                uVar4 = (uint)((lVar9 + lVar11) / lVar11);
              }
            }
            if (*(uint *)(param_1 + 0x18) < uVar4) {
              *(uint *)(param_1 + 0x18) = uVar4;
LAB_00fd435c:
              if (lVar10 == 0) {
                local_48 = CONCAT44(local_48._4_4_,0x801);
                uVar4 = (**(code **)(lVar12 + 0x28))
                                  (lVar12,param_1[0x1b],param_1[10],0x801,&local_48);
                if (uVar4 == 0xe) {
                  bVar3 = true;
                  goto LAB_00fd4430;
                }
                if (uVar4 != 0) {
                  bVar3 = false;
                  goto joined_r0x00fd43f4;
                }
              }
              local_48 = local_48 & 0xffffffffffffff00;
              uVar5 = (**(code **)(*(long *)param_1[10] + 0x10))((long *)param_1[10],&local_48,1,0);
              uVar4 = 0;
              if (uVar5 != 0x20a) {
                uVar4 = uVar5;
              }
              if (lVar10 == 0) {
                plVar13 = (long *)param_1[10];
                if (*plVar13 != 0) {
                  (**(code **)(*plVar13 + 8))(plVar13);
                  *plVar13 = 0;
                }
              }
              bVar3 = (char)local_48 != '\0';
              goto joined_r0x00fd43f4;
            }
            if ((uVar4 != 0) || (lVar10 != 0)) goto LAB_00fd435c;
            if (DAT_0146b9d0 != (code *)0x0) {
              (*DAT_0146b9d0)();
            }
            bVar8 = *(byte *)((long)param_1 + 0x15);
            if ((bVar8 < 6) && ((1 << (ulong)(bVar8 & 0x1f) & 0x23U) != 0)) {
              if (*(char *)((long)param_1 + 0x11) != '\0') {
                if (bVar8 != 5) {
LAB_00fd4300:
                  *(undefined1 *)((long)param_1 + 0x15) = 2;
                }
                goto LAB_00fd4308;
              }
              iVar6 = (**(code **)(*(long *)param_1[9] + 0x38))((long *)param_1[9],2);
              if (iVar6 == 0) {
                if (*(char *)((long)param_1 + 0x15) != '\x05') goto LAB_00fd4300;
                goto LAB_00fd4308;
              }
            }
            else {
LAB_00fd4308:
              (**(code **)(lVar12 + 0x30))(lVar12,param_1[0x1b],0);
              if ((char)param_1[1] == '\0') {
                lVar12 = *(long *)param_1[9];
                if (lVar12 != 0) {
                  if (*(char *)((long)param_1 + 0x11) == '\0') {
                    (**(code **)(lVar12 + 0x40))((long *)param_1[9],1);
                  }
                  if (*(char *)((long)param_1 + 0x15) != '\x05') {
                    *(undefined1 *)((long)param_1 + 0x15) = 1;
                  }
                }
              }
            }
            bVar3 = false;
            if (DAT_0146b9d8 != (code *)0x0) {
              (*DAT_0146b9d8)();
              bVar3 = false;
            }
          }
          else {
            bVar3 = false;
joined_r0x00fd43f4:
            if (uVar4 != 0) goto LAB_00fd45a4;
          }
LAB_00fd4430:
          if (bVar3) goto LAB_00fd4434;
        }
LAB_00fd457c:
        if (((char)param_1[2] == '\0') && (*(char *)((long)param_1 + 0x1b) != '\0')) {
          local_34 = 0;
          uVar4 = FUN_00fd4710(param_1,&local_34);
          if (uVar4 != 0) goto LAB_00fd45a4;
          if (local_34 == 0) {
            local_48 = 0;
            lStack_40 = 0;
          }
          else {
            uVar4 = (**(code **)(*(long *)param_1[9] + 0x10))
                              ((long *)param_1[9],&local_48,0x10,0x18);
            if ((uVar4 != 0) && (uVar4 != 0x20a)) goto LAB_00fd45a4;
          }
          if ((param_1[0x11] != local_48 || param_1[0x12] != lStack_40) &&
             (FUN_00fcfc10(param_1), *(char *)((long)param_1 + 0x1a) != '\0')) {
            (**(code **)(*(long *)param_1[9] + 0x90))((long *)param_1[9],0,0);
          }
        }
        uVar4 = FUN_00fd47a4(param_1);
        lVar12 = param_1[0x23];
        if (lVar12 != 0) goto LAB_00fd3f7c;
        cVar2 = *(char *)((long)param_1 + 0x14);
        goto joined_r0x00fd459c;
      }
      if (*(char *)((long)param_1 + 0x11) != '\0') {
LAB_00fd40fc:
        if (bVar8 != 5) {
          *(undefined1 *)((long)param_1 + 0x15) = 1;
          goto LAB_00fd41d4;
        }
LAB_00fd4434:
        if (*(char *)((long)param_1 + 0x12) == '\0') {
          uVar4 = FUN_00fcf788(param_1,4);
          if (uVar4 == 0) {
            if (*(long *)param_1[10] == 0) {
              lVar12 = *param_1;
              uVar4 = (**(code **)(lVar12 + 0x38))(lVar12,param_1[0x1b],0,&local_48);
              if ((uVar4 == 0) && ((int)local_48 != 0)) {
                local_34 = 0;
                uVar4 = (**(code **)(lVar12 + 0x28))
                                  (lVar12,param_1[0x1b],param_1[10],0x802,&local_34);
                if (uVar4 == 0) {
                  if ((local_34 & 1) == 0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = 0xe;
                    FUN_00fb2bac(0xe,"cannot open file at line %d of [%.10s]",0xb67b,
                                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
                    plVar13 = (long *)param_1[10];
                    if (*plVar13 != 0) {
                      (**(code **)(*plVar13 + 8))(plVar13);
                      uVar4 = 0xe;
                      *plVar13 = 0;
                    }
                  }
                }
              }
              if (*(long *)param_1[10] != 0) goto LAB_00fd4524;
              if ((char)param_1[1] == '\0') {
                lVar12 = *(long *)param_1[9];
                if (lVar12 != 0) {
                  if (*(char *)((long)param_1 + 0x11) == '\0') {
                    (**(code **)(lVar12 + 0x40))((long *)param_1[9],1);
                  }
                  if (*(char *)((long)param_1 + 0x15) != '\x05') {
                    *(undefined1 *)((long)param_1 + 0x15) = 1;
                  }
                }
              }
LAB_00fd4554:
              if (uVar4 == 0) goto LAB_00fd457c;
            }
            else {
LAB_00fd4524:
              uVar4 = FUN_00fd0340(param_1);
              if (uVar4 == 0) {
                uVar4 = FUN_00fd1b28(param_1,1);
                *(undefined1 *)((long)param_1 + 0x14) = 0;
                goto LAB_00fd4554;
              }
            }
            if (((uVar4 & 0xff) == 0xd) || ((uVar4 & 0xff) == 10)) {
              *(uint *)((long)param_1 + 0x2c) = uVar4;
              *(undefined1 *)((long)param_1 + 0x14) = 6;
            }
          }
        }
        else {
          uVar4 = 0x308;
        }
        goto LAB_00fd45a4;
      }
      uVar4 = (**(code **)(*(long *)param_1[9] + 0x38))((long *)param_1[9],1);
      if (uVar4 != 5) {
        if (uVar4 == 0) {
          bVar8 = *(byte *)((long)param_1 + 0x15);
          goto LAB_00fd40fc;
        }
        goto LAB_00fd45a0;
      }
      iVar6 = (*(code *)param_1[0x1c])(param_1[0x1d]);
    } while (iVar6 != 0);
    uVar4 = 5;
LAB_00fd45a4:
    FUN_00fd0120(param_1);
  }
  else {
LAB_00fd3f7c:
    local_48 = local_48 & 0xffffffff00000000;
    if (*(char *)(lVar12 + 0x40) != '\0') {
      if (*(char *)(lVar12 + 0x3f) == '\0') {
        (**(code **)(**(long **)(lVar12 + 8) + 0x70))(*(long **)(lVar12 + 8),0,1,9);
      }
      *(undefined1 *)(lVar12 + 0x40) = 0;
      *(undefined1 *)(lVar12 + 0x43) = 0;
    }
    if (-1 < (short)*(ushort *)(lVar12 + 0x3c)) {
      if (*(char *)(lVar12 + 0x3f) == '\0') {
        (**(code **)(**(long **)(lVar12 + 8) + 0x70))
                  (*(long **)(lVar12 + 8),*(ushort *)(lVar12 + 0x3c) + 3,1,5);
      }
      *(undefined2 *)(lVar12 + 0x3c) = 0xffff;
    }
    lVar12 = param_1[0x23];
    iVar6 = 1;
    do {
      uVar4 = FUN_00fce7ec(lVar12,&local_48,0,iVar6);
      iVar6 = iVar6 + 1;
    } while (uVar4 == 0xffffffff);
    if (uVar4 != 0 || (int)local_48 != 0) {
      lVar12 = param_1[0xe];
      *(int *)((long)param_1 + 0x84) = *(int *)((long)param_1 + 0x84) + 1;
      for (; lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x40)) {
        *(undefined4 *)(lVar12 + 0x18) = 1;
      }
      plVar13 = (long *)param_1[0x22];
      if (plVar13[8] != 0) {
        lVar12 = *plVar13;
        while (lVar12 != 0) {
          piVar1 = (int *)(lVar12 + 0x28);
          lVar12 = *(long *)(lVar12 + 0x38);
          if (*piVar1 != 0) {
            FUN_00fcd8f4();
          }
        }
        if (plVar13[9] == 0) {
          uVar7 = 1;
        }
        else {
          memset(*(void **)(plVar13[9] + 8),0,(long)(int)plVar13[4]);
          uVar7 = 2;
        }
        (*DAT_0141bcd8)(plVar13[8],uVar7);
      }
      if (*(char *)((long)param_1 + 0x1a) != '\0') {
        (**(code **)(*(long *)param_1[9] + 0x90))((long *)param_1[9],0,0);
      }
    }
    cVar2 = *(char *)((long)param_1 + 0x14);
joined_r0x00fd459c:
    if (cVar2 == '\0') {
LAB_00fd414c:
      if (uVar4 != 0) goto LAB_00fd45a0;
      lVar12 = param_1[0x23];
      if (((lVar12 == 0) || (*(short *)(lVar12 + 0x3c) < 0)) ||
         (uVar4 = *(uint *)(lVar12 + 0x5c), uVar4 == 0)) {
        local_48 = 0;
        lVar12 = *(long *)param_1[9];
        if (lVar12 == 0) {
          lVar12 = -1;
        }
        else {
          uVar4 = (**(code **)(lVar12 + 0x30))((long *)param_1[9],&local_48);
          if (uVar4 != 0) goto LAB_00fd45a4;
          lVar12 = local_48 - 1;
        }
        lVar10 = (long)*(int *)((long)param_1 + 0xbc);
        uVar4 = 0;
        if (lVar10 != 0) {
          uVar4 = (uint)((lVar12 + lVar10) / lVar10);
        }
      }
      if (*(uint *)(param_1 + 0x18) < uVar4) {
        *(uint *)(param_1 + 0x18) = uVar4;
      }
      *(uint *)((long)param_1 + 0x1c) = uVar4;
    }
    else {
LAB_00fd45a0:
      if (uVar4 != 0) goto LAB_00fd45a4;
    }
    uVar4 = 0;
    *(undefined1 *)((long)param_1 + 0x14) = 1;
  }
  return uVar4;
}

