// rea decompile_all
// name: FUN_00a993d4
// address: 0xa993d4
// body: available
// range: 0xa993d4-0xa994b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a993d4(undefined8 param_1,long param_2)

{
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [104];
  ulong local_30;
  int local_28;
  
  FUN_0108be20(auStack_98);
  local_e0 = *(undefined8 *)(param_2 + 0x38);
  local_d8 = *(undefined4 *)(param_2 + 0x40);
  FUN_0108bf14(auStack_98,&local_e0);
  FUN_0108be9c(auStack_98,0x3a);
  local_e0 = *(undefined8 *)(param_2 + 0x48);
  local_d8 = *(undefined4 *)(param_2 + 0x50);
  FUN_0108bf14(auStack_98,&local_e0);
  FUN_0108be9c(auStack_98,0x3a);
  local_e0 = *(undefined8 *)(param_2 + 0x58);
  local_d8 = *(undefined4 *)(param_2 + 0x60);
  FUN_0108bf14(auStack_98,&local_e0);
  FUN_0108d0a8(auStack_b0,auStack_98);
                    /* try { // try from 00a9946c to 00a9947f has its CatchHandler @ 00a994bc */
  FUN_0070ea6c(&local_e0,auStack_b0,0);
  local_30 = (ulong)&local_e0 | 4;
  local_28 = (int)local_e0 + -1;
                    /* try { // try from 00a99494 to 00a9949f has its CatchHandler @ 00a994b8 */
  FUN_0121c414(param_1,&local_30);
  FUN_0108be68(auStack_98);
  return;
}

