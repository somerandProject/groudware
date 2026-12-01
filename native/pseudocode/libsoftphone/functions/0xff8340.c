// rea decompile_all
// name: FUN_00ff8340
// address: 0xff8340
// body: available
// range: 0xff8340-0xff8acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xff83e8 to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff846c to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff8660 to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff8ac0 to 0xff4408 FUN_00ff4408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff8340(long *param_1,long *param_2,long *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  char *pcVar9;
  byte bVar10;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  byte bVar15;
  undefined4 uVar16;
  long lVar17;
  ulong uVar18;
  byte *__s1;
  long *plVar19;
  void *__src;
  undefined8 uVar20;
  
  lVar17 = *param_1;
  if ((param_3 == (long *)0x0) || ((int)param_3[1] == 0)) {
    uVar4 = (uint)*(byte *)(lVar17 + 0xa0);
    plVar19 = param_2;
  }
  else {
    if (*(char *)(lVar17 + 0xa1) != '\0') {
      pcVar9 = "corrupt database";
      goto LAB_00ff83c8;
    }
    uVar4 = FUN_010135f4(lVar17,param_2);
    plVar19 = param_3;
    if ((int)uVar4 < 0) {
      FUN_00fbc9d8(param_1,"unknown database %T",param_2);
      return;
    }
  }
  if (param_4 == 0) {
    uVar12 = (ulong)uVar4;
  }
  else {
    uVar12 = 1;
    if (((int)param_3[1] != 0) && (uVar4 != 1)) {
      pcVar9 = "temporary table name must be unqualified";
LAB_00ff83c8:
      FUN_00fbc9d8(param_1,pcVar9);
      return;
    }
  }
  lVar13 = *plVar19;
  param_1[0x48] = plVar19[1];
  param_1[0x47] = lVar13;
  __src = (void *)*plVar19;
  if (__src == (void *)0x0) {
    return;
  }
  if (*(char *)(lVar17 + 0x51) != '\0') {
    return;
  }
  uVar18 = (ulong)*(uint *)(plVar19 + 1);
  if (*(char *)(lVar17 + 0x152) == '\0') {
LAB_00ff84e0:
    __s1 = (byte *)FUN_00fafe64(uVar18 + 1);
    if (__s1 == (byte *)0x0) {
      *(undefined1 *)(lVar17 + 0x51) = 1;
      return;
    }
  }
  else {
    if ((uint)*(ushort *)(lVar17 + 0x150) <= *(uint *)(plVar19 + 1)) {
      piVar11 = (int *)(lVar17 + 0x160);
LAB_00ff84d4:
      *piVar11 = *piVar11 + 1;
      goto LAB_00ff84e0;
    }
    __s1 = *(byte **)(lVar17 + 0x168);
    if (__s1 == (byte *)0x0) {
      piVar11 = (int *)(lVar17 + 0x164);
      goto LAB_00ff84d4;
    }
    iVar1 = *(int *)(lVar17 + 0x154);
    iVar5 = iVar1 + 1;
    *(undefined8 *)(lVar17 + 0x168) = *(undefined8 *)__s1;
    *(int *)(lVar17 + 0x154) = iVar5;
    *(int *)(lVar17 + 0x15c) = *(int *)(lVar17 + 0x15c) + 1;
    if (*(int *)(lVar17 + 0x158) <= iVar1) {
      *(int *)(lVar17 + 0x158) = iVar5;
    }
  }
  memcpy(__s1,__src,uVar18);
  __s1[uVar18] = 0;
  bVar10 = *__s1;
  if (bVar10 < 0x5b) {
    if ((bVar10 == 0x22) || (bVar10 == 0x27)) goto LAB_00ff8538;
  }
  else {
    if (bVar10 != 0x60) {
      if (bVar10 != 0x5b) goto LAB_00ff8578;
      bVar10 = 0x5d;
    }
LAB_00ff8538:
    uVar18 = 0;
    uVar14 = 1;
    while( true ) {
      bVar15 = __s1[(int)uVar14];
      if ((__s1[(int)uVar14] == bVar10) &&
         (uVar14 = (long)(int)uVar14 + 1, bVar15 = bVar10, __s1[uVar14] != bVar10)) break;
      __s1[uVar18] = bVar15;
      uVar18 = uVar18 + 1;
      uVar14 = (ulong)((int)uVar14 + 1);
    }
    __s1[uVar18 & 0xffffffff] = 0;
  }
LAB_00ff8578:
  iVar5 = FUN_01013264(param_1,__s1);
  if (iVar5 != 0) goto LAB_00ff863c;
  lVar13 = *param_1;
  if (*(char *)(lVar17 + 0xa0) == '\x01') {
    param_4 = 1;
  }
  uVar20 = *(undefined8 *)
            (*(long *)(lVar17 + 0x20) + (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
  pcVar9 = "sqlite_temp_master";
  if (param_4 != 1) {
    pcVar9 = "sqlite_master";
  }
  if (((*(char *)(lVar13 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar13 + 0x180) != (code *)0x0)) {
    uVar4 = (**(code **)(lVar13 + 0x180))
                      (*(undefined8 *)(lVar13 + 0x188),0x12,pcVar9,0,uVar20,param_1[0x46]);
    if (uVar4 == 1) {
LAB_00ff87cc:
      uVar7 = 0x17;
      pcVar9 = "not authorized";
    }
    else {
      if ((uVar4 & 0xfffffffd) == 0) {
        if (uVar4 != 0) goto LAB_00ff863c;
        goto LAB_00ff85d0;
      }
LAB_00ff89e8:
      uVar7 = 1;
      pcVar9 = "authorizer malfunction";
    }
    FUN_00fbc9d8(param_1,pcVar9);
    *(undefined4 *)(param_1 + 3) = uVar7;
    goto LAB_00ff863c;
  }
LAB_00ff85d0:
  uVar4 = (uint)uVar12;
  if (param_6 == 0) {
    lVar13 = *param_1;
    uVar7 = 2;
    if (param_4 != 0) {
      uVar7 = 4;
    }
    uVar16 = 8;
    if (param_4 != 0) {
      uVar16 = 6;
    }
    if (param_5 != 0) {
      uVar7 = uVar16;
    }
    if (((*(char *)(lVar13 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
       (*(code **)(lVar13 + 0x180) != (code *)0x0)) {
      uVar6 = (**(code **)(lVar13 + 0x180))
                        (*(undefined8 *)(lVar13 + 0x188),uVar7,__s1,0,uVar20,param_1[0x46]);
      if (uVar6 == 1) goto LAB_00ff87cc;
      if ((uVar6 & 0xfffffffd) != 0) goto LAB_00ff89e8;
      if (uVar6 != 0) goto LAB_00ff863c;
    }
  }
  if (*(char *)((long)param_1 + 499) == '\0') {
    uVar20 = *(undefined8 *)(*(long *)(lVar17 + 0x20) + (long)(int)uVar4 * 0x20);
    if ((*(char *)(*param_1 + 0xa1) != '\0') ||
       (iVar5 = FUN_00fc56c0(*param_1,param_1 + 1), iVar5 == 0)) {
      lVar13 = FUN_00fc57d8(lVar17,__s1,uVar20);
      if (lVar13 != 0) {
        if (param_7 == 0) {
          FUN_00fbc9d8(param_1,"table %T already exists",plVar19);
        }
        else {
          FUN_01012794(param_1,uVar12);
        }
        goto LAB_00ff863c;
      }
      lVar13 = FUN_00ff05d0(lVar17,__s1,uVar20);
      if (lVar13 != 0) {
        FUN_00fbc9d8(param_1,"there is already an index named %s",__s1);
        goto LAB_00ff863c;
      }
      goto LAB_00ff8618;
    }
    iVar1 = *(int *)((long)param_1 + 0x4c);
    *(int *)(param_1 + 3) = iVar5;
  }
  else {
LAB_00ff8618:
    if (*(char *)(lVar17 + 0x51) == '\0') {
      if (*(char *)(lVar17 + 0x152) != '\0') {
        if (*(ushort *)(lVar17 + 0x150) < 0x78) {
          piVar11 = (int *)(lVar17 + 0x160);
        }
        else {
          puVar8 = *(undefined8 **)(lVar17 + 0x168);
          if (puVar8 != (undefined8 *)0x0) {
            iVar1 = *(int *)(lVar17 + 0x154);
            iVar5 = iVar1 + 1;
            *(undefined8 *)(lVar17 + 0x168) = *puVar8;
            *(int *)(lVar17 + 0x154) = iVar5;
            *(int *)(lVar17 + 0x15c) = *(int *)(lVar17 + 0x15c) + 1;
            if (*(int *)(lVar17 + 0x158) <= iVar1) {
              *(int *)(lVar17 + 0x158) = iVar5;
            }
            goto LAB_00ff87fc;
          }
          piVar11 = (int *)(lVar17 + 0x164);
        }
        *piVar11 = *piVar11 + 1;
      }
      puVar8 = (undefined8 *)FUN_00fafe64(0x78);
      if (puVar8 != (undefined8 *)0x0) {
LAB_00ff87fc:
        puVar8[0xe] = 0;
        puVar8[0xb] = 0;
        puVar8[10] = 0;
        puVar8[0xd] = 0;
        puVar8[0xc] = 0;
        puVar8[7] = 0;
        puVar8[6] = 0;
        puVar8[9] = 0;
        puVar8[8] = 0;
        puVar8[3] = 0;
        puVar8[2] = 0;
        puVar8[5] = 0;
        puVar8[4] = 0;
        puVar8[1] = 0;
        *puVar8 = 0;
        lVar13 = *(long *)(lVar17 + 0x20);
        *(undefined2 *)((long)puVar8 + 0x3c) = 0xffff;
        *puVar8 = __s1;
        lVar13 = *(long *)(lVar13 + (long)(int)uVar4 * 0x20 + 0x18);
        *(undefined4 *)(puVar8 + 8) = 0xc80001;
        cVar3 = *(char *)((long)param_1 + 0x1e);
        param_1[0x44] = (long)puVar8;
        puVar8[0xd] = lVar13;
        if ((cVar3 == '\0') && (iVar5 = strcmp((char *)__s1,"sqlite_sequence"), iVar5 == 0)) {
          *(undefined8 **)(lVar13 + 0x68) = puVar8;
        }
        if ((*(char *)(lVar17 + 0xa1) != '\0') || (lVar13 = FUN_0100a3c8(param_1), lVar13 == 0)) {
          return;
        }
        plVar19 = param_1;
        if ((long *)param_1[0x38] != (long *)0x0) {
          plVar19 = (long *)param_1[0x38];
        }
        FUN_01012794(param_1,uVar12);
        *(uint *)(plVar19 + 0x2d) = *(uint *)(plVar19 + 0x2d) | 1 << (ulong)(uVar4 & 0x1f);
        if (param_6 != 0) {
          FUN_00ff4408(lVar13,0x92,0,0,0);
        }
        iVar2 = *(int *)((long)param_1 + 0x54);
        iVar5 = iVar2 + 3;
        iVar1 = iVar2 + 1;
        iVar2 = iVar2 + 2;
        *(int *)(param_1 + 0x34) = iVar1;
        *(int *)((long)param_1 + 0x1a4) = iVar2;
        *(int *)((long)param_1 + 0x54) = iVar5;
        FUN_00ff4408(lVar13,0x33,uVar12,iVar5,2);
        FUN_00fbcd8c(lVar13,uVar12);
        uVar4 = FUN_00ff4408(lVar13,0x2d,iVar5,0,0);
        uVar7 = 4;
        if ((*(uint *)(lVar17 + 0x2c) & 0x8000) != 0) {
          uVar7 = 1;
        }
        FUN_00ff4408(lVar13,0x19,uVar7,iVar5,0);
        FUN_00ff4408(lVar13,0x34,uVar12,2,iVar5);
        FUN_00ff4408(lVar13,0x19,*(undefined1 *)(lVar17 + 0x4e),iVar5,0);
        FUN_00ff4408(lVar13,0x34,uVar12,5,iVar5);
        uVar6 = *(uint *)(lVar13 + 0x3c);
        if (uVar4 < uVar6) {
          *(uint *)(*(long *)(lVar13 + 8) + (ulong)uVar4 * 0x18 + 8) = uVar6;
        }
        *(uint *)(*(long *)(lVar13 + 0x30) + 100) = uVar6 - 1;
        if (param_6 == 0 && param_5 == 0) {
          uVar7 = FUN_00ff4408(lVar13,0x79,uVar12,iVar2,0);
          *(undefined4 *)(param_1 + 0x3a) = uVar7;
        }
        else {
          FUN_00ff4408(lVar13,0x19,0,iVar2,0);
        }
        FUN_01013490(param_1,uVar12);
        FUN_00ff4408(lVar13,0x4a,0,iVar1,0);
        FUN_00ff4408(lVar13,0x1c,0,iVar5,0);
        FUN_00ff4408(lVar13,0x4b,0,iVar5,iVar1);
        if (*(long *)(lVar13 + 8) != 0) {
          *(undefined1 *)(*(long *)(lVar13 + 8) + (long)*(int *)(lVar13 + 0x3c) * 0x18 + -0x15) = 8;
        }
        FUN_00ff4408(lVar13,0x3d,0,0,0);
        return;
      }
    }
    iVar1 = *(int *)((long)param_1 + 0x4c);
    *(undefined1 *)(lVar17 + 0x51) = 1;
    *(undefined4 *)(param_1 + 3) = 7;
  }
  *(int *)((long)param_1 + 0x4c) = iVar1 + 1;
LAB_00ff863c:
  FUN_00faf0e0(lVar17,__s1);
  return;
}

