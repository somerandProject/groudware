// rea decompile_all
// name: FUN_00faf940
// address: 0xfaf940
// body: available
// range: 0xfaf940-0xfafa37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00faf940(long param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  uVar1 = FUN_00faf2a8();
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (DAT_0141bbdc == 0) {
    lVar2 = 0;
LAB_00faf9a0:
    bVar3 = true;
  }
  else {
    lVar2 = (*DAT_0141bc50)(2);
    if (lVar2 == 0) goto LAB_00faf9a0;
    (*DAT_0141bc60)(lVar2);
    bVar3 = false;
  }
  plVar4 = &DAT_0146b5c0;
  if (param_1 == 0) goto LAB_00faf9f0;
  if (DAT_0146b5c0 == param_1) {
    puVar7 = &DAT_0146b5c0;
  }
  else {
    lVar6 = DAT_0146b5c0;
    if (DAT_0146b5c0 == 0) goto LAB_00faf9f0;
    do {
      lVar5 = lVar6;
      lVar6 = *(long *)(lVar5 + 0x10);
      if (lVar6 == 0) break;
    } while (lVar6 != param_1);
    if (lVar6 != param_1) goto LAB_00faf9f0;
    puVar7 = (undefined8 *)(lVar5 + 0x10);
  }
  *puVar7 = *(undefined8 *)(param_1 + 0x10);
LAB_00faf9f0:
  lVar6 = DAT_0146b5c0;
  if ((param_2 == 0) && (DAT_0146b5c0 != 0)) {
    plVar4 = (long *)(DAT_0146b5c0 + 0x10);
    lVar6 = *plVar4;
  }
  *(long *)(param_1 + 0x10) = lVar6;
  *plVar4 = param_1;
  if (!bVar3) {
    (*DAT_0141bc70)(lVar2);
  }
  return 0;
}

