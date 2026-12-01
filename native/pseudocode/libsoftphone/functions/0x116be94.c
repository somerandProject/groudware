// rea decompile_all
// name: FUN_0116be94
// address: 0x116be94
// body: available
// range: 0x116be94-0x116bf77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116bf74 to 0x116e940 FUN_0116e940 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116be94(long param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  pvVar2 = *(void **)(param_1 + 0x610);
  if (pvVar2 != (void *)0x0) {
    FUN_01189ffc(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x610) = 0xffffffffffffffff;
  FUN_011b42e4(param_1 + 0x4c8);
  FUN_011a44d8(param_1 + 0x178);
  FUN_0119d1c0(param_1 + 0xf0);
  FUN_0090faf8(param_1 + 0xe0);
  if (*(long **)(param_1 + 0xd8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xd8) + 8))();
  }
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
                    /* try { // try from 0116bf04 to 0116bf0b has its CatchHandler @ 0116bf7c */
  FUN_0109ef70(param_1 + 200);
  plVar3 = *(long **)(param_1 + 0xd0);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 0116bf30 to 0116bf37 has its CatchHandler @ 0116bf78 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0116e808(param_1 + 0x60);
  FUN_0116e940(param_1);
  return;
}

