// rea decompile_all
// name: FUN_013291f8
// address: 0x13291f8
// body: available
// range: 0x13291f8-0x13292eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13292e8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_013291f8(pthread_mutex_t *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  char *local_48;
  undefined8 local_40;
  char *local_38;
  undefined4 local_30;
  int local_28 [2];
  
  local_28[0] = pthread_mutex_lock(param_1);
  local_48 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_40 = 0x17600000043;
  if (local_28[0] != 0) {
    auVar6 = FUN_009e9458(local_28);
    local_30 = 0x31;
    local_38 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar6._0_8_,auVar6._8_8_,&local_38,&local_48);
  }
  iVar2 = *(int *)((long)param_1 + 0x30);
  if (iVar2 == *(int *)((long)param_1 + 0x34)) {
                    /* try { // try from 01329248 to 01329257 has its CatchHandler @ 013292ec */
    FUN_01329fa0(param_1 + 1,(long)iVar2,0,param_2,1);
  }
  else {
    puVar1 = (undefined8 *)(*(long *)&param_1[1].__data + (long)iVar2 * 0x10);
    *puVar1 = *param_2;
    lVar5 = param_2[1];
    puVar1[1] = lVar5;
    if (lVar5 == 0) {
      *(int *)((long)param_1 + 0x30) = iVar2 + 1;
    }
    else {
      uVar4 = FUN_013a0a00(1,lVar5 + 8);
      *(int *)((long)param_1 + 0x30) = *(int *)((long)param_1 + 0x30) + 1;
      if (param_1 == (pthread_mutex_t *)0x0) {
        return uVar4;
      }
    }
  }
                    /* try { // try from 013292a8 to 013292af has its CatchHandler @ 01329300 */
  uVar3 = pthread_mutex_unlock(param_1);
  return (ulong)uVar3;
}

