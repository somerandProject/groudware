// rea decompile_all
// name: FUN_006bcb28
// address: 0x6bcb28
// body: available
// range: 0x6bcb28-0x6bcbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6bcbb4 to 0x12a10dc FUN_012a10dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bcb28(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  
  plVar3 = (long *)FUN_012a18cc();
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
  }
                    /* try { // try from 006bcb58 to 006bcb6b has its CatchHandler @ 006bcbbc */
  uVar4 = FUN_012a15a4(param_2);
  FUN_0096f948(plVar3,uVar4);
  if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 006bcb7c to 006bcb83 has its CatchHandler @ 006bcbb8 */
    FUN_0096ea60(plVar3);
  }
  iVar1 = *(int *)((long)plVar3 + 0xa4);
  iVar2 = iVar1 + -1;
  *(int *)((long)plVar3 + 0xa4) = iVar2;
  if (iVar2 == 0 || iVar1 < 1) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  FUN_012a10dc(param_2);
  return;
}

