// rea decompile_all
// name: FUN_00de4634
// address: 0xde4634
// body: available
// range: 0xde4634-0xde46e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de4634(long param_1)

{
  void *pvVar1;
  void *local_48;
  char *local_40;
  undefined4 local_38;
  undefined *local_30;
  undefined4 local_28;
  void *local_8;
  
  local_28 = 3;
  local_30 = &DAT_0027cdd1;
  local_40 = "Ringing";
  local_38 = 7;
  FUN_00de3b24(&local_8,param_1,&local_30,&local_40,*(undefined8 *)(param_1 + 0xc0));
  local_48 = local_8;
  local_8 = (void *)0x0;
                    /* try { // try from 00de4698 to 00de469f has its CatchHandler @ 00de46e8 */
  FUN_00e34b38(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xb8),&local_48);
  pvVar1 = local_48;
  if (local_48 != (void *)0x0) {
    FUN_0122c6f4(local_48);
    operator_delete(pvVar1);
  }
  pvVar1 = local_8;
  local_48 = (void *)0xffffffffffffffff;
  if (local_8 != (void *)0x0) {
    FUN_0122c6f4(local_8);
    operator_delete(pvVar1);
  }
  return;
}

