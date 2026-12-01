// rea decompile_all
// name: FUN_00b18608
// address: 0xb18608
// body: available
// range: 0xb18608-0xb18707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b18608(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  *param_1 = &PTR_FUN_013d9948;
  local_50 = *param_2;
  local_48 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(param_1 + 1,&local_50);
                    /* try { // try from 00b18654 to 00b1865f has its CatchHandler @ 00b18734 */
  FUN_008bf0fc(param_1 + 3,8);
  local_60 = "Version";
  local_70 = &DAT_002a5835;
  param_1[6] = 0;
  param_1[5] = 0;
  local_58 = 7;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  local_68 = 3;
                    /* try { // try from 00b1869c to 00b186ab has its CatchHandler @ 00b1870c */
  FUN_00b11358(param_1,&local_60,&local_70);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    local_90 = (undefined4 *)param_1[3];
  }
  local_80 = "RequestId";
  local_88 = *(undefined4 *)(param_1 + 4);
  local_78 = 9;
                    /* try { // try from 00b186e0 to 00b186ef has its CatchHandler @ 00b18708 */
  FUN_00b11358(param_1,&local_80,&local_90);
  return;
}

