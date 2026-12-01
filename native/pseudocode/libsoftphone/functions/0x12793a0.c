// rea decompile_all
// name: FUN_012793a0
// address: 0x12793a0
// body: available
// range: 0x12793a0-0x1279473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1279470 to 0x126cb58 FUN_0126cb58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012793a0(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  *param_1 = &PTR_FUN_013f7f40;
  if (((*(char *)(param_1 + 7) != '\0') &&
      (pcVar3 = *(char **)((long)(param_1 + 1) + *(long *)(param_1[1] + -0x18) + 0x18),
      pcVar3 != (char *)0x0)) && (*pcVar3 == '\0')) {
                    /* try { // try from 012793ec to 012793ef has its CatchHandler @ 01279474 */
    FUN_012b512c(param_1 + 2);
  }
  if (*(char *)((long)param_1 + 0x97) == '\0') {
    if (param_1[0xf] != 0) {
                    /* try { // try from 01279404 to 01279437 has its CatchHandler @ 01279498 */
      lVar1 = FUN_012e19c8(1);
      if (param_1[0xf] == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined8 *)(param_1[0xf] + 8);
      }
      (**(code **)(**(long **)(lVar1 + 8) + 0x600))(*(long **)(lVar1 + 8),uVar2,param_1[0x11],0);
    }
    FUN_0126cb58(param_1 + 0xe);
    *(undefined1 *)((long)param_1 + 0x97) = 1;
  }
  param_1[9] = &DAT_013a97e0;
  FUN_0126cb58(param_1 + 0xb);
  param_1[3] = &DAT_013a97e0;
  FUN_0126cb58(param_1 + 5);
  return;
}

