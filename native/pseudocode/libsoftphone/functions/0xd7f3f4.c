// rea decompile_all
// name: FUN_00d7f3f4
// address: 0xd7f3f4
// body: available
// range: 0xd7f3f4-0xd7f67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd7f648 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd7f67c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d7f3f4(ulong param_1,uint param_2,int param_3,undefined8 param_4,int param_5,
                  ulong param_6)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  pthread_mutex_t *__mutex_00;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  pthread_mutex_t *local_98;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  undefined4 local_78;
  
  if (param_5 == 0) {
    return param_1;
  }
  iVar5 = FUN_00d8ae38(*(undefined8 *)(param_1 + 0x10));
  if (iVar5 == 2) {
    uVar6 = 1;
  }
  else {
    iVar5 = FUN_00d0b518(*(undefined8 *)(param_1 + 0x18));
    if (iVar5 - 6U < 8) {
      uVar6 = 0xdfU >> (ulong)(iVar5 - 6U & 0x1f) & 1;
    }
    else {
      uVar6 = 0;
    }
  }
  lVar11 = *(long *)(*(long *)(param_1 + 8) + 8);
  __mutex = (pthread_mutex_t *)(lVar11 + 0x28);
  iVar5 = pthread_mutex_lock(__mutex);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar5 != 0) {
    local_98 = (pthread_mutex_t *)CONCAT44(local_98._4_4_,iVar5);
    auVar13 = FUN_009e9458(&local_98);
    local_78 = 0x31;
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar13._0_8_,auVar13._8_8_,&local_80,&local_90);
  }
  lVar12 = *(long *)(param_1 + 8);
  __mutex_00 = (pthread_mutex_t *)(lVar12 + 0x58);
  local_98 = __mutex_00;
                    /* try { // try from 00d7f4b0 to 00d7f4b7 has its CatchHandler @ 00d7f69c */
  iVar5 = pthread_mutex_lock(__mutex_00);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar5 != 0) {
                    /* try { // try from 00d7f650 to 00d7f67f has its CatchHandler @ 00d7f69c */
    uVar7 = FUN_01236a60(iVar5);
    local_78 = 0x31;
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar5,uVar7,&local_80,&local_90);
  }
  plVar9 = *(long **)(param_1 + 8);
  if ((*(int *)(*plVar9 + 0x420) == 2) && (*(long *)(lVar11 + 0x128) == 0)) {
    bVar1 = true;
    lVar10 = plVar9[7];
  }
  else if (*(int *)(*plVar9 + 0x490) == 2) {
    bVar1 = *(long *)(lVar11 + 0x128) == 0;
    lVar10 = plVar9[7];
  }
  else {
    bVar1 = false;
    lVar10 = plVar9[7];
  }
  if ((lVar10 != 0) && (uVar6 == 0 && *(int *)(lVar12 + 0x80) == 2)) {
    if (*(long *)(lVar11 + 0x128) == 0) {
      bVar3 = *(int *)(param_1 + 0x38) == param_3;
      if (!bVar1 && !(bool)bVar3) goto LAB_00d7f578;
LAB_00d7f5b4:
      if ((bVar3 & 1) != 0) goto LAB_00d7f5e8;
    }
    else {
                    /* try { // try from 00d7f544 to 00d7f547 has its CatchHandler @ 00d7f684 */
      bVar4 = FUN_00d92888(*(long *)(lVar11 + 0x128),*(undefined4 *)(plVar9[1] + 0x10));
      bVar2 = *(int *)(param_1 + 0x38) == param_3;
      bVar3 = bVar4 | bVar2;
      if (bVar1 || ((bVar4 & 1) != 0 || bVar2)) goto LAB_00d7f5b4;
LAB_00d7f578:
      if ((param_6 & 1) != 0) goto LAB_00d7f5b4;
                    /* try { // try from 00d7f57c to 00d7f5a7 has its CatchHandler @ 00d7f680 */
      lVar12 = FUN_01236a90();
      iVar5 = FUN_0121ffbc((lVar12 - *(long *)(param_1 + 0x40)) / 1000000000);
      if (iVar5 < 0xb) goto LAB_00d7f5e8;
    }
    *(int *)(param_1 + 0x38) = param_3;
                    /* try { // try from 00d7f5bc to 00d7f5df has its CatchHandler @ 00d7f684 */
    uVar7 = FUN_01236a90();
    *(undefined8 *)(param_1 + 0x40) = uVar7;
    *(undefined8 *)(param_1 + 0x48) = uVar7;
    FUN_00d7eb0c(param_1,param_2 & 1,param_3,param_4,param_5,lVar11 + 0x50);
    __mutex_00 = local_98;
    if (local_98 == (pthread_mutex_t *)0x0) goto LAB_00d7f5f0;
  }
LAB_00d7f5e8:
                    /* try { // try from 00d7f5e8 to 00d7f5ef has its CatchHandler @ 00d7f698 */
  pthread_mutex_unlock(__mutex_00);
LAB_00d7f5f0:
  uVar8 = 0;
  if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00d7f5f8 to 00d7f5fb has its CatchHandler @ 00d7f694 */
    uVar6 = pthread_mutex_unlock(__mutex);
    uVar8 = (ulong)uVar6;
  }
  return uVar8;
}

