// rea decompile_all
// name: FUN_00fd13bc
// address: 0xfd13bc
// body: available
// range: 0xfd13bc-0xfd14eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd13bc(long param_1)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (0 < *(int *)(param_1 + 0x80)) {
    lVar4 = 0;
    lVar6 = 0x10;
    do {
      FUN_00fd12e0(*(undefined8 *)(*(long *)(param_1 + 0x78) + lVar6));
      lVar4 = lVar4 + 1;
      lVar6 = lVar6 + 0x30;
    } while (lVar4 < *(int *)(param_1 + 0x80));
  }
  puVar5 = *(undefined8 **)(param_1 + 0x58);
  puVar2 = (undefined *)*puVar5;
  if (*(char *)(param_1 + 8) == '\0') {
    if (puVar2 != (undefined *)0x0) goto LAB_00fd1430;
  }
  else if (puVar2 == &DAT_013f05b8) {
    puVar2 = &DAT_013f05b8;
LAB_00fd1430:
    (**(code **)(puVar2 + 8))(puVar5);
    *puVar5 = 0;
  }
  lVar4 = *(long *)(param_1 + 0x78);
  if (lVar4 != 0) {
    if (DAT_0141bbd8 == 0) {
      pcVar3 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar1 = (*DAT_0141bc18)(lVar4);
      DAT_0146b520 = DAT_0146b520 - iVar1;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(lVar4);
      if (DAT_0146b5c8 == 0) goto LAB_00fd14d0;
      lVar4 = DAT_0146b5c8;
      pcVar3 = DAT_0141bc70;
    }
    (*pcVar3)(lVar4);
  }
LAB_00fd14d0:
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}

