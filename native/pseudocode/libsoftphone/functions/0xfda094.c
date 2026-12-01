// rea decompile_all
// name: FUN_00fda094
// address: 0xfda094
// body: available
// range: 0xfda094-0xfda3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fda094(undefined8 *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((*(char *)((long)param_1 + 0x11) == '\0') ||
     (*(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1,
     *(char *)((long)param_1 + 0x12) != '\0')) {
    puVar4 = (undefined8 *)puVar7[2];
  }
  else {
    FUN_00fd3bb8(param_1);
    puVar4 = (undefined8 *)puVar7[2];
  }
  while (puVar4 != (undefined8 *)0x0) {
    puVar6 = (undefined8 *)*puVar4;
    puVar4 = (undefined8 *)puVar4[2];
    if (puVar6 == param_1) {
      FUN_00fda400();
    }
  }
  FUN_00fb6e70(param_1,0,0);
  if ((*(char *)((long)param_1 + 0x11) != '\0') &&
     ((iVar3 = *(int *)((long)param_1 + 0x14) + -1, *(int *)((long)param_1 + 0x14) = iVar3,
      iVar3 != 0 || (FUN_00fd3ca0(param_1), *(char *)((long)param_1 + 0x11) != '\0')))) {
    if (DAT_0141bbdc == 0) {
      lVar5 = 0;
LAB_00fda1a0:
      bVar2 = true;
    }
    else {
      lVar5 = (*DAT_0141bc50)(2);
      if (lVar5 == 0) goto LAB_00fda1a0;
      (*DAT_0141bc60)(lVar5);
      bVar2 = false;
    }
    iVar3 = *(int *)(puVar7 + 0xc);
    iVar1 = iVar3 + -1;
    *(int *)(puVar7 + 0xc) = iVar1;
    if (iVar1 == 0 || iVar3 < 1) {
      puVar4 = &DAT_0146b9c8;
      puVar6 = DAT_0146b9c8;
      if (DAT_0146b9c8 != puVar7) {
        do {
          puVar4 = puVar6;
          if (puVar4 == (undefined8 *)0x0) goto LAB_00fda1e8;
          puVar6 = (undefined8 *)puVar4[0xd];
        } while ((undefined8 *)puVar4[0xd] != puVar7);
        puVar4 = puVar4 + 0xd;
      }
      *puVar4 = puVar7[0xd];
LAB_00fda1e8:
      if (puVar7[10] != 0) {
        (*DAT_0141bc58)();
      }
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    if (!bVar2) {
      (*DAT_0141bc70)(lVar5);
    }
    if (bVar8) goto LAB_00fda340;
  }
  FUN_00fcc5d0(*puVar7);
  if (((code *)puVar7[9] != (code *)0x0) && (puVar7[8] != 0)) {
    (*(code *)puVar7[9])();
  }
  puVar4 = (undefined8 *)puVar7[8];
  if (puVar4 != (undefined8 *)0x0) {
    if (DAT_0141bbd8 == 0) {
      UNRECOVERED_JUMPTABLE = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (undefined8 *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar3 = (*DAT_0141bc18)(puVar4);
      DAT_0146b520 = DAT_0146b520 - iVar3;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(puVar4);
      if (DAT_0146b5c8 == (undefined8 *)0x0) goto LAB_00fda2b8;
      puVar4 = DAT_0146b5c8;
      UNRECOVERED_JUMPTABLE = DAT_0141bc70;
    }
    (*UNRECOVERED_JUMPTABLE)(puVar4);
  }
LAB_00fda2b8:
  if (puVar7[0x10] != 0) {
    puVar7[0x10] = puVar7[0x10] + -4;
    FUN_00fcf804();
    puVar7[0x10] = 0;
  }
  if (DAT_0141bbd8 == 0) {
    UNRECOVERED_JUMPTABLE = DAT_0141bc08;
  }
  else {
    if (DAT_0146b5c8 != (undefined8 *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar3 = (*DAT_0141bc18)(puVar7);
    DAT_0146b520 = DAT_0146b520 - iVar3;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(puVar7);
    if (DAT_0146b5c8 == (undefined8 *)0x0) goto LAB_00fda340;
    puVar7 = DAT_0146b5c8;
    UNRECOVERED_JUMPTABLE = DAT_0141bc70;
  }
  (*UNRECOVERED_JUMPTABLE)(puVar7);
LAB_00fda340:
  lVar5 = param_1[5];
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x20) = param_1[4];
  }
  if (param_1[4] != 0) {
    *(long *)(param_1[4] + 0x28) = lVar5;
  }
  if (DAT_0141bbd8 == 0) {
    UNRECOVERED_JUMPTABLE = DAT_0141bc08;
  }
  else {
    if (DAT_0146b5c8 != (undefined8 *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar3 = (*DAT_0141bc18)(param_1);
    DAT_0146b520 = DAT_0146b520 - iVar3;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(param_1);
    if (DAT_0146b5c8 == (undefined8 *)0x0) {
      return;
    }
    param_1 = DAT_0146b5c8;
    UNRECOVERED_JUMPTABLE = DAT_0141bc70;
  }
                    /* WARNING: Could not recover jumptable at 0x00fda3e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}

