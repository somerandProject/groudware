// rea decompile_all
// name: FUN_00bc89b4
// address: 0xbc89b4
// body: available
// range: 0xbc89b4-0xbc8abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc89b4(undefined8 *param_1,undefined8 param_2)

{
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  local_38 = 9;
  local_40 = "Monitored";
  FUN_0121c414(auStack_50,&local_40);
  local_38 = 0x10;
  local_40 = "blfContactsTitle";
                    /* try { // try from 00bc8a04 to 00bc8a1b has its CatchHandler @ 00bc8ae0 */
  FUN_008cd3e0(param_1,param_2,&local_40,auStack_50,0);
  param_1[9] = 0;
  *param_1 = &PTR_FUN_013ca738;
  FUN_0121c4d4(auStack_50);
  local_40 = "blfContactsEnabled";
  local_38 = 0x12;
                    /* try { // try from 00bc8a4c to 00bc8a63 has its CatchHandler @ 00bc8acc */
  FUN_008cc8c0(param_1 + 10,param_2,&local_40,0,0);
  param_1[0x13] = 0;
  param_1[10] = &PTR_FUN_013ca698;
  local_40 = "enableBlfLogging";
  local_38 = 0x10;
                    /* try { // try from 00bc8a8c to 00bc8a9f has its CatchHandler @ 00bc8abc */
  FUN_008cc8c0(param_1 + 0x14,param_2,&local_40,0,0);
  param_1[0x14] = &PTR_FUN_013ca698;
  param_1[0x1d] = 0;
  return;
}

