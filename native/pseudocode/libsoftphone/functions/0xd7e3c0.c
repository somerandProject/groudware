// rea decompile_all
// name: FUN_00d7e3c0
// address: 0xd7e3c0
// body: available
// range: 0xd7e3c0-0xd7e4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7e3c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  char *local_50;
  undefined4 local_48;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_0121c350(param_1 + 2,param_3,0,0x7fffffff);
  local_48 = 10;
  local_50 = "RtpNetwork";
                    /* try { // try from 00d7e40c to 00d7e41b has its CatchHandler @ 00d7e4fc */
  FUN_0107199c(param_1 + 2,&local_50,param_1);
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
                    /* try { // try from 00d7e448 to 00d7e44b has its CatchHandler @ 00d7e4b4 */
  FUN_0132b014(param_1 + 0xb);
  param_1[0x10] = 3;
  param_1[0x11] = (long)param_1 + 0x94;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x16] = (long)param_1 + 0xbc;
  param_1[0x17] = 0;
  *(undefined2 *)((long)param_1 + 0xac) = 0;
  param_1[0x18] = (long)param_1 + 0xcc;
  param_1[0x19] = 0;
  *(undefined8 *)((long)param_1 + 0xa4) = 0;
  *(undefined8 *)((long)param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined8 *)((long)param_1 + 0xd4) = 0;
  *(undefined2 *)((long)param_1 + 0xe4) = 0;
  param_1[0x1d] = (long)param_1 + 0xf4;
  param_1[0x1e] = 0;
  return;
}

