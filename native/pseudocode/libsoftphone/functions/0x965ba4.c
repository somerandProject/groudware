// rea decompile_all
// name: FUN_00965ba4
// address: 0x965ba4
// body: available
// range: 0x965ba4-0x965ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00965ba4(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  FUN_009641f8(auStack_70,param_2);
  local_58 = 0x27;
  local_60 = "Downloader\nGET finished, retcode = %{}\n";
                    /* try { // try from 00965be0 to 00965bef has its CatchHandler @ 00965cc8 */
  FUN_00652d10(&local_50,&local_60,auStack_70);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = (undefined4)local_48;
                    /* try { // try from 00965c10 to 00965c17 has its CatchHandler @ 00965cb8 */
  FUN_00c30fe4(&local_40);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(auStack_70);
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_48 = 0;
                    /* try { // try from 00965c3c to 00965c43 has its CatchHandler @ 00965cac */
  FUN_010816cc(param_1 + 0xd8,&local_50,*(undefined4 *)(param_1 + 0xf0));
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = (undefined4)local_48;
                    /* try { // try from 00965c5c to 00965c63 has its CatchHandler @ 00965ca8 */
  FUN_012342e4(&local_40);
  FUN_0121c4d4(&local_50);
  FUN_009670d8(param_1,param_2);
  puVar1 = *(undefined8 **)(param_1 + 0x50);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,param_1,param_2);
  }
  return;
}

