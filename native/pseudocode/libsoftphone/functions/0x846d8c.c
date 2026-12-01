// rea decompile_all
// name: cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::downloadRecording
// address: 0x846d8c
// body: available
// range: 0x846d8c-0x84715b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::downloadRecording(ali::string
   const&, java::io::File const&,
   cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback) */

undefined4 __thiscall
cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::downloadRecording
          (undefined8 param_1_00,undefined8 *param_1,undefined8 param_2,long *param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined **local_230;
  long local_228;
  code *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined7 uStack_1f8;
  undefined1 local_1f1;
  undefined7 uStack_1f0;
  long *local_1e8;
  undefined **local_1d8;
  undefined **local_1d0;
  undefined8 local_1c8;
  undefined **local_1c0;
  long local_1b8;
  code *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined7 uStack_188;
  undefined1 local_181;
  undefined7 uStack_180;
  long *local_178;
  undefined1 auStack_170 [16];
  void *local_160;
  undefined8 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined **local_140;
  undefined **local_138;
  undefined8 local_130;
  undefined **local_128;
  long local_120;
  code *local_118;
  undefined8 uStack_110;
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
  
  lVar3 = *param_4;
  lVar4 = *(long *)(lVar3 + -0x18);
  uVar7 = *(undefined8 *)((long)param_4 + lVar4 + 8);
  lVar4 = *(long *)((long)param_4 + lVar4 + 0x18);
  if (lVar4 != 0) {
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  }
  local_e0 = callback::MeetingHandlerCallback::onDownloadComplete;
  uStack_d8 = 0;
  local_108 = &PTR_LAB_013c3310;
  local_100 = &PTR_LAB_013c3338;
  local_f0 = &PTR_FUN_013a97c0;
  lVar3 = *(long *)(lVar3 + -0x18);
  uVar6 = *(undefined8 *)((long)param_4 + lVar3 + 8);
  lVar3 = *(long *)((long)param_4 + lVar3 + 0x18);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_140 = &PTR_LAB_013c3310;
  local_138 = &PTR_LAB_013c3338;
  local_128 = &PTR_FUN_013a97c0;
  local_148 = *(undefined4 *)(param_1 + 1);
  local_150 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_150 = (undefined4 *)*param_1;
  }
  local_118 = callback::MeetingHandlerCallback::onDownloadProgress;
  uStack_110 = 0;
  uVar5 = *(undefined8 *)(DAT_014693a0 + 0x8c8);
                    /* try { // try from 00846e78 to 00846e7f has its CatchHandler @ 00847218 */
  local_130 = uVar6;
  local_120 = lVar3;
  local_f8 = uVar7;
  local_e8 = lVar4;
  FUN_012b58f0(auStack_170,param_2);
  if (lVar4 != 0) {
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  }
  local_1b0 = callback::MeetingHandlerCallback::onDownloadComplete;
  uStack_1a8 = 0;
  local_178 = (long *)0x0;
  local_1d8 = &PTR_LAB_013c3310;
  local_1d0 = &PTR_LAB_013c3338;
  local_1c0 = &PTR_FUN_013a97c0;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  local_181 = 0;
  uStack_180 = 0;
  if (lVar4 != 0) {
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  }
  local_d0 = &PTR_LAB_013c3310;
  local_c8 = &PTR_LAB_013c3338;
  local_b8 = &PTR_FUN_013a97c0;
  local_a8 = callback::MeetingHandlerCallback::onDownloadComplete;
  uStack_a0 = 0;
  if (lVar4 != 0) {
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  }
  local_70 = callback::MeetingHandlerCallback::onDownloadComplete;
  uStack_68 = 0;
  local_98 = &PTR_LAB_013c3310;
  local_90 = &PTR_LAB_013c3338;
  local_80 = &PTR_FUN_013a97c0;
                    /* try { // try from 00846f18 to 00846f23 has its CatchHandler @ 008471b8 */
  local_1c8 = uVar7;
  local_1b8 = lVar4;
  local_c0 = uVar7;
  local_b0 = lVar4;
  local_88 = uVar7;
  local_78 = lVar4;
  local_178 = (long *)FUN_0085a2b0(&local_98);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_220 = callback::MeetingHandlerCallback::onDownloadProgress;
  uStack_218 = 0;
  local_1e8 = (long *)0x0;
  local_230 = &PTR_FUN_013a97c0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  local_1f1 = 0;
  uStack_1f0 = 0;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_d0 = &PTR_LAB_013c3310;
  local_c8 = &PTR_LAB_013c3338;
  local_b8 = &PTR_FUN_013a97c0;
  local_a8 = callback::MeetingHandlerCallback::onDownloadProgress;
  uStack_a0 = 0;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  local_70 = callback::MeetingHandlerCallback::onDownloadProgress;
  uStack_68 = 0;
  local_98 = &PTR_LAB_013c3310;
  local_90 = &PTR_LAB_013c3338;
  local_80 = &PTR_FUN_013a97c0;
                    /* try { // try from 00846fe8 to 00846ff3 has its CatchHandler @ 00847174 */
  local_228 = lVar3;
  local_c0 = uVar6;
  local_b0 = lVar3;
  local_88 = uVar6;
  local_78 = lVar3;
  local_1e8 = (long *)FUN_0085a654(&local_98);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
                    /* try { // try from 0084701c to 00847033 has its CatchHandler @ 00847164 */
  uVar2 = FUN_0093b5a0(uVar5,&local_150,auStack_170,&local_1a0,&local_210);
  if (local_1e8 != (long *)0x0) {
                    /* try { // try from 00847048 to 0084704f has its CatchHandler @ 00847160 */
    (**(code **)(*local_1e8 + 0x18))(local_1e8,&local_210);
    local_1e8 = (long *)0x0;
  }
  FUN_0126cb58(&local_230);
  if (local_178 != (long *)0x0) {
                    /* try { // try from 00847078 to 0084707f has its CatchHandler @ 0084715c */
    (**(code **)(*local_178 + 0x18))(local_178,&local_1a0);
    local_178 = (long *)0x0;
  }
  local_1d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1c0);
  if ((int)local_158 != 0) {
    iVar1 = (int)local_158 + -1;
    local_158 = CONCAT44(local_158._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_160 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_158;
      local_158._4_4_ = (int)((ulong)local_158 >> 0x20);
      local_158 = CONCAT44(local_158._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_160 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_158._4_4_ != 0) {
    memset(local_160,0,(long)local_158._4_4_ << 4);
  }
  if (local_160 != (void *)0x0) {
    operator_delete__(local_160);
  }
  local_160 = (void *)0xffffffffffffffff;
  local_158 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_170);
  local_138 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_128);
  local_100 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_f0);
  return uVar2;
}

