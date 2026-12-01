// rea decompile_all
// name: FUN_00fb2ff0
// address: 0xfb2ff0
// body: available
// range: 0xfb2ff0-0xfb390f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fb2ff0(long param_1,long *param_2,undefined8 *param_3,uint param_4,uint *param_5)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  long lVar9;
  char cVar10;
  __pid_t _Var11;
  int iVar12;
  int iVar13;
  long lVar14;
  int *piVar15;
  undefined *puVar16;
  size_t sVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long *plVar21;
  uint uVar22;
  code *pcVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  long *plVar27;
  undefined4 *puVar28;
  undefined4 uVar29;
  char *pcVar30;
  ushort uVar31;
  int *piVar32;
  undefined4 local_528;
  long local_508;
  long lStack_500;
  long local_300;
  long lStack_2f8;
  uint local_2f0;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined1 uStack_281;
  long local_280;
  long lStack_278;
  
  iVar12 = DAT_0146b960;
  uVar2 = param_4 & 0xffffff00;
  if (((param_4 >> 2 & 1) == 0) ||
     (((bVar8 = true, uVar2 != 0x800 && (uVar2 != 0x4000)) && (uVar2 != 0x80000)))) {
    bVar8 = false;
  }
  _Var11 = getpid();
  if (iVar12 != _Var11) {
    DAT_0146b960 = getpid();
    iVar12 = FUN_00faf2a8();
    if (iVar12 == 0) {
      if ((DAT_0141bbdc == 0) || (lVar14 = (*DAT_0141bc50)(5), lVar14 == 0)) {
        DAT_0146b600 = 0;
      }
      else {
        (*DAT_0141bc60)();
        DAT_0146b600 = 0;
        (*DAT_0141bc70)(lVar14);
      }
    }
  }
  param_3[0xb] = 0;
  param_3[10] = 0;
  param_3[0xd] = 0;
  param_3[0xc] = 0;
  param_3[7] = 0;
  param_3[6] = 0;
  param_3[9] = 0;
  param_3[8] = 0;
  param_3[3] = 0;
  param_3[2] = 0;
  param_3[5] = 0;
  param_3[4] = 0;
  param_3[1] = 0;
  *param_3 = 0;
  plVar27 = param_2;
  if (uVar2 == 0x100) {
    iVar12 = (*(code *)PTR_stat_0141c098)(param_2,&local_508);
    if (iVar12 == 0) {
      if ((DAT_0141bbdc != 0) && (lVar14 = (*DAT_0141bc50)(2), lVar14 != 0)) {
        (*DAT_0141bc60)();
      }
      plVar21 = DAT_0146b940;
      if (DAT_0146b940 == (long *)0x0) {
        piVar15 = (int *)0x0;
      }
      else {
        do {
          if ((*plVar21 == local_508) && (plVar21[1] == lStack_500)) {
            plVar21 = plVar21 + 6;
            piVar15 = (int *)*plVar21;
            if (piVar15 == (int *)0x0) goto joined_r0x00fb3218;
            if (piVar15[1] != param_4) goto LAB_00fb3194;
            goto LAB_00fb31b0;
          }
          plVar1 = plVar21 + 7;
          plVar21 = (long *)*plVar1;
        } while ((long *)*plVar1 != (long *)0x0);
        piVar15 = (int *)0x0;
      }
      goto joined_r0x00fb3218;
    }
    goto LAB_00fb30fc;
  }
  if (param_2 == (long *)0x0) {
    plVar27 = &local_508;
    iVar12 = FUN_00fca250(0x202,&local_508);
    if (iVar12 != 0) {
      return iVar12;
    }
    iVar12 = -1;
  }
  else {
    iVar12 = -1;
  }
  goto LAB_00fb3250;
  while (piVar15[1] != param_4) {
LAB_00fb3194:
    piVar32 = piVar15;
    piVar15 = *(int **)(piVar32 + 2);
    if (piVar15 == (int *)0x0) goto joined_r0x00fb3218;
  }
  plVar21 = (long *)(piVar32 + 2);
LAB_00fb31b0:
  *plVar21 = *(long *)(piVar15 + 2);
joined_r0x00fb3218:
  if ((DAT_0141bbdc != 0) && (lVar14 = (*DAT_0141bc50)(2), lVar14 != 0)) {
    (*DAT_0141bc70)();
  }
  if (piVar15 == (int *)0x0) {
LAB_00fb30fc:
    iVar12 = FUN_00faf2a8();
    if ((iVar12 != 0) || (piVar15 = (int *)FUN_00fafe64(0x10), piVar15 == (int *)0x0)) {
      return 7;
    }
    iVar12 = -1;
  }
  else {
    iVar12 = *piVar15;
  }
  param_3[6] = piVar15;
LAB_00fb3250:
  uVar3 = param_4 & 8;
  uVar26 = param_4 & 1;
  uVar5 = param_4 & 2 | (param_4 & 4) << 4;
  if ((param_4 & 0x10) != 0) {
    uVar5 = uVar5 | 0x8080;
  }
  if (iVar12 < 0) {
    uVar4 = param_4 & 0x80800;
    if (uVar4 == 0) {
      uVar29 = 0;
      uVar22 = 0;
      if (uVar3 != 0) {
        uVar22 = 0x180;
      }
      local_528 = 0;
    }
    else {
      if (plVar27 == (long *)0x0) {
        uVar25 = 0;
      }
      else {
        uVar25 = 0;
        do {
          uVar24 = uVar25;
          uVar25 = uVar24 + 1;
        } while (*(char *)((long)plVar27 + uVar24) != '\0');
        uVar25 = uVar24 & 0x3fffffff;
      }
      do {
        uVar24 = uVar25;
        uVar25 = uVar24 - 1;
      } while (*(char *)((long)plVar27 + (uVar24 - 1)) != '-');
      __memcpy_chk(&local_280,plVar27,uVar24 - 1,0x201);
      (&uStack_281)[uVar24] = 0;
      iVar12 = (*(code *)PTR_stat_0141c098)(&local_280,&local_300);
      if (iVar12 != 0) {
        return 0x70a;
      }
      uVar22 = local_2f0 & 0x1ff;
      local_528 = local_2e4;
      uVar29 = local_2e8;
    }
    iVar12 = FUN_00fc9f60(plVar27,uVar5 | 0x20000,uVar22);
    if (-1 < iVar12) {
joined_r0x00fb35c8:
      if (uVar4 != 0) {
        (*(code *)PTR_FUN_0141c218)(iVar12,uVar29,local_528);
      }
      goto LAB_00fb327c;
    }
    piVar15 = (int *)__errno();
    if ((((param_4 & 0x12) == 2) && (*piVar15 != 0x15)) &&
       (iVar12 = FUN_00fc9f60(plVar27,uVar5 & 0x3ffb0 | 0x20000,uVar22), -1 < iVar12)) {
      param_4 = param_4 & 0xfffffff8 | 1;
      uVar26 = 1;
      goto joined_r0x00fb35c8;
    }
    iVar13 = 0xe;
    FUN_00fb2bac(0xe,"cannot open file at line %d of [%.10s]",0x7a25,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    iVar12 = *piVar15;
    plVar21 = (long *)&DAT_002bc31a;
    if (plVar27 != (long *)0x0) {
      plVar21 = plVar27;
    }
    pcVar30 = "open";
    uVar19 = 0xe;
    uVar20 = 0x7a25;
  }
  else {
LAB_00fb327c:
    if (param_5 != (uint *)0x0) {
      *param_5 = param_4;
    }
    piVar15 = (int *)param_3[6];
    if (piVar15 != (int *)0x0) {
      *piVar15 = iVar12;
      piVar15[1] = param_4;
    }
    if (uVar3 != 0) {
      (*(code *)PTR_unlink_0141c1b8)(plVar27);
    }
    uVar5 = uVar3 << 2;
    if (uVar26 != 0) {
      uVar5 = uVar3 << 2 | 2;
    }
    if (uVar2 != 0x100) {
      uVar5 = uVar5 | 0x80;
    }
    *(int *)(param_3 + 3) = iVar12;
    uVar2 = uVar5 | 8;
    if (!bVar8) {
      uVar2 = uVar5;
    }
    uVar31 = (ushort)uVar2 | (ushort)(param_4 & 0x40);
    param_3[1] = param_1;
    param_3[7] = param_2;
    *(ushort *)((long)param_3 + 0x1e) = uVar31;
    param_3[0xc] = DAT_0141bd08;
    if ((param_2 != (long *)0x0) && ((param_4 & 0x40) != 0)) {
      uVar25 = 0;
      do {
        uVar24 = uVar25;
        uVar25 = uVar24 + 1;
      } while (*(char *)((long)param_2 + uVar24) != '\0');
      pcVar30 = (char *)((long)param_2 + (uVar24 & 0x3fffffff) + 1);
      cVar10 = *pcVar30;
      while (cVar10 != '\0') {
        iVar13 = strcmp(pcVar30,"psow");
        uVar25 = 0;
        do {
          lVar14 = uVar25 + 1;
          uVar25 = uVar25 + 1;
        } while (pcVar30[lVar14] != '\0');
        if (iVar13 == 0) {
          cVar10 = FUN_01035900(pcVar30 + (uVar25 & 0x3fffffff) + 1,1,1);
          if (cVar10 == '\0') goto LAB_00fb340c;
          uVar31 = *(ushort *)((long)param_3 + 0x1e);
          break;
        }
        lVar14 = 1;
        do {
          lVar9 = lVar14 + (uVar25 & 0x3fffffff);
          lVar14 = lVar14 + 1;
        } while (pcVar30[lVar9] != '\0');
        pcVar30 = pcVar30 + (uVar25 & 0x3fffffff) + 1 + ((ulong)((int)lVar14 - 2) & 0x3fffffff) + 1;
        cVar10 = *pcVar30;
      }
    }
    *(ushort *)((long)param_3 + 0x1e) = uVar31 | 0x10;
LAB_00fb340c:
    iVar13 = strcmp(*(char **)(param_1 + 0x18),"unix-excl");
    if (iVar13 != 0) {
      if (uVar2 >> 7 == 0) goto LAB_00fb3424;
LAB_00fb3488:
      puVar16 = &DAT_013f0488;
LAB_00fb3490:
      *(undefined4 *)(param_3 + 4) = 0;
      goto LAB_00fb3494;
    }
    *(ushort *)((long)param_3 + 0x1e) = *(ushort *)((long)param_3 + 0x1e) | 1;
    if (uVar2 >> 7 != 0) goto LAB_00fb3488;
LAB_00fb3424:
    puVar16 = (undefined *)(*(code *)**(undefined8 **)(param_1 + 0x20))(param_2,param_3);
    if (puVar16 == &DAT_013f03f0) {
      if ((DAT_0141bbdc != 0) && (lVar14 = (*DAT_0141bc50)(2), lVar14 != 0)) {
        (*DAT_0141bc60)();
      }
      iVar13 = (*(code *)PTR_fstat_0141c0b0)(*(undefined4 *)(param_3 + 3),&local_280);
      if (iVar13 == 0) {
        lStack_2f8 = lStack_278;
        local_300 = local_280;
        for (plVar27 = DAT_0146b940; plVar27 != (long *)0x0; plVar27 = (long *)plVar27[7]) {
          if (local_280 == *plVar27 && lStack_278 == plVar27[1]) {
            *(int *)(plVar27 + 3) = (int)plVar27[3] + 1;
            goto LAB_00fb38fc;
          }
        }
        iVar13 = FUN_00faf2a8();
        if ((iVar13 != 0) || (plVar27 = (long *)FUN_00fafe64(0x48), plVar27 == (long *)0x0)) {
          iVar13 = 7;
          goto LAB_00fb36f0;
        }
        plVar27[5] = 0;
        plVar27[4] = 0;
        plVar27[7] = 0;
        plVar27[6] = 0;
        plVar27[3] = 0;
        plVar27[2] = 0;
        plVar27[7] = (long)DAT_0146b940;
        plVar27[8] = 0;
        *(undefined4 *)(plVar27 + 3) = 1;
        plVar27[1] = lStack_2f8;
        *plVar27 = local_300;
        if (DAT_0146b940 != (long *)0x0) {
          DAT_0146b940[8] = (long)plVar27;
        }
        DAT_0146b940 = plVar27;
LAB_00fb38fc:
        iVar13 = 0;
        param_3[2] = plVar27;
      }
      else {
        piVar15 = (int *)__errno();
        iVar7 = *piVar15;
        *(int *)(param_3 + 4) = iVar7;
        iVar13 = 0x16;
        if (iVar7 != 0x4b) {
          iVar13 = 10;
        }
LAB_00fb36f0:
        iVar12 = (*(code *)PTR_close_0141c050)(iVar12);
        if (iVar12 != 0) {
          if (param_3 == (undefined8 *)0x0) {
            puVar28 = (undefined4 *)0x0;
          }
          else {
            puVar28 = (undefined4 *)param_3[7];
          }
          puVar18 = (undefined4 *)__errno();
          puVar6 = &DAT_002bc31a;
          if (puVar28 != (undefined4 *)0x0) {
            puVar6 = puVar28;
          }
          FUN_00fb2bac(0x100a,"os_unix.c:%d: (%d) %s(%s) - %s",0x7848,*puVar18,"close",puVar6);
        }
        iVar12 = -1;
      }
      if ((DAT_0141bbdc != 0) && (lVar14 = (*DAT_0141bc50)(2), lVar14 != 0)) {
        (*DAT_0141bc70)();
      }
      puVar16 = &DAT_013f03f0;
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if (puVar16 != &DAT_013f0520) goto LAB_00fb3490;
      sVar17 = strlen((char *)param_2);
      iVar13 = FUN_00faf2a8();
      if (iVar13 == 0) {
        iVar13 = (int)sVar17 + 6;
        lVar14 = FUN_00fafe64((long)iVar13);
        if (lVar14 == 0) goto LAB_00fb3470;
        FUN_00fb2b08(iVar13,lVar14,"%s.lock",param_2);
        iVar13 = 0;
      }
      else {
        lVar14 = 0;
LAB_00fb3470:
        iVar13 = 7;
      }
      param_3[5] = lVar14;
      puVar16 = &DAT_013f0520;
      *(undefined4 *)(param_3 + 4) = 0;
    }
    if (iVar13 == 0) {
LAB_00fb3494:
      *param_3 = puVar16;
      FUN_00fc9b3c(param_3);
      return 0;
    }
    if ((iVar12 < 0) || (iVar12 = (*(code *)PTR_close_0141c050)(iVar12), iVar12 == 0))
    goto LAB_00fb381c;
    plVar27 = (long *)param_3[7];
    piVar15 = (int *)__errno();
    iVar12 = *piVar15;
    plVar21 = (long *)&DAT_002bc31a;
    if (plVar27 != (long *)0x0) {
      plVar21 = plVar27;
    }
    pcVar30 = "close";
    uVar19 = 0x100a;
    uVar20 = 0x789d;
  }
  FUN_00fb2bac(uVar19,"os_unix.c:%d: (%d) %s(%s) - %s",uVar20,iVar12,pcVar30,plVar21);
LAB_00fb381c:
  lVar14 = param_3[6];
  if (lVar14 == 0) {
    return iVar13;
  }
  if (DAT_0141bbd8 == 0) {
    pcVar23 = DAT_0141bc08;
  }
  else {
    if (DAT_0146b5c8 != 0) {
      (*DAT_0141bc60)();
    }
    iVar12 = (*DAT_0141bc18)(lVar14);
    DAT_0146b520 = DAT_0146b520 - iVar12;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(lVar14);
    if (DAT_0146b5c8 == 0) {
      return iVar13;
    }
    lVar14 = DAT_0146b5c8;
    pcVar23 = DAT_0141bc70;
  }
  (*pcVar23)(lVar14);
  return iVar13;
}

