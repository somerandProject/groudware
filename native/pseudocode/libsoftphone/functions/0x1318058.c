// rea decompile_all
// name: FUN_01318058
// address: 0x1318058
// body: available
// range: 0x1318058-0x13181cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13181cc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01318058(long param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  pthread_mutex_t **pppVar6;
  pthread_mutex_t *ppVar7;
  undefined1 auVar8 [16];
  pthread_mutex_t *local_70;
  char *local_68;
  undefined8 local_60;
  char *local_58;
  undefined4 local_50;
  int local_48 [2];
  
  pppVar6 = &local_70;
  ppVar7 = (pthread_mutex_t *)(param_2 + 0x58);
  iVar2 = pthread_mutex_lock(ppVar7);
  local_68 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_60 = 0x17600000043;
  if (iVar2 != 0) {
    local_70 = (pthread_mutex_t *)CONCAT44(local_70._4_4_,iVar2);
LAB_013181ac:
    local_60 = 0x17600000043;
    local_68 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    auVar8 = FUN_009e9458(pppVar6);
    local_50 = 0x31;
    local_58 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar8._0_8_,auVar8._8_8_,&local_58,&local_68);
  }
  if ((*(uint *)(param_2 + 0x80) >> 6 & 1) != 0) {
                    /* try { // try from 0131812c to 01318133 has its CatchHandler @ 013181e8 */
    uVar4 = pthread_mutex_unlock(ppVar7);
    return (ulong)uVar4;
  }
  *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) | 0x20000040;
  FUN_00931ae4(param_2 + 0x88,param_3);
  uVar4 = *(uint *)(param_2 + 0x80);
                    /* try { // try from 013180d0 to 013180d7 has its CatchHandler @ 013181ec */
  uVar3 = pthread_mutex_unlock(ppVar7);
  if ((uVar4 >> 0x1b & 1) == 0) {
    return (ulong)uVar3;
  }
  ppVar7 = (pthread_mutex_t *)(param_1 + 0x70);
  local_70 = ppVar7;
  local_48[0] = pthread_mutex_lock(ppVar7);
  local_68 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_60 = 0x17600000043;
  if (local_48[0] != 0) {
    pppVar6 = (pthread_mutex_t **)local_48;
    goto LAB_013181ac;
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  if (iVar2 == *(int *)(param_1 + 0xa4)) {
                    /* try { // try from 0131810c to 0131811b has its CatchHandler @ 013181d0 */
    FUN_0132592c(param_1 + 0x98,(long)iVar2,0,param_2,1);
    bVar1 = *(int *)(param_1 + 0xa0) == 1;
  }
  else {
    bVar1 = iVar2 == 0;
    *(long *)(*(long *)(param_1 + 0x98) + (long)iVar2 * 8) = param_2;
    *(int *)(param_1 + 0xa0) = iVar2 + 1;
    uVar4 = 0;
    ppVar7 = local_70;
    if (local_70 == (pthread_mutex_t *)0x0) goto LAB_01318178;
  }
                    /* try { // try from 01318170 to 01318177 has its CatchHandler @ 013181e4 */
  uVar4 = pthread_mutex_unlock(ppVar7);
LAB_01318178:
  uVar5 = (ulong)uVar4;
  if (bVar1) {
    local_58 = (char *)0x1;
    uVar5 = write(*(int *)(param_1 + 0x144),&local_58,8);
  }
  return uVar5;
}

