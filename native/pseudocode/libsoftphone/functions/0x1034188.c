// rea decompile_all
// name: FUN_01034188
// address: 0x1034188
// body: available
// range: 0x1034188-0x1034a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_01034188(long *param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  char *__s1;
  char *__s2;
  int *piVar14;
  long *plVar15;
  undefined1 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  uint local_84;
  uint local_80;
  int local_7c;
  ulong local_78;
  int local_6c;
  
  if (param_3 == (undefined8 *)0x0) {
    return 0;
  }
  if (param_1[0x50] != 0) {
    return 0;
  }
  if (param_3[0xe] != 0) {
    return 0;
  }
  lVar19 = *param_1;
  lVar11 = FUN_0101a910(param_1);
  if (lVar11 != 0) {
    return 0;
  }
  if ((*(byte *)((long)param_2 + 0x46) >> 4 & 1) != 0) {
    return 0;
  }
  if ((param_4 == 10) &&
     ((*(short *)((long)param_2 + 0x3c) < 0 ||
      (param_4 = (uint)*(byte *)((long)param_2 + 0x47), *(byte *)((long)param_2 + 0x47) == 10)))) {
    param_4 = 2;
  }
  piVar14 = (int *)param_3[5];
  if (*piVar14 != 1) {
    return 0;
  }
  if (*(long *)(piVar14 + 0xc) != 0) {
    return 0;
  }
  if (param_3[6] != 0) {
    return 0;
  }
  if (param_3[9] != 0) {
    return 0;
  }
  if (param_3[7] != 0) {
    return 0;
  }
  if (param_3[0xc] != 0) {
    return 0;
  }
  if (param_3[10] != 0) {
    return 0;
  }
  if ((*(ushort *)((long)param_3 + 10) & 1) != 0) {
    return 0;
  }
  if (*(int *)*param_3 != 1) {
    return 0;
  }
  if (*(char *)**(undefined8 **)((int *)*param_3 + 2) != 't') {
    return 0;
  }
  puVar12 = (undefined8 *)FUN_010181c0(param_1,0,piVar14 + 2);
  if (puVar12 == (undefined8 *)0x0) {
    return 0;
  }
  if (puVar12 == param_2) {
    return 0;
  }
  if ((*(byte *)((long)puVar12 + 0x46) >> 5 & 1) != (*(byte *)((long)param_2 + 0x46) >> 5 & 1)) {
    return 0;
  }
  if ((*(byte *)((long)puVar12 + 0x46) >> 4 & 1) != 0) {
    return 0;
  }
  if (puVar12[3] != 0) {
    return 0;
  }
  uVar4 = *(ushort *)((long)param_2 + 0x3e);
  if (uVar4 != *(ushort *)((long)puVar12 + 0x3e)) {
    return 0;
  }
  if (*(short *)((long)param_2 + 0x3c) != *(short *)((long)puVar12 + 0x3c)) {
    return 0;
  }
  if (0 < (short)uVar4) {
    lVar11 = 0;
    lVar17 = param_2[1];
    lVar18 = puVar12[1];
    do {
      if (*(char *)(lVar17 + lVar11 + 0x29) != *(char *)(lVar18 + lVar11 + 0x29)) {
        return 0;
      }
      uVar13 = FUN_01034f40(*(undefined8 *)(lVar17 + lVar11 + 0x20),
                            *(undefined8 *)(lVar18 + lVar11 + 0x20));
      if ((int)uVar13 == 0) {
        return uVar13;
      }
      if ((*(char *)(lVar17 + lVar11 + 0x28) != '\0') && (*(char *)(lVar18 + lVar11 + 0x28) == '\0')
         ) {
        return 0;
      }
      if (lVar11 != 0) {
        __s1 = *(char **)(lVar17 + lVar11 + 0x10);
        __s2 = *(char **)(lVar18 + lVar11 + 0x10);
        if ((__s1 != (char *)0x0) == (__s2 == (char *)0x0)) {
          return 0;
        }
        if ((__s1 != (char *)0x0) && (iVar6 = strcmp(__s1,__s2), iVar6 != 0)) {
          return 0;
        }
      }
      lVar11 = lVar11 + 0x30;
    } while ((ulong)uVar4 * 0x30 != lVar11);
  }
  lVar11 = param_2[2];
  if (lVar11 == 0) {
    bVar5 = false;
  }
  else {
    lVar17 = puVar12[2];
    if (lVar17 == 0) {
      return 0;
    }
    bVar5 = false;
    do {
      lVar18 = lVar17;
      if (*(char *)(lVar11 + 0x5a) != '\0') {
        bVar5 = true;
      }
      while (uVar13 = FUN_01034fac(lVar11,lVar18), (int)uVar13 == 0) {
        plVar15 = (long *)(lVar18 + 0x28);
        lVar18 = *plVar15;
        if (*plVar15 == 0) {
          return uVar13;
        }
      }
      lVar11 = *(long *)(lVar11 + 0x28);
    } while (lVar11 != 0);
  }
  if ((param_2[6] != 0) && (iVar6 = FUN_01010e0c(puVar12[6],param_2[6],0xffffffff), iVar6 != 0)) {
    return 0;
  }
  uVar10 = *(uint *)(lVar19 + 0x2c);
  if ((uVar10 >> 0x13 & 1) == 0) {
    if ((uVar10 >> 7 & 1) != 0) {
      return 0;
    }
  }
  else {
    if (param_2[4] != 0) {
      return 0;
    }
    if ((uVar10 >> 7 & 1) != 0) {
      return 0;
    }
  }
  if (puVar12[0xd] == 0) {
    local_78 = 0xfff0bdc0;
  }
  else {
    uVar10 = *(uint *)(lVar19 + 0x28);
    if ((int)uVar10 < 1) {
      local_78 = 0;
    }
    else {
      local_78 = 0;
      plVar15 = (long *)(*(long *)(lVar19 + 0x20) + 0x18);
      do {
        if (*plVar15 == puVar12[0xd]) goto LAB_01034474;
        plVar15 = plVar15 + 4;
        local_78 = local_78 + 1;
      } while (uVar10 != local_78);
      local_78 = (ulong)uVar10;
    }
  }
LAB_01034474:
  lVar11 = FUN_0100a3c8(param_1);
  FUN_01012794(param_1,local_78);
  iVar1 = (int)param_1[10];
  iVar6 = iVar1 + 1;
  *(int *)(param_1 + 10) = iVar1 + 2;
  iVar7 = FUN_01034a88(param_1,param_5,param_2);
  cVar2 = *(char *)((long)param_1 + 0x1f);
  if (cVar2 == '\0') {
    local_7c = *(int *)((long)param_1 + 0x54) + 1;
    local_6c = local_7c;
  }
  else {
    *(byte *)((long)param_1 + 0x1f) = cVar2 - 1U;
    local_6c = *(int *)((long)param_1 + (ulong)(byte)(cVar2 - 1U) * 4 + 0x24);
    if (cVar2 != '\x01') {
      *(byte *)((long)param_1 + 0x1f) = cVar2 - 2U;
      local_7c = *(int *)((long)param_1 + (ulong)(byte)(cVar2 - 2U) * 4 + 0x24);
      goto LAB_01034514;
    }
    local_7c = *(int *)((long)param_1 + 0x54);
  }
  local_7c = local_7c + 1;
  *(int *)((long)param_1 + 0x54) = local_7c;
LAB_01034514:
  FUN_0100a8b0(param_1,iVar6,param_5,param_2,0x37);
  if (((*(byte *)(lVar19 + 0x2f) >> 3 & 1) == 0) &&
     ((((*(short *)((long)param_2 + 0x3c) < 0 && (param_2[2] != 0)) || (bVar5)) ||
      (param_4 - 3 < 0xfffffffe)))) {
    uVar8 = FUN_00ff4408(lVar11,0x6c,iVar6,0,0);
    local_84 = FUN_00ff4408(lVar11,0x10,0,0,0);
    uVar10 = *(uint *)(lVar11 + 0x3c);
    if (uVar8 < uVar10) {
      *(uint *)(*(long *)(lVar11 + 8) + (ulong)uVar8 * 0x18 + 8) = uVar10;
    }
    *(uint *)(*(long *)(lVar11 + 0x30) + 100) = uVar10 - 1;
    bVar3 = *(byte *)((long)puVar12 + 0x46);
  }
  else {
    local_84 = 0;
    bVar3 = *(byte *)((long)puVar12 + 0x46);
  }
  if ((bVar3 >> 5 & 1) == 0) {
    FUN_0100a8b0(param_1,iVar1,local_78,puVar12,0x36);
    local_80 = FUN_00ff4408(lVar11,0x6c,iVar1,0,0);
    if (*(short *)((long)param_2 + 0x3c) < 0) {
      if (param_2[2] == 0) {
        uVar13 = 0x4a;
        iVar7 = iVar6;
      }
      else {
        uVar13 = 0x67;
        iVar7 = iVar1;
      }
      uVar9 = FUN_00ff4408(lVar11,uVar13,iVar7,local_7c,0);
    }
    else {
      uVar9 = FUN_00ff4408(lVar11,0x67,iVar1,local_7c,0);
      uVar8 = FUN_00ff4408(lVar11,0x46,iVar6,0,local_7c);
      FUN_01034104(param_1,param_4,param_2);
      uVar10 = *(uint *)(lVar11 + 0x3c);
      if (uVar8 < uVar10) {
        *(uint *)(*(long *)(lVar11 + 8) + (ulong)uVar8 * 0x18 + 8) = uVar10;
      }
      *(uint *)(*(long *)(lVar11 + 0x30) + 100) = uVar10 - 1;
      if (0 < iVar7) {
        FUN_00ff4408(param_1[2],0x88,iVar7,local_7c,0);
      }
    }
    FUN_00ff4408(lVar11,0x66,iVar1,local_6c,0);
    FUN_00ff4408(lVar11,0x4b,iVar6,local_6c,local_7c);
    if (*(long *)(lVar11 + 8) != 0) {
      *(undefined1 *)(*(long *)(lVar11 + 8) + (long)*(int *)(lVar11 + 0x3c) * 0x18 + -0x15) = 0xb;
    }
    FUN_00fbcdd4(lVar11,0xffffffff,*param_2,0);
    FUN_00ff4408(lVar11,9,iVar1,uVar9,0);
    FUN_00ff4408(lVar11,0x3d,iVar1,0,0);
    FUN_00ff4408(lVar11,0x3d,iVar6,0,0);
  }
  else {
    FUN_0100aa64(param_1,param_5,*(undefined4 *)(param_2 + 7),1,*param_2);
    FUN_0100aa64(param_1,local_78,*(undefined4 *)(puVar12 + 7),0,*puVar12);
    local_80 = 0;
  }
  lVar17 = param_2[2];
  do {
    if (lVar17 == 0) {
      if (local_80 != 0) {
        uVar10 = *(uint *)(lVar11 + 0x3c);
        if (local_80 < uVar10) {
          *(uint *)(*(long *)(lVar11 + 8) + (ulong)local_80 * 0x18 + 8) = uVar10;
        }
        *(uint *)(*(long *)(lVar11 + 0x30) + 100) = uVar10 - 1;
      }
      FUN_0100f4a0(param_1,local_7c);
      FUN_0100f4a0(param_1,local_6c);
      if (local_84 == 0) {
        return 1;
      }
      FUN_00ff4408(lVar11,0x18,0,0,0);
      uVar10 = *(uint *)(lVar11 + 0x3c);
      if (local_84 < uVar10) {
        *(uint *)(*(long *)(lVar11 + 8) + (ulong)local_84 * 0x18 + 8) = uVar10;
      }
      *(uint *)(*(long *)(lVar11 + 0x30) + 100) = uVar10 - 1;
      FUN_00ff4408(lVar11,0x3d,iVar6,0,0);
      return 0;
    }
    lVar18 = puVar12[2];
    while ((lVar18 != 0 && (iVar7 = FUN_01034fac(lVar17,lVar18), iVar7 == 0))) {
      lVar18 = *(long *)(lVar18 + 0x28);
    }
    FUN_00ff4408(lVar11,0x36,iVar1,*(undefined4 *)(lVar18 + 0x50),local_78);
    FUN_0100ab78(param_1,lVar18);
    FUN_00ff4408(lVar11,0x37,iVar6,*(undefined4 *)(lVar17 + 0x50),param_5);
    FUN_0100ab78(param_1,lVar17);
    if (*(long *)(lVar11 + 8) != 0) {
      *(undefined1 *)(*(long *)(lVar11 + 8) + (long)*(int *)(lVar11 + 0x3c) * 0x18 + -0x15) = 1;
    }
    uVar10 = FUN_00ff4408(lVar11,0x6c,iVar1,0,0);
    FUN_00ff4408(lVar11,0x65,iVar1,local_6c,0);
    uVar16 = 0;
    if ((*(byte *)(lVar19 + 0x2f) >> 3 & 1) != 0) {
      uVar4 = *(ushort *)(lVar18 + 0x58);
      if (uVar4 == 0) {
        uVar20 = 0;
LAB_010349f0:
        if ((uint)uVar20 != (uint)uVar4) {
          uVar16 = 0;
          goto LAB_01034a1c;
        }
      }
      else {
        uVar20 = 0;
        lVar18 = *(long *)(lVar18 + 0x40);
        do {
          iVar7 = FUN_00fb2f84("BINARY",*(undefined8 *)(lVar18 + uVar20 * 8));
          if (iVar7 != 0) goto LAB_010349f0;
          uVar20 = uVar20 + 1;
        } while (uVar4 != uVar20);
      }
      FUN_00ff4408(lVar11,0x69,iVar6,0,0xffffffff);
      uVar16 = 0x10;
    }
LAB_01034a1c:
    FUN_00ff4408(lVar11,0x6e,iVar6,local_6c,1);
    if (*(long *)(lVar11 + 8) != 0) {
      *(undefined1 *)(*(long *)(lVar11 + 8) + (long)*(int *)(lVar11 + 0x3c) * 0x18 + -0x15) = uVar16
      ;
    }
    FUN_00ff4408(lVar11,9,iVar1,uVar10 + 1,0);
    uVar8 = *(uint *)(lVar11 + 0x3c);
    if (uVar10 < uVar8) {
      *(uint *)(*(long *)(lVar11 + 8) + (ulong)uVar10 * 0x18 + 8) = uVar8;
    }
    *(uint *)(*(long *)(lVar11 + 0x30) + 100) = uVar8 - 1;
    FUN_00ff4408(lVar11,0x3d,iVar1,0,0);
    FUN_00ff4408(lVar11,0x3d,iVar6,0,0);
    lVar17 = *(long *)(lVar17 + 0x28);
  } while( true );
}

