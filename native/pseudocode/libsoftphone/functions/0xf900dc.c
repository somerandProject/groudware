// rea decompile_all
// name: FUN_00f900dc
// address: 0xf900dc
// body: available
// range: 0xf900dc-0xf901ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f900dc(long param_1,long param_2)

{
  byte bVar1;
  ulong uVar2;
  
  bVar1 = *(byte *)(param_2 + 9);
LAB_00f900f4:
  bVar1 = bVar1 & 0xfc;
  *(byte *)(param_2 + 9) = bVar1;
  if (*(char *)(param_2 + 8) == '\a') goto code_r0x00f90108;
  switch(*(char *)(param_2 + 8)) {
  case '\x04':
    *(byte *)(param_2 + 9) = bVar1 | 4;
    uVar2 = (ulong)*(byte *)(param_2 + 0xb);
    goto LAB_00f901d4;
  case '\x05':
    *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_1 + 0x70);
    break;
  case '\x06':
  case '&':
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x70);
    break;
  default:
    goto switchD_00f90180_caseD_7;
  case '\b':
    *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(param_1 + 0x70);
    break;
  case '\t':
    *(undefined8 *)(param_2 + 0x70) = *(undefined8 *)(param_1 + 0x70);
    break;
  case '\x14':
    *(byte *)(param_2 + 9) = bVar1 | 4;
    uVar2 = *(ulong *)(param_2 + 0x10);
LAB_00f901d4:
    *(ulong *)(param_1 + 0x20) = uVar2 + *(long *)(param_1 + 0x20) + 0x19;
    goto switchD_00f90180_caseD_7;
  }
  *(long *)(param_1 + 0x70) = param_2;
  return;
code_r0x00f90108:
  if ((*(long *)(param_2 + 0x10) != 0) && ((*(byte *)(*(long *)(param_2 + 0x10) + 9) & 3) != 0)) {
    FUN_00f900dc(param_1);
    bVar1 = *(byte *)(param_2 + 9);
  }
  *(byte *)(param_2 + 9) = bVar1 | 4;
  *(long *)(param_1 + 0x20) = *(long *)(param_2 + 0x18) + *(long *)(param_1 + 0x20) + 0x28;
  if ((*(byte *)(param_2 + 10) >> 6 & 1) == 0) {
    return;
  }
  param_2 = *(long *)(param_2 + 0x20);
  bVar1 = *(byte *)(param_2 + 9);
  if ((bVar1 & 3) == 0) {
switchD_00f90180_caseD_7:
    return;
  }
  goto LAB_00f900f4;
}

