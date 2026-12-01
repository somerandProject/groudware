// rea decompile_all
// name: FUN_011edf40
// address: 0x11edf40
// body: available
// range: 0x11edf40-0x11ee037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_011edf40(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 local_60 [2];
  undefined4 *local_58;
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_40 = *(undefined4 **)(param_1 + 2);
  local_38 = *param_1;
  local_58 = local_60;
  if (local_40 == param_1) {
    local_38 = 1;
  }
                    /* try { // try from 011edf7c to 011edf8b has its CatchHandler @ 011ee04c */
  FUN_0109becc(local_60,&local_40,0);
  local_40 = *(undefined4 **)(param_2 + 2);
  local_48 = auStack_50;
  local_38 = *param_2;
  if (local_40 == param_2) {
    local_38 = 1;
  }
                    /* try { // try from 011edfa8 to 011edfb7 has its CatchHandler @ 011ee03c */
  FUN_0109becc(auStack_50,&local_40,0);
                    /* try { // try from 011edfb8 to 011edfc7 has its CatchHandler @ 011ee038 */
  FUN_011ee064(local_60,auStack_50);
  FUN_0109c34c(auStack_50);
  local_70 = local_58;
  if (local_58 == local_60) {
    local_60[0] = 1;
  }
                    /* try { // try from 011edfe8 to 011ee017 has its CatchHandler @ 011ee050 */
  local_68 = local_60[0];
  FUN_0109dd14(param_1,&local_70);
  local_80 = *(undefined4 **)(param_2 + 2);
  local_78 = *param_2;
  if (local_80 == param_2) {
    local_78 = 1;
  }
  FUN_0109d3bc(param_1,&local_80);
  FUN_0109c34c(local_60);
  return param_1;
}

