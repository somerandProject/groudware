// rea decompile_all
// name: cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::getAttendees
// address: 0x8449c8
// body: available
// range: 0x8449c8-0x844d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::getAttendees(ali::string const&,
   ali::array<java::lang::String, 0> const&,
   cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback) */

undefined4 __thiscall
cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::getAttendees
          (undefined8 param_1_00,undefined8 *param_1,long *param_2,long *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  undefined **local_180;
  long local_178;
  code *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  long *local_138;
  void *local_128;
  undefined8 local_120;
  undefined4 *local_118;
  undefined4 local_110;
  undefined **local_108;
  undefined **local_100;
  undefined8 local_f8;
  undefined **local_f0;
  long local_e8;
  code *local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 local_c8;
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
  
  uVar1 = *(uint *)(param_2 + 1);
  local_d0 = (void *)0x0;
  local_c8 = 0;
  if (uVar1 != 0) {
    lVar6 = 0;
    iVar5 = 0;
    do {
                    /* try { // try from 00844a50 to 00844a57 has its CatchHandler @ 00844dd8 */
      FUN_012cac24(&local_88,*param_2 + *(long *)(*(long *)(*param_2 + lVar6) + -0x18) + lVar6);
      if ((int)local_c8 < local_c8._4_4_) {
                    /* try { // try from 00844a10 to 00844a23 has its CatchHandler @ 00844dc8 */
        FUN_006a832c(&local_d0,iVar5,0,&local_88);
      }
      else {
                    /* try { // try from 00844a64 to 00844a77 has its CatchHandler @ 00844dc8 */
        FUN_006a80f4(&local_d0,iVar5,0,&local_88);
      }
      FUN_0121c4d4(&local_88);
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x30;
    } while ((ulong)uVar1 * 0x30 != lVar6);
  }
  uVar4 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  lVar6 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (lVar6 != 0) {
    *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
  }
  local_e0 = callback::MeetingHandlerCallback::onGetAttendees;
  uStack_d8 = 0;
  local_108 = &PTR_LAB_013c3310;
  local_100 = &PTR_LAB_013c3338;
  local_118 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_118 = (undefined4 *)*param_1;
  }
  local_f0 = &PTR_FUN_013a97c0;
  local_110 = *(undefined4 *)(param_1 + 1);
  uVar3 = *(undefined8 *)(DAT_014693a0 + 0x8c8);
                    /* try { // try from 00844b08 to 00844b13 has its CatchHandler @ 00844da4 */
  local_f8 = uVar4;
  local_e8 = lVar6;
  FUN_006abc64(&local_128,&local_d0);
  if (lVar6 != 0) {
    *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
  }
  local_170 = callback::MeetingHandlerCallback::onGetAttendees;
  uStack_168 = 0;
  local_138 = (long *)0x0;
  local_180 = &PTR_FUN_013a97c0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  local_141 = 0;
  uStack_140 = 0;
  if (lVar6 != 0) {
    *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
  }
  local_c0 = &PTR_LAB_013c3310;
  local_b8 = &PTR_LAB_013c3338;
  local_a8 = &PTR_FUN_013a97c0;
  local_98 = callback::MeetingHandlerCallback::onGetAttendees;
  uStack_90 = 0;
  if (lVar6 != 0) {
    *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
  }
  local_60 = callback::MeetingHandlerCallback::onGetAttendees;
  uStack_58 = 0;
  local_88 = &PTR_LAB_013c3310;
  local_80 = &PTR_LAB_013c3338;
  local_70 = &PTR_FUN_013a97c0;
                    /* try { // try from 00844ba8 to 00844bb3 has its CatchHandler @ 00844d50 */
  local_178 = lVar6;
  local_b0 = uVar4;
  local_a0 = lVar6;
  local_78 = uVar4;
  local_68 = lVar6;
  local_138 = (long *)FUN_008537bc(&local_88);
  local_80 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_70);
  local_b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a8);
                    /* try { // try from 00844be4 to 00844bf7 has its CatchHandler @ 00844d40 */
  uVar2 = FUN_0093bb5c(uVar3,&local_118,&local_128,&local_160);
  if (local_138 != (long *)0x0) {
                    /* try { // try from 00844c0c to 00844c13 has its CatchHandler @ 00844d3c */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  FUN_0126cb58(&local_180);
  if ((int)local_120 != 0) {
    iVar5 = (int)local_120 + -1;
    local_120 = CONCAT44(local_120._4_4_,iVar5);
    FUN_0121c4d4((void *)((long)local_128 + (long)iVar5 * 0x10));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar6 = (long)(int)local_120;
      local_120._4_4_ = (int)((ulong)local_120 >> 0x20);
      local_120 = CONCAT44(local_120._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_128 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_120._4_4_ != 0) {
    memset(local_128,0,(long)local_120._4_4_ << 4);
  }
  if (local_128 != (void *)0x0) {
    operator_delete__(local_128);
  }
  local_128 = (void *)0xffffffffffffffff;
  local_120 = 0x3fffffff7fffffff;
  local_100 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_f0);
  if ((int)local_c8 != 0) {
    iVar5 = (int)local_c8 + -1;
    local_c8 = CONCAT44(local_c8._4_4_,iVar5);
    FUN_0121c4d4((void *)((long)local_d0 + (long)iVar5 * 0x10));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar6 = (long)(int)local_c8;
      local_c8._4_4_ = (int)((ulong)local_c8 >> 0x20);
      local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_d0 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_c8._4_4_ != 0) {
    memset(local_d0,0,(long)local_c8._4_4_ << 4);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  return uVar2;
}

