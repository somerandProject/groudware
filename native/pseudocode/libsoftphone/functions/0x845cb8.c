// rea decompile_all
// name: cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::getChatMessages
// address: 0x845cb8
// body: available
// range: 0x845cb8-0x845ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::getChatMessages(long,
   cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback, ali::string,
   ali::string, int) */

undefined4 __thiscall
cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::getChatMessages
          (undefined8 param_1_00,undefined8 param_1,long *param_3,undefined8 *param_4,
          undefined8 *param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *local_198;
  undefined4 local_190;
  undefined4 *local_188;
  undefined4 local_180;
  undefined **local_178;
  undefined **local_170;
  undefined8 local_168;
  undefined **local_160;
  long local_158;
  code *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  long *local_118;
  undefined **local_108;
  undefined **local_100;
  undefined8 local_f8;
  undefined **local_f0;
  long local_e8;
  code *local_e0;
  undefined8 uStack_d8;
  undefined **local_d0;
  undefined **local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  long local_b0;
  code *local_a8;
  undefined8 uStack_a0;
  undefined **local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  code *local_70;
  undefined8 uStack_68;
  
  local_168 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_158 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_158 != 0) {
    *(int *)(local_158 + 4) = *(int *)(local_158 + 4) + 1;
  }
  local_e0 = callback::MeetingHandlerCallback::onGetMessages;
  uStack_d8 = 0;
  local_108 = &PTR_LAB_013c3310;
  local_100 = &PTR_LAB_013c3338;
  local_f0 = &PTR_FUN_013a97c0;
  uVar2 = *(undefined8 *)(DAT_014693a0 + 0x8c8);
  if (local_158 != 0) {
    *(int *)(local_158 + 4) = *(int *)(local_158 + 4) + 1;
  }
  local_178 = &PTR_LAB_013c3310;
  local_170 = &PTR_LAB_013c3338;
  local_160 = &PTR_FUN_013a97c0;
  local_150 = callback::MeetingHandlerCallback::onGetMessages;
  uStack_148 = 0;
  local_118 = (long *)0x0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  local_121 = 0;
  uStack_120 = 0;
  if (local_158 != 0) {
    *(int *)(local_158 + 4) = *(int *)(local_158 + 4) + 1;
  }
  local_a8 = callback::MeetingHandlerCallback::onGetMessages;
  uStack_a0 = 0;
  local_d0 = &PTR_LAB_013c3310;
  local_c8 = &PTR_LAB_013c3338;
  local_b8 = &PTR_FUN_013a97c0;
  if (local_158 != 0) {
    *(int *)(local_158 + 4) = *(int *)(local_158 + 4) + 1;
  }
  local_98 = &PTR_LAB_013c3310;
  local_90 = &PTR_LAB_013c3338;
  local_80 = &PTR_FUN_013a97c0;
  local_70 = callback::MeetingHandlerCallback::onGetMessages;
  uStack_68 = 0;
                    /* try { // try from 00845ddc to 00845de7 has its CatchHandler @ 00845ee8 */
  local_f8 = local_168;
  local_e8 = local_158;
  local_c0 = local_168;
  local_b0 = local_158;
  local_88 = local_168;
  local_78 = local_158;
  local_118 = (long *)FUN_00856dac(&local_98);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
  local_180 = *(undefined4 *)(param_4 + 1);
  local_188 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    local_188 = (undefined4 *)*param_4;
  }
  local_198 = &DAT_002bc31a;
  if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
    local_198 = (undefined4 *)*param_5;
  }
  local_190 = *(undefined4 *)(param_5 + 1);
                    /* try { // try from 00845e50 to 00845e6b has its CatchHandler @ 00845ed8 */
  uVar1 = FUN_0093a914(uVar2,param_1,&local_140,param_6,&local_188,&local_198);
  if (local_118 != (long *)0x0) {
                    /* try { // try from 00845e80 to 00845e87 has its CatchHandler @ 00845ed4 */
    (**(code **)(*local_118 + 0x18))(local_118,&local_140);
    local_118 = (long *)0x0;
  }
  local_170 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_160);
  local_100 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_f0);
  return uVar1;
}

