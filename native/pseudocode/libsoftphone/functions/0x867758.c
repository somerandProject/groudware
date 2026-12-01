// rea decompile_all
// name: FUN_00867758
// address: 0x867758
// body: available
// range: 0x867758-0x8677ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00867758(long *param_1,undefined8 *param_2)

{
  CalendarAttendee *pCVar1;
  long lVar2;
  long lVar3;
  ChimeCalendarAttendee aCStack_a8 [56];
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_012d9814(param_1);
  if (*(int *)(param_2 + 1) != 0) {
    lVar2 = (long)*(int *)(param_2 + 1) * 0x38;
    pCVar1 = (CalendarAttendee *)*param_2;
    do {
      lVar3 = *(long *)(*param_1 + -0x28);
                    /* try { // try from 008677b4 to 008677bf has its CatchHandler @ 00867818 */
      cz::acrobits::softphone::chime::calendar::data::ChimeCalendarAttendee::ChimeCalendarAttendee
                (aCStack_a8,pCVar1);
                    /* try { // try from 008677c4 to 008677cb has its CatchHandler @ 00867800 */
      FUN_012d9e98((long)param_1 + lVar3,aCStack_a8);
      local_70 = &DAT_013a97e0;
      FUN_0126cb58(auStack_60);
      pCVar1 = pCVar1 + 0x38;
      lVar2 = lVar2 + -0x38;
    } while (lVar2 != 0);
  }
  return;
}

