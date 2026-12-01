// rea decompile_all
// name: FUN_00d84d10
// address: 0xd84d10
// body: available
// range: 0xd84d10-0xd84e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd84e08 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd84e3c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d84d10(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  pthread_mutex_t *__mutex;
  long lVar3;
  undefined1 auVar4 [16];
  pthread_mutex_t *local_70;
  pthread_mutex_t *local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  lVar3 = *(long *)(param_1 + 0x10);
  local_68 = (pthread_mutex_t *)(lVar3 + 0x28);
  iVar1 = pthread_mutex_lock(local_68);
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_58 = 0x17600000043;
  if (iVar1 != 0) {
    local_70 = (pthread_mutex_t *)CONCAT44(local_70._4_4_,iVar1);
    auVar4 = FUN_009e9458(&local_70);
    local_48 = 0x31;
    local_50 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar4._0_8_,auVar4._8_8_,&local_50,&local_60);
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x60);
  local_70 = __mutex;
                    /* try { // try from 00d84d68 to 00d84d6f has its CatchHandler @ 00d84e58 */
  iVar1 = pthread_mutex_lock(__mutex);
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_58 = 0x17600000043;
  if (iVar1 != 0) {
                    /* try { // try from 00d84e10 to 00d84e3f has its CatchHandler @ 00d84e58 */
    uVar2 = FUN_01236a60(iVar1);
    local_48 = 0x31;
    local_50 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar1,uVar2,&local_50,&local_60);
  }
  if (*(int *)(param_1 + 0x88) != 3) {
    FUN_00931ae4(param_1 + 0x28,param_2);
                    /* try { // try from 00d84d9c to 00d84da7 has its CatchHandler @ 00d84e40 */
    FUN_00d8109c(param_1,3,lVar3 + 0x50,param_1 + 0x88);
    __mutex = local_70;
    if (local_70 == (pthread_mutex_t *)0x0) goto LAB_00d84db8;
  }
                    /* try { // try from 00d84db0 to 00d84db7 has its CatchHandler @ 00d84e54 */
  pthread_mutex_unlock(__mutex);
LAB_00d84db8:
  iVar1 = 0;
  if (local_68 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00d84dc0 to 00d84dc3 has its CatchHandler @ 00d84e50 */
    iVar1 = pthread_mutex_unlock(local_68);
  }
  return iVar1;
}

