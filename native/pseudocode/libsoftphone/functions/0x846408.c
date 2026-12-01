// rea decompile_all
// name: cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::getRecordingStatus
// address: 0x846408
// body: available
// range: 0x846408-0x8465c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::getRecordingStatus(long,
   cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback) */

undefined4 __thiscall
cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::getRecordingStatus
          (undefined8 param_1_00,undefined8 param_1,long *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined **local_140;
  long local_138;
  code *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 uStack_100;
  long *local_f8;
  undefined **local_e8;
  undefined **local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  long local_c8;
  code *local_c0;
  undefined8 uStack_b8;
  undefined **local_b0;
  undefined **local_a8;
  undefined8 local_a0;
  undefined **local_98;
  long local_90;
  code *local_88;
  undefined8 uStack_80;
  undefined **local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined **local_60;
  long local_58;
  code *local_50;
  undefined8 uStack_48;
  
  local_d8 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_138 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_138 != 0) {
    *(int *)(local_138 + 4) = *(int *)(local_138 + 4) + 1;
  }
  local_c0 = callback::MeetingHandlerCallback::onGetRecordingStatus;
  uStack_b8 = 0;
  local_e8 = &PTR_LAB_013c3310;
  local_e0 = &PTR_LAB_013c3338;
  local_d0 = &PTR_FUN_013a97c0;
  uVar2 = *(undefined8 *)(DAT_014693a0 + 0x8c8);
  if (local_138 != 0) {
    *(int *)(local_138 + 4) = *(int *)(local_138 + 4) + 1;
  }
  local_140 = &PTR_FUN_013a97c0;
  local_130 = callback::MeetingHandlerCallback::onGetRecordingStatus;
  uStack_128 = 0;
  local_f8 = (long *)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  local_101 = 0;
  uStack_100 = 0;
  if (local_138 != 0) {
    *(int *)(local_138 + 4) = *(int *)(local_138 + 4) + 1;
  }
  local_88 = callback::MeetingHandlerCallback::onGetRecordingStatus;
  uStack_80 = 0;
  local_b0 = &PTR_LAB_013c3310;
  local_a8 = &PTR_LAB_013c3338;
  local_98 = &PTR_FUN_013a97c0;
  if (local_138 != 0) {
    *(int *)(local_138 + 4) = *(int *)(local_138 + 4) + 1;
  }
  local_78 = &PTR_LAB_013c3310;
  local_70 = &PTR_LAB_013c3338;
  local_60 = &PTR_FUN_013a97c0;
  local_50 = callback::MeetingHandlerCallback::onGetRecordingStatus;
  uStack_48 = 0;
                    /* try { // try from 00846518 to 00846523 has its CatchHandler @ 008465d8 */
  local_c8 = local_138;
  local_a0 = local_d8;
  local_90 = local_138;
  local_68 = local_d8;
  local_58 = local_138;
  local_f8 = (long *)FUN_008584f8(&local_78);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  local_a8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_98);
                    /* try { // try from 00846554 to 00846563 has its CatchHandler @ 008465c8 */
  uVar1 = FUN_0093afc4(uVar2,param_1,&local_120);
  if (local_f8 != (long *)0x0) {
                    /* try { // try from 00846578 to 0084657f has its CatchHandler @ 008465c4 */
    (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
    local_f8 = (long *)0x0;
  }
  FUN_0126cb58(&local_140);
  local_e0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_d0);
  return uVar1;
}

