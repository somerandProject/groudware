// rea decompile_all
// name: FUN_00dc3b1c
// address: 0xdc3b1c
// body: available
// range: 0xdc3b1c-0xdc3de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc3db0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdc3de4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00dc3b1c(undefined8 *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 uVar2;
  pthread_mutex_t *__mutex_00;
  long *plVar3;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  __mutex_00 = (pthread_mutex_t *)(param_1 + 0xd);
  *param_1 = &PTR_FUN_013e7310;
                    /* try { // try from 00dc3b48 to 00dc3b4f has its CatchHandler @ 00dc3e38 */
  iVar1 = pthread_mutex_lock(__mutex_00);
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_58 = 0x17600000043;
  if (iVar1 != 0) {
                    /* try { // try from 00dc3d84 to 00dc3db3 has its CatchHandler @ 00dc3e38 */
    uVar2 = FUN_01236a60(iVar1);
    local_48 = 0x31;
    local_50 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar1,uVar2,&local_50,&local_60);
  }
  __mutex = (pthread_mutex_t *)param_1[0x12];
  plVar3 = (long *)param_1[0x13];
  if (plVar3 != (long *)0x0) {
    FUN_013a0a00(1,plVar3 + 1);
  }
                    /* try { // try from 00dc3b84 to 00dc3b8b has its CatchHandler @ 00dc3e24 */
  pthread_mutex_unlock(__mutex_00);
  if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00dc3b94 to 00dc3b9b has its CatchHandler @ 00dc3e28 */
    iVar1 = pthread_mutex_lock(__mutex);
    local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_58 = 0x17600000043;
    if (iVar1 != 0) {
                    /* try { // try from 00dc3db8 to 00dc3de7 has its CatchHandler @ 00dc3e28 */
      uVar2 = FUN_01236a60(iVar1);
      local_48 = 0x31;
      local_50 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar1,uVar2,&local_50,&local_60);
    }
    __mutex[1].__align = 0;
    *(undefined8 *)((long)__mutex + 0x30) = 0;
                    /* try { // try from 00dc3bac to 00dc3bb3 has its CatchHandler @ 00dc3df8 */
    pthread_mutex_unlock(__mutex);
    *(undefined8 *)((long)__mutex + 0x38) = 0;
  }
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00dc3bdc to 00dc3be3 has its CatchHandler @ 00dc3df4 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0121c4d4(param_1 + 0x17);
  if ((long *)param_1[0x16] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x16] + 8))();
  }
  param_1[0x16] = 0xffffffffffffffff;
                    /* try { // try from 00dc3c30 to 00dc3c37 has its CatchHandler @ 00dc3e10 */
  FUN_0109ef70(param_1 + 0x14);
  plVar3 = (long *)param_1[0x15];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00dc3c5c to 00dc3c63 has its CatchHandler @ 00dc3df0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x13];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00dc3cac to 00dc3cb3 has its CatchHandler @ 00dc3dec */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
                    /* try { // try from 00dc3cd8 to 00dc3cdf has its CatchHandler @ 00dc3e0c */
  pthread_mutex_destroy(__mutex_00);
  FUN_00dc39f4(param_1 + 0xb);
  if ((long *)param_1[10] != (long *)0x0) {
    (**(code **)(*(long *)param_1[10] + 8))();
  }
  param_1[10] = 0xffffffffffffffff;
                    /* try { // try from 00dc3d08 to 00dc3d0f has its CatchHandler @ 00dc3e00 */
  FUN_0109ef70(param_1 + 8);
  plVar3 = (long *)param_1[9];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00dc3d34 to 00dc3d3b has its CatchHandler @ 00dc3de8 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
                    /* try { // try from 00dc3d64 to 00dc3d67 has its CatchHandler @ 00dc3dfc */
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  return iVar1;
}

