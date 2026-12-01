// rea decompile_all
// name: FUN_01036744
// address: 0x1036744
// body: available
// range: 0x1036744-0x1036b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01036744(long *param_1,int param_2,short *param_3,char *param_4,char *param_5,char *param_6
                 ,char *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  long *plVar12;
  long *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar10 = *param_1;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_98 = param_1;
  if (param_5 != (char *)0x0) {
    if (*param_5 == '\x1b') {
      *param_5 = 'a';
    }
    else {
      iVar1 = FUN_01014628(&local_98,param_5);
      if (iVar1 != 0) goto LAB_01036aac;
    }
  }
  if (param_6 != (char *)0x0) {
    if (*param_6 == '\x1b') {
      *param_6 = 'a';
    }
    else {
      iVar1 = FUN_01014628(&local_98,param_6);
      if (iVar1 != 0) goto LAB_01036aac;
    }
  }
  if (param_7 != (char *)0x0) {
    if (*param_7 == '\x1b') {
      *param_7 = 'a';
    }
    else {
      iVar1 = FUN_01014628(&local_98,param_7);
      if (iVar1 != 0) goto LAB_01036aac;
    }
  }
  if (param_4 != (char *)0x0) {
    if (*param_4 == 'a') {
      uVar6 = *(undefined8 *)(param_4 + 8);
    }
    else {
      uVar6 = 0;
    }
    lVar7 = *param_1;
    if (((*(char *)(lVar7 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
       (*(code **)(lVar7 + 0x180) != (code *)0x0)) {
      uVar4 = (**(code **)(lVar7 + 0x180))
                        (*(undefined8 *)(lVar7 + 0x188),param_2,uVar6,0,0,param_1[0x46]);
      if (uVar4 == 1) {
        uVar11 = 0x17;
        pcVar5 = "not authorized";
      }
      else {
        if ((uVar4 & 0xfffffffd) == 0) {
          if (uVar4 != 0) goto LAB_01036aac;
          goto LAB_01036848;
        }
        uVar11 = 1;
        pcVar5 = "authorizer malfunction";
      }
      FUN_00fbc9d8(param_1,pcVar5);
      *(undefined4 *)(param_1 + 3) = uVar11;
      goto LAB_01036aac;
    }
  }
LAB_01036848:
  plVar12 = (long *)param_1[2];
  if (plVar12 == (long *)0x0) {
    lVar7 = *param_1;
    plVar12 = (long *)FUN_00fb9b4c(lVar7,0x128);
    if (plVar12 == (long *)0x0) {
      param_1[2] = 0;
      lVar7 = param_1[0x38];
    }
    else {
      *plVar12 = lVar7;
      lVar8 = *(long *)(lVar7 + 8);
      if (lVar8 != 0) {
        *(long **)(lVar8 + 0x50) = plVar12;
      }
      plVar12[10] = 0;
      plVar12[0xb] = lVar8;
      *(long **)(lVar7 + 8) = plVar12;
      *(undefined4 *)((long)plVar12 + 0x44) = 0x26bceaa5;
      plVar12[6] = (long)param_1;
      param_1[2] = (long)plVar12;
      FUN_00ff4408(plVar12,0x9b,0,0,0);
      lVar7 = param_1[0x38];
    }
    if ((lVar7 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  if (*(int *)((long)param_1 + 0x44) < 4) {
    iVar1 = *(int *)((long)param_1 + 0x54) + 1;
    *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + 4;
    if (param_5 == (char *)0x0) goto LAB_01036928;
LAB_0103690c:
    if (*param_5 != -0x61) goto LAB_01036928;
    lVar7 = param_1[2];
    uVar6 = 0x21;
    iVar2 = *(int *)(param_5 + 0x2c);
LAB_01036950:
    FUN_00ff4408(lVar7,uVar6,iVar2,iVar1,0);
  }
  else {
    iVar1 = (int)param_1[9];
    *(int *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) + -4;
    *(int *)(param_1 + 9) = iVar1 + 4;
    if (param_5 != (char *)0x0) goto LAB_0103690c;
LAB_01036928:
    iVar2 = FUN_0100b65c(param_1,param_5,iVar1);
    if ((iVar2 != iVar1) && (lVar7 = param_1[2], lVar7 != 0)) {
      uVar6 = 0x22;
      goto LAB_01036950;
    }
  }
  iVar2 = iVar1 + 1;
  if ((param_6 == (char *)0x0) || (*param_6 != -0x61)) {
    iVar3 = FUN_0100b65c(param_1,param_6,iVar2);
    if ((iVar3 != iVar2) && (lVar7 = param_1[2], lVar7 != 0)) {
      uVar6 = 0x22;
      goto LAB_010369a8;
    }
  }
  else {
    lVar7 = param_1[2];
    uVar6 = 0x21;
    iVar3 = *(int *)(param_6 + 0x2c);
LAB_010369a8:
    FUN_00ff4408(lVar7,uVar6,iVar3,iVar2,0);
  }
  iVar2 = iVar1 + 2;
  if ((param_7 == (char *)0x0) || (*param_7 != -0x61)) {
    iVar3 = FUN_0100b65c(param_1,param_7,iVar2);
    if ((iVar3 != iVar2) && (lVar7 = param_1[2], lVar7 != 0)) {
      uVar6 = 0x22;
      goto LAB_01036a00;
    }
  }
  else {
    lVar7 = param_1[2];
    uVar6 = 0x21;
    iVar3 = *(int *)(param_7 + 0x2c);
LAB_01036a00:
    FUN_00ff4408(lVar7,uVar6,iVar3,iVar2,0);
  }
  if (plVar12 == (long *)0x0) goto LAB_01036aac;
  FUN_00ff4408(plVar12,1,0,(iVar1 + 3) - (int)*param_3);
  lVar7 = plVar12[1];
  if (lVar7 == 0) {
    lVar8 = *plVar12;
LAB_01036a80:
    if (((ushort)param_3[1] >> 4 & 1) != 0) {
      FUN_00faf0e0(lVar8,param_3);
    }
  }
  else {
    lVar9 = (long)*(int *)((long)plVar12 + 0x3c) + -1;
    *(char *)(lVar7 + lVar9 * 0x18 + 3) = (char)*param_3;
    lVar8 = *plVar12;
    if (*(char *)(lVar8 + 0x51) != '\0') goto LAB_01036a80;
    lVar7 = lVar7 + lVar9 * 0x18;
    FUN_00fd85b8(lVar8,(long)*(char *)(lVar7 + 1),*(undefined8 *)(lVar7 + 0x10));
    *(short **)(lVar7 + 0x10) = param_3;
    *(undefined1 *)(lVar7 + 1) = 0xfb;
  }
  FUN_00ff4408(plVar12,0x90,param_2 == 0x18,0,0);
LAB_01036aac:
  FUN_00ff1590(lVar10,param_5);
  FUN_00ff1590(lVar10,param_6);
  FUN_00ff1590(lVar10,param_7);
  return;
}

