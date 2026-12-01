// rea decompile_all
// name: FUN_00ea31e0
// address: 0xea31e0
// body: available
// range: 0xea31e0-0xea3373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea31e0(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  
  *(undefined4 *)(param_1 + 6) = 0;
  *param_1 = &PTR_FUN_013e9cc8;
  param_1[1] = param_2;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 00ea3220 to 00ea3227 has its CatchHandler @ 00ea337c */
  FUN_00ea33b0(param_1 + 7);
                    /* try { // try from 00ea322c to 00ea3233 has its CatchHandler @ 00ea3374 */
  FUN_00cdeb44(param_1 + 0x1f);
  plVar1 = (long *)param_1[0x2a];
  *(undefined4 *)(param_1 + 100) = 1;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ea3250 to 00ea333f has its CatchHandler @ 00ea3384 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x25);
  }
  plVar1 = (long *)param_1[0x48];
  param_1[0x2a] = param_1 + 0x25;
  param_1[0x25] = &PTR_LAB_013e9d88;
  param_1[0x26] = param_1;
  param_1[0x27] = &LAB_00ea3478;
  param_1[0x28] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x43);
  }
  plVar1 = (long *)param_1[0x4e];
  param_1[0x44] = param_1;
  param_1[0x46] = 0;
  param_1[0x43] = &PTR_LAB_013e9dc8;
  param_1[0x48] = param_1 + 0x43;
  param_1[0x45] = &LAB_00ea37f0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x49);
  }
  plVar1 = (long *)param_1[0x5a];
  param_1[0x4a] = param_1;
  param_1[0x49] = &PTR_LAB_013e9e08;
  param_1[0x4b] = &LAB_00ea41f0;
  param_1[0x4c] = 0;
  param_1[0x4e] = param_1 + 0x49;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x55);
  }
  plVar1 = (long *)param_1[0x60];
  param_1[0x55] = &PTR_LAB_013e9e08;
  param_1[0x56] = param_1;
  param_1[0x57] = &LAB_00ea41f0;
  param_1[0x58] = 0;
  param_1[0x5a] = param_1 + 0x55;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x5b);
  }
  param_1[0x5b] = &PTR_LAB_013e9e08;
  param_1[0x5c] = param_1;
  param_1[0x5e] = 0;
  param_1[0x60] = param_1 + 0x5b;
  param_1[0x5d] = &LAB_00ea52cc;
  return;
}

