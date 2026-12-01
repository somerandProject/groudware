// rea decompile_all
// name: FUN_00a2be68
// address: 0xa2be68
// body: available
// range: 0xa2be68-0xa2bf1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2be68(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  
  *param_1 = &PTR_FUN_013d2bd0;
                    /* try { // try from 00a2be88 to 00a2be8b has its CatchHandler @ 00a2bf20 */
  FUN_0130ace0();
  if ((long *)param_1[6] != (long *)0x0) {
    (**(code **)(*(long *)param_1[6] + 8))();
  }
  param_1[6] = 0xffffffffffffffff;
  if ((long *)param_1[5] != (long *)0x0) {
    (**(code **)(*(long *)param_1[5] + 8))();
  }
  plVar3 = (long *)param_1[3];
  param_1[5] = 0xffffffffffffffff;
  if (plVar3 != (long *)0x0) {
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00a2bed8 to 00a2bedf has its CatchHandler @ 00a2bf1c */
      FUN_0096ea60(plVar3);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
                    /* WARNING: Could not recover jumptable at 0x00a2bf18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

