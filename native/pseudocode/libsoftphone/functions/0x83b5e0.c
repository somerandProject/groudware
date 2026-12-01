// rea decompile_all
// name: cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::onJoinMeeting
// address: 0x83b5e0
// body: available
// range: 0x83b5e0-0x83b797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::onJoinMeeting(cz::acrobits::softphone::chime::data::ChimeJoinMeetingInfo
   const&, cz::acrobits::softphone::chime::data::ChimeMeetingRoom const&,
   java::lang::Array<cz::acrobits::softphone::chime::data::ChimeMeetingAttendee> const&,
   cz::acrobits::softphone::chime::data::StatusInfo const&) */

void __thiscall
cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::onJoinMeeting
          (MeetingHandlerCallback *this,ChimeJoinMeetingInfo *param_1,ChimeMeetingRoom *param_2,
          Array *param_3,StatusInfo *param_4)

{
  StatusInfo aSStack_2c8 [8];
  undefined8 *local_2c0;
  undefined1 auStack_2b0 [16];
  undefined **local_2a0;
  undefined **local_298;
  undefined8 local_290;
  undefined **local_288;
  long local_280;
  ChimeMeetingRoom aCStack_278 [376];
  undefined8 *local_100;
  undefined1 auStack_f0 [16];
  ChimeJoinMeetingInfo aCStack_e0 [8];
  undefined8 *local_d8;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [32];
  undefined **local_98;
  undefined8 uStack_90;
  undefined **local_88;
  undefined8 uStack_80;
  undefined **local_78;
  undefined8 uStack_70;
  undefined **local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  local_98 = &PTR_FUN_013f7730;
  uStack_90 = 0;
  local_88 = &PTR_FUN_013f7730;
  uStack_80 = 0;
  local_78 = &PTR_FUN_013f7730;
  uStack_70 = 0;
  local_68 = &PTR_FUN_013f7730;
  uStack_60 = 0;
                    /* try { // try from 0083b650 to 0083b65b has its CatchHandler @ 0083b820 */
  data::ChimeJoinMeetingInfo::ChimeJoinMeetingInfo(aCStack_e0,param_1);
                    /* try { // try from 0083b65c to 0083b667 has its CatchHandler @ 0083b7f8 */
  data::ChimeMeetingRoom::ChimeMeetingRoom(aCStack_278,param_2);
  local_290 = *(undefined8 *)(param_3 + *(long *)(*(long *)param_3 + -0x18) + 8);
  local_280 = *(long *)(param_3 + *(long *)(*(long *)param_3 + -0x18) + 0x18);
  if (local_280 != 0) {
    *(int *)(local_280 + 4) = *(int *)(local_280 + 4) + 1;
  }
  local_288 = &PTR_FUN_013a97c0;
  local_2a0 = &PTR_LAB_013c3660;
  local_298 = &PTR_LAB_013c3688;
                    /* try { // try from 0083b6b8 to 0083b6c3 has its CatchHandler @ 0083b7c0 */
  data::StatusInfo::StatusInfo(aSStack_2c8,param_4);
                    /* try { // try from 0083b6c4 to 0083b6ef has its CatchHandler @ 0083b79c */
  FUN_00840ea8(&local_98,auStack_b8,aCStack_e0,aCStack_278,&local_2a0,aSStack_2c8);
  local_2c0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_2b0);
  local_298 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_288);
  local_100 = &DAT_013a97e0;
  FUN_0126cb58(auStack_f0);
  local_d8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c8);
                    /* try { // try from 0083b738 to 0083b743 has its CatchHandler @ 0083b798 */
  FUN_0064f3cc(this + *(long *)(*(long *)this + -0x18),&DAT_01451008,auStack_b8);
  local_58 = 0;
  FUN_0064f074(auStack_b8,&local_58,4);
  FUN_0126cb58(&local_68);
  FUN_0126cb58(&local_78);
  FUN_0126cb58(&local_88);
  FUN_0126cb58(&local_98);
  return;
}

