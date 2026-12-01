// rea decompile_all
// name: FUN_00ab54b4
// address: 0xab54b4
// body: available
// range: 0xab54b4-0xab5557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab54b4(undefined8 *param_1,long param_2)

{
  *param_1 = &PTR_LAB_013d6420;
  FUN_0121c350(param_1 + 1,param_2 + 0x58,0,0x7fffffff);
  *param_1 = &PTR_FUN_013d63e0;
                    /* try { // try from 00ab5508 to 00ab5517 has its CatchHandler @ 00ab5568 */
  FUN_0121c350(param_1 + 3,param_2 + 0x870,0,0x7fffffff);
                    /* try { // try from 00ab5520 to 00ab5523 has its CatchHandler @ 00ab5558 */
  FUN_007fb294(param_1 + 5,param_2 + 0x880);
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
  return;
}

