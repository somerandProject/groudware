// rea decompile_all
// name: FUN_00d7e64c
// address: 0xd7e64c
// body: available
// range: 0xd7e64c-0xd7e7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd7e7a4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd7e7d8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d7e64c(long param_1)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  int local_78 [2];
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  
  iVar2 = FUN_00d8ae38(*(undefined8 *)(param_1 + 0x10));
  if (iVar2 == 2) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_00d0b518(*(undefined8 *)(param_1 + 0x18));
    if (iVar2 - 6U < 8) {
      bVar1 = (iVar2 - 6U & 0xff) == 5;
    }
    else {
      bVar1 = true;
    }
  }
  lVar4 = *(long *)(*(long *)(param_1 + 8) + 8);
  local_78[0] = pthread_mutex_lock((pthread_mutex_t *)(lVar4 + 0x28));
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (local_78[0] != 0) {
    auVar6 = FUN_009e9458(local_78);
    local_58 = 0x31;
    local_60 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar6._0_8_,auVar6._8_8_,&local_60,&local_70);
  }
  lVar5 = *(long *)(param_1 + 8);
  __mutex = (pthread_mutex_t *)(lVar5 + 0x58);
                    /* try { // try from 00d7e6ec to 00d7e6f3 has its CatchHandler @ 00d7e7e4 */
  iVar2 = pthread_mutex_lock(__mutex);
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (iVar2 != 0) {
                    /* try { // try from 00d7e7ac to 00d7e7db has its CatchHandler @ 00d7e7e4 */
    uVar3 = FUN_01236a60(iVar2);
    local_58 = 0x31;
    local_60 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar2,uVar3,&local_60,&local_70);
  }
  if (((((*(long **)(param_1 + 8))[7] == 0) || (*(int *)(lVar5 + 0x80) != 2)) ||
      ((lVar5 = **(long **)(param_1 + 8), *(int *)(lVar5 + 0x420) == 2 &&
       (*(long *)(lVar4 + 0x128) == 0)))) ||
     ((*(int *)(lVar5 + 0x490) == 2 && (*(long *)(lVar4 + 0x128) == 0)))) {
    bVar1 = false;
  }
                    /* try { // try from 00d7e748 to 00d7e74f has its CatchHandler @ 00d7e7e0 */
  pthread_mutex_unlock(__mutex);
                    /* try { // try from 00d7e750 to 00d7e757 has its CatchHandler @ 00d7e7dc */
  pthread_mutex_unlock((pthread_mutex_t *)(lVar4 + 0x28));
  return bVar1;
}

