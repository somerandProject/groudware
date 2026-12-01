// rea decompile_all
// name: FUN_0100de50
// address: 0x100de50
// body: available
// range: 0x100de50-0x100e9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0100de50(long *param_1,char *param_2,int param_3,int param_4)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined1 uVar15;
  long lVar16;
  code *pcVar17;
  long *plVar18;
  int iVar19;
  long lVar20;
  char *pcVar21;
  uint uVar22;
  long lVar23;
  undefined8 *puVar24;
  undefined4 uVar25;
  int *piVar26;
  undefined8 *puVar27;
  long *plVar28;
  int *piVar29;
  long *local_b8;
  int local_98;
  char local_94 [4];
  undefined8 local_90;
  undefined1 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  plVar18 = (long *)param_1[2];
  if (plVar18 == (long *)0x0) {
    lVar23 = *param_1;
    plVar18 = (long *)FUN_00fb9b4c(lVar23,0x128);
    if (plVar18 == (long *)0x0) {
      param_1[2] = 0;
      lVar23 = param_1[0x38];
    }
    else {
      *plVar18 = lVar23;
      lVar16 = *(long *)(lVar23 + 8);
      if (lVar16 != 0) {
        *(long **)(lVar16 + 0x50) = plVar18;
      }
      plVar18[10] = 0;
      plVar18[0xb] = lVar16;
      *(long **)(lVar23 + 8) = plVar18;
      *(undefined4 *)((long)plVar18 + 0x44) = 0x26bceaa5;
      plVar18[6] = (long)param_1;
      param_1[2] = (long)plVar18;
      FUN_00ff4408(plVar18,0x9b,0,0,0);
      lVar23 = param_1[0x38];
    }
    if ((lVar23 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar18 == (long *)0x0) {
      return 0;
    }
  }
  *(int *)(param_1 + 0xe) = (int)param_1[0xe] + 1;
  if (((byte)param_2[4] >> 5 & 1) == 0) {
    uVar12 = FUN_01011e94(param_1);
    uVar12 = uVar12 & 0xffffffff;
  }
  else {
    uVar12 = 0xffffffff;
  }
  uVar22 = (uint)uVar12;
  if (*(char *)((long)param_1 + 0x1f2) == '\x02') {
    pcVar21 = "";
    if ((int)uVar22 < 0) {
      pcVar21 = "CORRELATED ";
    }
    pcVar2 = "LIST";
    if (*param_2 != 'K') {
      pcVar2 = "SCALAR";
    }
    lVar16 = FUN_00fbcaf4(*param_1,"EXECUTE %s%s SUBQUERY %d",pcVar21,pcVar2,
                          *(undefined4 *)((long)param_1 + 0x204));
    iVar7 = FUN_00ff4408(plVar18,0x9d,(int)param_1[0x40],0,0);
    lVar23 = *plVar18;
    if ((plVar18[1] == 0) || (*(char *)(lVar23 + 0x51) != '\0')) {
      if (lVar16 != 0) {
        FUN_00faf0e0(lVar23,lVar16);
      }
    }
    else {
      if (iVar7 < 0) {
        iVar7 = *(int *)((long)plVar18 + 0x3c) + -1;
      }
      lVar20 = plVar18[1] + (long)iVar7 * 0x18;
      pcVar21 = (char *)(lVar20 + 1);
      plVar28 = (long *)(lVar20 + 0x10);
      FUN_00fd85b8(lVar23,(long)*pcVar21,*plVar28);
      *plVar28 = 0;
      if (lVar16 == 0) {
        *pcVar21 = '\0';
      }
      else {
        *plVar28 = lVar16;
        *pcVar21 = -1;
      }
    }
  }
  cVar5 = *param_2;
  if (cVar5 != 'K') {
    lVar23 = *(long *)(param_2 + 0x20);
    local_88 = (undefined1 *)0x0;
    uVar4 = *(int *)((long)param_1 + 0x54) + 1;
    *(uint *)((long)param_1 + 0x54) = uVar4;
    if (cVar5 == 'w') {
      uVar15 = 10;
      uVar13 = 0x1c;
      local_88 = (undefined1 *)(ulong)uVar4;
    }
    else {
      uVar15 = 3;
      uVar13 = 0x19;
    }
    local_90 = (undefined1 *)
               (CONCAT71((int7)(CONCAT44(uVar4,(int)local_90) >> 8),uVar15) & 0xffffffffffff00ff);
    FUN_00ff4408(plVar18,uVar13,0,uVar4,0);
    FUN_00ff1590(*param_1,*(undefined8 *)(lVar23 + 0x60));
    lVar16 = FUN_01018838(*param_1,0x84,&PTR_DAT_013f1200,1);
    if ((lVar16 != 0) && (FUN_010189ec(lVar16), *(int *)(*param_1 + 0x74) < *(int *)(lVar16 + 0x28))
       ) {
      FUN_00fbc9d8(param_1,"Expression tree is too large (maximum depth %d)");
    }
    *(long *)(lVar23 + 0x60) = lVar16;
    *(undefined4 *)(lVar23 + 0xc) = 0;
    *(ushort *)(lVar23 + 10) = *(ushort *)(lVar23 + 10) & 0xfeff;
    iVar7 = FUN_00ffc494(param_1,lVar23,&local_90);
    if (iVar7 != 0) {
      return 0;
    }
    uVar25 = local_90._4_4_;
    goto joined_r0x0100e1a8;
  }
  local_94[0] = thunk_FUN_01011c60(*(undefined8 *)(param_2 + 0x10));
  iVar7 = (int)param_1[10];
  *(int *)(param_1 + 10) = iVar7 + 1;
  *(int *)(param_2 + 0x2c) = iVar7;
  iVar7 = FUN_00ff4408(plVar18,0x39,iVar7,param_4 == 0,0);
  if (param_4 == 0) {
    lVar23 = *param_1;
    piVar29 = (int *)FUN_00fafe64(0x3a);
    if (piVar29 == (int *)0x0) {
      *(undefined1 *)(lVar23 + 0x51) = 1;
      bVar6 = param_2[5];
      goto joined_r0x0100e30c;
    }
    piVar29[2] = 0;
    piVar29[3] = 0;
    piVar29[0] = 0;
    piVar29[1] = 0;
    piVar29[6] = 0;
    piVar29[7] = 0;
    piVar29[4] = 0;
    piVar29[5] = 0;
    *(undefined8 *)((long)piVar29 + 0x32) = 0;
    *(undefined8 *)((long)piVar29 + 0x2a) = 0;
    piVar29[10] = 0;
    piVar29[0xb] = 0;
    piVar29[8] = 0;
    piVar29[9] = 0;
    *(int **)(piVar29 + 6) = piVar29 + 0xc;
    *(undefined4 *)((long)piVar29 + 6) = 0x10001;
    uVar15 = *(undefined1 *)(lVar23 + 0x4e);
    *(long *)(piVar29 + 4) = lVar23;
    *piVar29 = 1;
    *(undefined1 *)(piVar29 + 1) = uVar15;
    if (((byte)param_2[5] >> 3 & 1) != 0) goto LAB_0100e200;
LAB_0100e068:
    piVar26 = *(int **)(param_2 + 0x20);
    if (piVar26 != (int *)0x0) {
      if (local_94[0] == '\0') {
        local_94[0] = 'A';
      }
      if (piVar29 != (int *)0x0) {
        uVar13 = FUN_0100d808(param_1,*(undefined8 *)(param_2 + 0x10));
        *(undefined8 *)(piVar29 + 8) = uVar13;
      }
      cVar5 = *(char *)((long)param_1 + 0x1f);
      if (cVar5 == '\0') {
        iVar8 = *(int *)((long)param_1 + 0x54) + 1;
        local_98 = iVar8;
LAB_0100e338:
        iVar8 = iVar8 + 1;
        *(int *)((long)param_1 + 0x54) = iVar8;
      }
      else {
        *(byte *)((long)param_1 + 0x1f) = cVar5 - 1U;
        local_98 = *(int *)((long)param_1 + (ulong)(byte)(cVar5 - 1U) * 4 + 0x24);
        if (cVar5 == '\x01') {
          iVar8 = *(int *)((long)param_1 + 0x54);
          goto LAB_0100e338;
        }
        *(byte *)((long)param_1 + 0x1f) = cVar5 - 2U;
        iVar8 = *(int *)((long)param_1 + (ulong)(byte)(cVar5 - 2U) * 4 + 0x24);
      }
      if (param_4 != 0) {
        FUN_00ff4408(plVar18,0x1c,0,iVar8,0);
      }
      local_b8 = param_1 + 0x11;
      if (0 < *piVar26) {
        puVar27 = *(undefined8 **)(piVar26 + 2);
        iVar19 = *piVar26;
        do {
          uVar13 = *puVar27;
          iVar9 = (int)uVar12;
          if (iVar9 < 0) {
joined_r0x0100e3f4:
            if (param_4 != 0) goto LAB_0100e3f8;
LAB_0100e4cc:
            iVar10 = FUN_0100b65c(param_1,uVar13,local_98);
            iVar9 = FUN_00ff4408(plVar18,0x31,iVar10,1,iVar8);
            if ((plVar18[1] != 0) && (*(char *)(*plVar18 + 0x51) == '\0')) {
              if (iVar9 < 0) {
                iVar9 = *(int *)((long)plVar18 + 0x3c) + -1;
              }
              lVar23 = plVar18[1] + (long)iVar9 * 0x18;
              FUN_00fd85b8(*plVar18,(long)*(char *)(lVar23 + 1),*(undefined8 *)(lVar23 + 0x10));
              *(undefined8 *)(lVar23 + 0x10) = 0;
              uVar13 = FUN_00ff4524(*plVar18,local_94,1);
              *(undefined8 *)(lVar23 + 0x10) = uVar13;
              *(undefined1 *)(lVar23 + 1) = 0xff;
            }
            lVar23 = 0;
            do {
              if (*(int *)((long)param_1 + lVar23 + 0x94) == iVar10) {
                if (*(char *)((long)param_1 + lVar23 + 0x8e) != '\0') {
                  bVar6 = *(byte *)((long)param_1 + 0x1f);
                  if (bVar6 < 8) {
                    *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
                    *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar10;
                  }
                  *(undefined1 *)((long)param_1 + lVar23 + 0x8e) = 0;
                }
                *(undefined4 *)((long)param_1 + lVar23 + 0x94) = 0;
              }
              lVar23 = lVar23 + 0x14;
            } while ((int)lVar23 != 200);
            uVar25 = *(undefined4 *)(param_2 + 0x2c);
            uVar13 = 0x6e;
            uVar14 = 0;
          }
          else {
            uStack_78 = 0;
            local_80 = 0;
            uStack_68 = 0;
            uStack_70 = 0x100000000;
            local_90 = &LAB_01010a64;
            local_88 = &LAB_01010b14;
            FUN_01010b24(&local_90,uVar13);
            if (uStack_70._4_1_ != '\0') goto joined_r0x0100e3f4;
            if (*(int *)((long)plVar18 + 0x3c) <= iVar9) {
              uVar12 = 0xffffffff;
              goto joined_r0x0100e3f4;
            }
            puVar24 = (undefined8 *)(plVar18[1] + uVar12 * 0x18);
            FUN_00fd85b8(*plVar18,(long)*(char *)((long)puVar24 + 1),puVar24[2]);
            *puVar24 = 0;
            puVar24[1] = 0;
            puVar24[2] = 0;
            *(undefined1 *)puVar24 = 0x9c;
            if (*(int *)((long)plVar18 + 0x3c) + -1 == iVar9) {
              *(int *)((long)plVar18 + 0x3c) = iVar9;
            }
            uVar12 = 0xffffffff;
            if (param_4 == 0) goto LAB_0100e4cc;
LAB_0100e3f8:
            iVar9 = FUN_01011f64(uVar13,&local_90);
            if (iVar9 == 0) {
              uVar14 = FUN_0100b65c(param_1,uVar13,local_98);
              uVar14 = uVar14 & 0xffffffff;
              FUN_00ff4408(plVar18,0x26,uVar14,*(int *)((long)plVar18 + 0x3c) + 2,0);
              uVar25 = *(undefined4 *)(param_2 + 0x2c);
              uVar13 = 0x4b;
            }
            else {
              uVar25 = *(undefined4 *)(param_2 + 0x2c);
              uVar14 = (ulong)local_90 & 0xffffffff;
              uVar13 = 0x54;
            }
          }
          uVar22 = (uint)uVar12;
          FUN_00ff4408(plVar18,uVar13,uVar25,iVar8,uVar14);
          iVar9 = iVar19 + -1;
          puVar27 = puVar27 + 4;
          bVar1 = 0 < iVar19;
          iVar19 = iVar9;
        } while (iVar9 != 0 && bVar1);
      }
      if (local_98 != 0) {
        bVar6 = *(byte *)((long)param_1 + 0x1f);
        if (bVar6 < 8) {
          plVar28 = local_b8;
          if (*(int *)((long)param_1 + 0x94) != local_98) {
            if ((int)param_1[0x15] == local_98) {
              plVar28 = (long *)((long)param_1 + 0x9c);
            }
            else if (*(int *)((long)param_1 + 0xbc) == local_98) {
              plVar28 = param_1 + 0x16;
            }
            else if ((int)param_1[0x1a] == local_98) {
              plVar28 = (long *)((long)param_1 + 0xc4);
            }
            else if (*(int *)((long)param_1 + 0xe4) == local_98) {
              plVar28 = param_1 + 0x1b;
            }
            else if ((int)param_1[0x1f] == local_98) {
              plVar28 = (long *)((long)param_1 + 0xec);
            }
            else if (*(int *)((long)param_1 + 0x10c) == local_98) {
              plVar28 = param_1 + 0x20;
            }
            else if ((int)param_1[0x24] == local_98) {
              plVar28 = (long *)((long)param_1 + 0x114);
            }
            else if (*(int *)((long)param_1 + 0x134) == local_98) {
              plVar28 = param_1 + 0x25;
            }
            else {
              if ((int)param_1[0x29] != local_98) {
                *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
                *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = local_98;
                goto joined_r0x0100e6cc;
              }
              plVar28 = (long *)((long)param_1 + 0x13c);
            }
          }
          *(undefined1 *)((long)plVar28 + 6) = 1;
        }
      }
joined_r0x0100e6cc:
      if (iVar8 != 0) {
        bVar6 = *(byte *)((long)param_1 + 0x1f);
        if (bVar6 < 8) {
          if (*(int *)((long)param_1 + 0x94) != iVar8) {
            if ((int)param_1[0x15] == iVar8) {
              local_b8 = (long *)((long)param_1 + 0x9c);
            }
            else if (*(int *)((long)param_1 + 0xbc) == iVar8) {
              local_b8 = param_1 + 0x16;
            }
            else if ((int)param_1[0x1a] == iVar8) {
              local_b8 = (long *)((long)param_1 + 0xc4);
            }
            else if (*(int *)((long)param_1 + 0xe4) == iVar8) {
              local_b8 = param_1 + 0x1b;
            }
            else if ((int)param_1[0x1f] == iVar8) {
              local_b8 = (long *)((long)param_1 + 0xec);
            }
            else if (*(int *)((long)param_1 + 0x10c) == iVar8) {
              local_b8 = param_1 + 0x20;
            }
            else if ((int)param_1[0x24] == iVar8) {
              local_b8 = (long *)((long)param_1 + 0x114);
            }
            else if (*(int *)((long)param_1 + 0x134) == iVar8) {
              local_b8 = param_1 + 0x25;
            }
            else {
              if ((int)param_1[0x29] != iVar8) {
                *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
                *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar8;
                goto LAB_0100e7ac;
              }
              local_b8 = (long *)((long)param_1 + 0x13c);
            }
          }
          *(undefined1 *)((long)local_b8 + 6) = 1;
        }
      }
    }
LAB_0100e7ac:
    if (piVar29 != (int *)0x0) goto LAB_0100e7b0;
  }
  else {
    piVar29 = (int *)0x0;
    bVar6 = param_2[5];
joined_r0x0100e30c:
    if ((bVar6 >> 3 & 1) == 0) goto LAB_0100e068;
LAB_0100e200:
    plVar28 = *(long **)(param_2 + 0x20);
    local_88 = (undefined1 *)0x0;
    local_90 = (undefined1 *)CONCAT71(local_90._1_7_,0xb);
    local_90 = (undefined1 *)CONCAT44(*(undefined4 *)(param_2 + 0x2c),(undefined4)local_90);
    local_90._0_2_ = CONCAT11(local_94[0],0xb);
    *(undefined4 *)((long)plVar28 + 0xc) = 0;
    iVar8 = FUN_00ffc494(param_1,plVar28,&local_90);
    if (iVar8 != 0) {
      if ((piVar29 != (int *)0x0) && (iVar7 = *piVar29, *piVar29 = iVar7 + -1, iVar7 + -1 == 0)) {
        if (DAT_0141bbd8 == 0) {
          pcVar17 = DAT_0141bc08;
        }
        else {
          if (DAT_0146b5c8 != (int *)0x0) {
            (*DAT_0141bc60)();
          }
          iVar7 = (*DAT_0141bc18)(piVar29);
          DAT_0146b520 = DAT_0146b520 - iVar7;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(piVar29);
          if (DAT_0146b5c8 == (int *)0x0) {
            return 0;
          }
          piVar29 = DAT_0146b5c8;
          pcVar17 = DAT_0141bc70;
        }
        (*pcVar17)(piVar29);
      }
      return 0;
    }
    lVar23 = *(long *)(param_2 + 0x10);
    if (((*(byte *)(lVar23 + 5) & 1) != 0) ||
       (((lVar23 = **(long **)(*plVar28 + 8), lVar23 != 0 && ((*(byte *)(lVar23 + 5) & 1) != 0)) ||
        (lVar16 = FUN_0100d808(param_1), lVar16 == 0)))) {
      lVar16 = FUN_0100d808(param_1,lVar23);
    }
    *(long *)(piVar29 + 8) = lVar16;
LAB_0100e7b0:
    lVar23 = *plVar18;
    if ((plVar18[1] == 0) || (*(char *)(lVar23 + 0x51) != '\0')) {
      if ((*(long *)(lVar23 + 0x328) == 0) &&
         (iVar7 = *piVar29, *piVar29 = iVar7 + -1, iVar7 + -1 == 0)) {
        if (DAT_0141bbd8 == 0) {
          (*DAT_0141bc08)(piVar29);
        }
        else {
          if (DAT_0146b5c8 != (int *)0x0) {
            (*DAT_0141bc60)();
          }
          iVar7 = (*DAT_0141bc18)(piVar29);
          DAT_0146b520 = DAT_0146b520 - iVar7;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(piVar29);
          if (DAT_0146b5c8 != (int *)0x0) {
            (*DAT_0141bc70)();
          }
        }
      }
    }
    else {
      if (iVar7 < 0) {
        iVar7 = *(int *)((long)plVar18 + 0x3c) + -1;
      }
      lVar16 = plVar18[1] + (long)iVar7 * 0x18;
      FUN_00fd85b8(lVar23,(long)*(char *)(lVar16 + 1),*(undefined8 *)(lVar16 + 0x10));
      *(int **)(lVar16 + 0x10) = piVar29;
      *(undefined1 *)(lVar16 + 1) = 0xfa;
    }
  }
  uVar25 = 0;
joined_r0x0100e1a8:
  if (param_3 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x2c);
    FUN_00ff4408(plVar18,0x19,0,param_3,0);
    uVar11 = FUN_00ff4408(plVar18,0x6c,uVar3,0,0);
    FUN_00ff4408(plVar18,0x2f,uVar3,0,param_3);
    lVar23 = plVar18[1];
    uVar4 = *(uint *)((long)plVar18 + 0x3c);
    if (lVar23 != 0) {
      *(undefined1 *)(lVar23 + (long)(int)(uVar4 - 1) * 0x18 + 3) = 0x80;
    }
    if (uVar11 < uVar4) {
      *(uint *)(lVar23 + (ulong)uVar11 * 0x18 + 8) = uVar4;
    }
    *(uint *)(plVar18[6] + 100) = uVar4 - 1;
  }
  if (-1 < (int)uVar22) {
    uVar4 = *(uint *)((long)plVar18 + 0x3c);
    if (uVar22 < uVar4) {
      *(uint *)(plVar18[1] + (ulong)uVar22 * 0x18 + 8) = uVar4;
    }
    *(uint *)(plVar18[6] + 100) = uVar4 - 1;
  }
  lVar23 = 0;
  *(int *)(param_1 + 0xe) = (int)param_1[0xe] + -1;
  do {
    iVar7 = *(int *)((long)param_1 + lVar23 + 0x94);
    if ((iVar7 != 0) && ((int)param_1[0xe] < *(int *)((long)param_1 + lVar23 + 0x90))) {
      if (*(char *)((long)param_1 + lVar23 + 0x8e) != '\0') {
        bVar6 = *(byte *)((long)param_1 + 0x1f);
        if (bVar6 < 8) {
          *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
          *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar7;
        }
        *(undefined1 *)((long)param_1 + lVar23 + 0x8e) = 0;
      }
      *(undefined4 *)((long)param_1 + lVar23 + 0x94) = 0;
    }
    lVar23 = lVar23 + 0x14;
  } while ((int)lVar23 != 200);
  return uVar25;
}

