// rea decompile_all
// name: FUN_00f78e08
// address: 0xf78e08
// body: available
// range: 0xf78e08-0xf78ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f78e08(undefined8 *param_1,undefined8 param_2,byte param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  param_1[1] = &PTR_LAB_013ef6d8;
  *param_1 = &PTR_LAB_013ef680;
                    /* try { // try from 00f78e3c to 00f78e43 has its CatchHandler @ 00f78eb8 */
  puVar1 = operator_new(8);
                    /* try { // try from 00f78e48 to 00f78e4f has its CatchHandler @ 00f78ea4 */
  puVar2 = operator_new(0x70);
  *(undefined4 *)(puVar2 + 6) = 0;
  puVar2[7] = 0;
  puVar2[9] = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined1 *)(puVar2 + 0xb) = 0;
  puVar2[0xc] = param_2;
  *puVar1 = puVar2;
  *puVar2 = &PTR_LAB_013ef768;
  puVar2[1] = 0xffffffffffffffff;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  *(byte *)(puVar2 + 0xd) = param_3 & 1;
  param_1[2] = puVar1;
  return;
}

