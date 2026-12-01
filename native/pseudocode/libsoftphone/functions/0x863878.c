// rea decompile_all
// name: FUN_00863878
// address: 0x863878
// body: available
// range: 0x863878-0x86393f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00863878(undefined8 param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined **local_f8;
  undefined8 uStack_f0;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  local_f8 = &PTR_FUN_013a97c0;
  uStack_f0 = 0;
                    /* try { // try from 008638b0 to 008638b7 has its CatchHandler @ 00863940 */
  FUN_00863980(param_1,(int)param_2[1],&local_f8);
  FUN_0126cb58(&local_f8);
  uVar1 = *(uint *)(param_2 + 1);
  if (uVar1 != 0) {
    lVar3 = 0;
    iVar2 = 0;
    do {
                    /* try { // try from 008638f0 to 008638f7 has its CatchHandler @ 00863964 */
      cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent
                ((ChimeCalendarEvent *)&local_f8,(CalendarEvent *)(*param_2 + lVar3));
                    /* try { // try from 008638f8 to 00863907 has its CatchHandler @ 0086394c */
      FUN_00863aa8(param_1,iVar2,&local_f8);
      local_70 = &DAT_013a97e0;
      FUN_0126cb58(auStack_60);
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0x80;
    } while ((ulong)uVar1 * 0x80 != lVar3);
  }
  return;
}

