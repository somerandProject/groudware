// rea decompile_all
// name: FUN_009b3da8
// address: 0x9b3da8
// body: available
// range: 0x9b3da8-0x9b3ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b3da8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 2;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = (long)param_1 + 0x44;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[0xc] = (long)param_1 + 0x6c;
  param_1[0xd] = 0;
  *(undefined2 *)((long)param_1 + 0x5c) = 0;
  param_1[0xe] = (long)param_1 + 0x7c;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)((long)param_1 + 0x8c) = 0;
  *(undefined8 *)((long)param_1 + 0x84) = 0;
  *(undefined2 *)((long)param_1 + 0x94) = 0;
  param_1[0x13] = (long)param_1 + 0xa4;
  param_1[0x14] = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
                    /* try { // try from 009b3e34 to 009b3e3b has its CatchHandler @ 009b3ee0 */
  FUN_009b3ff8(param_1 + 0xe);
  param_1[0x2f] = 0;
  *(undefined1 *)((long)param_1 + 0x184) = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  *(undefined8 *)((long)param_1 + 0x13f) = 0;
  *(undefined8 *)((long)param_1 + 0x137) = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  *(undefined8 *)((long)param_1 + 0x16f) = 0;
  *(undefined8 *)((long)param_1 + 0x167) = 0;
  *(undefined8 *)((long)param_1 + 0xdf) = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  *(undefined8 *)((long)param_1 + 0x10f) = 0;
  *(undefined8 *)((long)param_1 + 0x107) = 0;
  *(undefined4 *)(param_1 + 0x30) = 30000;
                    /* try { // try from 009b3ea0 to 009b3ea7 has its CatchHandler @ 009b3ebc */
  FUN_010e1af4(param_1);
  return;
}

