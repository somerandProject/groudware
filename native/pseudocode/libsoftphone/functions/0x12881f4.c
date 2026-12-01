// rea decompile_all
// name: FUN_012881f4
// address: 0x12881f4
// body: available
// range: 0x12881f4-0x12882d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12882d0 to 0x126cb58 FUN_0126cb58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012881f4(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  long *plVar4;
  
  plVar4 = param_1 + 1;
  *param_1 = &PTR_FUN_013f9020;
  pcVar3 = *(char **)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x18);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
    if (*(int *)(param_1 + 0xe) != 0) {
                    /* try { // try from 01288240 to 0128825f has its CatchHandler @ 012882d4 */
      FUN_012b9f30(plVar4,param_1 + 9,0);
      *(undefined4 *)(param_1 + 0xe) = 0;
    }
    if (*(char *)(param_1 + 8) != '\0') {
      FUN_012b512c(param_1 + 2);
    }
  }
  if (param_1[0x10] != 0) {
                    /* try { // try from 0128826c to 0128829f has its CatchHandler @ 012882f8 */
    lVar1 = FUN_012e19c8(1);
    if (param_1[0x10] == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(param_1[0x10] + 8);
    }
    (**(code **)(**(long **)(lVar1 + 8) + 0x600))(*(long **)(lVar1 + 8),uVar2,param_1[0x12],0);
  }
  FUN_0126cb58(param_1 + 0xf);
  param_1[10] = &DAT_013a97e0;
  FUN_0126cb58(param_1 + 0xc);
  param_1[4] = &DAT_013a97e0;
  FUN_0126cb58(param_1 + 6);
  return;
}

