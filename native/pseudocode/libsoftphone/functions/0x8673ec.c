// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent
// address: 0x8673ec
// body: available
// range: 0x8673ec-0x8674a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent(cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent
   const&) */

void __thiscall
cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent
          (ChimeCalendarEvent *this,ChimeCalendarEvent *param_1)

{
  long lVar1;
  ChimeCalendarEvent *pCVar2;
  
  lVar1 = *(long *)(*(long *)param_1 + -0x18);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + lVar1 + 8);
  lVar1 = *(long *)(param_1 + lVar1 + 0x18);
  *(long *)(this + 0xa0) = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
  }
  *(undefined ***)(this + 0x98) = &PTR_FUN_013a97c0;
  pCVar2 = this + 0x88;
  *(undefined ***)pCVar2 = &PTR_LAB_013c4ea0;
  *(undefined ***)this = &PTR_LAB_013c4e78;
  *(ChimeCalendarEvent **)(this + 8) = pCVar2;
  *(undefined8 **)(this + 0x10) = &DAT_014531a8;
  *(ChimeCalendarEvent **)(this + 0x18) = pCVar2;
  *(undefined8 **)(this + 0x20) = &DAT_014531f0;
  *(ChimeCalendarEvent **)(this + 0x28) = pCVar2;
  *(undefined8 **)(this + 0x30) = &DAT_01453238;
  *(ChimeCalendarEvent **)(this + 0x38) = pCVar2;
  *(undefined8 **)(this + 0x40) = &DAT_01453280;
  *(ChimeCalendarEvent **)(this + 0x48) = pCVar2;
  *(undefined8 **)(this + 0x50) = &DAT_014532c8;
  *(ChimeCalendarEvent **)(this + 0x58) = pCVar2;
  *(undefined8 **)(this + 0x60) = &DAT_01453310;
  *(ChimeCalendarEvent **)(this + 0x68) = pCVar2;
  *(undefined8 **)(this + 0x70) = &DAT_01453358;
  *(ChimeCalendarEvent **)(this + 0x78) = pCVar2;
  *(undefined8 **)(this + 0x80) = &DAT_014533a0;
  return;
}

