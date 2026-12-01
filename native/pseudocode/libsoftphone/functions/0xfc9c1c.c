// rea decompile_all
// name: FUN_00fc9c1c
// address: 0xfc9c1c
// body: available
// range: 0xfc9c1c-0xfc9d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fc9c1c(undefined8 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  long lVar6;
  
  if (param_1[0xd] != 0) {
    (*(code *)PTR_munmap_0141c248)(param_1[0xd],param_1[0xb]);
    param_1[0xd] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  if (-1 < *(int *)(param_1 + 3)) {
    iVar2 = (*(code *)PTR_close_0141c050)();
    if (iVar2 != 0) {
      puVar5 = (undefined4 *)param_1[7];
      puVar3 = (undefined4 *)__errno();
      puVar1 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = puVar5;
      }
      FUN_00fb2bac(0x100a,"os_unix.c:%d: (%d) %s(%s) - %s",0x6b02,*puVar3,"close",puVar1);
    }
    *(undefined4 *)(param_1 + 3) = 0xffffffff;
  }
  lVar6 = param_1[6];
  if (lVar6 != 0) {
    if (DAT_0141bbd8 == 0) {
      pcVar4 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar2 = (*DAT_0141bc18)(lVar6);
      DAT_0146b520 = DAT_0146b520 - iVar2;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(lVar6);
      if (DAT_0146b5c8 == 0) goto LAB_00fc9d38;
      lVar6 = DAT_0146b5c8;
      pcVar4 = DAT_0141bc70;
    }
    (*pcVar4)(lVar6);
  }
LAB_00fc9d38:
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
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

