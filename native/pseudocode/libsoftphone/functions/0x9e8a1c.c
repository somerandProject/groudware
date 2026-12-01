// rea decompile_all
// name: FUN_009e8a1c
// address: 0x9e8a1c
// body: available
// range: 0x9e8a1c-0x9e8db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9e8db4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e8a1c(long param_1)

{
  char *pcVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined8 uVar3;
  pthread_t __th;
  undefined1 auVar4 [16];
  char *local_f0;
  undefined4 local_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  ulong uStack_58;
  
  if (*(long *)(param_1 + 0x88) == 0) {
    return;
  }
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/libsoftphone/shared/Recorder/RecorderOutput.cpp",
               0x5100000047,param_1 + 8,0,uVar3);
  pcVar1 = local_f0;
  if (local_f0 != (char *)0x0) {
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 009e8ab8 to 009e8b9f has its CatchHandler @ 009e8dd8 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pcVar1 = pcVar1 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pcVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = "Recorder::Output::stop";
    local_98 = 0x16;
    local_b0 = local_70;
    FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
    FUN_0117dc58(pcVar1,&local_c0);
    pcVar1 = local_f0;
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pcVar1 = pcVar1 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pcVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x2b;
    local_a0 = "\nWaiting for recording thread to terminate.";
    local_b0 = local_70;
    FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
    FUN_0117dc58(pcVar1,&local_c0);
  }
  FUN_0109275c(&local_f0);
  __mutex = (pthread_mutex_t *)(param_1 + 0x28);
  iVar2 = pthread_mutex_lock(__mutex);
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  uStack_58 = 0x17600000043;
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x50) = 1;
                    /* try { // try from 009e8bd8 to 009e8bdf has its CatchHandler @ 009e8dd0 */
    pthread_mutex_unlock(__mutex);
    FUN_0132b3dc(param_1 + 0x54);
    __th = *(pthread_t *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x88) = 0;
    if (__th != 0) {
                    /* try { // try from 009e8bf8 to 009e8bff has its CatchHandler @ 009e8db8 */
      pthread_join(__th,(void **)0x0);
    }
    iVar2 = pthread_mutex_lock(__mutex);
    local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_58 = 0x17600000043;
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x50) = 0;
                    /* try { // try from 009e8c1c to 009e8c23 has its CatchHandler @ 009e8dcc */
      pthread_mutex_unlock(__mutex);
      uVar3 = FUN_0108f990(0);
      FUN_01092b54(&local_f0,
                   "/builds/master/acrobits/libsoftphone/shared/Recorder/RecorderOutput.cpp",
                   0x5f00000047,param_1 + 8,0,uVar3);
      pcVar1 = local_f0;
      if (local_f0 != (char *)0x0) {
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = 0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 009e8c7c to 009e8d63 has its CatchHandler @ 009e8dd4 */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        pcVar1 = pcVar1 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(pcVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_a0 = "Recorder::Output::stop";
        local_98 = 0x16;
        local_b0 = local_70;
        FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
        FUN_0117dc58(pcVar1,&local_c0);
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = 0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        pcVar1 = local_f0 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(pcVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x1d;
        local_a0 = "\nRecording thread terminated.";
        local_b0 = local_70;
        FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
        FUN_0117dc58(pcVar1,&local_c0);
      }
      FUN_0109275c(&local_f0);
      return;
    }
  }
  uStack_58 = 0x17600000043;
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_70 = CONCAT44(local_70._4_4_,iVar2);
  auVar4 = FUN_009e9458(&local_70);
  local_e8 = 0x31;
  local_f0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
  FUN_01236684(auVar4._0_8_,auVar4._8_8_,&local_f0,&local_60);
}

