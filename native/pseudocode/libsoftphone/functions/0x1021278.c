// rea decompile_all
// name: FUN_01021278
// address: 0x1021278
// body: available
// range: 0x1021278-0x10218c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01021278(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined8 uVar14;
  ulong uVar15;
  code *pcVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  undefined8 *puVar21;
  char *pcVar22;
  undefined8 uVar23;
  int *piVar24;
  undefined8 uVar25;
  uint uVar26;
  uint *puVar27;
  undefined8 uVar28;
  undefined1 local_78;
  undefined1 local_77;
  int local_74;
  undefined8 local_70;
  int *local_68;
  
  lVar17 = *param_1;
  puVar27 = (uint *)param_2[5];
  plVar20 = (long *)param_1[2];
  uVar10 = *(undefined4 *)*param_2;
  lVar19 = param_2[10];
  if (((*(char *)(lVar17 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar17 + 0x180) != (code *)0x0)) {
    uVar9 = (**(code **)(lVar17 + 0x180))(*(undefined8 *)(lVar17 + 0x188),0x21,0,0,0,param_1[0x46]);
    if (uVar9 == 1) {
      uVar10 = 0x17;
      pcVar22 = "not authorized";
LAB_01021898:
      FUN_00fbc9d8(param_1,pcVar22);
      *(undefined4 *)(param_1 + 3) = uVar10;
      return;
    }
    if ((uVar9 & 0xfffffffd) != 0) {
      uVar10 = 1;
      pcVar22 = "authorizer malfunction";
      goto LAB_01021898;
    }
    if (uVar9 != 0) {
      return;
    }
  }
  puVar21 = (undefined8 *)plVar20[6];
  uVar9 = *(uint *)(puVar21 + 0xf);
  *(uint *)(puVar21 + 0xf) = uVar9 + 1;
  if ((uVar9 & uVar9 - 1) == 0) {
    uVar23 = *puVar21;
    uVar25 = puVar21[0x10];
    lVar17 = FUN_00fc76fc(uVar23,uVar25,
                          -(ulong)((uVar9 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar9 << 1 | 1) << 2);
    if (lVar17 == 0) {
      FUN_00faf0e0(uVar23,uVar25);
    }
    puVar21[0x10] = lVar17;
  }
  else {
    lVar17 = puVar21[0x10];
  }
  if (lVar17 != 0) {
    *(undefined4 *)(lVar17 + (long)(int)uVar9 * 4) = 0xffffffff;
  }
  uVar7 = ~uVar9;
  FUN_0101c4e0(param_1,param_2,uVar7);
  iVar2 = *(int *)((long)param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 2);
  *(undefined4 *)((long)param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  piVar24 = (int *)param_2[9];
  uVar23 = param_2[0xc];
  uVar25 = param_2[0xd];
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  uVar26 = *puVar27;
  uVar15 = (ulong)uVar26;
  if (0 < (int)uVar26) {
    puVar27 = puVar27 + 0x12;
    do {
      if ((*(byte *)((long)puVar27 + -3) >> 3 & 1) != 0) {
        uVar26 = *puVar27;
        goto LAB_010213a4;
      }
      puVar27 = puVar27 + 0x1c;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  uVar26 = 0;
LAB_010213a4:
  iVar4 = (int)param_1[10];
  iVar11 = iVar4 + 1;
  *(int *)(param_1 + 10) = iVar11;
  if (*(char *)(param_2 + 1) == 's') {
    local_78 = 6;
    if (piVar24 != (int *)0x0) {
      local_78 = 8;
    }
    *(int *)(param_1 + 10) = iVar4 + 2;
  }
  else {
    iVar11 = 0;
    local_78 = 5;
    if (piVar24 != (int *)0x0) {
      local_78 = 7;
    }
  }
  iVar1 = *(int *)((long)param_1 + 0x54) + 1;
  local_77 = 0;
  local_70 = 0;
  *(int *)((long)param_1 + 0x54) = iVar1;
  local_74 = iVar4;
  FUN_00ff4408(plVar20,0x3c,uVar26,iVar1,uVar10);
  if (piVar24 == (int *)0x0) {
    FUN_00ff4408(plVar20,0x39,iVar4,uVar10,0);
  }
  else {
    piVar13 = (int *)FUN_0102270c(param_1,param_2);
    iVar8 = FUN_00ff4408(plVar20,0x39,iVar4,*piVar24 + 2,0);
    lVar17 = *plVar20;
    local_68 = piVar24;
    if ((plVar20[1] == 0) || (*(char *)(lVar17 + 0x51) != '\0')) {
      if ((piVar13 != (int *)0x0) &&
         ((*(long *)(lVar17 + 0x328) == 0 &&
          (iVar8 = *piVar13, *piVar13 = iVar8 + -1, iVar8 + -1 == 0)))) {
        if (DAT_0141bbd8 == 0) {
          pcVar16 = DAT_0141bc08;
        }
        else {
          if (DAT_0146b5c8 != (int *)0x0) {
            (*DAT_0141bc60)();
          }
          iVar8 = (*DAT_0141bc18)(piVar13);
          DAT_0146b520 = DAT_0146b520 - iVar8;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(piVar13);
          if (DAT_0146b5c8 == (int *)0x0) goto joined_r0x01021534;
          piVar13 = DAT_0146b5c8;
          pcVar16 = DAT_0141bc70;
        }
        (*pcVar16)(piVar13);
      }
    }
    else {
      if (iVar8 < 0) {
        iVar8 = *(int *)((long)plVar20 + 0x3c) + -1;
      }
      lVar18 = plVar20[1] + (long)iVar8 * 0x18;
      pcVar22 = (char *)(lVar18 + 1);
      puVar21 = (undefined8 *)(lVar18 + 0x10);
      FUN_00fd85b8(lVar17,(long)*pcVar22,*puVar21);
      *puVar21 = 0;
      if (piVar13 == (int *)0x0) {
        *pcVar22 = '\0';
      }
      else {
        *puVar21 = piVar13;
        *pcVar22 = -6;
      }
    }
  }
joined_r0x01021534:
  if (iVar11 != 0) {
    uVar10 = FUN_00ff4408(plVar20,0x39,iVar11,0,0);
    *(undefined4 *)((long)param_2 + 0x14) = uVar10;
    *(ushort *)((long)param_2 + 10) = *(ushort *)((long)param_2 + 10) | 8;
  }
  param_2[9] = 0;
  *(undefined8 *)(lVar19 + 0x58) = 0;
  iVar11 = FUN_00ffc494(param_1,lVar19,&local_78);
  *(undefined8 **)(lVar19 + 0x58) = param_2;
  if (iVar11 == 0) {
    uVar10 = FUN_00ff4408(plVar20,0x6c,iVar4,uVar7,0);
    FUN_00ff4408(plVar20,0x68,uVar26,0,0);
    if (piVar24 == (int *)0x0) {
      uVar14 = 0x66;
      iVar8 = 0;
      iVar11 = iVar1;
    }
    else {
      uVar14 = 0x2f;
      iVar11 = *piVar24 + 1;
      iVar8 = iVar1;
    }
    FUN_00ff4408(plVar20,uVar14,iVar4,iVar11,iVar8);
    FUN_00ff4408(plVar20,0x5f,iVar4,0,0);
    puVar21 = (undefined8 *)plVar20[6];
    uVar6 = *(uint *)(puVar21 + 0xf);
    *(uint *)(puVar21 + 0xf) = uVar6 + 1;
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar14 = *puVar21;
      uVar28 = puVar21[0x10];
      lVar17 = FUN_00fc76fc(uVar14,uVar28,
                            -(ulong)((uVar6 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                            (ulong)(uVar6 << 1 | 1) << 2);
      if (lVar17 == 0) {
        FUN_00faf0e0(uVar14,uVar28);
      }
      puVar21[0x10] = lVar17;
    }
    else {
      lVar17 = puVar21[0x10];
    }
    if (lVar17 != 0) {
      *(undefined4 *)(lVar17 + (long)(int)uVar6 * 4) = 0xffffffff;
    }
    if (0 < iVar3) {
      uVar12 = FUN_00ff4408(plVar20,0x8a,iVar3,0,0xffffffff);
      FUN_00ff4408(plVar20,0x10,0,~uVar6,0);
      uVar5 = *(uint *)((long)plVar20 + 0x3c);
      if (uVar12 < uVar5) {
        *(uint *)(plVar20[1] + (ulong)uVar12 * 0x18 + 8) = uVar5;
      }
      *(uint *)(plVar20[6] + 100) = uVar5 - 1;
    }
    FUN_0101da54(param_1,param_2,*param_2,uVar26,0,0,param_3,~uVar6,uVar7);
    if (iVar2 != 0) {
      FUN_00ff4408(plVar20,0x8c,iVar2,uVar7,0);
    }
    lVar17 = plVar20[6];
    if ((-1 < (int)uVar6) && (lVar18 = *(long *)(lVar17 + 0x80), lVar18 != 0)) {
      *(undefined4 *)(lVar18 + (ulong)uVar6 * 4) = *(undefined4 *)((long)plVar20 + 0x3c);
    }
    *(int *)(lVar17 + 100) = *(int *)((long)plVar20 + 0x3c) + -1;
    param_2[10] = 0;
    FUN_00ffc494(param_1,param_2,&local_78);
    param_2[10] = lVar19;
    FUN_00ff4408(plVar20,0x10,0,uVar10,0);
    lVar17 = plVar20[6];
    if ((-1 < (int)uVar9) && (lVar19 = *(long *)(lVar17 + 0x80), lVar19 != 0)) {
      *(undefined4 *)(lVar19 + (ulong)uVar9 * 4) = *(undefined4 *)((long)plVar20 + 0x3c);
    }
    *(int *)(lVar17 + 100) = *(int *)((long)plVar20 + 0x3c) + -1;
  }
  FUN_00ff16ac(*param_1,param_2[9]);
  param_2[9] = piVar24;
  param_2[0xc] = uVar23;
  param_2[0xd] = uVar25;
  return;
}

