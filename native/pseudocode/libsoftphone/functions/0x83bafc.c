// rea decompile_all
// name: cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::onGetAttendees
// address: 0x83bafc
// body: available
// range: 0x83bafc-0x83bc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::onGetAttendees(ali::array<cz::acrobits::softphone::chime::data::ChimeMeetingAttendee,
   0> const&, cz::acrobits::softphone::chime::data::StatusInfo const&) */

void __thiscall
cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::onGetAttendees
          (MeetingHandlerCallback *this,array *param_1,StatusInfo *param_2)

{
  int iVar1;
  long lVar2;
  StatusInfo aSStack_a0 [8];
  undefined8 *local_98;
  undefined1 auStack_88 [16];
  void *local_78;
  undefined8 local_70;
  undefined1 auStack_68 [16];
  undefined **local_58;
  undefined8 uStack_50;
  undefined **local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_58 = &PTR_FUN_013f7730;
  uStack_50 = 0;
  local_48 = &PTR_FUN_013f7730;
  uStack_40 = 0;
                    /* try { // try from 0083bb4c to 0083bb57 has its CatchHandler @ 0083bcb8 */
  FUN_00841a44(&local_78,param_1);
                    /* try { // try from 0083bb58 to 0083bb63 has its CatchHandler @ 0083bca4 */
  data::StatusInfo::StatusInfo(aSStack_a0,param_2);
                    /* try { // try from 0083bb64 to 0083bb7b has its CatchHandler @ 0083bc80 */
  FUN_0084147c(&local_58,auStack_68,&local_78,aSStack_a0);
  local_98 = &DAT_013a97e0;
  FUN_0126cb58(auStack_88);
  if ((int)local_70 != 0) {
    iVar1 = (int)local_70 + -1;
    local_70 = CONCAT44(local_70._4_4_,iVar1);
    (*(code *)**(undefined8 **)((long)local_78 + (long)iVar1 * 0x28))();
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_70;
      local_70._4_4_ = (int)((ulong)local_70 >> 0x20);
      local_70 = CONCAT44(local_70._4_4_,(int)(lVar2 + -1));
      (*(code *)**(undefined8 **)((long)local_78 + (lVar2 + -1) * 0x28))();
    }
  }
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ * 0x28);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  local_78 = (void *)0xffffffffffffffff;
  local_70 = 0x3fffffff7fffffff;
                    /* try { // try from 0083bc34 to 0083bc3f has its CatchHandler @ 0083bc7c */
  FUN_0064f3cc(this + *(long *)(*(long *)this + -0x18),&DAT_01451148,auStack_68);
  local_38 = 0;
  FUN_0064f074(auStack_68,&local_38,2);
  FUN_0126cb58(&local_48);
  FUN_0126cb58(&local_58);
  return;
}

