// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::cancelObserveUpdates
// address: 0x85d5bc
// body: available
// range: 0x85d5bc-0x85d68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::cancelObserveUpdates(cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarObserver
   const&) */

void __thiscall
cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::cancelObserveUpdates
          (ExternalCalendarProvider *this,ExternalCalendarObserver *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_40 [16];
  
  lVar3 = *(long *)(DAT_014693a0 + 0x9d0);
  FUN_012cac24(auStack_40,param_1 + *(long *)(*(long *)param_1 + -0x18));
  lVar1 = lVar3 + 0x18;
                    /* try { // try from 0085d5fc to 0085d623 has its CatchHandler @ 0085d694 */
  iVar2 = FUN_0085f308(lVar1,auStack_40);
  if (iVar2 != *(int *)(lVar3 + 0x20)) {
    FUN_0085f458(lVar1,iVar2,1);
  }
  FUN_0121c4d4(auStack_40);
  lVar3 = *(long *)(DAT_014693a0 + 0x9d0);
  FUN_012cac24(auStack_40,param_1 + *(long *)(*(long *)param_1 + -0x18));
  lVar1 = lVar3 + 0x28;
                    /* try { // try from 0085d64c to 0085d673 has its CatchHandler @ 0085d690 */
  iVar2 = FUN_0085f504(lVar1,auStack_40);
  if (iVar2 != *(int *)(lVar3 + 0x30)) {
    FUN_0085f654(lVar1,iVar2,1);
  }
  FUN_0121c4d4(auStack_40);
  return;
}

