// rea decompile_all
// name: FUN_009e9074
// address: 0x9e9074
// body: available
// range: 0x9e9074-0x9e9417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9e929c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e9074(long *param_1)

{
  char *pcVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  char *local_100;
  undefined4 local_f8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  pthread_mutex_t *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  pthread_mutex_t *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  ulong uStack_68;
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_100,"/builds/master/acrobits/libsoftphone/shared/Recorder/RecorderOutput.cpp",
               0x7700000047,param_1 + 1,0,uVar4);
  pcVar1 = local_100;
  if (local_100 != (char *)0x0) {
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 009e9104 to 009e91eb has its CatchHandler @ 009e941c */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    pcVar1 = pcVar1 + 0x40;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(pcVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_b0 = "Recorder::Output::threadProc";
    local_a8 = 0x1c;
    local_c0 = local_80;
    FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
    FUN_0117dc58(pcVar1,&local_d0);
    pcVar1 = local_100;
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    pcVar1 = pcVar1 + 0x40;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(pcVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x1a;
    local_b0 = "\nRecording thread started.";
    local_c0 = local_80;
    FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
    FUN_0117dc58(pcVar1,&local_d0);
  }
  FUN_0109275c(&local_100);
  FUN_0132be78(0x5a);
  __mutex = (pthread_mutex_t *)(param_1 + 5);
  local_80 = __mutex;
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 == 0) {
    do {
                    /* try { // try from 009e922c to 009e923b has its CatchHandler @ 009e9434 */
      uStack_68 = 0x17600000043;
      local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      FUN_0132b440((long)param_1 + 0x54,__mutex,0xfa);
      lVar2 = param_1[10];
                    /* try { // try from 009e9240 to 009e9247 has its CatchHandler @ 009e9430 */
      pthread_mutex_unlock(__mutex);
      (**(code **)(*param_1 + 0x20))(param_1);
      if ((char)lVar2 != '\0') {
        (**(code **)(*param_1 + 0x28))(param_1);
        uVar4 = FUN_0108f990(0);
        FUN_01092b54(&local_100,
                     "/builds/master/acrobits/libsoftphone/shared/Recorder/RecorderOutput.cpp",
                     0x8f00000047,param_1 + 1,0,uVar4);
        pcVar1 = local_100;
        if (local_100 != (char *)0x0) {
          local_d0 = &DAT_0029b1fb;
          local_70 = (char *)0x0;
          uStack_68 = uStack_68 & 0xffffffff00000000;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = (pthread_mutex_t *)0x0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 009e9308 to 009e93ef has its CatchHandler @ 009e9418 */
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          pcVar1 = pcVar1 + 0x40;
          uStack_98 = uStack_68;
          local_a0 = local_70;
          FUN_0117db64(pcVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_b0 = "Recorder::Output::threadProc";
          local_a8 = 0x1c;
          local_c0 = local_80;
          FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
          FUN_0117dc58(pcVar1,&local_d0);
          local_d0 = &DAT_0029b1fb;
          local_70 = (char *)0x0;
          uStack_68 = uStack_68 & 0xffffffff00000000;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = (pthread_mutex_t *)0x0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          pcVar1 = local_100 + 0x40;
          uStack_98 = uStack_68;
          local_a0 = local_70;
          FUN_0117db64(pcVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_a8 = 0x1a;
          local_b0 = "\nExiting recording thread.";
          local_c0 = local_80;
          FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
          FUN_0117dc58(pcVar1,&local_d0);
        }
        FUN_0109275c(&local_100);
        return;
      }
      local_80 = __mutex;
      iVar3 = pthread_mutex_lock(__mutex);
    } while (iVar3 == 0);
  }
  uStack_68 = 0x17600000043;
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_90 = (undefined *)CONCAT44(local_90._4_4_,iVar3);
  auVar5 = FUN_009e9458(&local_90);
  local_f8 = 0x31;
  local_100 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
  FUN_01236684(auVar5._0_8_,auVar5._8_8_,&local_100,&local_70);
}

