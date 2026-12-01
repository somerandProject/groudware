// rea decompile_all
// name: FUN_00fdaac8
// address: 0xfdaac8
// body: available
// range: 0xfdaac8-0xfdaedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fdaac8(undefined8 *param_1)

{
  int iVar1;
  code *pcVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  plVar3 = (long *)param_1[4];
  if (plVar3 != (long *)0x0) {
    if (DAT_0141bbd8 == 0) {
      pcVar2 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar1 = (*DAT_0141bc18)(plVar3);
      DAT_0146b520 = DAT_0146b520 - iVar1;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar3);
      if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fdab70;
      plVar3 = DAT_0146b5c8;
      pcVar2 = DAT_0141bc70;
    }
    (*pcVar2)(plVar3);
  }
LAB_00fdab70:
  plVar3 = (long *)param_1[6];
  if (plVar3 != (long *)0x0) {
    if (DAT_0141bbd8 == 0) {
      pcVar2 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar1 = (*DAT_0141bc18)(plVar3);
      DAT_0146b520 = DAT_0146b520 - iVar1;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar3);
      if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fdabfc;
      plVar3 = DAT_0146b5c8;
      pcVar2 = DAT_0141bc70;
    }
    (*pcVar2)(plVar3);
  }
LAB_00fdabfc:
  if (param_1[8] != 0) {
    (**(code **)(*(long *)param_1[3] + 0x90))((long *)param_1[3],0);
  }
  plVar3 = (long *)param_1[9];
  if (plVar3 == (long *)0x0) goto LAB_00fdaebc;
  if ((int)plVar3[4] != 0) {
    FUN_00fdaee0(*plVar3);
    plVar4 = (long *)plVar3[5];
    if (plVar4 != (long *)0x0) {
      if (*plVar4 != 0) {
        (**(code **)(*plVar4 + 8))(plVar4);
        *plVar4 = 0;
      }
      if (DAT_0141bbd8 == 0) {
        pcVar2 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (long *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar1 = (*DAT_0141bc18)(plVar4);
        DAT_0146b520 = DAT_0146b520 - iVar1;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(plVar4);
        if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fdacd4;
        plVar4 = DAT_0146b5c8;
        pcVar2 = DAT_0141bc70;
      }
      (*pcVar2)(plVar4);
    }
LAB_00fdacd4:
    plVar4 = (long *)plVar3[7];
    if (plVar4 != (long *)0x0) {
      if (*plVar4 != 0) {
        (**(code **)(*plVar4 + 8))(plVar4);
        *plVar4 = 0;
      }
      if (DAT_0141bbd8 == 0) {
        pcVar2 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (long *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar1 = (*DAT_0141bc18)(plVar4);
        DAT_0146b520 = DAT_0146b520 - iVar1;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(plVar4);
        if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fdad78;
        plVar4 = DAT_0146b5c8;
        pcVar2 = DAT_0141bc70;
      }
      (*pcVar2)(plVar4);
    }
  }
LAB_00fdad78:
  plVar4 = (long *)plVar3[1];
  if (plVar4 != (long *)0x0) {
    if (0 < (int)*plVar4) {
      lVar5 = 0;
      lVar6 = 0;
      do {
        FUN_00fdaac8(plVar4[3] + lVar5);
        lVar6 = lVar6 + 1;
        lVar5 = lVar5 + 0x50;
      } while (lVar6 < (int)*plVar4);
    }
    if (DAT_0141bbd8 == 0) {
      pcVar2 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar1 = (*DAT_0141bc18)(plVar4);
      DAT_0146b520 = DAT_0146b520 - iVar1;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar4);
      if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fdae38;
      plVar4 = DAT_0146b5c8;
      pcVar2 = DAT_0141bc70;
    }
    (*pcVar2)(plVar4);
  }
LAB_00fdae38:
  if (DAT_0141bbd8 == 0) {
    pcVar2 = DAT_0141bc08;
  }
  else {
    if (DAT_0146b5c8 != (long *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar1 = (*DAT_0141bc18)(plVar3);
    DAT_0146b520 = DAT_0146b520 - iVar1;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(plVar3);
    if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fdaebc;
    plVar3 = DAT_0146b5c8;
    pcVar2 = DAT_0141bc70;
  }
  (*pcVar2)(plVar3);
LAB_00fdaebc:
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}

