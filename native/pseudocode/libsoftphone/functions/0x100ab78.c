// rea decompile_all
// name: FUN_0100ab78
// address: 0x100ab78
// body: available
// range: 0x100ab78-0x100ac9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100ab78(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  
  plVar4 = *(long **)(param_1 + 0x10);
  piVar3 = (int *)FUN_0100ac9c();
  lVar1 = *plVar4;
  if ((plVar4[1] == 0) || (*(char *)(lVar1 + 0x51) != '\0')) {
    if ((piVar3 != (int *)0x0) &&
       ((*(long *)(lVar1 + 0x328) == 0 && (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 == 0)))
       ) {
      if (DAT_0141bbd8 == 0) {
        UNRECOVERED_JUMPTABLE = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (int *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar2 = (*DAT_0141bc18)(piVar3);
        DAT_0146b520 = DAT_0146b520 - iVar2;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(piVar3);
        if (DAT_0146b5c8 == (int *)0x0) {
          return;
        }
        piVar3 = DAT_0146b5c8;
        UNRECOVERED_JUMPTABLE = DAT_0141bc70;
      }
                    /* WARNING: Could not recover jumptable at 0x0100ac98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(piVar3);
      return;
    }
  }
  else {
    lVar5 = plVar4[1] + (long)*(int *)((long)plVar4 + 0x3c) * 0x18;
    puVar6 = (undefined8 *)(lVar5 + -8);
    pcVar7 = (char *)(lVar5 + -0x17);
    FUN_00fd85b8(lVar1,(long)*pcVar7,*puVar6);
    *puVar6 = 0;
    if (piVar3 == (int *)0x0) {
      *pcVar7 = '\0';
    }
    else {
      *puVar6 = piVar3;
      *pcVar7 = -6;
    }
  }
  return;
}

