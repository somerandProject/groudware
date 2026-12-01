// rea decompile_all
// name: FUN_0131836c
// address: 0x131836c
// body: available
// range: 0x131836c-0x13185b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13185b0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0131836c(long *param_1,long *param_2)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined ***pppuVar6;
  pthread_t __thread2;
  ulong uVar7;
  pthread_t __thread1;
  long lVar8;
  undefined1 auVar9 [16];
  undefined **local_78;
  long *local_70;
  long local_68;
  undefined7 uStack_60;
  undefined1 local_59;
  undefined7 uStack_58;
  undefined ***local_50;
  char *local_48;
  undefined8 local_40;
  int local_38 [2];
  
  lVar8 = *param_1;
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  pppuVar6 = (undefined ***)param_2[6];
  uStack_58 = 0;
  local_68 = lVar1;
  uStack_60 = 0;
  local_59 = 0;
  local_78 = &PTR_LAB_013ff798;
  local_70 = (long *)lVar8;
  local_50 = &local_78;
  if (pppuVar6 == &local_78) {
    if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 01318404 to 0131840b has its CatchHandler @ 013185cc */
      (*(code *)(*pppuVar6)[3])(pppuVar6,&local_78);
    }
  }
  else {
    if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 013183e0 to 013183e7 has its CatchHandler @ 013185e8 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,param_2 + 1);
      param_2[6] = 0;
      if (local_50 == (undefined ***)0x0) goto LAB_01318428;
    }
                    /* try { // try from 0131841c to 01318423 has its CatchHandler @ 013185e8 */
    lVar8 = (*(code *)(*local_50)[2])(local_50,param_2 + 1);
    param_2[6] = lVar8;
  }
LAB_01318428:
  __thread1 = *(pthread_t *)(*param_1 + 0x178);
  __thread2 = pthread_self();
  iVar4 = pthread_equal(__thread1,__thread2);
  if (iVar4 != 0) {
    local_78 = *(undefined ***)(*param_1 + 0x148);
    local_70 = *(long **)(*param_1 + 0x150);
    if (local_70 != (long *)0x0) {
      FUN_013a0a00(1,local_70 + 1);
    }
                    /* try { // try from 01318468 to 01318473 has its CatchHandler @ 013185d4 */
    uVar7 = (**(code **)(*param_2 + 0x10))(param_2,&local_78);
    plVar2 = local_70;
    if (local_70 == (long *)0x0) {
      return uVar7;
    }
    uVar7 = FUN_013a0a00(0xffffffff,local_70 + 1);
    if ((int)uVar7 != 1) {
      return uVar7;
    }
                    /* try { // try from 01318498 to 0131849f has its CatchHandler @ 013185c8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    uVar7 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if ((int)uVar7 == 1) {
      uVar7 = (**(code **)(*plVar2 + 8))(plVar2);
      return uVar7;
    }
    return uVar7;
  }
  lVar8 = *param_1;
  __mutex = (pthread_mutex_t *)(lVar8 + 0xa8);
  local_38[0] = pthread_mutex_lock(__mutex);
  local_48 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_40 = 0x17600000043;
  if (local_38[0] != 0) {
    auVar9 = FUN_009e9458(local_38);
    local_70 = (long *)CONCAT44(local_70._4_4_,0x31);
    local_78 = (undefined **)0x2c0422;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar9._0_8_,auVar9._8_8_,&local_78,&local_48);
  }
  iVar4 = *(int *)(lVar8 + 0xd8);
  if (iVar4 == *(int *)(lVar8 + 0xdc)) {
                    /* try { // try from 0131850c to 0131851b has its CatchHandler @ 013185b4 */
    FUN_013261fc(lVar8 + 0xd0,(long)iVar4,0,param_2,1);
    bVar3 = *(int *)(lVar8 + 0xd8) == 1;
  }
  else {
    bVar3 = iVar4 == 0;
    *(long **)(*(long *)(lVar8 + 0xd0) + (long)iVar4 * 8) = param_2;
    *(int *)(lVar8 + 0xd8) = iVar4 + 1;
    uVar5 = 0;
    if (__mutex == (pthread_mutex_t *)0x0) goto LAB_01318554;
  }
                    /* try { // try from 0131854c to 01318553 has its CatchHandler @ 013185d0 */
  uVar5 = pthread_mutex_unlock(__mutex);
LAB_01318554:
  uVar7 = (ulong)uVar5;
  if (bVar3) {
    local_78 = (undefined **)0x1;
    uVar7 = write(*(int *)(*param_1 + 0x144),&local_78,8);
  }
  return uVar7;
}

