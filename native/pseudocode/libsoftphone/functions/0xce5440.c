// rea decompile_all
// name: FUN_00ce5440
// address: 0xce5440
// body: available
// range: 0xce5440-0xce54fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce5440(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined4 *puVar4;
  
  plVar3 = (long *)*param_2;
  iVar1 = *(int *)((long)plVar3 + -4);
  if (iVar1 == 4) {
    if ((int)*plVar3 != 0x7473696c) goto LAB_00ce54e4;
  }
  else if (iVar1 == 0xe) {
    if (*plVar3 != 0x656372756f736572 || *(long *)((long)plVar3 + 6) != 0x737473696c2d6563)
    goto LAB_00ce54e4;
  }
  else if ((iVar1 != 5) || ((int)*plVar3 != 0x72746e65 || *(char *)((long)plVar3 + 4) != 'y')) {
LAB_00ce54e4:
    uVar2 = 0;
    puVar4 = &DAT_002bc31a;
    goto LAB_00ce54f0;
  }
  uVar2 = 3;
  puVar4 = (undefined4 *)&DAT_0028a69f;
LAB_00ce54f0:
  *param_1 = puVar4;
  *(undefined4 *)(param_1 + 1) = uVar2;
  return;
}

