// rea decompile_all
// name: FUN_010f1ba8
// address: 0x10f1ba8
// body: available
// range: 0x10f1ba8-0x10f1c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f1ba8(long param_1,long param_2)

{
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 010f1bd4 to 010f1be3 has its CatchHandler @ 010f1cc0 */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 010f1bec to 010f1bfb has its CatchHandler @ 010f1cb0 */
  FUN_0121c350(param_1 + 0x20,param_2 + 0x20,0,0x7fffffff);
                    /* try { // try from 010f1c04 to 010f1c0f has its CatchHandler @ 010f1ca0 */
  FUN_0121c350(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
  *(undefined ***)(param_1 + 0x40) = &PTR_LAB_013f3ef8;
                    /* try { // try from 010f1c20 to 010f1c23 has its CatchHandler @ 010f1c8c */
  FUN_00a09f14(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined1 **)(param_1 + 0x50) = (undefined1 *)(param_1 + 0x5c);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined1 **)(param_1 + 0x80) = (undefined1 *)(param_1 + 0x8c);
  *(undefined1 **)(param_1 + 0x60) = (undefined1 *)(param_1 + 0x6c);
  *(undefined1 **)(param_1 + 0x70) = (undefined1 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 **)(param_1 + 0x90) = (undefined1 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 1;
  return;
}

