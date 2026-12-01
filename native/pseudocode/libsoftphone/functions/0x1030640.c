// rea decompile_all
// name: FUN_01030640
// address: 0x1030640
// body: available
// range: 0x1030640-0x1030733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_01030640(long *param_1,long param_2)

{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  lVar7 = *param_1;
  piVar2 = (int *)FUN_00ffe364(lVar7,0,0,0);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar3 = FUN_00fb9830(lVar7,*(undefined8 *)(param_2 + 0x18));
  lVar5 = *(long *)(*(long *)(param_2 + 8) + 0x28);
  *(undefined8 *)(piVar2 + (long)*piVar2 * 0x1c + -0x16) = uVar3;
  if (lVar5 == 0) {
    uVar4 = 0xfff0bdc0;
  }
  else {
    uVar1 = *(uint *)(lVar7 + 0x28);
    if ((int)uVar1 < 1) {
      uVar4 = 0;
      goto LAB_010306f8;
    }
    uVar4 = 0;
    plVar6 = (long *)(*(long *)(lVar7 + 0x20) + 0x18);
    do {
      if (*plVar6 == lVar5) goto LAB_010306e4;
      uVar4 = uVar4 + 1;
      plVar6 = plVar6 + 4;
    } while (uVar1 != uVar4);
    uVar4 = (ulong)uVar1;
  }
LAB_010306e4:
  if (((int)uVar4 != 0) && ((int)uVar4 < 2)) {
    return piVar2;
  }
LAB_010306f8:
  uVar3 = FUN_00fb9830(lVar7,*(undefined8 *)(*(long *)(lVar7 + 0x20) + (uVar4 & 0xffffffff) * 0x20))
  ;
  *(undefined8 *)(piVar2 + (long)*piVar2 * 0x1c + -0x18) = uVar3;
  return piVar2;
}

