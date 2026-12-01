// rea decompile_all
// name: FUN_00fbeac4
// address: 0xfbeac4
// body: available
// range: 0xfbeac4-0xfbf213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fbeac4(long *param_1,char *param_2,char *param_3,long *param_4)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  char *pcVar8;
  void *__dest;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  ulong uVar12;
  code *pcVar13;
  byte *pbVar14;
  char cVar15;
  uint uVar16;
  long lVar17;
  char *local_68;
  
  if (param_1[3] != 0) {
    (*DAT_0141bc60)();
  }
  lVar17 = *param_1;
  local_68 = (char *)0x0;
  if (param_2 == (char *)0x0) {
    uVar11 = 0;
    if (param_4 != (long *)0x0) goto LAB_00fbeb30;
LAB_00fbeb5c:
    if ((*(byte *)((long)param_1 + 0x2e) >> 6 & 1) != 0) goto LAB_00fbeb6c;
    goto LAB_00fbeb64;
  }
  uVar11 = 0xffffffff;
  pcVar9 = param_2;
  do {
    cVar15 = *pcVar9;
    uVar11 = uVar11 + 1;
    pcVar9 = pcVar9 + 1;
  } while (cVar15 != '\0');
  uVar11 = uVar11 & 0x3fffffff;
  if (param_4 == (long *)0x0) goto LAB_00fbeb5c;
LAB_00fbeb30:
  *param_4 = 0;
  if ((*(byte *)((long)param_1 + 0x2e) >> 6 & 1) == 0) {
    lVar17 = FUN_00fb29d8("not authorized");
    uVar11 = 1;
    *param_4 = lVar17;
    goto LAB_00fbf190;
  }
LAB_00fbeb6c:
  pcVar9 = "sqlite3_extension_init";
  if (param_3 != (char *)0x0) {
    pcVar9 = param_3;
  }
  iVar4 = uVar11 + 300;
  lVar5 = (**(code **)(lVar17 + 0x48))(lVar17,param_2);
  if (lVar5 == 0) {
    pcVar8 = (char *)FUN_00fb29d8("%s.%s",param_2,&DAT_0026d1d0);
    if (pcVar8 == (char *)0x0) {
LAB_00fbee50:
      uVar11 = 7;
    }
    else {
      lVar5 = (**(code **)(lVar17 + 0x48))(lVar17,pcVar8);
      if (DAT_0141bbd8 == 0) {
        pcVar6 = DAT_0141bc08;
LAB_00fbee64:
        (*pcVar6)(pcVar8);
      }
      else {
        if (DAT_0146b5c8 != (char *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar3 = (*DAT_0141bc18)(pcVar8);
        DAT_0146b520 = DAT_0146b520 - iVar3;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(pcVar8);
        if (DAT_0146b5c8 != (char *)0x0) {
          pcVar8 = DAT_0146b5c8;
          pcVar6 = DAT_0141bc70;
          goto LAB_00fbee64;
        }
      }
      if (lVar5 != 0) goto LAB_00fbeb98;
      if (param_4 == (long *)0x0) {
LAB_00fbeb64:
        uVar11 = 1;
      }
      else {
        iVar3 = FUN_00faf2a8();
        if (iVar3 == 0) {
          lVar5 = FUN_00fafe64(iVar4);
          *param_4 = lVar5;
          if (lVar5 == 0) goto LAB_00fbeb64;
          FUN_00fb2b08(iVar4,lVar5,"unable to open shared library [%s]",param_2);
          (**(code **)(lVar17 + 0x50))(lVar17,uVar11 + 299,lVar5);
          uVar11 = 1;
        }
        else {
          uVar11 = 1;
          *param_4 = 0;
        }
      }
    }
LAB_00fbf190:
    if (*(char *)((long)param_1 + 0x51) == '\0') {
      uVar16 = *(uint *)(param_1 + 9) & uVar11;
      lVar17 = param_1[3];
      goto joined_r0x00fbf1e8;
    }
    FUN_00fd8828(param_1);
    uVar16 = 7;
  }
  else {
LAB_00fbeb98:
    pcVar6 = (code *)(**(code **)(lVar17 + 0x58))(lVar17,lVar5,pcVar9);
    if ((param_3 == (char *)0x0) && (pcVar6 == (code *)0x0)) {
      if (param_2 == (char *)0x0) {
        uVar11 = 0;
        iVar3 = FUN_00faf2a8();
      }
      else {
        uVar11 = 0xffffffff;
        pcVar9 = param_2;
        do {
          cVar15 = *pcVar9;
          uVar11 = uVar11 + 1;
          pcVar9 = pcVar9 + 1;
        } while (cVar15 != '\0');
        uVar11 = uVar11 & 0x3fffffff;
        iVar3 = FUN_00faf2a8();
      }
      if ((iVar3 == 0) && (pcVar8 = (char *)FUN_00fafe64(uVar11 + 0x1e), pcVar8 != (char *)0x0)) {
        builtin_strncpy(pcVar8,"sqlite3_",8);
        uVar12 = (ulong)uVar11;
        do {
          uVar2 = uVar12 - 1;
          if ((long)uVar12 < 1) {
            uVar11 = 0;
            goto LAB_00fbee88;
          }
          uVar12 = uVar2;
        } while (param_2[uVar2 & 0xffffffff] != '/');
        uVar11 = (int)uVar2 + 1;
LAB_00fbee88:
        if (param_2 != (char *)0x0) {
          pbVar14 = (byte *)(param_2 + uVar11);
          bVar1 = *pbVar14;
          if (bVar1 == 0) {
            pbVar14 = &DAT_00274335;
            cVar15 = '\0';
LAB_00fbefe0:
            if (cVar15 != (&DAT_002fed8a)[*pbVar14]) goto LAB_00fbeff4;
          }
          else {
            if ((bVar1 & 0xdf) != 0x4c) {
              pcVar9 = &DAT_002fed8a + bVar1;
              pbVar14 = &DAT_00274335;
LAB_00fbefdc:
              cVar15 = *pcVar9;
              goto LAB_00fbefe0;
            }
            bVar1 = pbVar14[1];
            if (bVar1 == 0) {
              pbVar14 = &DAT_00274336;
              cVar15 = '\0';
              goto LAB_00fbefe0;
            }
            if ((bVar1 & 0xdf) != 0x49) {
              pcVar9 = &DAT_002fed8a + bVar1;
              pbVar14 = &DAT_00274336;
              goto LAB_00fbefdc;
            }
            bVar1 = pbVar14[2];
            if (bVar1 == 0) {
              cVar15 = '\0';
              pbVar14 = &DAT_00274337;
              goto LAB_00fbefe0;
            }
            if ((bVar1 & 0xdf) != 0x42) {
              pcVar9 = &DAT_002fed8a + bVar1;
              pbVar14 = &DAT_00274337;
              goto LAB_00fbefdc;
            }
          }
          uVar11 = uVar11 + 3;
        }
LAB_00fbeff4:
        pbVar14 = (byte *)(param_2 + (int)uVar11);
        iVar3 = 8;
        while( true ) {
          bVar1 = *pbVar14;
          if ((bVar1 == 0) || (bVar1 == 0x2e)) break;
          if (((byte)(&DAT_002feeb6)[bVar1] >> 1 & 1) != 0) {
            pcVar8[iVar3] = (&DAT_002fed8a)[bVar1];
            iVar3 = iVar3 + 1;
          }
          pbVar14 = pbVar14 + 1;
        }
        builtin_strncpy(pcVar8 + iVar3,"_init",6);
        pcVar6 = (code *)(**(code **)(lVar17 + 0x58))(lVar17,lVar5,pcVar8);
        pcVar9 = pcVar8;
        if (pcVar6 == (code *)0x0) goto joined_r0x00fbedc4;
        if (DAT_0141bbd8 == 0) {
          pcVar13 = DAT_0141bc08;
        }
        else {
          if (DAT_0146b5c8 != (char *)0x0) {
            (*DAT_0141bc60)();
          }
          iVar4 = (*DAT_0141bc18)(pcVar8);
          DAT_0146b520 = DAT_0146b520 - iVar4;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(pcVar8);
          if (DAT_0146b5c8 == (char *)0x0) goto LAB_00fbebe8;
          pcVar8 = DAT_0146b5c8;
          pcVar13 = DAT_0141bc70;
        }
        (*pcVar13)(pcVar8);
LAB_00fbebe8:
        iVar4 = (*pcVar6)(param_1,&local_68,&PTR_LAB_013f0b90);
        if (iVar4 == 0) {
          __dest = (void *)FUN_00fb9b4c(param_1,(long)(int)param_1[0x17] * 8 + 8);
          if (__dest == (void *)0x0) goto LAB_00fbee50;
          if (0 < (int)*(uint *)(param_1 + 0x17)) {
            memcpy(__dest,(void *)param_1[0x18],(ulong)*(uint *)(param_1 + 0x17) << 3);
          }
          FUN_00faf0e0(param_1,param_1[0x18]);
          lVar17 = param_1[0x17];
          uVar11 = 0;
          param_1[0x18] = (long)__dest;
          *(long *)((long)__dest + (long)(int)lVar17 * 8) = lVar5;
          *(int *)(param_1 + 0x17) = (int)lVar17 + 1;
          goto LAB_00fbf190;
        }
        if (param_4 != (long *)0x0) {
          lVar7 = FUN_00fb29d8("error during initialization: %s",local_68);
          *param_4 = lVar7;
        }
        pcVar9 = local_68;
        if (local_68 != (char *)0x0) {
          if (DAT_0141bbd8 == 0) {
            pcVar6 = DAT_0141bc08;
          }
          else {
            if (DAT_0146b5c8 != (char *)0x0) {
              (*DAT_0141bc60)();
            }
            iVar4 = (*DAT_0141bc18)(pcVar9);
            DAT_0146b520 = DAT_0146b520 - iVar4;
            DAT_0146b568 = DAT_0146b568 + -1;
            (*DAT_0141bc08)(pcVar9);
            if (DAT_0146b5c8 == (char *)0x0) goto LAB_00fbeef4;
            pcVar9 = DAT_0146b5c8;
            pcVar6 = DAT_0141bc70;
          }
          (*pcVar6)(pcVar9);
        }
LAB_00fbeef4:
        (**(code **)(lVar17 + 0x60))(lVar17,lVar5);
        goto LAB_00fbf188;
      }
      (**(code **)(lVar17 + 0x60))(lVar17,lVar5);
      uVar16 = 7;
      uVar11 = 7;
    }
    else {
      if (pcVar6 != (code *)0x0) goto LAB_00fbebe8;
      pcVar8 = (char *)0x0;
joined_r0x00fbedc4:
      if (param_4 != (long *)0x0) {
        lVar7 = 0;
        do {
          pcVar10 = pcVar9 + lVar7;
          lVar7 = lVar7 + 1;
        } while (*pcVar10 != '\0');
        iVar3 = FUN_00faf2a8();
        if (iVar3 == 0) {
          iVar4 = ((int)lVar7 - 1U & 0x3fffffff) + iVar4;
          pcVar10 = (char *)FUN_00fafe64(iVar4);
          *param_4 = (long)pcVar10;
          local_68 = pcVar10;
          if (pcVar10 != (char *)0x0) {
            FUN_00fb2b08(iVar4,pcVar10,"no entry point [%s] in shared library [%s]",pcVar9,param_2);
            (**(code **)(lVar17 + 0x50))(lVar17,iVar4 + -1,pcVar10);
          }
        }
        else {
          local_68 = (char *)0x0;
          *param_4 = 0;
        }
      }
      (**(code **)(lVar17 + 0x60))(lVar17,lVar5);
      if (pcVar8 != (char *)0x0) {
        if (DAT_0141bbd8 == 0) {
          pcVar6 = DAT_0141bc08;
        }
        else {
          if (DAT_0146b5c8 != (char *)0x0) {
            (*DAT_0141bc60)();
          }
          iVar4 = (*DAT_0141bc18)(pcVar8);
          DAT_0146b520 = DAT_0146b520 - iVar4;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(pcVar8);
          if (DAT_0146b5c8 == (char *)0x0) goto LAB_00fbf188;
          pcVar8 = DAT_0146b5c8;
          pcVar6 = DAT_0141bc70;
        }
        (*pcVar6)(pcVar8);
      }
LAB_00fbf188:
      uVar16 = 1;
      uVar11 = 1;
    }
    if (param_1 != (long *)0x0) goto LAB_00fbf190;
  }
  lVar17 = param_1[3];
joined_r0x00fbf1e8:
  if (lVar17 != 0) {
    (*DAT_0141bc70)();
  }
  return uVar16;
}

