// rea decompile_all
// name: FUN_00d06450
// address: 0xd06450
// body: available
// range: 0xd06450-0xd0651b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d06450(undefined8 *param_1)

{
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  local_30 = "PCMU/8000";
  local_28 = 9;
  FUN_0121c414(auStack_60,&local_30);
  local_28 = 0xc;
  local_30 = &DAT_00297038;
  local_40 = &DAT_002a5d96;
  local_38 = 6;
  local_50 = &DAT_002930b0;
  local_48 = 1;
                    /* try { // try from 00d064c0 to 00d064df has its CatchHandler @ 00d0651c */
  FUN_008ea4a0(param_1,&local_30,&local_40,auStack_60,&local_50,0x1f400);
  *(undefined4 *)(param_1 + 10) = 8000;
  *param_1 = &PTR_LAB_013e4558;
  FUN_0121c4d4(auStack_60);
  *param_1 = &PTR_LAB_013e4c78;
  return;
}

