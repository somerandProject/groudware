// rea decompile_all
// name: FUN_00e3989c
// address: 0xe3989c
// body: available
// range: 0xe3989c-0xe39937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e3989c(long *param_1)

{
  long *plVar1;
  void *pvVar2;
  
  if (*param_1 != 0) {
    *(undefined8 *)(*param_1 + 8) = 0;
  }
  plVar1 = (long *)param_1[0x14];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00e398cc to 00e398cf has its CatchHandler @ 00e39940 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xf);
    param_1[0x14] = 0;
  }
  plVar1 = (long *)param_1[0xe];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00e398e8 to 00e398eb has its CatchHandler @ 00e3993c */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 9);
    param_1[0xe] = 0;
  }
  plVar1 = (long *)param_1[8];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00e39904 to 00e39907 has its CatchHandler @ 00e39938 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 3);
    param_1[8] = 0;
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != (void *)0x0) {
    FUN_0122c6f4(pvVar2);
    operator_delete(pvVar2);
  }
  param_1[1] = -1;
  return;
}

