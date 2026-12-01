// rea decompile_all
// name: FUN_01257c78
// address: 0x1257c78
// body: available
// range: 0x1257c78-0x1257d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1257d08 to 0x1258d04 FUN_01258d04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01257c78(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = NEON_fmov(0xc1600000,4);
  *(long *)(param_1 + 0x118c) = auVar1._8_8_;
  *(long *)(param_1 + 0x1184) = auVar1._0_8_;
  *(undefined8 *)(param_1 + 0xb28) = 0x3ed4af4f3f27a787;
  *(undefined8 *)(param_1 + 0xb20) = 0x3f575f703f75a1cb;
  *(undefined8 *)(param_1 + 0xb38) = 0xbf27a787bed4af4f;
  *(undefined8 *)(param_1 + 0xb30) = 0xbe11b7173e11b717;
  *(undefined2 *)(param_1 + 0x1bdc) = 0x5555;
  *(undefined8 *)(param_1 + 0xb40) = 0xbf75a1cbbf575f70;
  *(long *)(param_1 + 0xb18) = param_1 + 0x9d8;
  FUN_0125c2dc(param_1 + 0x770,0x9a);
  FUN_0125c2dc(param_1 + 0xbec,10);
  *(undefined4 *)(param_1 + 0xbe8) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0xc14) = 0x3c;
  *(undefined8 *)(param_1 + 0xc18) = 0;
  FUN_01258d04(param_1);
  return;
}

