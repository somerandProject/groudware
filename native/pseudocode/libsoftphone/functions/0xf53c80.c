// rea decompile_all
// name: FUN_00f53c80
// address: 0xf53c80
// body: available
// range: 0xf53c80-0xf53d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f53c80(long param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  byte local_48 [16];
  void *local_38;
  
  FUN_00f4da2c(param_2,*(undefined4 *)(param_1 + 8));
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x18) + 0x60))();
  FUN_00f4db08(local_48,param_2,*(undefined4 *)(param_1 + 8));
  pvVar1 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    pvVar1 = local_38;
  }
                    /* try { // try from 00f53cf0 to 00f53cf7 has its CatchHandler @ 00f53d70 */
  plVar3 = (long *)(**(code **)(*plVar3 + 0x58))(plVar3,pvVar1);
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x40);
                    /* try { // try from 00f53d1c to 00f53d37 has its CatchHandler @ 00f53d94 */
  uVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0xd8))();
  (**(code **)(*plVar3 + 0x18))(plVar3,uVar4,uVar2);
  (**(code **)(*plVar3 + 0x20))(plVar3);
  (**(code **)(*plVar3 + 8))(plVar3);
  *(undefined1 *)(param_1 + 0x48) = 0;
  return;
}

