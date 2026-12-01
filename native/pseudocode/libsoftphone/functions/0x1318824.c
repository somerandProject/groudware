// rea decompile_all
// name: FUN_01318824
// address: 0x1318824
// body: available
// range: 0x1318824-0x1318a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13189d8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1318a0c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01318824(pthread_mutex_t *param_1,long param_2)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  int local_68 [2];
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_68[0] = pthread_mutex_lock((pthread_mutex_t *)((long)param_1 + 0x38));
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_58 = 0x17600000043;
  if (local_68[0] != 0) {
LAB_013189b0:
    local_58 = 0x17600000043;
    local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    auVar7 = FUN_009e9458(local_68);
    local_48 = 0x31;
    local_50 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar7._0_8_,auVar7._8_8_,&local_50,&local_60);
  }
                    /* try { // try from 01318878 to 0131887f has its CatchHandler @ 01318a3c */
  iVar2 = FUN_01318a50((long)param_1 + 0x60,param_2);
                    /* try { // try from 01318884 to 0131888b has its CatchHandler @ 01318a38 */
  uVar3 = pthread_mutex_unlock((pthread_mutex_t *)((long)param_1 + 0x38));
  if (iVar2 != 0) {
    return (ulong)uVar3;
  }
  local_68[0] = pthread_mutex_lock(param_1);
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_58 = 0x17600000043;
  if (local_68[0] != 0) goto LAB_013189b0;
                    /* try { // try from 013188ac to 013188b3 has its CatchHandler @ 01318a34 */
  iVar2 = FUN_01318a50(param_1 + 1,param_2);
                    /* try { // try from 013188b8 to 013188bf has its CatchHandler @ 01318a30 */
  uVar3 = pthread_mutex_unlock(param_1);
  if (iVar2 != 0) {
    return (ulong)uVar3;
  }
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x70);
  local_68[0] = pthread_mutex_lock(__mutex);
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_58 = 0x17600000043;
  if (local_68[0] != 0) goto LAB_013189b0;
                    /* try { // try from 013188e4 to 013188eb has its CatchHandler @ 01318a1c */
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x58));
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_58 = 0x17600000043;
  if (iVar2 != 0) {
                    /* try { // try from 013189e0 to 01318a0f has its CatchHandler @ 01318a1c */
    uVar6 = FUN_01236a60(iVar2);
    local_48 = 0x31;
    local_50 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar2,uVar6,&local_50,&local_60);
  }
  uVar3 = *(uint *)(param_2 + 0x80);
  *(uint *)(param_2 + 0x80) = uVar3 | 0x40000000;
                    /* try { // try from 01318904 to 0131890b has its CatchHandler @ 01318a18 */
  uVar4 = pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x58));
  if ((uVar3 >> 0x1b & 1) == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = param_1[4].__data.__lock;
    if (iVar2 == *(int *)((long)param_1 + 0xa4)) {
                    /* try { // try from 0131892c to 0131893b has its CatchHandler @ 01318a10 */
      FUN_0132592c((long)param_1 + 0x98,(long)iVar2,0,param_2,1);
      bVar1 = param_1[4].__data.__lock != 1;
    }
    else {
      bVar1 = iVar2 != 0;
      *(long *)(*(long *)((long)param_1 + 0x98) + (long)iVar2 * 8) = param_2;
      param_1[4].__data.__lock = iVar2 + 1;
      if (__mutex == (pthread_mutex_t *)0x0) goto LAB_01318974;
    }
  }
                    /* try { // try from 0131896c to 01318973 has its CatchHandler @ 01318a14 */
  uVar4 = pthread_mutex_unlock(__mutex);
LAB_01318974:
  uVar5 = (ulong)uVar4;
  if (((uVar3 >> 0x1b & 1) != 0) && (!bVar1)) {
    local_50 = (char *)0x1;
    uVar5 = write(*(int *)((long)param_1 + 0x144),&local_50,8);
  }
  return uVar5;
}

