// rea decompile_all
// name: FUN_013299d8
// address: 0x13299d8
// body: available
// range: 0x13299d8-0x1329c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1329bf4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1329c20 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_013299d8(pthread_mutex_t *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  pthread_mutex_t *__mutex;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  char *local_90;
  undefined8 local_88;
  char *local_80;
  undefined4 local_78;
  int local_68 [2];
  
  local_68[0] = pthread_mutex_lock(param_1);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (local_68[0] != 0) {
    auVar14 = FUN_009e9458(local_68);
    local_78 = 0x31;
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar14._0_8_,auVar14._8_8_,&local_80,&local_90);
  }
  uVar3 = *(uint *)((long)param_1 + 0x30);
  uVar10 = (ulong)uVar3;
  if (uVar3 == 0) {
    uVar13 = 0;
  }
  else {
    puVar11 = *(undefined8 **)&param_1[1].__data;
    uVar13 = 0;
    puVar12 = puVar11;
    do {
      if ((puVar12[1] == 0) || (*(int *)(puVar12[1] + 8) != 1)) {
        __mutex = (pthread_mutex_t *)*puVar12;
                    /* try { // try from 01329a74 to 01329a7b has its CatchHandler @ 01329c30 */
        iVar5 = pthread_mutex_lock(__mutex);
        local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        local_88 = 0x17600000043;
        if (iVar5 != 0) {
                    /* try { // try from 01329bc8 to 01329bf7 has its CatchHandler @ 01329c34 */
          uVar7 = FUN_01236a60(iVar5);
          local_78 = 0x31;
          local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar5,uVar7,&local_80,&local_90);
        }
        *(long *)((long)__mutex + 0x48) = *(long *)((long)__mutex + 0x48) + 1;
        *(long *)((long)__mutex + 0x38) = *(long *)((long)__mutex + 0x38) + param_2;
                    /* try { // try from 01329aa0 to 01329aa7 has its CatchHandler @ 01329c48 */
        pthread_mutex_unlock(__mutex);
        puVar1 = puVar11 + (long)(int)uVar13 * 2;
        uVar13 = uVar13 + 1;
        uVar7 = *puVar12;
        uVar2 = puVar12[1];
        *puVar12 = 0;
        puVar12[1] = 0;
        plVar9 = (long *)puVar1[1];
        *puVar1 = uVar7;
        puVar1[1] = uVar2;
        if ((plVar9 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar5 == 1)) {
                    /* try { // try from 01329ae0 to 01329ae7 has its CatchHandler @ 01329c28 */
          (**(code **)(*plVar9 + 0x10))(plVar9);
          iVar5 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
          if (iVar5 == 1) {
            (**(code **)(*plVar9 + 8))(plVar9);
          }
        }
      }
      uVar10 = uVar10 - 1;
      puVar12 = puVar12 + 2;
    } while (uVar10 != 0);
  }
  if (uVar3 != uVar13) {
    iVar5 = uVar13 - uVar3;
    do {
      lVar8 = (long)*(int *)((long)param_1 + 0x30) + -1;
      *(int *)((long)param_1 + 0x30) = (int)lVar8;
      plVar9 = *(long **)(param_1[1].__align + lVar8 * 0x10 + 8);
      if ((plVar9 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar6 == 1)) {
                    /* try { // try from 01329b64 to 01329b6b has its CatchHandler @ 01329c2c */
        (**(code **)(*plVar9 + 0x10))(plVar9);
        iVar6 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
        if (iVar6 == 1) {
          (**(code **)(*plVar9 + 8))(plVar9);
        }
      }
      bVar4 = iVar5 != -1;
      iVar5 = iVar5 + 1;
    } while (bVar4);
  }
  iVar5 = 0;
  if (param_1 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 01329b9c to 01329b9f has its CatchHandler @ 01329c24 */
    iVar5 = pthread_mutex_unlock(param_1);
  }
  return iVar5;
}

