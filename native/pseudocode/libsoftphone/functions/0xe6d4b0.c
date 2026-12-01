// rea decompile_all
// name: FUN_00e6d4b0
// address: 0xe6d4b0
// body: available
// range: 0xe6d4b0-0xe6d64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe6d64c to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6d4b0(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  FUN_0121c4d4(param_1 + 0x35);
  FUN_0121c4d4(param_1 + 0x33);
  FUN_0121c4d4(param_1 + 0x31);
  FUN_0121c4d4(param_1 + 0x2f);
  FUN_0121c4d4(param_1 + 0x2d);
  FUN_0121c4d4(param_1 + 0x2b);
  FUN_00e33c2c(param_1 + 0xe);
                    /* try { // try from 00e6d50c to 00e6d513 has its CatchHandler @ 00e6d65c */
  FUN_0109ef70(param_1 + 0xc);
  plVar3 = (long *)param_1[0xd];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00e6d538 to 00e6d53f has its CatchHandler @ 00e6d654 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if ((long *)param_1[0xb] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xb] + 8))();
  }
  param_1[0xb] = 0xffffffffffffffff;
  if ((long *)param_1[7] != (long *)0x0) {
    (**(code **)(*(long *)param_1[7] + 8))();
  }
  param_1[7] = 0xffffffffffffffff;
                    /* try { // try from 00e6d59c to 00e6d5a3 has its CatchHandler @ 00e6d658 */
  FUN_0109ef70(param_1 + 5);
  plVar3 = (long *)param_1[6];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00e6d5c8 to 00e6d5cf has its CatchHandler @ 00e6d650 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_00e6b930(param_1[3]);
  param_1[3] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 1);
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    iVar1 = *(int *)((long)pvVar2 + 8) + -1;
    *(int *)((long)pvVar2 + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_00e10428(pvVar2);
      operator_delete(pvVar2);
      return;
    }
  }
  return;
}

