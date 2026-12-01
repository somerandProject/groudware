// rea decompile_all
// name: FUN_00fd1664
// address: 0xfd1664
// body: available
// range: 0xfd1664-0xfd1b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00fd1664(long *param_1,int param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined *puVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  long local_68;
  
  if ((*(byte *)((long)param_1 + 0x14) < 2) && (*(byte *)((long)param_1 + 0x15) < 2)) {
    return 0;
  }
  FUN_00fd13bc(param_1);
  puVar9 = (undefined8 *)param_1[10];
  puVar6 = (undefined *)*puVar9;
  if (puVar6 == (undefined *)0x0) {
LAB_00fd1850:
    iVar3 = 0;
  }
  else if (puVar6 == &DAT_013f05b8) {
    plVar10 = (long *)puVar9[1];
    pcVar7 = DAT_0141bc08;
joined_r0x00fd1734:
    DAT_0141bc08 = pcVar7;
    if (plVar10 != (long *)0x0) {
      plVar11 = (long *)*plVar10;
      if (DAT_0141bbd8 != 0) goto code_r0x00fd1780;
      goto LAB_00fd1768;
    }
    iVar3 = 0;
    puVar9[3] = 0;
    puVar9[2] = 0;
    puVar9[5] = 0;
    puVar9[4] = 0;
    puVar9[1] = 0;
    *puVar9 = 0;
    *puVar9 = 0;
  }
  else {
    cVar2 = *(char *)((long)param_1 + 9);
    if (cVar2 == '\x01') {
LAB_00fd17fc:
      if (param_1[0xc] == 0) goto LAB_00fd1904;
      lVar5 = param_1[0x19];
      if ((param_2 == 0) && (lVar5 != 0)) {
        iVar3 = (**(code **)(puVar6 + 0x18))(puVar9,&DAT_002ff13f,0x1c,0);
      }
      else {
        iVar3 = (**(code **)(puVar6 + 0x20))(puVar9,0);
      }
      if (iVar3 == 0) {
        if (*(char *)((long)param_1 + 0xb) == '\0') {
          iVar3 = (**(code **)(*(long *)param_1[10] + 0x28))
                            ((long *)param_1[10],*(byte *)((long)param_1 + 0xf) | 0x10);
        }
        else {
          iVar3 = 0;
        }
        if (((iVar3 == 0) && (0 < lVar5)) &&
           (iVar3 = (**(code **)(*(long *)param_1[10] + 0x30))((long *)param_1[10],&local_68),
           iVar3 == 0)) {
          if (local_68 <= lVar5) goto LAB_00fd1904;
          iVar3 = (**(code **)(*(long *)param_1[10] + 0x20))((long *)param_1[10],lVar5);
        }
      }
    }
    else {
      if (cVar2 != '\x03') {
        if (((char)param_1[1] == '\0') || (cVar2 == '\x05')) {
          lVar5 = param_1[2];
          (**(code **)(puVar6 + 8))(puVar9);
          *puVar9 = 0;
          if ((char)lVar5 != '\0') goto LAB_00fd1850;
          iVar3 = (**(code **)(*param_1 + 0x30))(*param_1,param_1[0x1b],0);
          goto LAB_00fd190c;
        }
        goto LAB_00fd17fc;
      }
      if (param_1[0xc] != 0) {
        iVar3 = (**(code **)(puVar6 + 0x20))(puVar9,0);
        if (iVar3 == 0) {
          if (*(char *)((long)param_1 + 0xc) == '\0') goto LAB_00fd1904;
          iVar3 = (**(code **)(*(long *)param_1[10] + 0x28))
                            ((long *)param_1[10],*(undefined1 *)((long)param_1 + 0xf));
        }
        goto LAB_00fd1908;
      }
LAB_00fd1904:
      iVar3 = 0;
    }
LAB_00fd1908:
    param_1[0xc] = 0;
  }
LAB_00fd190c:
  FUN_00fd12e0(param_1[8]);
  plVar10 = (long *)param_1[0x22];
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  if (*plVar10 != 0) {
    do {
      FUN_00fcd8f4();
    } while (*plVar10 != 0);
    plVar10 = (long *)param_1[0x22];
  }
  if (plVar10[8] != 0) {
    lVar5 = *plVar10;
    uVar8 = *(uint *)((long)param_1 + 0x1c);
    while (lVar5 != 0) {
      puVar1 = (uint *)(lVar5 + 0x28);
      lVar5 = *(long *)(lVar5 + 0x38);
      if (uVar8 < *puVar1) {
        FUN_00fcd8f4();
      }
    }
    if (uVar8 == 0) {
      if (plVar10[9] == 0) {
        uVar8 = 0;
      }
      else {
        memset(*(void **)(plVar10[9] + 8),0,(long)(int)plVar10[4]);
        uVar8 = 1;
      }
    }
    (*DAT_0141bcd8)(plVar10[8],uVar8 + 1);
  }
  lVar5 = param_1[0x23];
  if (lVar5 == 0) {
    if ((param_3 != 0) && (iVar3 == 0)) {
      if (*(uint *)((long)param_1 + 0x1c) < *(uint *)((long)param_1 + 0x24)) {
        iVar3 = FUN_00fd3ad4(param_1);
      }
      else {
        iVar3 = 0;
      }
    }
  }
  else if (*(char *)(lVar5 + 0x40) != '\0') {
    if (*(char *)(lVar5 + 0x3f) == '\0') {
      (**(code **)(**(long **)(lVar5 + 8) + 0x70))(*(long **)(lVar5 + 8),0,1,9);
    }
    *(undefined1 *)(lVar5 + 0x40) = 0;
    *(undefined1 *)(lVar5 + 0x43) = 0;
  }
  if ((param_3 == 0) || (iVar3 != 0)) {
LAB_00fd1a10:
    cVar2 = (char)param_1[1];
  }
  else {
    lVar5 = *(long *)param_1[9];
    if (lVar5 != 0) {
      iVar4 = (**(code **)(lVar5 + 0x50))((long *)param_1[9],0x16,0);
      iVar3 = 0;
      if (iVar4 != 0xc) {
        iVar3 = iVar4;
      }
      goto LAB_00fd1a10;
    }
    iVar3 = 0;
    cVar2 = (char)param_1[1];
  }
  if (cVar2 == '\0') {
    lVar5 = param_1[0x23];
    if (lVar5 == 0) {
LAB_00fd1adc:
      lVar5 = *(long *)param_1[9];
      if (lVar5 == 0) {
        iVar4 = 0;
      }
      else {
        if (*(char *)((long)param_1 + 0x11) == '\0') {
          iVar4 = (**(code **)(lVar5 + 0x40))((long *)param_1[9],1);
        }
        else {
          iVar4 = 0;
        }
        if (*(char *)((long)param_1 + 0x15) != '\x05') {
          *(undefined1 *)((long)param_1 + 0x15) = 1;
        }
      }
      *(undefined1 *)((long)param_1 + 0x16) = 0;
      goto LAB_00fd1a1c;
    }
    if (*(char *)(lVar5 + 0x3f) != '\0') {
      *(undefined1 *)(lVar5 + 0x3f) = 0;
      iVar4 = (**(code **)(**(long **)(lVar5 + 8) + 0x70))
                        (*(long **)(lVar5 + 8),*(short *)(lVar5 + 0x3c) + 3,1,6);
      if (iVar4 != 0) {
        iVar4 = 0;
        *(undefined1 *)(lVar5 + 0x3f) = 1;
        goto LAB_00fd1a1c;
      }
      if (*(char *)(lVar5 + 0x3f) == '\0') goto LAB_00fd1adc;
    }
  }
  iVar4 = 0;
LAB_00fd1a1c:
  if (iVar3 != 0) {
    iVar4 = iVar3;
  }
  *(undefined1 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x14) = 1;
  return iVar4;
code_r0x00fd1780:
  if (DAT_0146b5c8 != 0) {
    (*DAT_0141bc60)();
  }
  iVar3 = (*DAT_0141bc18)(plVar10);
  DAT_0146b520 = DAT_0146b520 - iVar3;
  DAT_0146b568 = DAT_0146b568 + -1;
  (*DAT_0141bc08)(plVar10);
  plVar10 = plVar11;
  pcVar7 = DAT_0141bc08;
  if (DAT_0146b5c8 != 0) {
    plVar10 = (long *)DAT_0146b5c8;
    pcVar7 = DAT_0141bc70;
LAB_00fd1768:
    (*pcVar7)(plVar10);
    plVar10 = plVar11;
    pcVar7 = DAT_0141bc08;
  }
  goto joined_r0x00fd1734;
}

