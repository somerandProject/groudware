// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent
// address: 0x8674a8
// body: available
// range: 0x8674a8-0x8676e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent(Softphone::Calendar::Provider::CalendarEvent
   const&) */

void __thiscall
cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent
          (ChimeCalendarEvent *this,CalendarEvent *param_1)

{
  long in_x2;
  long lVar1;
  long lVar2;
  long local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [16];
  undefined8 local_58;
  
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x18);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x20);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  lVar1 = *(long *)this;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x10) = &DAT_014531a8;
  *(ChimeCalendarEvent **)(this + 8) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x20) = &DAT_014531f0;
  *(ChimeCalendarEvent **)(this + 0x18) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x30) = &DAT_01453238;
  *(ChimeCalendarEvent **)(this + 0x28) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x40) = &DAT_01453280;
  *(ChimeCalendarEvent **)(this + 0x38) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x50) = &DAT_014532c8;
  *(ChimeCalendarEvent **)(this + 0x48) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x60) = &DAT_01453310;
  *(ChimeCalendarEvent **)(this + 0x58) = this + lVar2;
  lVar2 = *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x70) = &DAT_01453358;
  *(ChimeCalendarEvent **)(this + 0x68) = this + lVar2;
  *(ChimeCalendarEvent **)(this + 0x78) = this + *(long *)(lVar1 + -0x18);
  *(undefined8 **)(this + 0x80) = &DAT_014533a0;
  FUN_0067d75c(this + 8,in_x2 + 8);
  FUN_0067d75c(this + 0x18,in_x2 + 0x18);
  FUN_0067d75c(this + 0x28,in_x2 + 0x28);
  FUN_0067d75c(this + 0x38,in_x2 + 0x38);
  FUN_0067d75c(this + 0x48,in_x2 + 0x48);
  local_58 = *(undefined8 *)(in_x2 + 0x58);
                    /* try { // try from 00867628 to 00867633 has its CatchHandler @ 00867738 */
  FUN_012db140(&local_88,&local_58);
                    /* try { // try from 00867634 to 00867643 has its CatchHandler @ 00867714 */
  FUN_00869fb0(this + 0x58,&local_88);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  local_58 = *(undefined8 *)(in_x2 + 0x60);
                    /* try { // try from 00867664 to 0086766f has its CatchHandler @ 00867710 */
  FUN_012db140(&local_88,&local_58);
                    /* try { // try from 00867670 to 0086767f has its CatchHandler @ 00867700 */
  FUN_00869fb0(this + 0x68,&local_88);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
                    /* try { // try from 00867694 to 0086769f has its CatchHandler @ 008676fc */
  FUN_00867758(&local_88,in_x2 + 0x68);
                    /* try { // try from 008676ac to 008676b3 has its CatchHandler @ 008676e4 */
  FUN_0086a1dc(this + 0x78,(long)&local_88 + *(long *)(local_88 + -0x20));
  local_78 = &DAT_013a97e0;
  FUN_0126cb58(auStack_68);
  return;
}

