// rea decompile_all
// name: FUN_00d4182c
// address: 0xd4182c
// body: available
// range: 0xd4182c-0xd41af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd41abc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd41af0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4182c(long param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 uVar6;
  void *pvVar7;
  long lVar8;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  pthread_mutex_t *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  long lStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  pthread_mutex_t *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xda70000002a,param_1 + 0x10,0
               ,uVar4);
  if (local_e0 != (char *)0x0) {
    uVar2 = *(uint *)(param_1 + 0x988);
    if (uVar2 < 7) {
      local_70 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar2];
      uVar6 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar2 * 4);
    }
    else {
      uVar6 = 3;
      local_70 = &DAT_002873af;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar6);
    uStack_58 = 3;
    local_50 = "State";
    uStack_48._0_4_ = 5;
    local_60 = (pthread_mutex_t *)&DAT_0029b1fb;
                    /* try { // try from 00d418e4 to 00d41983 has its CatchHandler @ 00d41b34 */
    FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (pthread_mutex_t *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    pcVar1 = local_e0 + 0x40;
    lStack_78 = uStack_48;
    local_80 = local_50;
    FUN_0117db64(pcVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1d;
    local_90 = "Rtp::Session::stopAudioStream";
    local_a0 = local_60;
    FUN_0117d7a0(pcVar1,&local_90,&local_a0);
    FUN_0117dc58(pcVar1,&local_b0);
  }
  FUN_0109275c(&local_e0);
  FUN_0132b0e0(&local_60,param_1 + 0x1350);
  lVar8 = *(long *)(param_1 + 0x1378);
  if (lVar8 != 0) {
                    /* try { // try from 00d419b4 to 00d419bb has its CatchHandler @ 00d41b1c */
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(lVar8 + 0x68));
    local_50 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_48 = 0x17600000043;
    if (iVar3 != 0) {
                    /* try { // try from 00d41a90 to 00d41abf has its CatchHandler @ 00d41b1c */
      uVar4 = FUN_01236a60(iVar3);
      local_d8 = 0x31;
      local_e0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar3,uVar4,&local_e0,&local_50);
    }
    iVar3 = *(int *)(lVar8 + 0x90);
                    /* try { // try from 00d419d0 to 00d419d7 has its CatchHandler @ 00d41b00 */
    pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x68));
    if (iVar3 == 2) {
                    /* try { // try from 00d419e8 to 00d419eb has its CatchHandler @ 00d41af4 */
      FUN_00d83ab8(*(long *)(param_1 + 0x1378) + 8);
    }
  }
                    /* try { // try from 00d419f0 to 00d419f3 has its CatchHandler @ 00d41b04 */
  pthread_mutex_unlock(local_60);
  if (*(long *)(param_1 + 0x1398) != 0) {
    FUN_0132b0e0(&local_60,param_1 + 0x1328);
    plVar5 = *(long **)(param_1 + 0x1398);
    *(undefined8 *)(param_1 + 0x1398) = 0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
                    /* try { // try from 00d41a28 to 00d41a2f has its CatchHandler @ 00d41b08 */
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x5d0));
    local_50 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_48 = 0x17600000043;
    if (iVar3 != 0) {
                    /* try { // try from 00d41ac4 to 00d41af3 has its CatchHandler @ 00d41b08 */
      uVar4 = FUN_01236a60(iVar3);
      local_d8 = 0x31;
      local_e0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar3,uVar4,&local_e0,&local_50);
    }
    *(undefined8 *)(param_1 + 0x5f8) = 0;
    *(undefined8 *)(param_1 + 0x6c8) = 0;
                    /* try { // try from 00d41a48 to 00d41a4f has its CatchHandler @ 00d41afc */
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x5d0));
                    /* try { // try from 00d41a54 to 00d41a57 has its CatchHandler @ 00d41af8 */
    pthread_mutex_unlock(local_60);
    pvVar7 = *(void **)(param_1 + 0x1320);
    *(undefined8 *)(param_1 + 0x1320) = 0;
    if (pvVar7 != (void *)0x0) {
      FUN_00d56c68(pvVar7);
      operator_delete(pvVar7);
    }
  }
  return;
}

