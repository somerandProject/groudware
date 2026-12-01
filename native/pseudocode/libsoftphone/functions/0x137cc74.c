// rea decompile_all
// name: std::__ndk1::recursive_timed_mutex::lock
// address: 0x137cc74
// body: available
// range: 0x137cc74-0x137cd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x137cd68 to 0x13a8390 std::__ndk1::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x137cd78 to 0x13a8390 std::__ndk1::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x137cd7c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::recursive_timed_mutex::lock() */

void __thiscall std::__ndk1::recursive_timed_mutex::lock(recursive_timed_mutex *this)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  pthread_t __thread1;
  ulong uVar4;
  pthread_t __thread2;
  pthread_mutex_t *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __thread1 = pthread_self();
  local_40 = '\x01';
  local_48 = (pthread_mutex_t *)this;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar2,"mutex lock failed");
  }
  __thread2 = *(pthread_t *)(this + 0x60);
  if ((__thread1 == 0) || (__thread2 == 0)) {
    if (__thread1 == 0 && __thread2 == 0) goto LAB_0137ccd4;
LAB_0137ccf4:
    if (*(long *)(this + 0x58) == 0) {
      *(undefined8 *)(this + 0x58) = 1;
      *(pthread_t *)(this + 0x60) = __thread1;
    }
    else {
      do {
        uVar4 = condition_variable::wait
                          ((condition_variable *)(this + 0x28),(unique_lock *)&local_48);
      } while (*(long *)(this + 0x58) != 0);
      *(undefined8 *)(this + 0x58) = 1;
      *(pthread_t *)(this + 0x60) = __thread1;
      if (local_40 == '\0') goto LAB_0137cd38;
    }
  }
  else {
                    /* try { // try from 0137ccc8 to 0137cccf has its CatchHandler @ 0137cd80 */
    iVar2 = pthread_equal(__thread1,__thread2);
    if (iVar2 == 0) goto LAB_0137ccf4;
LAB_0137ccd4:
    if (*(long *)(this + 0x58) == -1) {
                    /* try { // try from 0137cd6c to 0137cd7b has its CatchHandler @ 0137cd84 */
                    /* WARNING: Subroutine does not return */
      __throw_system_error(0xb,"recursive_timed_mutex lock limit reached");
    }
    *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
  }
                    /* try { // try from 0137cd34 to 0137cd37 has its CatchHandler @ 0137cd98 */
  uVar3 = pthread_mutex_unlock(local_48);
  uVar4 = (ulong)uVar3;
LAB_0137cd38:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

