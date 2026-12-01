// rea decompile_all
// name: FUN_010fa29c
// address: 0x10fa29c
// body: available
// range: 0x10fa29c-0x10fa387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010fa29c(undefined4 *param_1,long param_2)

{
  undefined4 *local_70;
  undefined4 local_68;
  int local_60 [4];
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  ulong local_40;
  int local_38;
  
  stack0xffffffffffffffac = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
                    /* try { // try from 010fa2d8 to 010fa2df has its CatchHandler @ 010fa39c */
  FUN_0104f834(local_60,*param_1);
  local_38 = local_60[0] + -1;
  local_40 = (ulong)local_60 | 4;
  FUN_0121cc9c(param_2,&local_40);
  local_68 = 0;
  local_70 = &DAT_002bc31a;
  FUN_010bb8ec(local_60,param_1 + 8,&local_70);
  FUN_0121c688(local_60,param_2 + 0x10);
  FUN_0121c4d4(local_60);
  stack0xffffffffffffffac = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
                    /* try { // try from 010fa34c to 010fa353 has its CatchHandler @ 010fa388 */
  FUN_0104f968(local_60,*(undefined2 *)(param_1 + 0x11));
  local_38 = local_60[0] + -1;
  local_40 = (ulong)local_60 | 4;
  FUN_0121cc9c(param_2 + 0x20,&local_40);
  return param_2;
}

