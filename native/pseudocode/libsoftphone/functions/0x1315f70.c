// rea decompile_all
// name: FUN_01315f70
// address: 0x1315f70
// body: available
// range: 0x1315f70-0x1316177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1316174 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01315f70(long param_1,undefined8 *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  uint uVar1;
  pthread_mutex_t *__mutex;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  void *pvVar6;
  uint uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 auVar15 [16];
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
    auVar15 = FUN_009e9458(local_68);
    local_70 = 0x31;
    local_78 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar15._0_8_,auVar15._8_8_,&local_78,&local_88);
  }
  uVar1 = *(uint *)(param_1 + 0xc0);
  uVar13 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar7 = 0;
  }
  else {
    puVar10 = *(undefined8 **)(param_1 + 0xb8);
    uVar7 = 0;
    puVar14 = puVar10;
    do {
      iVar3 = *(int *)(puVar14 + 1);
      __s1 = &DAT_002bc31a;
      if ((undefined4 *)*puVar14 != (undefined4 *)0x0) {
        __s1 = (undefined4 *)*puVar14;
      }
      __s2 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        __s2 = (undefined4 *)*param_2;
      }
                    /* try { // try from 01316034 to 01316037 has its CatchHandler @ 01316190 */
      if (((iVar3 == *(int *)(param_2 + 1)) &&
          ((iVar3 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar3), iVar3 == 0)))) ||
         (uVar4 = FUN_0131c3e0(puVar14[2]), (uVar4 & 1) == 0)) {
        puVar9 = puVar10 + (long)(int)uVar7 * 3;
        uVar7 = uVar7 + 1;
        FUN_0121cd54(puVar9,puVar14,0,0x7fffffff);
        pvVar6 = (void *)puVar14[2];
        puVar14[2] = 0;
        pvVar8 = (void *)puVar9[2];
        puVar9[2] = pvVar6;
        if ((pvVar8 != pvVar6) && (pvVar8 != (void *)0x0)) {
          FUN_0131c2f8(pvVar8);
          operator_delete(pvVar8);
        }
      }
      uVar13 = uVar13 - 1;
      puVar14 = puVar14 + 3;
    } while (uVar13 != 0);
  }
  if (uVar1 != uVar7) {
    iVar3 = uVar7 - uVar1;
    do {
      lVar11 = *(long *)(param_1 + 0xb8);
      lVar12 = (long)*(int *)(param_1 + 0xc0) + -1;
      *(int *)(param_1 + 0xc0) = (int)lVar12;
      puVar14 = (undefined8 *)(lVar11 + lVar12 * 0x18 + 0x10);
      pvVar6 = (void *)*puVar14;
      if (pvVar6 != (void *)0x0) {
        FUN_0131c2f8(pvVar6);
        operator_delete(pvVar6);
      }
      *puVar14 = 0xffffffffffffffff;
      FUN_0121c4d4(lVar11 + lVar12 * 0x18);
      bVar2 = iVar3 != -1;
      iVar3 = iVar3 + 1;
    } while (bVar2);
  }
  __mutex = local_90;
                    /* try { // try from 013160f0 to 01316103 has its CatchHandler @ 0131618c */
  FUN_0121c350(auStack_a0,param_2,0,0x7fffffff);
                    /* try { // try from 01316108 to 0131610f has its CatchHandler @ 0131617c */
  uVar5 = FUN_013166ac(__mutex + 1,auStack_a0);
  FUN_0121c4d4(auStack_a0);
  if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 01316120 to 01316127 has its CatchHandler @ 01316178 */
    pthread_mutex_unlock(__mutex);
  }
  return uVar5;
}

