// rea decompile_all
// name: FUN_00fcfe44
// address: 0xfcfe44
// body: available
// range: 0xfcfe44-0xfd011f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fcfe44(long *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  long *plVar4;
  int local_54;
  long local_38;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(*(long *)param_1[1] + 0x38))((long *)param_1[1],4);
  if (iVar1 == 0) {
    if (*(char *)((long)param_1 + 0x3f) == '\0') {
      *(undefined1 *)((long)param_1 + 0x3f) = 1;
    }
    iVar1 = FUN_00fd0398(param_1,0,0,0,param_2,param_3,param_4,0,0);
    if (iVar1 != 0) goto LAB_00fcfec8;
    local_54 = -1;
    (**(code **)(*(long *)param_1[1] + 0x50))((long *)param_1[1],10,&local_54);
    if (local_54 == 1) {
      if (-1 < param_1[4]) {
        if (DAT_0146b9d0 != (code *)0x0) {
          (*DAT_0146b9d0)();
        }
        iVar1 = (**(code **)(*(long *)param_1[2] + 0x30))((long *)param_1[2],&local_38);
        if (iVar1 == 0) {
          if (local_38 < 1) {
            iVar1 = 0;
          }
          else {
            iVar1 = (**(code **)(*(long *)param_1[2] + 0x20))((long *)param_1[2],0);
          }
        }
        if (DAT_0146b9d8 != (code *)0x0) {
          (*DAT_0146b9d8)();
        }
        if (iVar1 != 0) {
          FUN_00fb2bac(iVar1,"cannot limit WAL size: %s",param_1[0xf]);
        }
      }
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    iVar1 = 0;
  }
  else {
LAB_00fcfec8:
    iVar2 = 0;
  }
  FUN_00fd11b0(param_1,iVar2);
  plVar4 = (long *)param_1[2];
  if (*plVar4 != 0) {
    (**(code **)(*plVar4 + 8))(plVar4);
    *plVar4 = 0;
  }
  if (iVar2 != 0) {
    if (DAT_0146b9d0 != (code *)0x0) {
      (*DAT_0146b9d0)();
    }
    (**(code **)(*param_1 + 0x30))(*param_1,param_1[0xf],0);
    if (DAT_0146b9d8 != (code *)0x0) {
      (*DAT_0146b9d8)();
    }
  }
  plVar4 = (long *)param_1[6];
  if (plVar4 != (long *)0x0) {
    if (DAT_0141bbd8 == 0) {
      pcVar3 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar2 = (*DAT_0141bc18)(plVar4);
      DAT_0146b520 = DAT_0146b520 - iVar2;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar4);
      if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fcffc8;
      plVar4 = DAT_0146b5c8;
      pcVar3 = DAT_0141bc70;
    }
    (*pcVar3)(plVar4);
  }
LAB_00fcffc8:
  if (DAT_0141bbd8 == 0) {
    pcVar3 = DAT_0141bc08;
  }
  else {
    if (DAT_0146b5c8 != (long *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar2 = (*DAT_0141bc18)(param_1);
    DAT_0146b520 = DAT_0146b520 - iVar2;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(param_1);
    if (DAT_0146b5c8 == (long *)0x0) {
      return iVar1;
    }
    param_1 = DAT_0146b5c8;
    pcVar3 = DAT_0141bc70;
  }
  (*pcVar3)(param_1);
  return iVar1;
}

