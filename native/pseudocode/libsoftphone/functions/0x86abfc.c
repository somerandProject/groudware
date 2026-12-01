// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::data::ChimeCalendarAttendee::ChimeCalendarAttendee
// address: 0x86abfc
// body: available
// range: 0x86abfc-0x86accf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x86accc to 0x67d75c FUN_0067d75c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::data::ChimeCalendarAttendee::ChimeCalendarAttendee(Softphone::Calendar::Provider::CalendarAttendee
   const&) */

void __thiscall
cz::acrobits::softphone::chime::calendar::data::ChimeCalendarAttendee::ChimeCalendarAttendee
          (ChimeCalendarAttendee *this,CalendarAttendee *param_1)

{
  long in_x2;
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x18);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x20);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  lVar2 = *(long *)this;
  lVar1 = *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x10) = &DAT_01453538;
  *(ChimeCalendarAttendee **)(this + 8) = this + lVar1;
  lVar1 = *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x20) = &DAT_01453580;
  *(ChimeCalendarAttendee **)(this + 0x18) = this + lVar1;
  *(ChimeCalendarAttendee **)(this + 0x28) = this + *(long *)(lVar2 + -0x18);
  *(undefined8 **)(this + 0x30) = &DAT_014535c8;
  FUN_0067d75c(this + 8,in_x2 + 8);
  FUN_0067d75c(this + 0x18,in_x2 + 0x28);
  FUN_0067d75c(this + 0x28,in_x2 + 0x18);
  return;
}

