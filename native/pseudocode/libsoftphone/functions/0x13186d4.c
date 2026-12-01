// rea decompile_all
// name: FUN_013186d4
// address: 0x13186d4
// body: available
// range: 0x13186d4-0x131880b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1318808 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_013186d4(long param_1,long *param_2)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  int iVar2;
  uint uVar3;
  pthread_t __thread2;
  ulong uVar4;
  pthread_t __thread1;
  undefined1 auVar5 [16];
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  int local_18 [2];
  
  __thread1 = *(pthread_t *)(param_1 + 0x178);
  __thread2 = pthread_self();
  iVar2 = pthread_equal(__thread1,__thread2);
  if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x01318724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
    return uVar4;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0xe0);
  local_18[0] = pthread_mutex_lock(__mutex);
  local_50 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_48 = 0x17600000043;
  if (local_18[0] != 0) {
    auVar5 = FUN_009e9458(local_18);
    local_38 = 0x31;
    local_40 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar5._0_8_,auVar5._8_8_,&local_40,&local_50);
  }
  iVar2 = *(int *)(param_1 + 0x110);
  if (iVar2 == *(int *)(param_1 + 0x114)) {
                    /* try { // try from 01318768 to 01318777 has its CatchHandler @ 0131880c */
    FUN_013261fc(param_1 + 0x108,(long)iVar2,0,param_2,1);
    bVar1 = *(int *)(param_1 + 0x110) == 1;
  }
  else {
    bVar1 = iVar2 == 0;
    *(long **)(*(long *)(param_1 + 0x108) + (long)iVar2 * 8) = param_2;
    *(int *)(param_1 + 0x110) = iVar2 + 1;
    uVar3 = 0;
    if (__mutex == (pthread_mutex_t *)0x0) goto LAB_013187b0;
  }
                    /* try { // try from 013187a8 to 013187af has its CatchHandler @ 01318820 */
  uVar3 = pthread_mutex_unlock(__mutex);
LAB_013187b0:
  uVar4 = (ulong)uVar3;
  if (bVar1) {
    local_40 = (char *)0x1;
    uVar4 = write(*(int *)(param_1 + 0x144),&local_40,8);
  }
  return uVar4;
}

