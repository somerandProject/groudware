// rea decompile_all
// name: FUN_00dc9bc8
// address: 0xdc9bc8
// body: available
// range: 0xdc9bc8-0xdc9d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc9d88 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc9bc8(long param_1,char *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *local_68;
  pthread_mutex_t *local_60;
  long *local_58;
  pthread_mutex_t *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_58 = (long *)0x0;
                    /* try { // try from 00dc9bec to 00dc9bf3 has its CatchHandler @ 00dc9e14 */
  FUN_0132b0e0(&local_50,param_1 + 0xe0);
  plVar5 = *(long **)(param_1 + 0x158);
  if (plVar5 == (long *)0x0) {
                    /* try { // try from 00dc9c1c to 00dc9c23 has its CatchHandler @ 00dc9db4 */
    FUN_0132b0e0(&local_60,param_1 + 0xb8);
                    /* try { // try from 00dc9c28 to 00dc9c33 has its CatchHandler @ 00dc9da0 */
    local_40 = param_2;
    puVar2 = (undefined8 *)FUN_01220038(&local_40,1);
    *(undefined8 *)(param_1 + 0x150) = *puVar2;
                    /* try { // try from 00dc9c40 to 00dc9c43 has its CatchHandler @ 00dc9d9c */
    pthread_mutex_unlock(local_60);
    iVar1 = 0;
  }
  else {
                    /* try { // try from 00dc9c04 to 00dc9c0f has its CatchHandler @ 00dc9dfc */
    iVar1 = (**(code **)(*plVar5 + 0x18))(plVar5,&local_58);
  }
                    /* try { // try from 00dc9c4c to 00dc9c4f has its CatchHandler @ 00dc9e10 */
  pthread_mutex_unlock(local_50);
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00dc9c58 to 00dc9c5f has its CatchHandler @ 00dc9df8 */
    FUN_0132b0e0(&local_60,param_1 + 0xb8);
    if (local_58 == (long *)0x0) {
      *(char **)(param_1 + 0x150) = param_2;
    }
    else {
                    /* try { // try from 00dc9c70 to 00dc9c73 has its CatchHandler @ 00dc9de0 */
      uVar3 = (**(code **)(*local_58 + 0x28))();
      local_68 = local_58;
      *(undefined8 *)(param_1 + 0x150) = uVar3;
      local_58 = (long *)0x0;
                    /* try { // try from 00dc9c84 to 00dc9c93 has its CatchHandler @ 00dc9db8 */
      FUN_00dcbac8(param_1,param_2,&local_68);
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 8))();
      }
      local_68 = (long *)0xffffffffffffffff;
    }
                    /* try { // try from 00dc9cbc to 00dc9cc3 has its CatchHandler @ 00dc9de8 */
    FUN_01220058(param_1 + 0x150,0x14);
    if (iVar1 == 1) {
                    /* try { // try from 00dc9cd0 to 00dc9cd7 has its CatchHandler @ 00dc9d98 */
      iVar1 = FUN_01236b20(param_1 + 0x130);
      if (499 < iVar1) {
                    /* try { // try from 00dc9ce0 to 00dc9ce7 has its CatchHandler @ 00dc9d90 */
        FUN_01236ad0(param_1 + 0x130);
        lVar4 = *(long *)(param_1 + 0x18);
        __mutex = (pthread_mutex_t *)(lVar4 + 0x798);
                    /* try { // try from 00dc9cf0 to 00dc9cf7 has its CatchHandler @ 00dc9d94 */
        iVar1 = pthread_mutex_lock(__mutex);
        local_48 = 0x17600000043;
        local_50 = (pthread_mutex_t *)0x2a2684;
        if (iVar1 != 0) {
                    /* try { // try from 00dc9d5c to 00dc9d8b has its CatchHandler @ 00dc9d94 */
          uVar3 = FUN_01236a60(iVar1);
          local_38 = 0x31;
          local_40 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar1,uVar3,&local_40,&local_50);
        }
        *(undefined2 *)(lVar4 + 0x7cd) = 0x101;
                    /* try { // try from 00dc9d20 to 00dc9d27 has its CatchHandler @ 00dc9d8c */
        pthread_mutex_unlock(__mutex);
      }
    }
                    /* try { // try from 00dc9d2c to 00dc9d2f has its CatchHandler @ 00dc9de4 */
    pthread_mutex_unlock(local_60);
  }
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  return;
}

