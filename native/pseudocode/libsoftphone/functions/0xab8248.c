// rea decompile_all
// name: FUN_00ab8248
// address: 0xab8248
// body: available
// range: 0xab8248-0xab8373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab8248(undefined8 *param_1,long param_2)

{
  *param_1 = &PTR_LAB_013d6420;
  FUN_0121c350(param_1 + 1,param_2 + 0x58,0,0x7fffffff);
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  *param_1 = &PTR_FUN_013d6588;
  param_1[3] = (undefined1 *)((long)param_1 + 0x24);
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  param_1[5] = (undefined1 *)((long)param_1 + 0x34);
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  param_1[7] = (undefined1 *)((long)param_1 + 0x44);
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[9] = (undefined1 *)((long)param_1 + 0x54);
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xb] = (undefined1 *)((long)param_1 + 100);
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  param_1[0xd] = (undefined1 *)((long)param_1 + 0x74);
  *(undefined1 *)((long)param_1 + 0x84) = 0;
  param_1[0xf] = (undefined1 *)((long)param_1 + 0x84);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)((long)param_1 + 0x8d) = 0;
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  param_1[0x11] = 0;
  param_1[0x13] = (undefined1 *)((long)param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  param_1[0x15] = (undefined1 *)((long)param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x1d] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  *(undefined8 *)((long)param_1 + 0xdf) = 0;
  *(undefined8 *)((long)param_1 + 0xd7) = 0;
                    /* try { // try from 00ab8350 to 00ab835b has its CatchHandler @ 00ab8374 */
  FUN_00ab83c8(param_1,param_2);
  return;
}

