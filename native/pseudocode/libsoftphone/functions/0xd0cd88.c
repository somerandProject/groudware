// rea decompile_all
// name: FUN_00d0cd88
// address: 0xd0cd88
// body: available
// range: 0xd0cd88-0xd0cf33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd0cf30 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d0cd88(long *param_1,ulong param_2,ulong *param_3,undefined8 param_4)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  ulong *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  char *local_90;
  undefined **ppuStack_88;
  ulong local_80;
  ulong uStack_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  pthread_mutex_t *local_60;
  char *local_58;
  undefined8 local_50;
  int local_48 [2];
  
  if ((int)param_1[0x10] != 1) {
    lVar3 = *(long *)(*param_1 + 8);
    __mutex = (pthread_mutex_t *)(lVar3 + 0x28);
    local_60 = __mutex;
    local_48[0] = pthread_mutex_lock(__mutex);
    local_58 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_50 = 0x17600000043;
    if (local_48[0] != 0) {
      auVar4 = FUN_009e9458(local_48);
      ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,0x31);
      local_90 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar4._0_8_,auVar4._8_8_,&local_90,&local_58);
    }
    if (*(int *)(lVar3 + 0x138) == 2) {
                    /* try { // try from 00d0ce00 to 00d0ce03 has its CatchHandler @ 00d0cf50 */
      FUN_00d06bc0(lVar3 + 0x130);
    }
                    /* try { // try from 00d0ce04 to 00d0ce0b has its CatchHandler @ 00d0cf64 */
    pthread_mutex_unlock(__mutex);
    local_a0 = local_94;
    local_98 = 0;
    local_94[0] = 0;
    FUN_0121c688(&local_a0,param_4);
    uStack_78 = param_3[1];
    local_80 = *param_3;
    local_70 = local_64;
    ppuStack_88 = &PTR_PTR_0141b680;
    local_68 = 0;
    local_64[0] = 0;
    local_90 = (char *)(param_2 & 0xffffffff);
    FUN_0121c688(&local_70,&local_a0);
    iVar1 = (int)param_1[0xf];
    if (iVar1 == *(int *)((long)param_1 + 0x7c)) {
                    /* try { // try from 00d0ce7c to 00d0ce8b has its CatchHandler @ 00d0cf34 */
      FUN_00d236cc(param_1 + 0xe,(long)iVar1,0,&local_90);
    }
    else {
      puVar2 = (ulong *)(param_1[0xe] + (long)iVar1 * 0x30);
      puVar2[1] = (ulong)ppuStack_88;
      *puVar2 = (ulong)local_90;
      puVar2[3] = uStack_78;
      puVar2[2] = local_80;
      *(undefined4 *)(puVar2 + 5) = 0;
      *(undefined1 *)((long)puVar2 + 0x2c) = 0;
      puVar2[4] = (ulong)((long)puVar2 + 0x2c);
      FUN_0121c688(puVar2 + 4,&local_70);
      *(int *)(param_1 + 0xf) = (int)param_1[0xf] + 1;
    }
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(&local_a0);
    FUN_00d0acec(param_1,1);
  }
  return;
}

