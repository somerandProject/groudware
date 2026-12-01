// rea decompile_all
// name: FUN_0083dd6c
// address: 0x83dd6c
// body: available
// range: 0x83dd6c-0x83de4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0083dd6c(undefined8 param_1)

{
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_28;
  
  FUN_0064b25c(&local_30,&cz::acrobits::softphone::chime::data::ChimeMeetingAttendee::theClass);
                    /* try { // try from 0083dd90 to 0083dda3 has its CatchHandler @ 0083de5c */
  FUN_0121dcc0(&local_30,0,0x5b,1);
  local_40 = (undefined4 *)local_34;
  local_38 = 0;
  local_34[0] = 0;
  FUN_0121c688(&local_40,&local_30);
  FUN_0121c4d4(&local_30);
  local_50 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_50 = local_40;
  }
  local_48 = local_38;
                    /* try { // try from 0083ddec to 0083ddf7 has its CatchHandler @ 0083de50 */
  FUN_0121d03c(param_1,&local_50);
  FUN_0121c4d4(&local_40);
  FUN_0064b25c(&local_40,&cz::acrobits::softphone::chime::data::StatusInfo::theClass);
  local_30 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_30 = local_40;
  }
  local_28 = local_38;
                    /* try { // try from 0083de28 to 0083de33 has its CatchHandler @ 0083de4c */
  FUN_0121d03c(param_1,&local_30);
  FUN_0121c4d4(&local_40);
  return;
}

