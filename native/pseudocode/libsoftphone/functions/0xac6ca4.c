// rea decompile_all
// name: FUN_00ac6ca4
// address: 0xac6ca4
// body: available
// range: 0xac6ca4-0xac6d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac6ca4(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 *puVar2;
  char *local_50;
  undefined4 local_48;
  undefined1 auStack_40 [8];
  int local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  FUN_00e77238(auStack_40);
  local_48 = 9;
  local_50 = "X-Push-ID";
                    /* try { // try from 00ac6cd8 to 00ac6ce3 has its CatchHandler @ 00ac6d60 */
  lVar1 = FUN_00e78b1c(param_2,&local_50);
  if (lVar1 != 0) {
    puVar2 = *(undefined4 **)(lVar1 + 8);
    local_30 = &DAT_002bc31a;
    if (puVar2 != (undefined4 *)0x0) {
      local_30 = puVar2;
    }
    local_28 = puVar2[-1];
                    /* try { // try from 00ac6d08 to 00ac6d13 has its CatchHandler @ 00ac6d58 */
    FUN_0121cc9c(auStack_40,&local_30);
  }
  if (local_38 == 0) {
    FUN_00e77238(param_1,param_2);
  }
  else {
                    /* try { // try from 00ac6d1c to 00ac6d3f has its CatchHandler @ 00ac6d5c */
    FUN_0121c350(param_1,auStack_40,0,0x7fffffff);
  }
  FUN_0121c4d4(auStack_40);
  return;
}

