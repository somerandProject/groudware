// rea decompile_all
// name: FUN_0131626c
// address: 0x131626c
// body: available
// range: 0x131626c-0x13164e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13164e0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0131626c(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined4 *__s1;
  undefined4 *puVar2;
  uint uVar3;
  pthread_mutex_t *__mutex;
  bool bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined8 *puVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  pthread_mutex_t *local_90;
  char *local_88;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  int local_68 [2];
  
  local_90 = (pthread_mutex_t *)(param_1 + 0x90);
  local_68[0] = pthread_mutex_lock(local_90);
  local_88 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_80 = 0x17600000043;
  if (local_68[0] != 0) {
    auVar18 = FUN_009e9458(local_68);
    local_70 = 0x31;
    local_78 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar18._0_8_,auVar18._8_8_,&local_78,&local_88);
  }
  uVar3 = *(uint *)(param_1 + 0xc0);
  uVar16 = (ulong)uVar3;
  if (uVar3 == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0;
    puVar10 = *(undefined8 **)(param_1 + 0xb8);
    puVar17 = puVar10;
    do {
      iVar6 = *(int *)(puVar17 + 1);
      __s1 = &DAT_002bc31a;
      if ((undefined4 *)*puVar17 != (undefined4 *)0x0) {
        __s1 = (undefined4 *)*puVar17;
      }
      puVar2 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*param_2;
      }
      if ((iVar6 == *(int *)(param_2 + 1)) &&
         ((iVar6 == 0 || (iVar5 = memcmp(__s1,puVar2,(long)iVar6), iVar5 == 0)))) {
LAB_0131636c:
        uVar1 = uVar13 + 1;
        puVar12 = puVar10 + (long)(int)uVar13 * 3;
        FUN_0121cd54(puVar12,puVar17,0,0x7fffffff);
        pvVar9 = (void *)puVar17[2];
        puVar17[2] = 0;
        pvVar11 = (void *)puVar12[2];
        puVar12[2] = pvVar9;
        uVar13 = uVar1;
        if ((pvVar11 != pvVar9) && (pvVar11 != (void *)0x0)) {
          FUN_0131c2f8(pvVar11);
          operator_delete(pvVar11);
        }
      }
      else {
        puVar2 = &DAT_002bc31a;
        if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)*param_3;
        }
                    /* try { // try from 01316364 to 01316367 has its CatchHandler @ 0131650c */
        if (((iVar6 == *(int *)(param_3 + 1)) &&
            ((iVar6 == 0 || (iVar6 = memcmp(__s1,puVar2,(long)iVar6), iVar6 == 0)))) ||
           (uVar7 = FUN_0131c3e0(puVar17[2]), (uVar7 & 1) == 0)) goto LAB_0131636c;
      }
      uVar16 = uVar16 - 1;
      puVar17 = puVar17 + 3;
    } while (uVar16 != 0);
  }
  if (uVar3 != uVar13) {
    iVar6 = uVar13 - uVar3;
    do {
      lVar14 = *(long *)(param_1 + 0xb8);
      lVar15 = (long)*(int *)(param_1 + 0xc0) + -1;
      *(int *)(param_1 + 0xc0) = (int)lVar15;
      puVar17 = (undefined8 *)(lVar14 + lVar15 * 0x18 + 0x10);
      pvVar9 = (void *)*puVar17;
      if (pvVar9 != (void *)0x0) {
        FUN_0131c2f8(pvVar9);
        operator_delete(pvVar9);
      }
      *puVar17 = 0xffffffffffffffff;
      FUN_0121c4d4(lVar14 + lVar15 * 0x18);
      bVar4 = iVar6 != -1;
      iVar6 = iVar6 + 1;
    } while (bVar4);
  }
  __mutex = local_90;
                    /* try { // try from 01316428 to 0131643b has its CatchHandler @ 013164f8 */
  FUN_0121c350(auStack_a0,param_2,0,0x7fffffff);
                    /* try { // try from 01316440 to 01316463 has its CatchHandler @ 013164fc */
  auVar18._0_8_ = FUN_013166ac(__mutex + 1,auStack_a0);
  FUN_0121c350(auStack_b0,param_3,0,0x7fffffff);
                    /* try { // try from 01316464 to 0131646f has its CatchHandler @ 013164e8 */
  uVar8 = FUN_013166ac(__mutex + 1,auStack_b0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_a0);
  if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 01316488 to 0131648f has its CatchHandler @ 013164e4 */
    pthread_mutex_unlock(__mutex);
  }
  auVar18._8_8_ = uVar8;
  return auVar18;
}

