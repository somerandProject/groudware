// rea decompile_all
// name: FUN_0107e86c
// address: 0x107e86c
// body: available
// range: 0x107e86c-0x107e96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107e86c(long *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined *local_a0;
  undefined4 local_98;
  int local_90 [4];
  undefined2 uStack_7e;
  undefined6 uStack_7c;
  ulong local_70;
  int local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  (**(code **)(*param_1 + 0x10))(&local_60);
  local_48 = local_58;
  local_58 = 0;
  local_50 = local_60;
  local_60 = &DAT_002bc31a;
  uVar1 = FUN_0121d03c(param_2,&local_50);
  uVar1 = FUN_0121d138(uVar1,0x28,1);
  stack0xffffffffffffff7c = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90[0] = 1;
                    /* try { // try from 0107e8f8 to 0107e903 has its CatchHandler @ 0107e974 */
  FUN_0104f834(local_90,param_3);
  local_68 = local_90[0] + -1;
                    /* try { // try from 0107e914 to 0107e91f has its CatchHandler @ 0107e970 */
  local_70 = (ulong)local_90 | 4;
  uVar1 = FUN_0121d03c(uVar1,&local_70);
  local_98 = 3;
  local_a0 = &DAT_002a0d9f;
                    /* try { // try from 0107e934 to 0107e93b has its CatchHandler @ 0107e96c */
  FUN_0121d03c(uVar1,&local_a0);
  (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3);
  return;
}

