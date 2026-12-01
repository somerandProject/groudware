// rea decompile_all
// name: FUN_010218c4
// address: 0x10218c4
// body: available
// range: 0x10218c4-0x102258b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010218c4(long *param_1,undefined8 *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  ulong uVar21;
  undefined1 *puVar22;
  uint *puVar23;
  char cVar24;
  code *pcVar25;
  ushort *puVar26;
  long lVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  int *piVar33;
  char *pcVar34;
  undefined8 uVar35;
  long *plVar36;
  undefined8 uVar37;
  uint uVar38;
  undefined8 *puVar39;
  int *local_128;
  int *local_118;
  undefined4 local_e4;
  int local_d4;
  int local_ac;
  undefined2 local_a8 [2];
  int local_a4;
  ulong local_a0;
  undefined2 local_90 [2];
  int local_8c;
  ulong local_88;
  
  plVar36 = (long *)param_1[2];
  lVar30 = *param_1;
  puVar39 = (undefined8 *)plVar36[6];
  uVar9 = *(uint *)(puVar39 + 0xf);
  *(uint *)(puVar39 + 0xf) = uVar9 + 1;
  if ((uVar9 & uVar9 - 1) == 0) {
    uVar35 = *puVar39;
    uVar37 = puVar39[0x10];
    lVar20 = FUN_00fc76fc(uVar35,uVar37,
                          -(ulong)((uVar9 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar9 << 1 | 1) << 2);
    if (lVar20 == 0) {
      FUN_00faf0e0(uVar35,uVar37);
    }
    puVar39[0x10] = lVar20;
  }
  else {
    lVar20 = puVar39[0x10];
  }
  if (lVar20 != 0) {
    *(undefined4 *)(lVar20 + (long)(int)uVar9 * 4) = 0xffffffff;
  }
  puVar39 = (undefined8 *)plVar36[6];
  uVar10 = *(uint *)(puVar39 + 0xf);
  *(uint *)(puVar39 + 0xf) = uVar10 + 1;
  if ((uVar10 & uVar10 - 1) == 0) {
    uVar35 = *puVar39;
    uVar37 = puVar39[0x10];
    lVar20 = FUN_00fc76fc(uVar35,uVar37,
                          -(ulong)((uVar10 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar10 << 1 | 1) << 2);
    if (lVar20 == 0) {
      FUN_00faf0e0(uVar35,uVar37);
    }
    puVar39[0x10] = lVar20;
  }
  else {
    lVar20 = puVar39[0x10];
  }
  if (lVar20 != 0) {
    *(undefined4 *)(lVar20 + (long)(int)uVar10 * 4) = 0xffffffff;
  }
  puVar23 = (uint *)param_2[9];
  puVar39 = (undefined8 *)param_2[10];
  bVar7 = *(byte *)(param_2 + 1);
  uVar38 = *puVar23;
  uVar31 = (uint)bVar7;
  if (uVar31 == 0x74) {
    uVar21 = (long)(int)uVar38 << 2;
    if (lVar30 == 0) {
      local_128 = (int *)FUN_00fafe64();
LAB_01021b04:
      if (local_128 != (int *)0x0) goto joined_r0x01021b0c;
    }
    else if (*(char *)(lVar30 + 0x51) == '\0') goto LAB_01021b40;
LAB_01021b2c:
    local_128 = (int *)0x0;
    local_118 = (int *)0x0;
    bVar11 = true;
  }
  else {
    cVar24 = *(char *)(lVar30 + 0x51);
    if (cVar24 == '\0') {
      uVar32 = 1;
      do {
        if (*(int *)*param_2 < (int)uVar32) {
          cVar24 = '\0';
          break;
        }
        if ((int)uVar38 < 1) {
          uVar13 = 0;
LAB_01021a88:
          if (uVar13 == uVar38) goto LAB_01021a90;
        }
        else {
          uVar13 = 0;
          puVar26 = (ushort *)(*(long *)(puVar23 + 2) + 0x1c);
          do {
            if (uVar32 == *puVar26) goto LAB_01021a88;
            uVar13 = uVar13 + 1;
            puVar26 = puVar26 + 0x10;
          } while (uVar38 != uVar13);
LAB_01021a90:
          puVar22 = (undefined1 *)FUN_00fb9b4c(lVar30,0x49);
          if (puVar22 == (undefined1 *)0x0) {
            return (bool)7;
          }
          *puVar22 = 0x84;
          *(undefined2 *)(puVar22 + 0x32) = 0xffff;
          *(undefined4 *)(puVar22 + 0x28) = 1;
          puVar22[0x48] = 0;
          *(undefined1 **)(puVar22 + 8) = puVar22 + 0x48;
          *(uint *)(puVar22 + 4) = *(uint *)(puVar22 + 4) | 0x400;
          *(uint *)(puVar22 + 8) = uVar32;
          puVar23 = (uint *)FUN_00ffdf6c(param_1,puVar23,puVar22);
          if (puVar23 != (uint *)0x0) {
            lVar20 = (long)(int)uVar38;
            uVar38 = uVar38 + 1;
            *(short *)(*(long *)(puVar23 + 2) + lVar20 * 0x20 + 0x1c) = (short)uVar32;
          }
        }
        cVar24 = *(char *)(lVar30 + 0x51);
        uVar32 = uVar32 + 1;
      } while (cVar24 == '\0');
    }
    uVar21 = -(ulong)(uVar38 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar38 << 2;
    if (cVar24 != '\0') goto LAB_01021b2c;
LAB_01021b40:
    if (*(char *)(lVar30 + 0x152) != '\0') {
      if (*(ushort *)(lVar30 + 0x150) < uVar21) {
        piVar33 = (int *)(lVar30 + 0x160);
      }
      else {
        local_128 = *(int **)(lVar30 + 0x168);
        if (local_128 != (int *)0x0) {
          iVar19 = *(int *)(lVar30 + 0x154);
          iVar15 = iVar19 + 1;
          *(undefined8 *)(lVar30 + 0x168) = *(undefined8 *)local_128;
          *(int *)(lVar30 + 0x154) = iVar15;
          *(int *)(lVar30 + 0x15c) = *(int *)(lVar30 + 0x15c) + 1;
          if (*(int *)(lVar30 + 0x158) <= iVar19) {
            *(int *)(lVar30 + 0x158) = iVar15;
          }
          goto LAB_01021b04;
        }
        piVar33 = (int *)(lVar30 + 0x164);
      }
      *piVar33 = *piVar33 + 1;
    }
    local_128 = (int *)FUN_00fafe64();
    if (local_128 == (int *)0x0) {
      local_128 = (int *)0x0;
      local_118 = (int *)0x0;
      *(undefined1 *)(lVar30 + 0x51) = 1;
      bVar11 = true;
    }
    else {
joined_r0x01021b0c:
      if (0 < (int)uVar38) {
        uVar21 = (ulong)uVar38;
        puVar26 = (ushort *)(*(long *)(puVar23 + 2) + 0x1c);
        piVar33 = local_128;
        do {
          uVar21 = uVar21 - 1;
          *piVar33 = *puVar26 - 1;
          puVar26 = puVar26 + 0x10;
          piVar33 = piVar33 + 1;
        } while (uVar21 != 0);
      }
      local_118 = (int *)FUN_0102270c(param_1,param_2);
      bVar11 = false;
    }
  }
  param_2[9] = puVar23;
  uVar32 = ~uVar9;
  uVar35 = FUN_01011564(*param_1,puVar23,0);
  puVar39[9] = uVar35;
  if (bVar7 == 0x74) {
    local_d4 = 0;
    piVar33 = (int *)0x0;
  }
  else {
    uVar13 = *(uint *)*param_2;
    lVar20 = (long)(int)uVar13 + 1;
    local_d4 = *(int *)((long)param_1 + 0x54) + 1;
    *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + (int)lVar20;
    FUN_00ff4408(plVar36,0x19,0,local_d4,0);
    __n = lVar20 * 9 + 0x28;
    piVar33 = (int *)FUN_00fafe64(__n);
    if (piVar33 == (int *)0x0) {
      *(undefined1 *)(lVar30 + 0x51) = 1;
    }
    else {
      memset(piVar33,0,__n);
      *(short *)((long)piVar33 + 6) = (short)uVar13;
      *(undefined2 *)(piVar33 + 2) = 1;
      *(int **)(piVar33 + 6) = piVar33 + lVar20 * 2 + 8;
      uVar8 = *(undefined1 *)(lVar30 + 0x4e);
      *(long *)(piVar33 + 4) = lVar30;
      *piVar33 = 1;
      *(undefined1 *)(piVar33 + 1) = uVar8;
      if (0 < (int)uVar13) {
        uVar21 = 0;
        do {
          uVar35 = FUN_01022694(param_1,param_2,uVar21 & 0xffffffff);
          lVar20 = *(long *)(piVar33 + 6);
          *(undefined8 *)(piVar33 + uVar21 * 2 + 8) = uVar35;
          *(undefined1 *)(lVar20 + uVar21) = 0;
          uVar21 = uVar21 + 1;
        } while (uVar13 != uVar21);
      }
    }
  }
  param_2[10] = 0;
  puVar39[0xb] = 0;
  FUN_010190b0(param_1,param_2,param_2[9],"ORDER");
  if (puVar39[10] == 0) {
    FUN_010190b0(param_1,puVar39,puVar39[9],"ORDER");
  }
  FUN_0101c4e0(param_1,param_2,uVar32);
  iVar3 = *(int *)((long)param_2 + 0xc);
  iVar15 = 0;
  iVar19 = 0;
  if ((iVar3 != 0) && (uVar31 == 0x74)) {
    iVar15 = *(int *)((long)param_1 + 0x54) + 2;
    iVar19 = *(int *)((long)param_1 + 0x54) + 1;
    *(int *)((long)param_1 + 0x54) = iVar15;
    if (*(int *)(param_2 + 2) != 0) {
      iVar3 = *(int *)(param_2 + 2) + 1;
    }
    FUN_00ff4408(plVar36,0x21,iVar3,iVar19,0);
    FUN_00ff4408(plVar36,0x21,iVar19,iVar15,0);
  }
  FUN_00ff1590(lVar30,param_2[0xc]);
  param_2[0xc] = 0;
  FUN_00ff1590(lVar30,param_2[0xd]);
  param_2[0xd] = 0;
  iVar4 = *(int *)((long)param_1 + 0x54);
  iVar3 = iVar4 + 4;
  iVar1 = iVar4 + 1;
  iVar2 = iVar4 + 2;
  iVar4 = iVar4 + 3;
  *(int *)((long)param_1 + 0x54) = iVar3;
  local_90[0] = 0xd;
  local_a8[0] = 0xd;
  local_88 = 0;
  local_a0 = 0;
  local_a4 = iVar2;
  local_8c = iVar1;
  uVar12 = FUN_00ff4408(plVar36,0x14,iVar1,0,*(int *)((long)plVar36 + 0x3c) + 1);
  *(int *)((long)puVar39 + 0xc) = iVar19;
  uVar5 = *(undefined4 *)((long)param_1 + 0x204);
  FUN_00ffc494(param_1,puVar39,local_90);
  FUN_00ff4408(plVar36,0x15,iVar1,0,0);
  uVar13 = *(uint *)((long)plVar36 + 0x3c);
  if (uVar12 < uVar13) {
    *(uint *)(plVar36[1] + (ulong)uVar12 * 0x18 + 8) = uVar13;
  }
  *(uint *)(plVar36[6] + 100) = uVar13 - 1;
  uVar13 = FUN_00ff4408(plVar36,0x14,iVar2,0,uVar13 + 1);
  uVar35 = *(undefined8 *)((long)param_2 + 0xc);
  *(int *)((long)param_2 + 0xc) = iVar15;
  *(undefined4 *)(param_2 + 2) = 0;
  uVar6 = *(undefined4 *)((long)param_1 + 0x204);
  FUN_00ffc494(param_1,param_2,local_a8);
  *(undefined8 *)((long)param_2 + 0xc) = uVar35;
  FUN_00ff4408(plVar36,0x15,iVar2,0,0);
  uVar14 = FUN_010228fc(param_1,param_2,local_90,param_3,iVar4,local_d4,piVar33,uVar32);
  local_e4 = 0;
  if (uVar31 - 0x73 < 2) {
    local_e4 = FUN_010228fc(param_1,param_2,local_a8,param_3,iVar3,local_d4,piVar33,uVar32);
  }
  if ((piVar33 != (int *)0x0) && (iVar15 = *piVar33, *piVar33 = iVar15 + -1, iVar15 + -1 == 0)) {
    if (DAT_0141bbd8 == 0) {
      pcVar25 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (int *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar15 = (*DAT_0141bc18)(piVar33);
      DAT_0146b520 = DAT_0146b520 - iVar15;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(piVar33);
      if (DAT_0146b5c8 == (int *)0x0) goto LAB_01022048;
      piVar33 = DAT_0146b5c8;
      pcVar25 = DAT_0141bc70;
    }
    (*pcVar25)(piVar33);
  }
LAB_01022048:
  uVar12 = ~uVar10;
  uVar16 = uVar32;
  uVar17 = uVar32;
  if (1 < uVar31 - 0x75) {
    uVar16 = FUN_00ff4408(plVar36,0x11,iVar3,local_e4,0);
    uVar17 = FUN_00ff4408(plVar36,0x16,iVar2,uVar32,0);
    FUN_00ff4408(plVar36,0x10,0,uVar16,0);
    param_2[4] = param_2[4] + puVar39[4];
  }
  if (uVar31 == 0x76) {
    uVar18 = uVar16;
    if ((ulong)puVar39[4] < (ulong)param_2[4]) {
      param_2[4] = puVar39[4];
    }
  }
  else {
    uVar18 = FUN_00ff4408(plVar36,0x11,iVar4,uVar14,0);
    FUN_00ff4408(plVar36,0x16,iVar1,uVar32,0);
    FUN_00ff4408(plVar36,0x10,0,uVar18,0);
  }
  iVar15 = FUN_00ff4408(plVar36,0x11,iVar4,uVar14,0);
  FUN_00ff4408(plVar36,0x16,iVar1,uVar16,0);
  FUN_00ff4408(plVar36,0x10,0,uVar12,0);
  local_ac = iVar15;
  if (uVar31 == 0x74) {
  }
  else if (uVar31 == 0x76) {
    iVar15 = iVar15 + 1;
  }
  else {
    local_ac = FUN_00ff4408(plVar36,0x16,iVar1,uVar16,0);
    FUN_00ff4408(plVar36,0x10,0,uVar12,0);
  }
  uVar14 = *(undefined4 *)((long)plVar36 + 0x3c);
  if (uVar31 - 0x73 < 2) {
    FUN_00ff4408(plVar36,0x11,iVar3,local_e4,0);
  }
  FUN_00ff4408(plVar36,0x16,iVar2,uVar18,0);
  FUN_00ff4408(plVar36,0x10,0,uVar12,0);
  uVar31 = *(uint *)((long)plVar36 + 0x3c);
  if (uVar13 < uVar31) {
    *(uint *)(plVar36[1] + (ulong)uVar13 * 0x18 + 8) = uVar31;
  }
  *(uint *)(plVar36[6] + 100) = uVar31 - 1;
  FUN_00ff4408(plVar36,0x16,iVar1,uVar17,0);
  FUN_00ff4408(plVar36,0x16,iVar2,uVar18,0);
  lVar20 = plVar36[6];
  if ((-1 < (int)uVar10) && (lVar27 = *(long *)(lVar20 + 0x80), lVar27 != 0)) {
    *(undefined4 *)(lVar27 + (ulong)uVar10 * 4) = *(undefined4 *)((long)plVar36 + 0x3c);
  }
  *(int *)(lVar20 + 100) = *(int *)((long)plVar36 + 0x3c) + -1;
  iVar19 = FUN_00ff4408(plVar36,0x29,0,0,0);
  lVar20 = *plVar36;
  if ((plVar36[1] == 0) || (*(char *)(lVar20 + 0x51) != '\0')) {
    if (!bVar11) {
      FUN_00faf0e0(lVar20,local_128);
    }
  }
  else {
    if (iVar19 < 0) {
      iVar19 = *(int *)((long)plVar36 + 0x3c) + -1;
    }
    lVar27 = plVar36[1] + (long)iVar19 * 0x18;
    pcVar34 = (char *)(lVar27 + 1);
    puVar29 = (undefined8 *)(lVar27 + 0x10);
    FUN_00fd85b8(lVar20,(long)*pcVar34,*puVar29);
    *puVar29 = 0;
    if (bVar11) {
      *pcVar34 = '\0';
    }
    else {
      *puVar29 = local_128;
      *pcVar34 = -0xf;
    }
  }
  iVar19 = FUN_00ff4408(plVar36,0x2a,local_88 & 0xffffffff,local_a0 & 0xffffffff,uVar38);
  lVar20 = *plVar36;
  if ((plVar36[1] == 0) || (*(char *)(lVar20 + 0x51) != '\0')) {
    if ((local_118 != (int *)0x0) &&
       ((*(long *)(lVar20 + 0x328) == 0 &&
        (iVar19 = *local_118, *local_118 = iVar19 + -1, iVar19 + -1 == 0)))) {
      if (DAT_0141bbd8 == 0) {
        pcVar25 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (int *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar19 = (*DAT_0141bc18)(local_118);
        DAT_0146b520 = DAT_0146b520 - iVar19;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(local_118);
        if (DAT_0146b5c8 == (int *)0x0) goto LAB_01022480;
        local_118 = DAT_0146b5c8;
        pcVar25 = DAT_0141bc70;
      }
      (*pcVar25)(local_118);
      lVar20 = plVar36[1];
      goto joined_r0x01022584;
    }
  }
  else {
    if (iVar19 < 0) {
      iVar19 = *(int *)((long)plVar36 + 0x3c) + -1;
    }
    lVar27 = plVar36[1] + (long)iVar19 * 0x18;
    pcVar34 = (char *)(lVar27 + 1);
    puVar29 = (undefined8 *)(lVar27 + 0x10);
    FUN_00fd85b8(lVar20,(long)*pcVar34,*puVar29);
    *puVar29 = 0;
    if (local_118 != (int *)0x0) {
      *puVar29 = local_118;
      *pcVar34 = -6;
      lVar20 = plVar36[1];
      goto joined_r0x01022584;
    }
    *pcVar34 = '\0';
  }
LAB_01022480:
  lVar20 = plVar36[1];
joined_r0x01022584:
  if (lVar20 != 0) {
    *(undefined1 *)(lVar20 + (long)*(int *)((long)plVar36 + 0x3c) * 0x18 + -0x15) = 1;
  }
  FUN_00ff4408(plVar36,0x2b,iVar15,local_ac,uVar14);
  lVar20 = plVar36[6];
  if ((-1 < (int)uVar9) && (lVar27 = *(long *)(lVar20 + 0x80), lVar27 != 0)) {
    *(undefined4 *)(lVar27 + (ulong)uVar9 * 4) = *(undefined4 *)((long)plVar36 + 0x3c);
  }
  *(int *)(lVar20 + 100) = *(int *)((long)plVar36 + 0x3c) + -1;
  if (*param_3 == '\t') {
    puVar29 = puVar39;
    do {
      puVar28 = puVar29;
      puVar29 = (undefined8 *)puVar28[10];
    } while (puVar29 != (undefined8 *)0x0);
    FUN_01020a4c(param_1,0,*puVar28);
  }
  if (param_2[10] != 0) {
    FUN_00ff1740(lVar30,param_2[10],1);
  }
  param_2[10] = puVar39;
  puVar39[0xb] = param_2;
  FUN_0102258c(param_1,*(undefined1 *)(param_2 + 1),uVar5,uVar6,0);
  return *(int *)((long)param_1 + 0x4c) != 0;
}

