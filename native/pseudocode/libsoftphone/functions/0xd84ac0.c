// rea decompile_all
// name: FUN_00d84ac0
// address: 0xd84ac0
// body: available
// range: 0xd84ac0-0xd84cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd84c90 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd84cc4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d84ac0(long param_1,char *param_2,undefined8 param_3,undefined8 *param_4,
                undefined8 param_5)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  pthread_mutex_t *__mutex_00;
  undefined1 auVar5 [16];
  undefined1 auStack_b8 [16];
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  pthread_mutex_t *local_78;
  char *local_70;
  undefined8 local_68;
  
  lVar3 = *(long *)(param_1 + 0x10);
  __mutex = (pthread_mutex_t *)(lVar3 + 0x28);
  iVar1 = pthread_mutex_lock(__mutex);
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (iVar1 != 0) {
    local_78 = (pthread_mutex_t *)CONCAT44(local_78._4_4_,iVar1);
    auVar5 = FUN_009e9458(&local_78);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,0x31);
    local_a8 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar5._0_8_,auVar5._8_8_,&local_a8,&local_70);
  }
  __mutex_00 = (pthread_mutex_t *)(param_1 + 0x60);
  local_78 = __mutex_00;
                    /* try { // try from 00d84b2c to 00d84b33 has its CatchHandler @ 00d84cfc */
  iVar1 = pthread_mutex_lock(__mutex_00);
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (iVar1 != 0) {
                    /* try { // try from 00d84c98 to 00d84cc7 has its CatchHandler @ 00d84cfc */
    uVar2 = FUN_01236a60(iVar1);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,0x31);
    local_a8 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar1,uVar2,&local_a8,&local_70);
  }
  if (*(int *)(param_1 + 0x88) != 3) {
                    /* try { // try from 00d84b4c to 00d84b5f has its CatchHandler @ 00d84ce4 */
    FUN_0121c350(auStack_b8,param_5,0,0x7fffffff);
    uStack_90 = param_4[1];
    local_98 = *param_4;
    local_88 = local_7c;
    local_80 = 0;
    local_7c[0] = 0;
    local_a8 = param_2;
    uStack_a0 = param_3;
    FUN_0121c688(&local_88,auStack_b8);
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == *(int *)(param_1 + 0x34)) {
                    /* try { // try from 00d84ba4 to 00d84bb3 has its CatchHandler @ 00d84cc8 */
      FUN_00d236cc(param_1 + 0x28,(long)iVar1,0,&local_a8);
    }
    else {
      puVar4 = (undefined8 *)(*(long *)(param_1 + 0x28) + (long)iVar1 * 0x30);
      puVar4[1] = uStack_a0;
      *puVar4 = local_a8;
      puVar4[3] = uStack_90;
      puVar4[2] = local_98;
      *(undefined4 *)(puVar4 + 5) = 0;
      *(undefined1 *)((long)puVar4 + 0x2c) = 0;
      puVar4[4] = (undefined1 *)((long)puVar4 + 0x2c);
      FUN_0121c688(puVar4 + 4,&local_88);
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      __mutex_00 = local_78;
    }
    FUN_0121c4d4(&local_88);
    FUN_0121c4d4(auStack_b8);
                    /* try { // try from 00d84c20 to 00d84c2b has its CatchHandler @ 00d84ce0 */
    FUN_00d8109c(param_1,3,lVar3 + 0x50,__mutex_00 + 1);
    __mutex_00 = local_78;
    if (local_78 == (pthread_mutex_t *)0x0) goto LAB_00d84c3c;
  }
                    /* try { // try from 00d84c34 to 00d84c3b has its CatchHandler @ 00d84cf8 */
  pthread_mutex_unlock(__mutex_00);
LAB_00d84c3c:
  iVar1 = 0;
  if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00d84c44 to 00d84c47 has its CatchHandler @ 00d84cf4 */
    iVar1 = pthread_mutex_unlock(__mutex);
  }
  return iVar1;
}

