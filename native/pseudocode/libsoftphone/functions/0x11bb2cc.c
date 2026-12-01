// rea decompile_all
// name: FUN_011bb2cc
// address: 0x11bb2cc
// body: available
// range: 0x11bb2cc-0x11bb38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011bb2cc(undefined8 *param_1,undefined2 param_2,long param_3)

{
  undefined8 auStack_78 [3];
  undefined8 *local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  undefined8 local_28;
  
  FUN_011bae78(param_1,param_2,8,*(undefined4 *)(*(long *)(param_3 + 0x298) + 8));
  *param_1 = &PTR_LAB_013f6aa8;
  local_48 = 0x18;
                    /* try { // try from 011bb32c to 011bb337 has its CatchHandler @ 011bb3a0 */
  local_50 = auStack_78;
  (**(code **)(**(long **)(param_3 + 0x298) + 0x10))
            (&local_60,*(long **)(param_3 + 0x298),&local_50);
  local_60 = param_1 + 0x5e;
  local_50 = &local_28;
  local_28 = 0;
  param_1[0x5e] = 0;
  local_58 = 8;
  local_48 = 8;
  FUN_0070e68c(&local_60,&local_50);
  local_48 = 0x18;
                    /* try { // try from 011bb370 to 011bb377 has its CatchHandler @ 011bb390 */
  local_50 = auStack_78;
  FUN_011ba0ac(param_1 + 0x5f,&local_50);
  return;
}

