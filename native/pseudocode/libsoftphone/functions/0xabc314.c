// rea decompile_all
// name: FUN_00abc314
// address: 0xabc314
// body: available
// range: 0xabc314-0xabc3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xabc3c0 to 0xabb6b4 FUN_00abb6b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abc314(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[0x23];
  *param_1 = &PTR_FUN_013d6748;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00abc344 to 00abc347 has its CatchHandler @ 00abc3c4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x1e);
    param_1[0x23] = 0;
  }
  if ((long *)param_1[0x1d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1d] + 8))();
  }
  param_1[0x1d] = 0xffffffffffffffff;
  FUN_007f4930(param_1 + 0x1b);
  FUN_0121c4d4(param_1 + 0x19);
  FUN_0121c4d4(param_1 + 0x15);
  FUN_0121c4d4(param_1 + 0x13);
  FUN_0121c4d4(param_1 + 0x11);
  FUN_0121c4d4(param_1 + 0xf);
  FUN_0121c4d4(param_1 + 0xd);
  FUN_0121c4d4(param_1 + 0xb);
  FUN_0121c4d4(param_1 + 9);
  FUN_00abb6b4(param_1);
  return;
}

