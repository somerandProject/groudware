// rea decompile_all
// name: FUN_00828484
// address: 0x828484
// body: available
// range: 0x828484-0x828537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00828484(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 ChimeMediaPlacementInfo *param_5,ChimeAttendeeInfo *param_6)

{
  ChimeAttendeeInfo aCStack_90 [8];
  undefined8 *local_88;
  undefined1 auStack_78 [16];
  ChimeMediaPlacementInfo aCStack_68 [8];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  *param_2 = param_3;
  FUN_0121c350(auStack_40,param_4,0,0x7fffffff);
                    /* try { // try from 008284c0 to 008284cb has its CatchHandler @ 0082857c */
  cz::acrobits::softphone::chime::data::ChimeMediaPlacementInfo::ChimeMediaPlacementInfo
            (aCStack_68,param_5);
                    /* try { // try from 008284cc to 008284d7 has its CatchHandler @ 00828558 */
  cz::acrobits::softphone::chime::data::ChimeAttendeeInfo::ChimeAttendeeInfo(aCStack_90,param_6);
                    /* try { // try from 008284d8 to 008284f7 has its CatchHandler @ 00828538 */
  FUN_00828590(param_1,param_2 + 1,auStack_40,aCStack_68,aCStack_90);
  local_88 = &DAT_013a97e0;
  FUN_0126cb58(auStack_78);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  FUN_0121c4d4(auStack_40);
  return;
}

