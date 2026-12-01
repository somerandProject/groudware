// rea decompile_all
// name: FUN_00d7e8e8
// address: 0xd7e8e8
// body: available
// range: 0xd7e8e8-0xd7eadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd7eaa8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd7eadc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d7e8e8(long param_1,uint param_2,undefined4 param_3,undefined8 param_4,undefined4 param_5)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  pthread_mutex_t *__mutex_00;
  long lVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  pthread_mutex_t *local_98;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  undefined4 local_78;
  
  iVar1 = FUN_00d8ae38(*(undefined8 *)(param_1 + 0x10));
  if (iVar1 == 2) {
    uVar6 = 1;
  }
  else {
    iVar1 = FUN_00d0b518(*(undefined8 *)(param_1 + 0x18));
    if (iVar1 - 6U < 8) {
      uVar6 = 0xdfU >> (ulong)(iVar1 - 6U & 0x1f) & 1;
    }
    else {
      uVar6 = 0;
    }
  }
  lVar5 = *(long *)(*(long *)(param_1 + 8) + 8);
  __mutex = (pthread_mutex_t *)(lVar5 + 0x28);
  iVar1 = pthread_mutex_lock(__mutex);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar1 != 0) {
    local_98 = (pthread_mutex_t *)CONCAT44(local_98._4_4_,iVar1);
    auVar8 = FUN_009e9458(&local_98);
    local_78 = 0x31;
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar8._0_8_,auVar8._8_8_,&local_80,&local_90);
  }
  lVar7 = *(long *)(param_1 + 8);
  __mutex_00 = (pthread_mutex_t *)(lVar7 + 0x58);
  local_98 = __mutex_00;
                    /* try { // try from 00d7e99c to 00d7e9a3 has its CatchHandler @ 00d7eaf8 */
  iVar1 = pthread_mutex_lock(__mutex_00);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar1 != 0) {
                    /* try { // try from 00d7eab0 to 00d7eadf has its CatchHandler @ 00d7eaf8 */
    uVar3 = FUN_01236a60(iVar1);
    local_78 = 0x31;
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar1,uVar3,&local_80,&local_90);
  }
  plVar4 = *(long **)(param_1 + 8);
  if (((plVar4[7] != 0) && (*(int *)(lVar7 + 0x80) == 2)) &&
     ((*(int *)(*plVar4 + 0x420) != 2 || (*(long *)(lVar5 + 0x128) != 0)))) {
    lVar7 = *(long *)(lVar5 + 0x128);
    if (*(int *)(*plVar4 + 0x490) == 2) {
      if (lVar7 != 0) {
LAB_00d7e9fc:
                    /* try { // try from 00d7ea04 to 00d7ea3f has its CatchHandler @ 00d7eae0 */
        uVar2 = FUN_00d92888(lVar7,*(undefined4 *)(plVar4[1] + 0x10));
        if (uVar6 == 0 && (uVar2 & 1) == 0) goto LAB_00d7ea18;
      }
    }
    else {
      if (lVar7 != 0) goto LAB_00d7e9fc;
      if (uVar6 != 0) goto LAB_00d7ea48;
LAB_00d7ea18:
      *(undefined4 *)(param_1 + 0x38) = param_3;
      uVar3 = FUN_01236a90();
      *(undefined8 *)(param_1 + 0x40) = uVar3;
      *(undefined8 *)(param_1 + 0x48) = uVar3;
      FUN_00d7eb0c(param_1,param_2 & 1,param_3,param_4,param_5,lVar5 + 0x50);
      __mutex_00 = local_98;
      if (local_98 == (pthread_mutex_t *)0x0) goto LAB_00d7ea50;
    }
  }
LAB_00d7ea48:
                    /* try { // try from 00d7ea48 to 00d7ea4f has its CatchHandler @ 00d7eaf4 */
  pthread_mutex_unlock(__mutex_00);
LAB_00d7ea50:
  iVar1 = 0;
  if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00d7ea58 to 00d7ea5b has its CatchHandler @ 00d7eaf0 */
    iVar1 = pthread_mutex_unlock(__mutex);
  }
  return iVar1;
}

