// rea decompile_all
// name: FUN_012798b0
// address: 0x12798b0
// body: available
// range: 0x12798b0-0x12799c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012798b0(undefined8 *param_1,long *param_2,byte param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined **local_40;
  long local_38;
  
  uVar1 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_38 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_40 = &PTR_FUN_013a97c0;
  *param_1 = &PTR_FUN_013f7f40;
  param_1[4] = uVar1;
  param_1[6] = local_38;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  param_1[5] = &PTR_FUN_013a97c0;
  param_1[2] = &PTR_LAB_013b99d0;
  param_1[3] = &PTR_LAB_013b99f8;
  param_1[1] = &PTR_FUN_013b99a8;
  *(byte *)(param_1 + 7) = param_3 & 1;
                    /* try { // try from 01279958 to 0127995f has its CatchHandler @ 012799dc */
  FUN_012792cc(param_1 + 8,param_4);
  *(undefined1 *)((long)param_1 + 0x97) = 1;
  *(undefined8 *)((long)param_1 + 0x8f) = 0;
  *(undefined8 *)((long)param_1 + 0x87) = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  FUN_0126cb58(&local_40);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *param_1 = &PTR_LAB_013f7ff8;
  param_1[0x13] = &PTR_LAB_013f8050;
                    /* try { // try from 012799a8 to 012799b3 has its CatchHandler @ 012799c8 */
  FUN_012b78e4(param_2,0x7fffffff);
  return;
}

