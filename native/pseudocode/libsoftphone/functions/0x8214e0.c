// rea decompile_all
// name: cz::acrobits::softphone::call::RateCallQuality::onResponse
// address: 0x8214e0
// body: available
// range: 0x8214e0-0x82156b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::call::RateCallQuality::onResponse(ali::optional<ali::string>,
   ali::optional<ali::string> const&) */

void __thiscall
cz::acrobits::softphone::call::RateCallQuality::onResponse
          (RateCallQuality *this,long param_2,undefined8 param_3)

{
  bool bVar1;
  undefined8 local_38;
  undefined7 uStack_30;
  undefined1 local_29;
  undefined7 uStack_28;
  bool local_21;
  
  local_38 = 0;
  uStack_30 = 0;
  local_29 = 0;
  uStack_28 = 0;
  local_21 = true;
  bVar1 = *(char *)(param_2 + 0x17) == '\0';
  if (bVar1) {
    FUN_0121c350(&local_38,param_2 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
                    /* try { // try from 0082152c to 00821543 has its CatchHandler @ 0082156c */
  local_21 = !bVar1;
  FUN_00821590(&DAT_0144e720,this,&local_38,param_3);
  if (local_21 == false) {
    FUN_0121c4d4(&local_38);
  }
  return;
}

