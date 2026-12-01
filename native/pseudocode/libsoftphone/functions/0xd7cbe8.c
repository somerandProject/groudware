// rea decompile_all
// name: FUN_00d7cbe8
// address: 0xd7cbe8
// body: available
// range: 0xd7cbe8-0xd7cc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd7cc90 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d7cbe8(long *param_1,undefined4 param_2,undefined4 param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  char *local_58;
  undefined8 local_50;
  char *local_48;
  undefined4 local_40;
  int local_38 [2];
  
  lVar2 = *param_1;
  __mutex = (pthread_mutex_t *)(lVar2 + 0x5d0);
  local_38[0] = pthread_mutex_lock(__mutex);
  local_58 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_50 = 0x17600000043;
  if (local_38[0] != 0) {
    auVar3 = FUN_009e9458(local_38);
    local_40 = 0x31;
    local_48 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar3._0_8_,auVar3._8_8_,&local_48,&local_58);
  }
  lVar2 = *(long *)(lVar2 + 0x668);
  if (lVar2 != 0) {
                    /* try { // try from 00d7cc44 to 00d7cc4b has its CatchHandler @ 00d7cc94 */
    FUN_00d9c07c(lVar2 + 8,param_2,param_3);
  }
                    /* try { // try from 00d7cc4c to 00d7cc53 has its CatchHandler @ 00d7cca8 */
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

