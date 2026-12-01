// rea decompile_all
// name: FUN_00b6b604
// address: 0xb6b604
// body: available
// range: 0xb6b604-0xb6b6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6b604(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  
  *param_1 = &PTR_FUN_013daff0;
  if (param_1[3] != 0) {
                    /* try { // try from 00b6b628 to 00b6b637 has its CatchHandler @ 00b6b6ac */
    __cxa_pure_virtual(param_1);
    FUN_009e12d4(param_1[3]);
    plVar2 = (long *)param_1[3];
    param_1[3] = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    iVar1 = *(int *)(param_1 + 2);
    *(undefined4 *)(param_1 + 2) = 0xffffffff;
    if (iVar1 != -1) {
                    /* try { // try from 00b6b664 to 00b6b66f has its CatchHandler @ 00b6b6ac */
      FUN_012339fc();
    }
    FUN_00b94698(param_1[1]);
    if ((long *)param_1[3] != (long *)0x0) {
      (**(code **)(*(long *)param_1[3] + 8))();
    }
  }
  param_1[3] = 0xffffffffffffffff;
                    /* try { // try from 00b6b690 to 00b6b693 has its CatchHandler @ 00b6b6a8 */
  FUN_012339fc(*(undefined4 *)(param_1 + 2));
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  return;
}

