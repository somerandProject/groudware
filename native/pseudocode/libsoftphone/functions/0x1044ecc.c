// rea decompile_all
// name: FUN_01044ecc
// address: 0x1044ecc
// body: available
// range: 0x1044ecc-0x1045293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01044ecc(long param_1,long param_2,long param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  void *__src;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  uint uVar9;
  
  for (plVar8 = *(long **)(param_1 + (param_2 % 0x61) * 8 + 0xa8); plVar8 != (long *)0x0;
      plVar8 = (long *)plVar8[4]) {
    if (plVar8[1] == param_2) {
      if ((param_3 != 0) && (*plVar8 == 0)) {
        iVar2 = *(int *)(param_3 + 0x10);
        *plVar8 = param_3;
        *(int *)(param_3 + 0x10) = iVar2 + 1;
      }
      uVar9 = 0;
      *(int *)(plVar8 + 2) = (int)plVar8[2] + 1;
      goto LAB_01045264;
    }
  }
  plVar8 = *(long **)(param_1 + 0x60);
  iVar2 = FUN_00fbb07c(plVar8,1);
  if (iVar2 == 0) {
    plVar5 = (long *)plVar8[0xd];
    if ((*(ushort *)(plVar5 + 1) & 0x2460) == 0) {
      *plVar5 = param_2;
      *(undefined2 *)(plVar5 + 1) = 4;
    }
    else {
      FUN_00fdcfdc(plVar5,param_2);
    }
    if (*(long *)(*plVar8 + 0x18) != 0) {
      (*DAT_0141bc70)();
    }
  }
  iVar2 = FUN_00fb8884(*(undefined8 *)(param_1 + 0x60));
  if (iVar2 == 100) {
    __src = (void *)FUN_00fb9c68(*(undefined8 *)(param_1 + 0x60),0);
    iVar2 = *(int *)(param_1 + 0x20);
    iVar3 = FUN_00fb9d80(*(undefined8 *)(param_1 + 0x60),0);
    if (iVar2 != iVar3) goto LAB_01045068;
    iVar2 = *(int *)(param_1 + 0x20) + 0x28;
    iVar3 = FUN_00faf2a8();
    plVar8 = (long *)0x0;
    uVar9 = 7;
    if ((0 < iVar2) && (iVar3 == 0)) {
      plVar8 = (long *)FUN_00fafe64(iVar2);
      if (plVar8 == (long *)0x0) {
        uVar9 = 7;
      }
      else {
        *plVar8 = param_3;
        plVar8[1] = param_2;
        plVar8[3] = (long)(plVar8 + 5);
        plVar8[4] = 0;
        plVar8[2] = 1;
        memcpy(plVar8 + 5,__src,(long)*(int *)(param_1 + 0x20));
        if (param_3 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0;
          *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
        }
      }
    }
  }
  else {
LAB_01045068:
    uVar9 = 0;
    plVar8 = (long *)0x0;
  }
  plVar5 = *(long **)(param_1 + 0x60);
  if (plVar5 == (long *)0x0) {
LAB_01045118:
    uVar4 = uVar9;
  }
  else {
    if (*(long *)(*plVar5 + 0x18) != 0) {
      (*DAT_0141bc60)();
    }
    uVar4 = FUN_00fb7710(plVar5);
    lVar6 = *plVar5;
    *(undefined4 *)(plVar5 + 0x12) = 0;
    *(undefined2 *)((long)plVar5 + 0x8a) = 0xff02;
    *(undefined4 *)((long)plVar5 + 0x44) = 0xbdf20da3;
    *(undefined4 *)((long)plVar5 + 0x7c) = 1;
    plVar5[0x10] = 0xffffffff;
    *(undefined4 *)((long)plVar5 + 0x9c) = 0;
    plVar5[0x19] = 0;
    if ((uVar4 == 0xc0a) || (*(char *)(lVar6 + 0x51) != '\0')) {
      FUN_00fd8828();
      uVar4 = 7;
      lVar6 = *(long *)(*plVar5 + 0x18);
    }
    else {
      uVar4 = *(uint *)(lVar6 + 0x48) & uVar4;
      lVar6 = *(long *)(lVar6 + 0x18);
    }
    if (lVar6 != 0) {
      (*DAT_0141bc70)();
    }
    if (uVar4 == 0) goto LAB_01045118;
  }
  uVar9 = uVar4;
  if ((param_2 == 1) && (plVar8 != (long *)0x0)) {
    uVar1 = ((*(ushort *)plVar8[3] & 0xff00) << 8 | (uint)*(ushort *)plVar8[3] << 0x18) >> 0x10;
    uVar9 = 0x10b;
    if (uVar1 < 0x29) {
      uVar9 = uVar4;
    }
    *(uint *)(param_1 + 0x28) = uVar1;
  }
  if ((plVar8 == (long *)0x0) || (uVar9 != 0)) {
    if (uVar9 == 0) goto LAB_01045200;
    if (plVar8 == (long *)0x0) goto LAB_01045264;
  }
  else {
    iVar2 = 0;
    if (*(byte *)(param_1 + 0x26) != 0) {
      iVar2 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x26);
    }
    if ((int)(((*(ushort *)(plVar8[3] + 2) & 0xff00) << 8 | (uint)*(ushort *)(plVar8[3] + 2) << 0x18
              ) >> 0x10) <= iVar2) {
LAB_01045200:
      if (plVar8 == (long *)0x0) {
        uVar9 = 0x10b;
      }
      else {
        uVar9 = 0;
        param_1 = param_1 + (plVar8[1] % 0x61) * 8;
        plVar8[4] = *(long *)(param_1 + 0xa8);
        *(long **)(param_1 + 0xa8) = plVar8;
      }
      goto LAB_01045264;
    }
    uVar9 = 0x10b;
  }
  if (DAT_0141bbd8 == 0) {
    pcVar7 = DAT_0141bc08;
LAB_01045254:
    (*pcVar7)(plVar8);
  }
  else {
    if (DAT_0146b5c8 != (long *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar2 = (*DAT_0141bc18)(plVar8);
    DAT_0146b520 = DAT_0146b520 - iVar2;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(plVar8);
    if (DAT_0146b5c8 != (long *)0x0) {
      plVar8 = DAT_0146b5c8;
      pcVar7 = DAT_0141bc70;
      goto LAB_01045254;
    }
  }
  plVar8 = (long *)0x0;
LAB_01045264:
  *param_4 = (long)plVar8;
  return uVar9;
}

