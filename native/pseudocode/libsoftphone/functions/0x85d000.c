// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::isRequestPending
// address: 0x85d000
// body: available
// range: 0x85d000-0x85d0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::isRequestPending()
    */

uint __thiscall
cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::isRequestPending
          (ExternalCalendarProvider *this)

{
  uint uVar1;
  long *plVar2;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  plVar2 = *(long **)(DAT_014693a0 + 0x9d0);
  FUN_0085ca64(auStack_90,this + 8);
                    /* try { // try from 0085d034 to 0085d03b has its CatchHandler @ 0085d0d0 */
  FUN_00674d90(&local_40,auStack_70);
  local_30 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_30 = local_40;
  }
  local_28 = local_38;
                    /* try { // try from 0085d064 to 0085d06f has its CatchHandler @ 0085d0c0 */
  uVar1 = (**(code **)(*plVar2 + 0x48))(plVar2,&local_30);
  FUN_0121c4d4(&local_40);
  FUN_012c2f94(auStack_90,&PTR_PTR_013c45c8);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return uVar1 & 1;
}

