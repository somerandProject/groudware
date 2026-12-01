// rea decompile_all
// name: FUN_00fc9b3c
// address: 0xfc9b3c
// body: available
// range: 0xfc9b3c-0xfc9c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fc9b3c(long param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined1 auStack_120 [20];
  int local_10c;
  undefined1 auStack_a0 [8];
  long local_98;
  
  if ((*(ushort *)(param_1 + 0x1e) >> 8 & 1) != 0) {
    return;
  }
  iVar1 = (*(code *)PTR_fstat_0141c0b0)(*(undefined4 *)(param_1 + 0x18),auStack_120);
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x38);
    pcVar2 = "cannot fstat db file %s";
    goto LAB_00fc9b7c;
  }
  if (local_10c != 1) {
    if (local_10c != 0) {
      uVar3 = *(undefined8 *)(param_1 + 0x38);
      pcVar2 = "multiple links to file: %s";
      goto LAB_00fc9b7c;
    }
    if ((*(ushort *)(param_1 + 0x1e) >> 5 & 1) == 0) {
      uVar3 = *(undefined8 *)(param_1 + 0x38);
      pcVar2 = "file unlinked while open: %s";
      goto LAB_00fc9b7c;
    }
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    return;
  }
  iVar1 = (*(code *)PTR_stat_0141c098)(*(undefined8 *)(param_1 + 0x38),auStack_a0);
  if ((iVar1 == 0) && (local_98 == *(long *)(*(long *)(param_1 + 0x10) + 8))) {
    return;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  pcVar2 = "file renamed while open: %s";
LAB_00fc9b7c:
  FUN_00fb2bac(0x1c,pcVar2,uVar3);
  *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) | 0x100;
  return;
}

