// rea decompile_all
// name: FUN_0117b4c0
// address: 0x117b4c0
// body: available
// range: 0x117b4c0-0x117b5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0117b4c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0xe0);
  puVar1[1] = 0;
  *(undefined1 *)((long)puVar1 + 0xc) = 0;
  *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
  *(undefined1 *)((long)puVar1 + 0x1c) = 0;
  puVar1[2] = (undefined1 *)((long)puVar1 + 0x1c);
  *(undefined4 *)(puVar1 + 3) = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
                    /* try { // try from 0117b520 to 0117b523 has its CatchHandler @ 0117b620 */
  FUN_0122ab08(puVar1 + 6);
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
                    /* try { // try from 0117b538 to 0117b53f has its CatchHandler @ 0117b600 */
  FUN_0122ab08(puVar1 + 0xc);
  puVar1[0x11] = 0;
  puVar1[0x10] = 0;
  *(undefined1 *)((long)puVar1 + 0x8c) = 0;
  puVar1[0x13] = 0;
  *(undefined1 *)((long)puVar1 + 0x9c) = 0;
  puVar1[0x12] = (undefined1 *)((long)puVar1 + 0x9c);
  puVar1[0x10] = (undefined1 *)((long)puVar1 + 0x8c);
  puVar1[0x19] = 0;
  puVar1[0x17] = 0;
  puVar1[0x16] = 0;
  *(undefined1 *)((long)puVar1 + 0xbc) = 0;
  puVar1[0x16] = (undefined1 *)((long)puVar1 + 0xbc);
  puVar1[0xf] = 0;
  puVar1[0xe] = 0;
  puVar1[0x15] = 0;
  puVar1[0x14] = 0;
  puVar1[0x18] = 0;
                    /* try { // try from 0117b59c to 0117b59f has its CatchHandler @ 0117b5c0 */
  FUN_0122ab08(puVar1 + 0x1a);
  *param_1 = puVar1;
  return;
}

