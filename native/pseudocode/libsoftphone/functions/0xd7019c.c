// rea decompile_all
// name: FUN_00d7019c
// address: 0xd7019c
// body: available
// range: 0xd7019c-0xd7033f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd70308 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd7033c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d7019c(long param_1)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xd0);
                    /* try { // try from 00d701c4 to 00d701cb has its CatchHandler @ 00d70358 */
  iVar3 = pthread_mutex_lock(__mutex);
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_58 = 0x17600000043;
  if (iVar3 != 0) {
                    /* try { // try from 00d702dc to 00d7030b has its CatchHandler @ 00d70358 */
    uVar4 = FUN_01236a60(iVar3);
    local_48 = 0x31;
    local_50 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar3,uVar4,&local_50,&local_60);
  }
  lVar1 = *(long *)(param_1 + 0x140);
  plVar2 = *(long **)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
                    /* try { // try from 00d701f4 to 00d701fb has its CatchHandler @ 00d70350 */
  pthread_mutex_unlock(__mutex);
  if (lVar1 != 0) {
                    /* try { // try from 00d70200 to 00d70227 has its CatchHandler @ 00d7034c */
    FUN_00d72eb0(lVar1,param_1);
    if (*(int *)(lVar1 + 0x70) == 1) {
      FUN_00d7019c(*(undefined8 *)**(undefined8 **)(lVar1 + 0x68));
    }
                    /* try { // try from 00d70228 to 00d7022f has its CatchHandler @ 00d70354 */
    iVar3 = pthread_mutex_lock(__mutex);
    local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_58 = 0x17600000043;
    if (iVar3 != 0) {
                    /* try { // try from 00d70310 to 00d7033f has its CatchHandler @ 00d70354 */
      uVar4 = FUN_01236a60(iVar3);
      local_48 = 0x31;
      local_50 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar3,uVar4,&local_50,&local_60);
    }
    iVar3 = *(int *)(param_1 + 0xf8);
    if (iVar3 == 3) {
      iVar3 = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
                    /* try { // try from 00d70250 to 00d70257 has its CatchHandler @ 00d70348 */
    pthread_mutex_unlock(__mutex);
    if (iVar3 == 0) {
                    /* try { // try from 00d70264 to 00d7026b has its CatchHandler @ 00d70340 */
      FUN_00d6c818(*(undefined8 *)(param_1 + 0x18),param_1 + 8,0);
    }
  }
  if ((plVar2 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar3 == 1)) {
                    /* try { // try from 00d7028c to 00d70293 has its CatchHandler @ 00d70344 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return param_1;
}

