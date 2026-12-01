// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::data::CalendarType::CalendarType
// address: 0x86c630
// body: available
// range: 0x86c630-0x86c707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::data::CalendarType::CalendarType(cz::acrobits::softphone::chime::calendar::data::CalendarType
   const&) */

void __thiscall
cz::acrobits::softphone::chime::calendar::data::CalendarType::CalendarType
          (CalendarType *this,CalendarType *param_1)

{
  CalendarType CVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(*(long *)param_1 + -0x18);
  uVar3 = *(undefined8 *)(param_1 + lVar2 + 8);
  *(undefined8 **)(this + 0x30) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x38) = uVar3;
  lVar2 = *(long *)(param_1 + lVar2 + 0x18);
  *(long *)(this + 0x48) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x17) = 0;
  this[0x1f] = (CalendarType)0x1;
  CVar1 = param_1[0x1f];
  *(undefined ***)(this + 0x40) = &PTR_FUN_013a97c0;
  *(undefined ***)this = &PTR_FUN_013c4608;
  *(undefined ***)(this + 0x30) = &PTR_FUN_013c4630;
  if (CVar1 == (CalendarType)0x0) {
                    /* try { // try from 0086c6c4 to 0086c6cf has its CatchHandler @ 0086c708 */
    FUN_0121c350(this + 8,param_1 + 8,0,0x7fffffff);
    this[0x1f] = (CalendarType)0x0;
  }
  *(undefined ***)this = &PTR_FUN_013c4588;
  *(undefined ***)(this + 0x30) = &PTR_LAB_013c45b0;
  *(CalendarType **)(this + 0x20) = this + 0x30;
  *(undefined8 **)(this + 0x28) = &DAT_01453938;
  return;
}

