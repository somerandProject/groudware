// rea decompile_all
// name: FUN_01019778
// address: 0x1019778
// body: available
// range: 0x1019778-0x101a057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_01019778(long *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  undefined2 uVar7;
  ushort uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined4 uVar21;
  long *plVar22;
  char *pcVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  int local_68;
  uint local_64;
  
  iVar1 = (int)param_1[10];
  puVar25 = (undefined8 *)param_2[3];
  lVar18 = param_2[6];
  lVar16 = *param_1;
  *(int *)(param_1 + 10) = iVar1 + 2;
  if (lVar18 == 0) {
    uVar24 = 0xfff0bdc0;
    cVar5 = *(char *)(lVar16 + 0xa1);
  }
  else {
    uVar24 = (ulong)*(uint *)(lVar16 + 0x28);
    if ((int)*(uint *)(lVar16 + 0x28) < 1) {
      uVar24 = 0;
      cVar5 = *(char *)(lVar16 + 0xa1);
    }
    else {
      uVar19 = 0;
      plVar22 = (long *)(*(long *)(lVar16 + 0x20) + 0x18);
      do {
        if (*plVar22 == lVar18) {
          uVar24 = uVar19 & 0xffffffff;
          cVar5 = *(char *)(lVar16 + 0xa1);
          goto joined_r0x0101982c;
        }
        uVar19 = uVar19 + 1;
        plVar22 = plVar22 + 4;
      } while (uVar24 != uVar19);
      cVar5 = *(char *)(lVar16 + 0xa1);
    }
  }
joined_r0x0101982c:
  if (((cVar5 == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar16 + 0x180) != (code *)0x0)) {
    uVar11 = (**(code **)(lVar16 + 0x180))
                       (*(undefined8 *)(lVar16 + 0x188),0x1b,*param_2,0,
                        *(undefined8 *)
                         (*(long *)(lVar16 + 0x20) +
                         (-(uVar24 >> 0x1f) & 0xffffffe000000000 | uVar24 << 5)),param_1[0x46]);
    if (uVar11 == 1) {
      uVar21 = 0x17;
      pcVar23 = "not authorized";
LAB_01019a80:
      FUN_00fbc9d8(param_1,pcVar23);
      *(undefined4 *)(param_1 + 3) = uVar21;
      return;
    }
    if ((uVar11 & 0xfffffffd) != 0) {
      uVar21 = 1;
      pcVar23 = "authorizer malfunction";
      goto LAB_01019a80;
    }
    if (uVar11 != 0) {
      return;
    }
  }
  FUN_0100aa64(param_1,uVar24,*(undefined4 *)(puVar25 + 7),1,*puVar25);
  plVar22 = (long *)param_1[2];
  if (plVar22 == (long *)0x0) {
    lVar16 = *param_1;
    plVar22 = (long *)FUN_00fb9b4c(lVar16,0x128);
    if (plVar22 == (long *)0x0) {
      param_1[2] = 0;
      lVar16 = param_1[0x38];
    }
    else {
      lVar18 = *(long *)(lVar16 + 8);
      *plVar22 = lVar16;
      if (lVar18 != 0) {
        *(long **)(lVar18 + 0x50) = plVar22;
      }
      plVar22[10] = 0;
      plVar22[0xb] = lVar18;
      *(long **)(lVar16 + 8) = plVar22;
      *(undefined4 *)((long)plVar22 + 0x44) = 0x26bceaa5;
      plVar22[6] = (long)param_1;
      param_1[2] = (long)plVar22;
      FUN_00ff4408(plVar22,0x9b,0,0,0);
      lVar16 = param_1[0x38];
    }
    if ((lVar16 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar22 == (long *)0x0) {
      return;
    }
  }
  local_68 = param_3;
  if (param_3 < 0) {
    local_68 = *(int *)(param_2 + 10);
  }
  piVar14 = (int *)FUN_0100ac9c(param_1,param_2);
  iVar2 = (int)param_1[10];
  uVar7 = *(undefined2 *)((long)param_2 + 0x56);
  *(int *)(param_1 + 10) = iVar2 + 1;
  if (piVar14 != (int *)0x0) {
    *piVar14 = *piVar14 + 1;
  }
  iVar10 = FUN_00ff4408(plVar22,0x3a,iVar2,0,uVar7);
  lVar16 = *plVar22;
  if ((plVar22[1] == 0) || (*(char *)(lVar16 + 0x51) != '\0')) {
    if ((piVar14 != (int *)0x0) &&
       ((*(long *)(lVar16 + 0x328) == 0 &&
        (iVar10 = *piVar14, *piVar14 = iVar10 + -1, iVar10 + -1 == 0)))) {
      if (DAT_0141bbd8 == 0) {
        piVar15 = piVar14;
        pcVar17 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (int *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar10 = (*DAT_0141bc18)(piVar14);
        DAT_0146b520 = DAT_0146b520 - iVar10;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(piVar14);
        if (DAT_0146b5c8 == (int *)0x0) goto LAB_01019aa0;
        piVar15 = DAT_0146b5c8;
        pcVar17 = DAT_0141bc70;
      }
      (*pcVar17)(piVar15);
    }
  }
  else {
    if (iVar10 < 0) {
      iVar10 = *(int *)((long)plVar22 + 0x3c) + -1;
    }
    lVar18 = plVar22[1] + (long)iVar10 * 0x18;
    pcVar23 = (char *)(lVar18 + 1);
    puVar26 = (undefined8 *)(lVar18 + 0x10);
    FUN_00fd85b8(lVar16,(long)*pcVar23,*puVar26);
    *puVar26 = 0;
    if (piVar14 == (int *)0x0) {
      *pcVar23 = '\0';
    }
    else {
      *puVar26 = piVar14;
      *pcVar23 = -6;
    }
  }
LAB_01019aa0:
  FUN_0100a8b0(param_1,iVar1,uVar24,puVar25,0x36);
  uVar11 = FUN_00ff4408(plVar22,0x6c,iVar1,0,0);
  if (*(char *)((long)param_1 + 0x1f) == '\0') {
    iVar10 = *(int *)((long)param_1 + 0x54) + 1;
    *(int *)((long)param_1 + 0x54) = iVar10;
  }
  else {
    bVar6 = *(char *)((long)param_1 + 0x1f) - 1;
    *(byte *)((long)param_1 + 0x1f) = bVar6;
    iVar10 = *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24);
  }
  FUN_0101a29c(param_1,param_2,iVar1,iVar10,0,&local_64,0,0);
  FUN_00ff4408(plVar22,0x6d,iVar2,iVar10,0);
  if (local_64 != 0) {
    lVar18 = param_1[2];
    lVar16 = *(long *)(lVar18 + 0x30);
    if (((int)local_64 < 0) && (lVar20 = *(long *)(lVar16 + 0x80), lVar20 != 0)) {
      *(undefined4 *)(lVar20 + (long)(int)~local_64 * 4) = *(undefined4 *)(lVar18 + 0x3c);
    }
    lVar20 = 0;
    lVar9 = param_1[0xe];
    *(int *)(lVar16 + 100) = *(int *)(lVar18 + 0x3c) + -1;
    *(int *)(param_1 + 0xe) = (int)lVar9 + -1;
    do {
      iVar3 = *(int *)((long)param_1 + lVar20 + 0x94);
      if ((iVar3 != 0) && ((int)param_1[0xe] < *(int *)((long)param_1 + lVar20 + 0x90))) {
        if (*(char *)((long)param_1 + lVar20 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)param_1 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
            *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar3;
          }
          *(undefined1 *)((long)param_1 + lVar20 + 0x8e) = 0;
        }
        *(undefined4 *)((long)param_1 + lVar20 + 0x94) = 0;
      }
      lVar20 = lVar20 + 0x14;
    } while ((int)lVar20 != 200);
  }
  iVar3 = iVar1 + 1;
  FUN_00ff4408(plVar22,9,iVar1,uVar11 + 1,0);
  uVar4 = *(uint *)((long)plVar22 + 0x3c);
  if (uVar11 < uVar4) {
    *(uint *)(plVar22[1] + (ulong)uVar11 * 0x18 + 8) = uVar4;
  }
  *(uint *)(plVar22[6] + 100) = uVar4 - 1;
  if (param_3 < 0) {
    FUN_00ff4408(plVar22,0x76,local_68,uVar24,0);
  }
  iVar12 = FUN_00ff4408(plVar22,0x37,iVar3,local_68,uVar24);
  lVar16 = *plVar22;
  if ((plVar22[1] == 0) || (*(char *)(lVar16 + 0x51) != '\0')) {
    if ((piVar14 == (int *)0x0) ||
       ((*(long *)(lVar16 + 0x328) != 0 ||
        (iVar12 = *piVar14, *piVar14 = iVar12 + -1, iVar12 + -1 != 0)))) goto LAB_01019d48;
    if (DAT_0141bbd8 == 0) {
      piVar15 = piVar14;
      pcVar17 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (int *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar12 = (*DAT_0141bc18)(piVar14);
      DAT_0146b520 = DAT_0146b520 - iVar12;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(piVar14);
      if (DAT_0146b5c8 == (int *)0x0) goto LAB_01019d48;
      piVar15 = DAT_0146b5c8;
      pcVar17 = DAT_0141bc70;
    }
    (*pcVar17)(piVar15);
    lVar16 = plVar22[1];
  }
  else {
    if (iVar12 < 0) {
      iVar12 = *(int *)((long)plVar22 + 0x3c) + -1;
    }
    lVar18 = plVar22[1] + (long)iVar12 * 0x18;
    pcVar23 = (char *)(lVar18 + 1);
    puVar25 = (undefined8 *)(lVar18 + 0x10);
    FUN_00fd85b8(lVar16,(long)*pcVar23,*puVar25);
    *puVar25 = 0;
    if (piVar14 == (int *)0x0) {
      *pcVar23 = '\0';
    }
    else {
      *puVar25 = piVar14;
      *pcVar23 = -6;
    }
LAB_01019d48:
    lVar16 = plVar22[1];
  }
  if (lVar16 != 0) {
    *(byte *)(lVar16 + (long)*(int *)((long)plVar22 + 0x3c) * 0x18 + -0x15) =
         (byte)((uint)param_3 >> 0x1d) & 4 ^ 5;
  }
  uVar11 = FUN_00ff4408(plVar22,0x6a,iVar2,0,0);
  iVar12 = *(int *)((long)plVar22 + 0x3c);
  if ((piVar14 != (int *)0x0) && (*(char *)((long)param_2 + 0x5a) != '\0')) {
    iVar13 = iVar12 + 3;
    FUN_00ff4408(plVar22,0x10,0,iVar13,0);
    uVar8 = *(ushort *)((long)param_2 + 0x56);
    iVar12 = *(int *)((long)plVar22 + 0x3c);
    iVar13 = FUN_00ff4408(plVar22,99,iVar2,iVar13,iVar10);
    if ((plVar22[1] != 0) && (*(char *)(*plVar22 + 0x51) == '\0')) {
      if (iVar13 < 0) {
        iVar13 = *(int *)((long)plVar22 + 0x3c) + -1;
      }
      lVar16 = plVar22[1] + (long)iVar13 * 0x18;
      FUN_00fd85b8(*plVar22,(long)*(char *)(lVar16 + 1),*(undefined8 *)(lVar16 + 0x10));
      *(undefined8 *)(lVar16 + 0x10) = 0;
      *(uint *)(lVar16 + 0x10) = (uint)uVar8;
      *(undefined1 *)(lVar16 + 1) = 0xf2;
    }
    FUN_0101a588(param_1,2,param_2);
  }
  FUN_00ff4408(plVar22,100,iVar2,iVar10,iVar3);
  FUN_00ff4408(plVar22,0x69,iVar3,0,0xffffffff);
  FUN_00ff4408(plVar22,0x6e,iVar3,iVar10,0);
  if (plVar22[1] != 0) {
    *(undefined1 *)(plVar22[1] + (long)*(int *)((long)plVar22 + 0x3c) * 0x18 + -0x15) = 0x10;
  }
  if (iVar10 != 0) {
    bVar6 = *(byte *)((long)param_1 + 0x1f);
    if (bVar6 < 8) {
      if (*(int *)((long)param_1 + 0x94) == iVar10) {
        param_1 = param_1 + 0x11;
      }
      else if ((int)param_1[0x15] == iVar10) {
        param_1 = (long *)((long)param_1 + 0x9c);
      }
      else if (*(int *)((long)param_1 + 0xbc) == iVar10) {
        param_1 = param_1 + 0x16;
      }
      else if ((int)param_1[0x1a] == iVar10) {
        param_1 = (long *)((long)param_1 + 0xc4);
      }
      else if (*(int *)((long)param_1 + 0xe4) == iVar10) {
        param_1 = param_1 + 0x1b;
      }
      else if ((int)param_1[0x1f] == iVar10) {
        param_1 = (long *)((long)param_1 + 0xec);
      }
      else if (*(int *)((long)param_1 + 0x10c) == iVar10) {
        param_1 = param_1 + 0x20;
      }
      else if ((int)param_1[0x24] == iVar10) {
        param_1 = (long *)((long)param_1 + 0x114);
      }
      else if (*(int *)((long)param_1 + 0x134) == iVar10) {
        param_1 = param_1 + 0x25;
      }
      else {
        if ((int)param_1[0x29] != iVar10) {
          *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
          *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar10;
          goto LAB_01019f9c;
        }
        param_1 = (long *)((long)param_1 + 0x13c);
      }
      *(undefined1 *)((long)param_1 + 6) = 1;
    }
  }
LAB_01019f9c:
  FUN_00ff4408(plVar22,5,iVar2,iVar12,0);
  uVar4 = *(uint *)((long)plVar22 + 0x3c);
  if (uVar11 < uVar4) {
    *(uint *)(plVar22[1] + (ulong)uVar11 * 0x18 + 8) = uVar4;
  }
  *(uint *)(plVar22[6] + 100) = uVar4 - 1;
  FUN_00ff4408(plVar22,0x3d,iVar1,0,0);
  FUN_00ff4408(plVar22,0x3d,iVar3,0,0);
  FUN_00ff4408(plVar22,0x3d,iVar2,0,0);
  return;
}

