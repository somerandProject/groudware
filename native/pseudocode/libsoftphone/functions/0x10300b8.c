// rea decompile_all
// name: FUN_010300b8
// address: 0x10300b8
// body: available
// range: 0x10300b8-0x103063f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010300b8(long *param_1,long *param_2,long param_3,int param_4)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  char *pcVar16;
  uint local_c4;
  long *local_b8;
  long *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined2 local_78 [2];
  undefined4 local_74;
  undefined8 local_70;
  
  lVar15 = *param_1;
  plVar1 = param_1;
  if ((long *)param_1[0x38] != (long *)0x0) {
    plVar1 = (long *)param_1[0x38];
  }
  plVar4 = (long *)FUN_00fb9b4c(lVar15,0x28);
  if (plVar4 == (long *)0x0) {
    return (long *)0x0;
  }
  plVar4[1] = plVar1[0x4f];
  plVar1[0x4f] = (long)plVar4;
  plVar5 = (long *)FUN_00fb9b4c(lVar15,0x28);
  plVar4[2] = (long)plVar5;
  if (plVar5 == (long *)0x0) {
    return (long *)0x0;
  }
  lVar12 = plVar1[2];
  plVar5[4] = *(long *)(lVar12 + 0x108);
  *(long **)(lVar12 + 0x108) = plVar5;
  *plVar4 = (long)param_2;
  *(int *)(plVar4 + 3) = param_4;
  *(undefined8 *)((long)plVar4 + 0x1c) = 0xffffffffffffffff;
  plVar6 = (long *)FUN_00fb9b4c(lVar15,0x288);
  if (plVar6 == (long *)0x0) {
    return (long *)0x0;
  }
  plVar6[0x38] = (long)plVar1;
  plVar6[0x39] = param_3;
  uStack_80 = 0;
  local_88 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  *plVar6 = lVar15;
  local_b8 = (long *)plVar6[2];
  lVar12 = *param_2;
  plVar6[0x46] = lVar12;
  *(char *)((long)plVar6 + 0x1e4) = (char)param_2[2];
  *(int *)(plVar6 + 0x3b) = (int)param_1[0x3b];
  local_b0 = plVar6;
  if (local_b8 == (long *)0x0) {
    local_b8 = (long *)FUN_00fb9b4c(lVar15,0x128);
    if (local_b8 == (long *)0x0) {
      local_b8 = (long *)0x0;
      plVar6[2] = 0;
      lVar12 = plVar6[0x38];
    }
    else {
      *local_b8 = lVar15;
      lVar12 = *(long *)(lVar15 + 8);
      if (lVar12 != 0) {
        *(long **)(lVar12 + 0x50) = local_b8;
      }
      local_b8[10] = 0;
      local_b8[0xb] = lVar12;
      *(long **)(lVar15 + 8) = local_b8;
      *(undefined4 *)((long)local_b8 + 0x44) = 0x26bceaa5;
      local_b8[6] = (long)plVar6;
      plVar6[2] = (long)local_b8;
      FUN_00ff4408(local_b8,0x9b,0,0,0);
      lVar12 = plVar6[0x38];
    }
    if ((lVar12 == 0) && ((*(ushort *)(*plVar6 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)plVar6 + 0x23) = 1;
    }
    if (local_b8 == (long *)0x0) goto LAB_010305e8;
    lVar12 = *param_2;
  }
  lVar7 = FUN_00fbcaf4(lVar15,"-- TRIGGER %s",lVar12);
  lVar12 = *local_b8;
  if ((local_b8[1] == 0) || (*(char *)(lVar12 + 0x51) != '\0')) {
    if (lVar7 != 0) {
      FUN_00faf0e0(lVar12,lVar7);
    }
  }
  else {
    lVar14 = local_b8[1] + (long)*(int *)((long)local_b8 + 0x3c) * 0x18;
    plVar13 = (long *)(lVar14 + -8);
    pcVar16 = (char *)(lVar14 + -0x17);
    FUN_00fd85b8(lVar12,(long)*pcVar16,*plVar13);
    *plVar13 = 0;
    if (lVar7 == 0) {
      *pcVar16 = '\0';
    }
    else {
      *plVar13 = lVar7;
      *pcVar16 = -1;
    }
  }
  if (param_2[3] == 0) {
    local_c4 = 0;
  }
  else {
    uVar8 = FUN_01010eac(lVar15,param_2[3],0,0);
    iVar3 = FUN_01014628(&local_b0,uVar8);
    local_c4 = 0;
    if (iVar3 == 0) {
      if (*(char *)(lVar15 + 0x51) == '\0') {
        local_c4 = FUN_0100d69c(local_b8);
        FUN_0100f594(plVar6,uVar8,local_c4,0x10);
      }
      else {
        local_c4 = 0;
      }
    }
    FUN_00ff1590(lVar15,uVar8);
  }
  pcVar16 = (char *)param_2[7];
  if (pcVar16 != (char *)0x0) {
    lVar7 = plVar6[2];
    lVar12 = *plVar6;
    do {
      cVar11 = (char)param_4;
      if (param_4 == 10) {
        cVar11 = pcVar16[1];
      }
      *(char *)((long)plVar6 + 0x1e5) = cVar11;
      cVar11 = *pcVar16;
      if (cVar11 == 'l') {
        uVar8 = FUN_01030640(plVar6,pcVar16);
        uVar9 = FUN_010112d8(lVar12,*(undefined8 *)(pcVar16 + 0x10),0);
        uVar10 = FUN_01011a10(lVar12,*(undefined8 *)(pcVar16 + 0x30));
        FUN_010008b8(plVar6,uVar8,uVar9,uVar10,*(undefined1 *)((long)plVar6 + 0x1e5));
      }
      else if (cVar11 == 'm') {
        uVar8 = FUN_01030640(plVar6,pcVar16);
        uVar9 = FUN_01010eac(lVar12,*(undefined8 *)(pcVar16 + 0x20),0,0);
        FUN_00ffe798(plVar6,uVar8,uVar9);
      }
      else if (cVar11 == 'n') {
        uVar8 = FUN_01030640(plVar6,pcVar16);
        uVar9 = FUN_01011564(lVar12,*(undefined8 *)(pcVar16 + 0x28),0);
        uVar10 = FUN_01010eac(lVar12,*(undefined8 *)(pcVar16 + 0x20),0,0);
        FUN_00fff30c(plVar6,uVar8,uVar9,uVar10,*(undefined1 *)((long)plVar6 + 0x1e5));
      }
      else {
        uVar8 = FUN_010112d8(lVar12,*(undefined8 *)(pcVar16 + 0x10),0);
        local_70 = 0;
        local_78[0] = 4;
        local_74 = 0;
        FUN_00ffc494(plVar6,uVar8,local_78);
        FUN_00ff1740(lVar12,uVar8,1);
      }
      if (*pcVar16 != 'w') {
        FUN_00ff4408(lVar7,0x62,0,0,0);
      }
      pcVar16 = *(char **)(pcVar16 + 0x38);
    } while (pcVar16 != (char *)0x0);
  }
  if (local_c4 != 0) {
    lVar12 = local_b8[6];
    if (((int)local_c4 < 0) && (lVar7 = *(long *)(lVar12 + 0x80), lVar7 != 0)) {
      *(undefined4 *)(lVar7 + (long)(int)~local_c4 * 4) = *(undefined4 *)((long)local_b8 + 0x3c);
    }
    *(int *)(lVar12 + 100) = *(int *)((long)local_b8 + 0x3c) + -1;
  }
  FUN_00ff4408(local_b8,0x18,0,0,0);
  if (*(int *)((long)param_1 + 0x4c) == 0) {
    param_1[1] = plVar6[1];
    *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)((long)plVar6 + 0x4c);
    *(int *)(param_1 + 3) = (int)plVar6[3];
  }
  else {
    FUN_00faf0e0(*plVar6,plVar6[1]);
  }
  if (*(char *)(lVar15 + 0x51) == '\0') {
    lVar12 = local_b8[1];
    FUN_00ff4614(local_b8,plVar1 + 0x35);
    *(undefined4 *)(plVar5 + 1) = *(undefined4 *)((long)local_b8 + 0x3c);
    local_b8[1] = 0;
    *plVar5 = lVar12;
  }
  uVar8 = NEON_rev64(plVar6[10],4);
  *(undefined8 *)((long)plVar5 + 0xc) = uVar8;
  uVar2 = *(undefined4 *)((long)plVar6 + 0x5c);
  plVar5[3] = (long)param_2;
  *(undefined4 *)((long)plVar5 + 0x14) = uVar2;
  *(undefined4 *)((long)plVar4 + 0x1c) = *(undefined4 *)((long)plVar6 + 0x1dc);
  *(int *)(plVar4 + 4) = (int)plVar6[0x3c];
  lVar14 = *local_b8;
  FUN_00faee60(lVar14,local_b8);
  lVar12 = local_b8[10];
  lVar7 = local_b8[0xb];
  if (lVar12 == 0) {
    *(long *)(lVar14 + 8) = lVar7;
  }
  else {
    *(long *)(lVar12 + 0x58) = lVar7;
    lVar7 = local_b8[0xb];
  }
  if (lVar7 != 0) {
    *(long *)(lVar7 + 0x50) = lVar12;
  }
  *local_b8 = 0;
  *(undefined4 *)((long)local_b8 + 0x44) = 0xb606c3c8;
  FUN_00faf0e0(lVar14,local_b8);
LAB_010305e8:
  lVar12 = *plVar6;
  FUN_00faf0e0(lVar12,plVar6[0x10]);
  FUN_00ff16ac(lVar12,plVar6[0x2a]);
  FUN_00faf0e0(lVar15,plVar6);
  return plVar4;
}

