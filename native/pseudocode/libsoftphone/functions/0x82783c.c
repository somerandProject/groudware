// rea decompile_all
// name: cz::acrobits::softphone::chime::data::ChimeJoinMeetingInfo::ChimeJoinMeetingInfo
// address: 0x82783c
// body: available
// range: 0x82783c-0x827923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::data::ChimeJoinMeetingInfo::ChimeJoinMeetingInfo(Softphone::Conferencing::ChimeJoinMeetingInfo
   const&) */

void __thiscall
cz::acrobits::softphone::chime::data::ChimeJoinMeetingInfo::ChimeJoinMeetingInfo
          (ChimeJoinMeetingInfo *this,ChimeJoinMeetingInfo *param_1)

{
  ChimeAttendeeInfo aCStack_90 [8];
  undefined8 *local_88;
  undefined1 auStack_78 [16];
  ChimeMediaPlacementInfo aCStack_68 [8];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined8 *local_40;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  long local_28;
  
  ChimeMediaPlacementInfo::ChimeMediaPlacementInfo
            (aCStack_68,(ChimeMediaPlacementInfo *)(param_1 + 0x28));
                    /* try { // try from 00827864 to 0082786b has its CatchHandler @ 00827944 */
  ChimeAttendeeInfo::ChimeAttendeeInfo(aCStack_90,(ChimeAttendeeInfo *)(param_1 + 0x98));
                    /* try { // try from 00827874 to 00827893 has its CatchHandler @ 00827924 */
  FUN_0082796c(&local_40,&DAT_0144ef60,param_1,param_1 + 0x10,param_1 + 0x18,aCStack_68,aCStack_90);
  *(undefined8 **)(this + 8) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x10) = local_38;
  *(long *)(this + 0x20) = local_28;
  if (local_28 != 0) {
    *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
  }
  local_40 = &DAT_013a97e0;
  *(undefined ***)(this + 0x18) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_30);
  local_88 = &DAT_013a97e0;
  FUN_0126cb58(auStack_78);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  *(undefined ***)this = &PTR_LAB_013c24e8;
  *(undefined ***)(this + 8) = &PTR_LAB_013c2510;
  return;
}

