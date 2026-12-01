// rea decompile_all
// name: FUN_01323d1c
// address: 0x1323d1c
// body: available
// range: 0x1323d1c-0x1323e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1323ddc to 0x1317f20 FUN_01317f20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1323e08 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01323d1c(long *param_1,uint param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  int local_28 [2];
  
  lVar4 = *param_1;
  __mutex = (pthread_mutex_t *)(lVar4 + 0x58);
  local_28[0] = pthread_mutex_lock(__mutex);
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_58 = 0x17600000043;
  if (local_28[0] != 0) {
    auVar5 = FUN_009e9458(local_28);
    local_48 = 0x31;
    local_50 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar5._0_8_,auVar5._8_8_,&local_50,&local_60);
  }
  uVar1 = *(uint *)(lVar4 + 0x80);
  uVar2 = param_2 & 2 | param_2 & 1 | uVar1;
  if ((param_2 & 3) != 0) {
    *(uint *)(lVar4 + 0x80) = uVar2;
  }
  if (uVar1 == uVar2) {
                    /* try { // try from 01323d90 to 01323d97 has its CatchHandler @ 01323e10 */
    uVar2 = pthread_mutex_unlock(__mutex);
  }
  else {
                    /* try { // try from 01323d9c to 01323da3 has its CatchHandler @ 01323e0c */
    uVar2 = pthread_mutex_unlock(__mutex);
    if ((uVar1 >> 0x1b & 1) != 0) {
      uVar3 = FUN_01317f20(param_1[8],*param_1);
      return uVar3;
    }
  }
  return (ulong)uVar2;
}

