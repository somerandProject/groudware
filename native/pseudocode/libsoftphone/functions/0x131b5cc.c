// rea decompile_all
// name: FUN_0131b5cc
// address: 0x131b5cc
// body: available
// range: 0x131b5cc-0x131b783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x131b780 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0131b5cc(undefined8 *param_1,undefined8 param_2,long param_3,uint param_4)

{
  uint uVar1;
  long **pplVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 local_60;
  long *local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_60 = 0;
  local_58 = (long *)0x0;
                    /* try { // try from 0131b5f4 to 0131b5fb has its CatchHandler @ 0131b78c */
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x58));
  local_48 = 0x17600000043;
  local_50 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  if (iVar4 != 0) {
                    /* try { // try from 0131b754 to 0131b783 has its CatchHandler @ 0131b78c */
    uVar8 = FUN_01236a60(iVar4);
    local_38 = 0x31;
    local_40 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar4,uVar8,&local_40,&local_50);
  }
  uVar5 = *(uint *)(param_3 + 0x80);
  if ((uVar5 >> 0x1e & 1) == 0) {
    if ((uVar5 >> 6 & 1) == 0) {
      uVar1 = uVar5;
      if ((param_4 & 0x11) != 0) {
        uVar1 = uVar5 & 0xfffffffe;
      }
      if ((param_4 & 0x14) != 0) {
        uVar1 = uVar1 & 0xeffffffd;
      }
      if ((param_4 & 0x15) != 0) {
        *(uint *)(param_3 + 0x80) = uVar1;
      }
      pplVar2 = &local_58;
      puVar3 = &local_60;
      if (uVar1 != uVar5) {
        pplVar2 = (long **)(param_3 + 0xa0);
        puVar3 = (undefined8 *)(param_3 + 0x98);
      }
      plVar7 = *pplVar2;
      *param_1 = *puVar3;
      param_1[1] = plVar7;
    }
    else {
      pplVar2 = &local_58;
      puVar3 = &local_60;
      if ((uVar5 & 0x20000000) != 0) {
        pplVar2 = (long **)(param_3 + 0xa0);
        puVar3 = (undefined8 *)(param_3 + 0x98);
      }
      uVar8 = *puVar3;
      plVar7 = *pplVar2;
      *(uint *)(param_3 + 0x80) = uVar5 & 0xdfffffff;
      *param_1 = uVar8;
      param_1[1] = plVar7;
    }
    if (plVar7 != (long *)0x0) {
      FUN_013a0a00(1,plVar7 + 1);
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
                    /* try { // try from 0131b6d4 to 0131b6db has its CatchHandler @ 0131b788 */
  uVar5 = pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x58));
  plVar7 = local_58;
  uVar6 = (ulong)uVar5;
  if ((local_58 != (long *)0x0) && (uVar6 = FUN_013a0a00(0xffffffff,local_58 + 1), (int)uVar6 == 1))
  {
                    /* try { // try from 0131b700 to 0131b707 has its CatchHandler @ 0131b784 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    uVar6 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if ((int)uVar6 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0131b738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (**(code **)(*plVar7 + 8))(plVar7);
      return uVar6;
    }
  }
  return uVar6;
}

