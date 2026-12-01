// rea decompile_all
// name: FUN_00905f98
// address: 0x905f98
// body: available
// range: 0x905f98-0x9060ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00905f98(undefined8 *param_1)

{
  pthread_t pVar1;
  
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_013ccb10;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x57) = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  param_1[0x15] = (undefined1 *)((long)param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
                    /* try { // try from 00906004 to 00906007 has its CatchHandler @ 009060ac */
  FUN_0132b588(param_1 + 0x18);
  pVar1 = pthread_self();
  param_1[0x51] = 0;
  param_1[0x2b] = pVar1;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  *(undefined8 *)((long)param_1 + 0x1af) = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  *(undefined8 *)((long)param_1 + 0x1df) = 0;
  *(undefined8 *)((long)param_1 + 0x1d7) = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  *(undefined8 *)((long)param_1 + 0x21f) = 0;
  *(undefined8 *)((long)param_1 + 0x217) = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  *(undefined8 *)((long)param_1 + 0x24f) = 0;
  *(undefined8 *)((long)param_1 + 0x247) = 0;
  *(undefined8 *)((long)param_1 + 0x27f) = 0;
  *(undefined8 *)((long)param_1 + 0x277) = 0;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  return;
}

