// rea decompile_all
// name: FUN_012cc578
// address: 0x12cc578
// body: available
// range: 0x12cc578-0x12cc64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12cc648 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012cc578(undefined8 param_1)

{
  uint uVar1;
  size_t __n;
  char *local_58;
  undefined8 local_50;
  char *local_48;
  undefined4 local_40;
  void *local_38;
  undefined8 local_30;
  char local_21;
  
  FUN_012cc6bc(&local_38);
  local_40 = 0xe;
  local_48 = "String is null";
  local_58 = "/builds/master/acrobits/ali/src/JNI/java/lang/String.cpp";
  local_50 = 0x2a00000038;
                    /* try { // try from 012cc5c4 to 012cc5cf has its CatchHandler @ 012cc64c */
  FUN_0064e7cc(local_21,&local_48,&local_58);
  if (local_21 != '\0') {
                    /* try { // try from 012cc638 to 012cc64b has its CatchHandler @ 012cc6a8 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
  }
                    /* try { // try from 012cc5dc to 012cc5e7 has its CatchHandler @ 012cc6a8 */
  FUN_008f20c8(param_1,&local_38);
  uVar1 = local_30._4_4_;
  if (local_21 == '\0') {
    __n = (size_t)(int)local_30._4_4_;
    local_30 = (ulong)local_30._4_4_ << 0x20;
    if (uVar1 != 0) {
      memset(local_38,0,__n);
    }
    if (local_38 != (void *)0x0) {
      operator_delete__(local_38);
    }
  }
  return;
}

