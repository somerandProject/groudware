// rea decompile_all
// name: FUN_012d364c
// address: 0x12d364c
// body: available
// range: 0x12d364c-0x12d379b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012d364c(undefined8 *param_1,undefined8 *param_2)

{
  undefined **local_138;
  long local_130;
  undefined1 *local_128;
  undefined4 local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined2 local_f4;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [120];
  undefined1 auStack_60 [8];
  long local_58;
  
  FUN_01237c88(auStack_e0);
  uStack_fc = param_2[1];
  local_104 = *param_2;
  local_118 = (undefined1 *)((long)&local_110 + 4);
  local_f0 = (undefined1 *)((long)&uStack_e8 + 4);
  local_108 = 0;
  local_110 = (undefined8 *)0x0;
  uStack_e8 = 0;
  local_f4 = 0;
                    /* try { // try from 012d36a0 to 012d36ab has its CatchHandler @ 012d37c0 */
  FUN_01237cdc(auStack_e0,&local_118);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&local_118);
  local_128 = auStack_d8;
  local_120 = 0x10;
  FUN_012d3c50(&local_118,&local_128);
                    /* try { // try from 012d36e4 to 012d36f7 has its CatchHandler @ 012d379c */
  FUN_012702f0(auStack_60,&DAT_014a4180,auStack_e0 + *(long *)(local_118 + -0x18) + -0x38);
  local_130 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_138 = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_60);
  local_110 = &DAT_013a97e0;
  FUN_0126cb58((long)&local_104 + 4);
  param_1[1] = &DAT_013a97e0;
  param_1[2] = &DAT_014a4180;
  param_1[4] = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  param_1[3] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_138);
  *param_1 = &PTR_LAB_013bdd68;
  param_1[1] = &PTR_LAB_013bdd90;
  return;
}

