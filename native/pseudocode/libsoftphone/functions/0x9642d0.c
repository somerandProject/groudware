// rea decompile_all
// name: FUN_009642d0
// address: 0x9642d0
// body: available
// range: 0x9642d0-0x96442b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009642d0(undefined8 *param_1,undefined8 param_2)

{
  param_1[2] = param_2;
  *param_1 = &PTR_FUN_013cf270;
  param_1[1] = 0;
                    /* try { // try from 009642f4 to 009642f7 has its CatchHandler @ 0096442c */
  FUN_00964458(param_1 + 3);
  *(undefined1 *)((long)param_1 + 0xcc) = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = (long)param_1 + 0x94;
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  param_1[0x15] = (undefined1 *)((long)param_1 + 0xb4);
  param_1[0x1b] = (long)param_1 + 0xe4;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0xffffffff;
  *(undefined8 *)((long)param_1 + 0x175) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined1 *)((long)param_1 + 0x10c) = 0;
  param_1[0x20] = (undefined1 *)((long)param_1 + 0x10c);
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)((long)param_1 + 0x11c) = 0;
  param_1[0x22] = (undefined1 *)((long)param_1 + 0x11c);
  *(undefined8 *)((long)param_1 + 0x77) = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
  param_1[0x12] = 0;
  *(undefined1 *)((long)param_1 + 300) = 0;
  param_1[0x24] = (undefined1 *)((long)param_1 + 300);
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)((long)param_1 + 0x13c) = 0;
  param_1[0x26] = (undefined1 *)((long)param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  *(undefined1 *)((long)param_1 + 0x14c) = 0;
  param_1[0x28] = (undefined1 *)((long)param_1 + 0x14c);
  *(undefined1 *)((long)param_1 + 0x16c) = 0;
  param_1[0x2c] = (undefined1 *)((long)param_1 + 0x16c);
  *(undefined1 *)((long)param_1 + 0x15c) = 0;
  param_1[0x2a] = (undefined1 *)((long)param_1 + 0x15c);
  *(undefined1 *)((long)param_1 + 0x194) = 0;
  param_1[0x31] = (undefined1 *)((long)param_1 + 0x194);
  *(undefined1 *)(param_1 + 0x30) = 1;
  param_1[0x18] = (undefined1 *)((long)param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2e] = 0;
  *(undefined4 *)((long)param_1 + 0x184) = 0;
  *(undefined1 *)((long)param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  param_1[0x33] = (undefined1 *)((long)param_1 + 0x1a4);
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x35] = 0x1c2000000000;
  *(undefined4 *)(param_1 + 0x36) = 0;
  return;
}

