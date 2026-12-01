// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::data::CalendarEventsUpdate::CalendarEventsUpdate
// address: 0x86b718
// body: available
// range: 0x86b718-0x86b813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::data::CalendarEventsUpdate::CalendarEventsUpdate(Softphone::Calendar::Provider::CalendarEventsUpdate
   const&) */

void __thiscall
cz::acrobits::softphone::chime::calendar::data::CalendarEventsUpdate::CalendarEventsUpdate
          (CalendarEventsUpdate *this,CalendarEventsUpdate *param_1)

{
  undefined1 *in_x2;
  long lVar1;
  long lVar2;
  undefined1 auStack_68 [8];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x18);
  lVar2 = *(long *)this;
  lVar1 = *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x10) = &DAT_01453710;
  *(CalendarEventsUpdate **)(this + 8) = this + lVar1;
  lVar1 = *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x20) = &DAT_01453750;
  *(CalendarEventsUpdate **)(this + 0x18) = this + lVar1;
  *(CalendarEventsUpdate **)(this + 0x28) = this + *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x30) = &DAT_01453790;
  FUN_0065444c(this + 8,*in_x2);
  FUN_0067e170(this + 0x18,*(undefined4 *)(in_x2 + 4));
  local_40 = *(undefined8 *)(in_x2 + 8);
  local_38 = *(undefined4 *)(in_x2 + 0x10);
  FUN_0065bc5c(auStack_68,&local_40);
                    /* try { // try from 0086b7dc to 0086b7e7 has its CatchHandler @ 0086b814 */
  FUN_0067e5ec(this + 0x28,auStack_68);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

