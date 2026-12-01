// rea decompile_all
// name: FUN_0131d334
// address: 0x131d334
// body: available
// range: 0x131d334-0x131d7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x131d7b4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0131d334(undefined8 param_1,undefined4 *param_2,long param_3,long *param_4)

{
  int iVar1;
  uint *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  pthread_mutex_t **pppVar5;
  undefined1 (*pauVar6) [16];
  ulong *puVar7;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *ppVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 local_120;
  undefined4 local_118;
  pthread_mutex_t *local_110;
  undefined8 local_108;
  undefined1 local_100 [16];
  char *local_f0;
  ulong local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [84];
  char *local_80;
  undefined8 local_78;
  
  if (*(char *)(param_3 + 0x3f) == '\x01') {
    return 1;
  }
  __mutex = (pthread_mutex_t *)(param_2 + 0x16);
  iVar1 = pthread_mutex_lock(__mutex);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_78 = 0x17600000043;
  if (iVar1 == 0) {
    iVar1 = param_2[0x24];
                    /* try { // try from 0131d39c to 0131d3a3 has its CatchHandler @ 0131d80c */
    pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
      return 1;
    }
    ppVar8 = (pthread_mutex_t *)0x61;
    uVar4 = param_3 + 7U & 0xfffffffffffffff8;
    if ((uVar4 != 0) && (*(char *)(param_3 + 0x3f) == '\0')) {
      if (((*(int *)(uVar4 + 8) == 0 && *(int *)(uVar4 + 0x10) == 0) &&
          ((((*(short *)(uVar4 + 0x14) == 0 && (*(short *)(uVar4 + 0x16) == 0)) &&
            (*(short *)(uVar4 + 0x18) == 0)) &&
           ((*(short *)(uVar4 + 0x1a) == 0 && (*(short *)(uVar4 + 0x1c) == 0)))))) &&
         ((*(short *)(uVar4 + 0x1e) == 0 &&
          (((*(short *)(uVar4 + 0x20) == 0 && (*(short *)(uVar4 + 0x22) == 0)) &&
           (*(short *)(uVar4 + 0x24) == 0)))))) {
        return 1;
      }
      local_80 = (char *)CONCAT44(local_80._4_4_,*param_2);
      (*(code *)**(undefined8 **)(param_2 + 0x12))(local_100);
      iVar1 = FUN_0131ff34(&local_80,local_100);
      if (iVar1 == 0) {
        return 1;
      }
      puVar2 = (uint *)__errno();
      ppVar8 = (pthread_mutex_t *)(ulong)*puVar2;
    }
    if (*param_4 != 0) {
      local_108 = FUN_01236a60(ppVar8);
      local_100._0_8_ = "Local Address";
      local_100._8_4_ = 0xd;
      local_80 = "%{}";
      local_78._0_4_ = 3;
      local_110 = ppVar8;
      uVar3 = FUN_00dc744c(param_4,local_100,&local_80,param_3);
      local_118 = 0xd;
      local_120 = "bind() failed";
      local_100._0_8_ = "Reason";
      local_80 = "%{}";
      local_100._8_4_ = 6;
      local_78._0_4_ = 3;
      uVar3 = FUN_008e22fc(uVar3,local_100,&local_80,&local_120);
      local_80 = "%{}";
      local_100._0_8_ = "Error Code";
      local_100._8_4_ = 10;
      local_78 = CONCAT44(local_78._4_4_,3);
      FUN_0118d680(uVar3,local_100,&local_80,&local_110);
    }
    local_110 = __mutex;
    iVar1 = pthread_mutex_lock(__mutex);
    local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_78 = 0x17600000043;
    if (iVar1 == 0) {
      local_120 = (char *)((ulong)local_120._4_4_ << 0x20);
      param_2[0x20] = param_2[0x20] | 0x40;
                    /* try { // try from 0131d570 to 0131d57b has its CatchHandler @ 0131d7f8 */
      uVar4 = FUN_01237c28(&local_120,ppVar8);
      if ((uVar4 & 1) != 0) {
                    /* try { // try from 0131d590 to 0131d597 has its CatchHandler @ 0131d7e8 */
        auVar9 = FUN_010ba188(&local_120);
        local_80 = "bind()";
        local_78 = CONCAT44(local_78._4_4_,6);
                    /* try { // try from 0131d5ac to 0131d5b7 has its CatchHandler @ 0131d7e4 */
        FUN_0121c414(auStack_130,&local_80);
        local_e0 = local_d4;
        local_f0 = 
        "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
        local_d8 = 0;
        local_e8 = 0x93200000054;
        local_d4[0] = 0;
        local_100 = auVar9;
        FUN_0121c688(&local_e0,auStack_130);
        iVar1 = param_2[0x24];
        if (iVar1 == param_2[0x25]) {
                    /* try { // try from 0131d604 to 0131d613 has its CatchHandler @ 0131d7b8 */
          FUN_00d236cc(param_2 + 0x22,(long)iVar1,0,local_100);
        }
        else {
          pauVar6 = (undefined1 (*) [16])(*(long *)(param_2 + 0x22) + (long)iVar1 * 0x30);
          *pauVar6 = local_100;
          *(ulong *)(pauVar6[1] + 8) = local_e8;
          *(char **)pauVar6[1] = local_f0;
          *(undefined4 *)(pauVar6[2] + 8) = 0;
          pauVar6[2][0xc] = 0;
          *(undefined1 **)pauVar6[2] = pauVar6[2] + 0xc;
          FUN_0121c688(pauVar6 + 2,&local_e0);
          param_2[0x24] = param_2[0x24] + 1;
          __mutex = local_110;
        }
        FUN_0121c4d4(&local_e0);
        FUN_0121c4d4(auStack_130);
      }
                    /* try { // try from 0131d670 to 0131d677 has its CatchHandler @ 0131d7f4 */
      uVar4 = FUN_01236a60(ppVar8);
      local_80 = "bind()";
      local_78 = CONCAT44(local_78._4_4_,6);
                    /* try { // try from 0131d688 to 0131d693 has its CatchHandler @ 0131d7f0 */
      FUN_0121c414(auStack_140,&local_80);
      local_e0 = local_d4;
      local_f0 = 
      "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
      local_d8 = 0;
      local_e8 = 0x93600000054;
      local_d4[0] = 0;
      local_100._0_8_ = ppVar8;
      local_100._8_8_ = uVar4;
      FUN_0121c688(&local_e0,auStack_140);
      iVar1 = *(int *)((long)__mutex + 0x38);
      if (iVar1 == *(int *)((long)__mutex + 0x3c)) {
                    /* try { // try from 0131d6e0 to 0131d6ef has its CatchHandler @ 0131d7cc */
        FUN_00d236cc((long)__mutex + 0x30,(long)iVar1,0,local_100);
      }
      else {
        puVar7 = (ulong *)(*(long *)((long)__mutex + 0x30) + (long)iVar1 * 0x30);
        puVar7[1] = local_100._8_8_;
        *puVar7 = local_100._0_8_;
        puVar7[3] = local_e8;
        puVar7[2] = (ulong)local_f0;
        *(undefined4 *)(puVar7 + 5) = 0;
        *(undefined1 *)((long)puVar7 + 0x2c) = 0;
        puVar7[4] = (ulong)((long)puVar7 + 0x2c);
        FUN_0121c688(puVar7 + 4,&local_e0);
        *(int *)((long)__mutex + 0x38) = *(int *)((long)__mutex + 0x38) + 1;
        __mutex = local_110;
      }
      FUN_0121c4d4(&local_e0);
      FUN_0121c4d4(auStack_140);
      if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 0131d750 to 0131d757 has its CatchHandler @ 0131d7ec */
        pthread_mutex_unlock(__mutex);
      }
      return 1;
    }
    local_120 = (char *)CONCAT44(local_120._4_4_,iVar1);
    pppVar5 = (pthread_mutex_t **)&local_120;
  }
  else {
    local_110 = (pthread_mutex_t *)CONCAT44(local_110._4_4_,iVar1);
    pppVar5 = &local_110;
  }
  local_78 = 0x17600000043;
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  auVar9 = FUN_009e9458(pppVar5);
  local_100._8_4_ = 0x31;
  local_100._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
  FUN_01236684(auVar9._0_8_,auVar9._8_8_,local_100,&local_80);
}

