// rea decompile_all
// name: FUN_0102e864
// address: 0x102e864
// body: available
// range: 0x102e864-0x102edf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102e864(long *param_1,long *param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,short param_7,char param_8,byte param_9,char param_10)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  char cVar10;
  short sVar11;
  undefined4 uVar12;
  long *plVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  
  plVar13 = (long *)param_1[2];
  puVar20 = (undefined8 *)plVar13[6];
  uVar2 = *(uint *)(puVar20 + 0xf);
  *(uint *)(puVar20 + 0xf) = uVar2 + 1;
  if ((uVar2 & uVar2 - 1) == 0) {
    uVar17 = *puVar20;
    uVar19 = puVar20[0x10];
    lVar8 = FUN_00fc76fc(uVar17,uVar19,
                         -(ulong)((uVar2 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                         (ulong)(uVar2 << 1 | 1) << 2);
    if (lVar8 == 0) {
      FUN_00faf0e0(uVar17,uVar19);
    }
    puVar20[0x10] = lVar8;
  }
  else {
    lVar8 = puVar20[0x10];
  }
  if (lVar8 != 0) {
    *(undefined4 *)(lVar8 + (long)(int)uVar2 * 4) = 0xffffffff;
  }
  uVar3 = ~uVar2;
  uVar12 = 0x46;
  if ((*(byte *)((long)param_2 + 0x46) & 0x20) != 0) {
    uVar12 = 0x44;
  }
  if (param_10 == '\0') {
    iVar6 = FUN_00ff4408(plVar13,uVar12,param_4,uVar3,param_6);
    if ((plVar13[1] != 0) && (*(char *)(*plVar13 + 0x51) == '\0')) {
      if (iVar6 < 0) {
        iVar6 = *(int *)((long)plVar13 + 0x3c) + -1;
      }
      lVar8 = plVar13[1] + (long)iVar6 * 0x18;
      FUN_00fd85b8(*plVar13,(long)*(char *)(lVar8 + 1),*(undefined8 *)(lVar8 + 0x10));
      *(undefined8 *)(lVar8 + 0x10) = 0;
      *(int *)(lVar8 + 0x10) = (int)param_7;
      *(undefined1 *)(lVar8 + 1) = 0xf2;
    }
  }
  if ((*(byte *)(*param_1 + 0x2e) >> 3 & 1) == 0) {
    bVar4 = false;
joined_r0x0102e98c:
    if ((param_3 == 0) && (!bVar4)) {
      iVar6 = 0;
      lVar8 = param_2[3];
      goto joined_r0x0102ec34;
    }
  }
  else {
    lVar8 = FUN_00ff0b20(param_2[0xd] + 0x50,*param_2,auStack_68);
    if ((lVar8 == 0) || (*(long *)(lVar8 + 0x10) == 0)) {
      bVar4 = param_2[4] != 0;
      goto joined_r0x0102e98c;
    }
  }
  uVar14 = 0;
  if (param_3 != 0) {
    lVar8 = param_3;
    do {
      if ((*(char *)(lVar8 + 0x10) == 'm') && ((*(byte *)(lVar8 + 0x11) & 3) != 0)) {
        plVar9 = param_1;
        if ((long *)param_1[0x38] != (long *)0x0) {
          plVar9 = (long *)param_1[0x38];
        }
        for (plVar9 = (long *)plVar9[0x4f]; plVar9 != (long *)0x0; plVar9 = (long *)plVar9[1]) {
          if ((*plVar9 == lVar8) && (*(uint *)(plVar9 + 3) == (uint)param_9)) goto LAB_0102e9c4;
        }
        plVar9 = (long *)FUN_010300b8(param_1,lVar8,param_2,param_9);
        if (plVar9 != (long *)0x0) {
LAB_0102e9c4:
          uVar14 = *(uint *)((long)plVar9 + 0x1c) | uVar14;
        }
      }
      lVar8 = *(long *)(lVar8 + 0x40);
    } while (lVar8 != 0);
  }
  uVar5 = FUN_0102f338(param_1,param_2);
  iVar7 = *(int *)((long)param_1 + 0x54);
  iVar6 = iVar7 + 1;
  *(int *)((long)param_1 + 0x54) = iVar6 + *(short *)((long)param_2 + 0x3e);
  FUN_00ff4408(plVar13,0x21,param_6,iVar6,0);
  sVar11 = *(short *)((long)param_2 + 0x3e);
  if (0 < sVar11) {
    uVar16 = 0;
    do {
      if (((uVar5 | uVar14) == 0xffffffff) ||
         ((uVar16 < 0x20 && (((uVar5 | uVar14) >> (ulong)(uVar16 & 0x1f) & 1) != 0)))) {
        FUN_0100fe9c(plVar13,param_2,param_4,uVar16,iVar7 + 2 + uVar16);
        sVar11 = *(short *)((long)param_2 + 0x3e);
      }
      uVar16 = uVar16 + 1;
    } while ((int)uVar16 < (int)sVar11);
  }
  if (param_3 != 0) {
    iVar7 = *(int *)((long)plVar13 + 0x3c);
    lVar8 = param_3;
    do {
      if ((*(char *)(lVar8 + 0x10) == 'm') && (*(char *)(lVar8 + 0x11) == '\x01')) {
        FUN_01030b5c(param_1,lVar8,param_2,iVar6,param_9,uVar3);
      }
      lVar8 = *(long *)(lVar8 + 0x40);
    } while (lVar8 != 0);
    if (iVar7 < *(int *)((long)plVar13 + 0x3c)) {
      iVar7 = FUN_00ff4408(plVar13,uVar12,param_4,uVar3,param_6);
      if ((plVar13[1] != 0) && (*(char *)(*plVar13 + 0x51) == '\0')) {
        if (iVar7 < 0) {
          iVar7 = *(int *)((long)plVar13 + 0x3c) + -1;
        }
        lVar8 = plVar13[1] + (long)iVar7 * 0x18;
        FUN_00fd85b8(*plVar13,(long)*(char *)(lVar8 + 1),*(undefined8 *)(lVar8 + 0x10));
        *(undefined8 *)(lVar8 + 0x10) = 0;
        *(int *)(lVar8 + 0x10) = (int)param_7;
        *(undefined1 *)(lVar8 + 1) = 0xf2;
      }
    }
  }
  FUN_0102f70c(param_1,param_2,iVar6,0,0,0);
  lVar8 = param_2[3];
joined_r0x0102ec34:
  if (lVar8 == 0) {
    FUN_0102fe34(param_1,param_2,param_4,param_5,0);
    FUN_00ff4408(plVar13,0x5f,param_4,param_8 != '\0',0);
    if (((param_8 != '\0') && (plVar13[1] != 0)) && (*(char *)(*plVar13 + 0x51) == '\0')) {
      lVar8 = *param_2;
      lVar18 = plVar13[1] + (long)*(int *)((long)plVar13 + 0x3c) * 0x18;
      puVar20 = (undefined8 *)(lVar18 + -8);
      pcVar15 = (char *)(lVar18 + -0x17);
      FUN_00fd85b8(*plVar13,(long)*pcVar15,*puVar20);
      *puVar20 = 0;
      if (lVar8 == 0) {
        cVar10 = '\0';
      }
      else {
        lVar18 = 0;
        do {
          pcVar1 = (char *)(lVar8 + lVar18);
          lVar18 = lVar18 + 1;
        } while (*pcVar1 != '\0');
        uVar17 = FUN_00ff4524(*plVar13,lVar8,(int)lVar18 - 1U & 0x3fffffff);
        cVar10 = -1;
        *puVar20 = uVar17;
      }
      *pcVar15 = cVar10;
    }
  }
  if (((*(byte *)(*param_1 + 0x2e) >> 3 & 1) != 0) &&
     (lVar8 = FUN_00ff0b20(param_2[0xd] + 0x50,*param_2,auStack_64), lVar8 != 0)) {
    for (lVar8 = *(long *)(lVar8 + 0x10); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x18)) {
      lVar18 = FUN_01031cb8(param_1,param_2,lVar8,0);
      if (lVar18 != 0) {
        FUN_01030b5c(param_1,lVar18,param_2,iVar6,2,0);
      }
    }
  }
  for (; param_3 != 0; param_3 = *(long *)(param_3 + 0x40)) {
    if ((*(char *)(param_3 + 0x10) == 'm') && (*(char *)(param_3 + 0x11) == '\x02')) {
      FUN_01030b5c(param_1,param_3,param_2,iVar6,param_9,uVar3);
    }
  }
  lVar8 = plVar13[6];
  if ((-1 < (int)uVar2) && (lVar18 = *(long *)(lVar8 + 0x80), lVar18 != 0)) {
    *(undefined4 *)(lVar18 + (ulong)uVar2 * 4) = *(undefined4 *)((long)plVar13 + 0x3c);
  }
  *(int *)(lVar8 + 100) = *(int *)((long)plVar13 + 0x3c) + -1;
  return;
}

