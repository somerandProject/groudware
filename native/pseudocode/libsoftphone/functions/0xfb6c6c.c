// rea decompile_all
// name: FUN_00fb6c6c
// address: 0xfb6c6c
// body: available
// range: 0xfb6c6c-0xfb6e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fb6c6c(long *param_1)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  lVar9 = param_1[4];
  if (*(long *)(lVar9 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  lVar4 = param_1[5];
  if ((*(char *)(lVar4 + 0x11) == '\0') ||
     (*(int *)(lVar4 + 0x14) = *(int *)(lVar4 + 0x14) + 1, *(char *)(lVar4 + 0x12) != '\0')) {
    lVar4 = *param_1;
  }
  else {
    FUN_00fd3bb8();
    lVar4 = *param_1;
  }
  if ((lVar4 != 0) && ((*(long *)(lVar4 + 0x18) == 0 || ((*DAT_0141bc60)(), *param_1 != 0)))) {
    *(int *)(param_1[5] + 0x18) = *(int *)(param_1[5] + 0x18) + -1;
  }
  if (*(int *)((long)param_1 + 0x3c) != 0) {
    plVar2 = (long *)(**(long **)(param_1[5] + 8) + 0x70);
    do {
      plVar7 = plVar2;
      plVar8 = (long *)*plVar7;
      plVar2 = plVar8 + 8;
    } while (plVar8 != param_1);
    *plVar7 = param_1[8];
  }
  FUN_00fb6e70(param_1[1],0,0);
  lVar4 = *param_1;
  iVar1 = 0;
  if ((int)param_1[6] != 0x65) {
    iVar1 = (int)param_1[6];
  }
  if (lVar4 != 0) {
    lVar5 = *(long *)(lVar4 + 0x140);
    *(int *)(lVar4 + 0x44) = iVar1;
    if (lVar5 != 0) {
      if ((*(ushort *)(lVar5 + 8) & 0x2460) == 0) {
        *(undefined2 *)(lVar5 + 8) = 1;
      }
      else {
        FUN_00fdb73c(lVar5);
        lVar4 = *param_1;
      }
    }
    FUN_00fb6fbc(lVar4);
  }
  lVar4 = param_1[5];
  if ((*(char *)(lVar4 + 0x11) == '\0') ||
     (iVar3 = *(int *)(lVar4 + 0x14) + -1, *(int *)(lVar4 + 0x14) = iVar3, iVar3 != 0)) {
    lVar4 = *param_1;
    pcVar6 = DAT_0141bc08;
  }
  else {
    FUN_00fd3ca0();
    lVar4 = *param_1;
    pcVar6 = DAT_0141bc08;
  }
  DAT_0141bc08 = pcVar6;
  if (lVar4 != 0) {
    if (DAT_0141bbd8 == 0) {
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar3 = (*DAT_0141bc18)(param_1);
      DAT_0146b520 = DAT_0146b520 - iVar3;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(param_1);
      if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fb6e50;
      param_1 = DAT_0146b5c8;
      pcVar6 = DAT_0141bc70;
    }
    (*pcVar6)(param_1);
  }
LAB_00fb6e50:
  FUN_00fb6fbc(lVar9);
  return iVar1;
}

