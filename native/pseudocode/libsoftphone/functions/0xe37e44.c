// rea decompile_all
// name: FUN_00e37e44
// address: 0xe37e44
// body: available
// range: 0xe37e44-0xe37f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe37f3c to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e37e44(long *param_1)

{
  long *plVar1;
  void *pvVar2;
  
  if (*param_1 != 0) {
    *(undefined8 *)(*param_1 + 8) = 0;
  }
  plVar1 = (long *)param_1[0x24];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00e37e78 to 00e37e7b has its CatchHandler @ 00e37f44 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x1f);
    param_1[0x24] = 0;
  }
  plVar1 = (long *)param_1[0x1e];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00e37e94 to 00e37e97 has its CatchHandler @ 00e37f40 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x19);
    param_1[0x1e] = 0;
  }
  FUN_0121c4d4(param_1 + 0x14);
  FUN_0121c4d4(param_1 + 0x11);
  FUN_0121c4d4(param_1 + 0xf);
  FUN_0121c4d4(param_1 + 0xd);
  FUN_00e0ff48(param_1 + 10);
  pvVar2 = (void *)param_1[9];
  if (pvVar2 != (void *)0x0) {
    FUN_0122c6f4(pvVar2);
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)param_1[7];
  param_1[9] = -1;
  if (pvVar2 != (void *)0x0) {
    FUN_0122c6f4(pvVar2);
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)param_1[6];
  param_1[7] = -1;
  if (pvVar2 != (void *)0x0) {
    FUN_0122c6f4(pvVar2);
    operator_delete(pvVar2);
  }
  param_1[6] = -1;
  FUN_0121c4d4(param_1 + 3);
  FUN_0121c4d4(param_1 + 1);
  return;
}

