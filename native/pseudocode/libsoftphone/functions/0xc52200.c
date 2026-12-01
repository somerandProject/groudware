// rea decompile_all
// name: FUN_00c52200
// address: 0xc52200
// body: available
// range: 0xc52200-0xc5236b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c52200(long *param_1,long param_2)

{
  *param_1 = param_2 + 0x380;
  param_1[1] = param_2 + 0x3d0;
  param_1[2] = param_2 + 0x1620;
  param_1[3] = param_2 + 0x420;
  param_1[4] = param_2 + 0x600;
  param_1[5] = param_2 + 0xbf0;
  param_1[6] = param_2 + 0xc40;
  param_1[7] = param_2 + 0xce0;
  param_1[8] = param_2 + 0xe20;
  param_1[9] = param_2 + 0xf48;
  param_1[10] = param_2 + 0x14e0;
  param_1[0xb] = param_2 + 0x1530;
  param_1[0xc] = param_2 + 0x1580;
  param_1[0xd] = param_2 + 0x3730;
  param_1[0xe] = param_2 + 0x3780;
  param_1[0xf] = param_2 + 0x32a0;
  param_1[0x10] = param_2 + 0x32f0;
  param_1[0x11] = param_2 + 0x1670;
  param_1[0x12] = param_2 + 0x16c0;
  param_1[0x13] = param_2 + 0x1710;
  param_1[0x14] = param_2 + 0x2f60;
  param_1[0x15] = param_2 + 0x2978;
  param_1[0x16] = param_2 + 0x1210;
  param_1[0x17] = param_2 + 0x1bb8;
  param_1[0x18] = param_2 + 0x1c48;
  param_1[0x19] = param_2 + 0x1e18;
  param_1[0x1a] = param_2 + 0x330;
  param_1[0x1b] = param_2 + 0xf90;
  param_1[0x1c] = param_2 + 0xfe0;
  param_1[0x1d] = param_2 + 0x1030;
  param_1[0x1e] = param_2 + 0x3090;
  param_1[0x1f] = param_2 + 0x1dc8;
  param_1[0x20] = param_2 + 0x60;
  param_1[0x21] = param_2 + 0x4748;
  param_1[0x22] = param_2 + 0x2ce8;
  param_1[0x23] = param_2 + 0x2d38;
  param_1[0x24] = param_2 + 0x2d88;
  param_1[0x25] = param_2 + 0x2dd8;
  param_1[0x26] = param_2 + 0x2e28;
  param_1[0x27] = param_2 + 0x2e78;
  param_1[0x28] = param_2 + 0x3cb8;
  return;
}

