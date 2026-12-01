// rea decompile_all
// name: FUN_00d8df88
// address: 0xd8df88
// body: available
// range: 0xd8df88-0xd8e017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8df88(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = operator_new(0x78);
  puVar1[1] = 0x100000001;
  *puVar1 = &PTR_LAB_013e6ef0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar2 = puVar1 + 2;
  puVar1[3] = 0;
  *puVar2 = 0;
  puVar1[0xd] = 0;
  puVar1[0xc] = 0;
  *(undefined8 *)((long)puVar1 + 0x6f) = 0;
                    /* try { // try from 00d8dfd8 to 00d8dfdf has its CatchHandler @ 00d8e034 */
  FUN_0132b014(puVar2);
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
                    /* try { // try from 00d8dff0 to 00d8dff3 has its CatchHandler @ 00d8e018 */
  thunk_FUN_0130ad24(puVar1 + 10);
  *(undefined1 *)(puVar1 + 0xc) = 0;
  puVar1[0xd] = param_1;
  *param_1 = puVar2;
  param_1[1] = puVar1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  return;
}

