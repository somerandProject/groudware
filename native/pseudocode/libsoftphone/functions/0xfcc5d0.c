// rea decompile_all
// name: FUN_00fcc5d0
// address: 0xfcc5d0
// body: available
// range: 0xfcc5d0-0xfcc917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fcc5d0(long param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  
  uVar8 = *(undefined8 *)(param_1 + 0x108);
  if (DAT_0146b9d0 != (code *)0x0) {
    (*DAT_0146b9d0)();
  }
  lVar6 = *(long *)(param_1 + 0xa8);
  UNRECOVERED_JUMPTABLE = DAT_0141bc08;
joined_r0x00fcc624:
  DAT_0141bc08 = UNRECOVERED_JUMPTABLE;
  if (lVar6 != 0) {
    lVar9 = *(long *)(lVar6 + 0x18);
    if (DAT_0141bbd8 != 0) goto code_r0x00fcc650;
    goto LAB_00fcc638;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_00fcfe44(*(undefined8 *)(param_1 + 0x118),*(undefined1 *)(param_1 + 0xd),
               *(undefined4 *)(param_1 + 0xbc),uVar8);
  *(undefined8 *)(param_1 + 0x118) = 0;
  lVar6 = *(long *)(param_1 + 0x70);
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  for (; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x40)) {
    *(undefined4 *)(lVar6 + 0x18) = 1;
  }
  plVar7 = *(long **)(param_1 + 0x110);
  if (plVar7[8] != 0) {
    lVar6 = *plVar7;
    while (lVar6 != 0) {
      piVar1 = (int *)(lVar6 + 0x28);
      lVar6 = *(long *)(lVar6 + 0x38);
      if (*piVar1 != 0) {
        FUN_00fcd8f4();
      }
    }
    if (plVar7[9] == 0) {
      uVar5 = 1;
    }
    else {
      memset(*(void **)(plVar7[9] + 8),0,(long)(int)plVar7[4]);
      uVar5 = 2;
    }
    (*DAT_0141bcd8)(plVar7[8],uVar5);
  }
  if (*(char *)(param_1 + 0x13) != '\0') goto LAB_00fcc754;
  plVar7 = *(long **)(param_1 + 0x50);
  lVar6 = *plVar7;
  if (lVar6 != 0) {
    if (*(char *)(param_1 + 0xb) == '\0') {
      uVar4 = (**(code **)(lVar6 + 0x28))(plVar7,2);
      if (uVar4 == 0) {
        plVar7 = *(long **)(param_1 + 0x50);
        lVar6 = *plVar7;
        goto LAB_00fcc830;
      }
    }
    else {
LAB_00fcc830:
      uVar4 = (**(code **)(lVar6 + 0x30))(plVar7,param_1 + 0x68);
    }
    if (((uVar4 & 0xff) == 0xd) || ((uVar4 & 0xff) == 10)) {
      *(uint *)(param_1 + 0x2c) = uVar4;
      *(undefined1 *)(param_1 + 0x14) = 6;
    }
  }
  cVar2 = *(char *)(param_1 + 0x14);
  if (cVar2 != '\0') {
    if (cVar2 == '\x01') {
      if (*(char *)(param_1 + 8) == '\0') {
        FUN_00fd1664(param_1,0,0);
      }
    }
    else if (cVar2 != '\x06') {
      if (DAT_0146b9d0 != (code *)0x0) {
        (*DAT_0146b9d0)();
      }
      FUN_00fd14ec(param_1);
      if (DAT_0146b9d8 != (code *)0x0) {
        (*DAT_0146b9d8)();
      }
    }
  }
LAB_00fcc754:
  FUN_00fd0120(param_1);
  if (DAT_0146b9d8 != (code *)0x0) {
    (*DAT_0146b9d8)();
  }
  plVar7 = *(long **)(param_1 + 0x50);
  if (*plVar7 != 0) {
    (**(code **)(*plVar7 + 8))(plVar7);
    *plVar7 = 0;
  }
  plVar7 = *(long **)(param_1 + 0x48);
  if (*plVar7 != 0) {
    (**(code **)(*plVar7 + 8))(plVar7);
    *plVar7 = 0;
  }
  FUN_00fcf804(uVar8);
  (*DAT_0141bce0)(*(undefined8 *)(*(long *)(param_1 + 0x110) + 0x40));
  if (DAT_0141bbd8 == 0) {
    UNRECOVERED_JUMPTABLE = DAT_0141bc08;
  }
  else {
    if (DAT_0146b5c8 != 0) {
      (*DAT_0141bc60)();
    }
    iVar3 = (*DAT_0141bc18)(param_1);
    DAT_0146b520 = DAT_0146b520 - iVar3;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(param_1);
    if (DAT_0146b5c8 == 0) {
      return;
    }
    param_1 = DAT_0146b5c8;
    UNRECOVERED_JUMPTABLE = DAT_0141bc70;
  }
                    /* WARNING: Could not recover jumptable at 0x00fcc860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
code_r0x00fcc650:
  if (DAT_0146b5c8 != 0) {
    (*DAT_0141bc60)();
  }
  iVar3 = (*DAT_0141bc18)(lVar6);
  DAT_0146b520 = DAT_0146b520 - iVar3;
  DAT_0146b568 = DAT_0146b568 + -1;
  (*DAT_0141bc08)(lVar6);
  lVar6 = lVar9;
  UNRECOVERED_JUMPTABLE = DAT_0141bc08;
  if (DAT_0146b5c8 != 0) {
    lVar6 = DAT_0146b5c8;
    UNRECOVERED_JUMPTABLE = DAT_0141bc70;
LAB_00fcc638:
    (*UNRECOVERED_JUMPTABLE)(lVar6);
    lVar6 = lVar9;
    UNRECOVERED_JUMPTABLE = DAT_0141bc08;
  }
  goto joined_r0x00fcc624;
}

