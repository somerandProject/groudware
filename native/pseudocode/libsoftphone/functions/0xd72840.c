// rea decompile_all
// name: FUN_00d72840
// address: 0xd72840
// body: available
// range: 0xd72840-0xd72bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd72b5c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd72b90 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd72bc4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd72bf8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d72840(long param_1,long param_2)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  long *plVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long **pplVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  long *local_90;
  long *local_88;
  char *local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  int local_58 [2];
  
  pplVar5 = &local_90;
  lVar3 = FUN_00d7019c();
  __mutex = (pthread_mutex_t *)(lVar3 + 0xd0);
  iVar2 = pthread_mutex_lock(__mutex);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_78 = 0x17600000043;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xf8);
    if (iVar2 == 0) {
      iVar2 = 3;
      *(undefined4 *)(param_1 + 0xf8) = 3;
    }
                    /* try { // try from 00d728a4 to 00d728ab has its CatchHandler @ 00d72c3c */
    pthread_mutex_unlock(__mutex);
    if (iVar2 == 3) {
      FUN_00d6c818(*(undefined8 *)(param_1 + 0x18),param_1 + 8,3);
    }
    __mutex_00 = (pthread_mutex_t *)(param_2 + 0xd0);
    local_58[0] = pthread_mutex_lock(__mutex_00);
    local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_78 = 0x17600000043;
    if (local_58[0] == 0) {
      local_90 = *(long **)(param_2 + 0x140);
      local_88 = *(long **)(param_2 + 0x148);
      if (local_88 != (long *)0x0) {
        FUN_013a0a00(1,local_88 + 1);
      }
                    /* try { // try from 00d728f4 to 00d728fb has its CatchHandler @ 00d72c38 */
      pthread_mutex_unlock(__mutex_00);
      if (local_90 == (long *)0x0) {
                    /* try { // try from 00d72904 to 00d7290b has its CatchHandler @ 00d72c2c */
        iVar2 = pthread_mutex_lock(__mutex_00);
        local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        local_78 = 0x17600000043;
        if (iVar2 != 0) {
                    /* try { // try from 00d72b98 to 00d72bc7 has its CatchHandler @ 00d72c2c */
          uVar6 = FUN_01236a60(iVar2);
          local_68 = 0x31;
          local_70 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar2,uVar6,&local_70,&local_80);
        }
        iVar2 = *(int *)(param_2 + 0xf8);
        if (iVar2 == 0) {
          iVar2 = 3;
          *(undefined4 *)(param_2 + 0xf8) = 3;
        }
                    /* try { // try from 00d72928 to 00d7292f has its CatchHandler @ 00d72c24 */
        pthread_mutex_unlock(__mutex_00);
        if (iVar2 == 3) {
                    /* try { // try from 00d72940 to 00d72947 has its CatchHandler @ 00d72c2c */
          FUN_00d6c818(*(undefined8 *)(param_1 + 0x18),param_2 + 8,3);
        }
        uVar6 = *(undefined8 *)(param_1 + 0x18);
                    /* try { // try from 00d7294c to 00d72953 has its CatchHandler @ 00d72c20 */
        plVar4 = operator_new(0x90);
        plVar4[1] = 0x100000001;
        *plVar4 = (long)&PTR_LAB_013e6840;
        plVar7 = plVar4 + 2;
        plVar4[3] = 0;
        *plVar7 = 0;
        plVar4[5] = 0;
        plVar4[4] = 0;
        plVar4[7] = 0;
        plVar4[6] = 0;
        plVar4[9] = 0;
        plVar4[8] = 0;
        plVar4[0xb] = 0;
        plVar4[10] = 0;
        plVar4[0xd] = 0;
        plVar4[0xc] = 0;
        plVar4[0xf] = 0;
        plVar4[0xe] = 0;
        *(undefined8 *)((long)plVar4 + 0x87) = 0;
        *(undefined8 *)((long)plVar4 + 0x7f) = 0;
                    /* try { // try from 00d72988 to 00d72993 has its CatchHandler @ 00d72c10 */
        FUN_00d7317c(plVar7,uVar6);
        plVar1 = local_88;
        local_90 = plVar7;
        if ((local_88 != (long *)0x0) &&
           (plVar7 = local_88 + 1, local_88 = plVar4, iVar2 = FUN_013a0a00(0xffffffff,plVar7),
           plVar4 = local_88, iVar2 == 1)) {
                    /* try { // try from 00d729bc to 00d729c3 has its CatchHandler @ 00d72c00 */
          (**(code **)(*plVar1 + 0x10))(plVar1);
          iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
          plVar4 = local_88;
          if (iVar2 == 1) {
            (**(code **)(*plVar1 + 8))(plVar1);
            plVar4 = local_88;
          }
        }
        local_88 = plVar4;
        plVar1 = local_90;
                    /* try { // try from 00d729ec to 00d729f7 has its CatchHandler @ 00d72c0c */
        FUN_00d72c54(local_90,param_2);
                    /* try { // try from 00d729f8 to 00d729ff has its CatchHandler @ 00d72c28 */
        iVar2 = pthread_mutex_lock(__mutex_00);
        plVar4 = local_88;
        local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        local_78 = 0x17600000043;
        if (iVar2 != 0) {
                    /* try { // try from 00d72bcc to 00d72bfb has its CatchHandler @ 00d72c28 */
          uVar6 = FUN_01236a60(iVar2);
          local_68 = 0x31;
          local_70 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar2,uVar6,&local_70,&local_80);
        }
        if (local_88 != (long *)0x0) {
          FUN_013a0a00(1,local_88 + 1);
        }
        plVar7 = *(long **)(param_2 + 0x148);
        *(long **)(param_2 + 0x140) = plVar1;
        *(long **)(param_2 + 0x148) = plVar4;
        if ((plVar7 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar2 == 1)) {
                    /* try { // try from 00d72a48 to 00d72a4f has its CatchHandler @ 00d72bfc */
          (**(code **)(*plVar7 + 0x10))(plVar7);
          iVar2 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
          if (iVar2 == 1) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
                    /* try { // try from 00d72a74 to 00d72a7b has its CatchHandler @ 00d72c08 */
        pthread_mutex_unlock(__mutex_00);
      }
                    /* try { // try from 00d72a80 to 00d72a8b has its CatchHandler @ 00d72c34 */
      plVar1 = local_90;
      FUN_00d72c54(local_90,param_1);
                    /* try { // try from 00d72a8c to 00d72a93 has its CatchHandler @ 00d72c40 */
      iVar2 = pthread_mutex_lock(__mutex);
      local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      local_78 = 0x17600000043;
      if (iVar2 != 0) {
                    /* try { // try from 00d72b64 to 00d72b93 has its CatchHandler @ 00d72c40 */
        uVar6 = FUN_01236a60(iVar2);
        local_68 = 0x31;
        local_70 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
        FUN_01236684(iVar2,uVar6,&local_70,&local_80);
      }
      local_90 = *(long **)(param_1 + 0x140);
      plVar4 = *(long **)(param_1 + 0x148);
      *(long **)(param_1 + 0x140) = plVar1;
      *(long **)(param_1 + 0x148) = local_88;
      local_88 = plVar4;
                    /* try { // try from 00d72ab0 to 00d72ab7 has its CatchHandler @ 00d72c30 */
      pthread_mutex_unlock(__mutex);
      if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00d72ad8 to 00d72adf has its CatchHandler @ 00d72c04 */
        (**(code **)(*plVar4 + 0x10))(plVar4);
        iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
        if (iVar2 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      return param_1;
    }
    pplVar5 = (long **)local_58;
  }
  else {
    local_90 = (long *)CONCAT44(local_90._4_4_,iVar2);
  }
  local_78 = 0x17600000043;
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  auVar8 = FUN_009e9458(pplVar5);
  local_68 = 0x31;
  local_70 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
  FUN_01236684(auVar8._0_8_,auVar8._8_8_,&local_70,&local_80);
}

