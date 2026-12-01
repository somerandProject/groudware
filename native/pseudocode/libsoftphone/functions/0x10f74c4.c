// rea decompile_all
// name: FUN_010f74c4
// address: 0x10f74c4
// body: available
// range: 0x10f74c4-0x10f75fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010f74c4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  local_48 = *(undefined4 *)(param_1 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_1;
  }
  FUN_0121d03c(param_2,&local_50);
  local_58 = 1;
  local_60 = &DAT_0027a833;
  FUN_0121d03c(param_2,&local_60);
  local_68 = *(undefined4 *)(param_1 + 3);
  local_70 = &DAT_002bc31a;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    local_70 = (undefined4 *)param_1[2];
  }
  FUN_0121d03c(param_2,&local_70);
  local_80 = &DAT_0027a833;
  local_78 = 1;
  FUN_0121d03c(param_2,&local_80);
  local_88 = *(undefined4 *)(param_1 + 5);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    local_90 = (undefined4 *)param_1[4];
  }
  FUN_0121d03c(param_2,&local_90);
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  FUN_0121d03c(param_2,&local_a0);
  FUN_010f6ee0(param_1 + 6,param_2);
  uStack_a8 = param_3[1];
  local_b0 = *param_3;
  FUN_0121d03c(param_2,&local_b0);
  local_c0 = param_1[8];
  local_b8 = *(undefined4 *)(param_1 + 9);
  FUN_0121d03c(param_2,&local_c0);
  return param_2;
}

