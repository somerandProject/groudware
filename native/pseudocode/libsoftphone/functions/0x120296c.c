// rea decompile_all
// name: FUN_0120296c
// address: 0x120296c
// body: available
// range: 0x120296c-0x1202ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1202ab4 to 0x108d610 FUN_0108d610 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0120296c(long param_1)

{
  if (*(long **)(param_1 + 0xe48) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xe48) + 8))();
  }
  *(undefined8 *)(param_1 + 0xe40) = 0;
  *(undefined8 *)(param_1 + 0xe48) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xe38) = 0;
  *(undefined8 *)(param_1 + 0xe20) = 0;
  *(undefined8 *)(param_1 + 0xe18) = 0;
  *(undefined8 *)(param_1 + 0xe30) = 0;
  *(undefined8 *)(param_1 + 0xe28) = 0;
  FUN_0108d610(param_1 + 0xda8);
  FUN_0108d610(param_1 + 0xd38);
  FUN_0108d610(param_1 + 0xcc8);
  FUN_0108d610(param_1 + 0xc58);
  FUN_0108d610(param_1 + 0xbe8);
  FUN_0108d610(param_1 + 0xb78);
  FUN_0108d610(param_1 + 0xb08);
  FUN_0108d610(param_1 + 0xa98);
  FUN_0108d610(param_1 + 0xa28);
  FUN_0108d610(param_1 + 0x9b8);
  FUN_0108d610(param_1 + 0x948);
  FUN_0108d610(param_1 + 0x8d8);
  FUN_0108d610(param_1 + 0x868);
  FUN_0108d610(param_1 + 0x7f8);
  FUN_0108d610(param_1 + 0x788);
  FUN_0108d610(param_1 + 0x718);
  FUN_0108d610(param_1 + 0x6a8);
  FUN_0108d610(param_1 + 0x638);
  FUN_0108d610(param_1 + 0x5c8);
  FUN_0108d610(param_1 + 0x558);
  FUN_0108d610(param_1 + 0x4e8);
  FUN_0108d610(param_1 + 0x478);
  FUN_0108d610(param_1 + 0x408);
  FUN_0108d610(param_1 + 0x398);
  FUN_0108d610(param_1 + 0x328);
  FUN_0108d610(param_1 + 0x2b8);
  FUN_0108d610(param_1 + 0x248);
  FUN_0108d610(param_1 + 0x1d8);
  FUN_0108d610(param_1 + 0x168);
  FUN_0108d610(param_1 + 0xf8);
  FUN_0108d610(param_1 + 0x88);
  FUN_0108d610(param_1 + 0x18);
  return;
}

