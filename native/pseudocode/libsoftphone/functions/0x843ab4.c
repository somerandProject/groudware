// rea decompile_all
// name: cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::createMeeting
// address: 0x843ab4
// body: available
// range: 0x843ab4-0x843ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::createMeeting(cz::acrobits::softphone::chime::data::ChimeMeetingRoom,
   cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback) */

undefined4 __thiscall
cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::createMeeting
          (undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined **local_220;
  long local_218;
  code *local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined7 uStack_1e8;
  undefined1 local_1e1;
  undefined7 uStack_1e0;
  long *local_1d8;
  undefined1 auStack_1c8 [8];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [56];
  undefined1 auStack_140 [40];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined **local_f8;
  undefined **local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  long local_d8;
  code *local_d0;
  undefined8 uStack_c8;
  undefined **local_c0;
  undefined **local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  long local_a0;
  code *local_98;
  undefined8 uStack_90;
  undefined **local_88;
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  long local_68;
  code *local_60;
  undefined8 uStack_58;
  
  uVar4 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  lVar3 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_d0 = callback::MeetingHandlerCallback::onCreateMeeting;
  uStack_c8 = 0;
  local_f8 = &PTR_LAB_013c3310;
  local_f0 = &PTR_LAB_013c3338;
  uVar2 = *(undefined8 *)(DAT_014693a0 + 0x8c8);
  local_e0 = &PTR_FUN_013a97c0;
  local_e8 = uVar4;
  local_d8 = lVar3;
                    /* try { // try from 00843b40 to 00843b47 has its CatchHandler @ 00843d38 */
  data::ChimeMeetingRoom::toShared();
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_210 = callback::MeetingHandlerCallback::onCreateMeeting;
  uStack_208 = 0;
  local_1d8 = (long *)0x0;
  local_220 = &PTR_FUN_013a97c0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  local_1e1 = 0;
  uStack_1e0 = 0;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_c0 = &PTR_LAB_013c3310;
  local_b8 = &PTR_LAB_013c3338;
  local_a8 = &PTR_FUN_013a97c0;
  local_98 = callback::MeetingHandlerCallback::onCreateMeeting;
  uStack_90 = 0;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_60 = callback::MeetingHandlerCallback::onCreateMeeting;
  uStack_58 = 0;
  local_88 = &PTR_LAB_013c3310;
  local_80 = &PTR_LAB_013c3338;
  local_70 = &PTR_FUN_013a97c0;
                    /* try { // try from 00843bdc to 00843be7 has its CatchHandler @ 00843ce4 */
  local_218 = lVar3;
  local_b0 = uVar4;
  local_a0 = lVar3;
  local_78 = uVar4;
  local_68 = lVar3;
  local_1d8 = (long *)FUN_00851260(&local_88);
  local_80 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_70);
  local_b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a8);
                    /* try { // try from 00843c18 to 00843c27 has its CatchHandler @ 00843cd4 */
  uVar1 = FUN_00939508(uVar2,auStack_1c8,&local_200);
  if (local_1d8 != (long *)0x0) {
                    /* try { // try from 00843c3c to 00843c43 has its CatchHandler @ 00843cd0 */
    (**(code **)(*local_1d8 + 0x18))(local_1d8,&local_200);
    local_1d8 = (long *)0x0;
  }
  FUN_0126cb58(&local_220);
  FUN_0082d708(auStack_108);
  FUN_0082f6b8(auStack_118);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_178);
  FUN_0121c4d4(auStack_190);
  FUN_0121c4d4(auStack_1a0);
  FUN_0121c4d4(auStack_1b0);
  FUN_0121c4d4(auStack_1c0);
  local_f0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e0);
  return uVar1;
}

