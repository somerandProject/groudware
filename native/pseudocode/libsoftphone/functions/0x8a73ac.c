// rea decompile_all
// name: cz::acrobits::softphone::message::FetchMessageCompletionInfo::FetchMessageCompletionInfo
// address: 0x8a73ac
// body: available
// range: 0x8a73ac-0x8a741f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::message::FetchMessageCompletionInfo::FetchMessageCompletionInfo(cz::acrobits::softphone::message::FetchMessageCompletionInfo
   const&) */

void __thiscall
cz::acrobits::softphone::message::FetchMessageCompletionInfo::FetchMessageCompletionInfo
          (FetchMessageCompletionInfo *this,FetchMessageCompletionInfo *param_1)

{
  long lVar1;
  FetchMessageCompletionInfo *pFVar2;
  
  lVar1 = *(long *)(*(long *)param_1 + -0x18);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + lVar1 + 8);
  lVar1 = *(long *)(param_1 + lVar1 + 0x18);
  *(long *)(this + 0x40) = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
  }
  *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
  pFVar2 = this + 0x28;
  *(undefined ***)pFVar2 = &PTR_LAB_013c8060;
  *(undefined ***)this = &PTR_LAB_013c8038;
  *(FetchMessageCompletionInfo **)(this + 8) = pFVar2;
  *(undefined8 **)(this + 0x10) = &DAT_01458410;
  *(FetchMessageCompletionInfo **)(this + 0x18) = pFVar2;
  *(undefined8 **)(this + 0x20) = &DAT_01458450;
  return;
}

