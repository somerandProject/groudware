// rea decompile_all
// name: FUN_0131e3b8
// address: 0x131e3b8
// body: available
// range: 0x131e3b8-0x131e72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x131e720 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0131e3b8(undefined8 param_1,int *param_2,long *param_3)

{
  int iVar1;
  uint *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  pthread_mutex_t **pppVar5;
  undefined1 (*pauVar6) [16];
  ulong *puVar7;
  pthread_mutex_t *ppVar8;
  pthread_mutex_t *__mutex;
  undefined1 auVar9 [16];
  undefined8 local_e0;
  undefined4 local_d8;
  pthread_mutex_t *local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 local_a0 [16];
  char *local_90;
  ulong local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  char *local_70;
  undefined8 local_68;
  
  pppVar5 = (pthread_mutex_t **)&local_e0;
  __mutex = (pthread_mutex_t *)(param_2 + 0x16);
  iVar1 = pthread_mutex_lock(__mutex);
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (iVar1 != 0) {
    local_d0 = (pthread_mutex_t *)CONCAT44(local_d0._4_4_,iVar1);
    pppVar5 = &local_d0;
LAB_0131e700:
    local_68 = 0x17600000043;
    local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    auVar9 = FUN_009e9458(pppVar5);
    local_a0._8_4_ = 0x31;
    local_a0._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar9._0_8_,auVar9._8_8_,local_a0,&local_70);
  }
  iVar1 = param_2[0x24];
                    /* try { // try from 0131e40c to 0131e413 has its CatchHandler @ 0131e784 */
  pthread_mutex_unlock(__mutex);
  if (iVar1 == 0) {
    iVar1 = listen(*param_2,0x80);
    if (iVar1 != 0) {
      puVar2 = (uint *)__errno();
      ppVar8 = (pthread_mutex_t *)(ulong)*puVar2;
      local_d0 = __mutex;
      iVar1 = pthread_mutex_lock(__mutex);
      local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      local_68 = 0x17600000043;
      if (iVar1 != 0) {
        local_e0 = (char *)CONCAT44(local_e0._4_4_,iVar1);
        goto LAB_0131e700;
      }
      local_e0 = (char *)((ulong)local_e0._4_4_ << 0x20);
      param_2[0x20] = param_2[0x20] | 0x40;
                    /* try { // try from 0131e47c to 0131e487 has its CatchHandler @ 0131e770 */
      uVar3 = FUN_01237c28(&local_e0,ppVar8);
      if ((uVar3 & 1) != 0) {
                    /* try { // try from 0131e49c to 0131e4a3 has its CatchHandler @ 0131e760 */
        auVar9 = FUN_010ba188(&local_e0);
        local_70 = "listen()";
        local_68 = CONCAT44(local_68._4_4_,8);
                    /* try { // try from 0131e4b8 to 0131e4c3 has its CatchHandler @ 0131e75c */
        FUN_0121c414(auStack_b0,&local_70);
        local_80 = local_74;
        local_90 = 
        "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
        local_78 = 0;
        local_88 = 0x9b600000054;
        local_74[0] = 0;
        local_a0 = auVar9;
        FUN_0121c688(&local_80,auStack_b0);
        iVar1 = param_2[0x24];
        if (iVar1 == param_2[0x25]) {
                    /* try { // try from 0131e510 to 0131e51f has its CatchHandler @ 0131e730 */
          FUN_00d236cc(param_2 + 0x22,(long)iVar1,0,local_a0);
        }
        else {
          pauVar6 = (undefined1 (*) [16])(*(long *)(param_2 + 0x22) + (long)iVar1 * 0x30);
          *pauVar6 = local_a0;
          *(ulong *)(pauVar6[1] + 8) = local_88;
          *(char **)pauVar6[1] = local_90;
          *(undefined4 *)(pauVar6[2] + 8) = 0;
          pauVar6[2][0xc] = 0;
          *(undefined1 **)pauVar6[2] = pauVar6[2] + 0xc;
          FUN_0121c688(pauVar6 + 2,&local_80);
          param_2[0x24] = param_2[0x24] + 1;
          __mutex = local_d0;
        }
        FUN_0121c4d4(&local_80);
        FUN_0121c4d4(auStack_b0);
      }
                    /* try { // try from 0131e57c to 0131e583 has its CatchHandler @ 0131e76c */
      uVar3 = FUN_01236a60(ppVar8);
      local_70 = "listen()";
      local_68 = CONCAT44(local_68._4_4_,8);
                    /* try { // try from 0131e594 to 0131e59f has its CatchHandler @ 0131e768 */
      FUN_0121c414(auStack_c0,&local_70);
      local_80 = local_74;
      local_90 = 
      "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
      local_78 = 0;
      local_88 = 0x9ba00000054;
      local_74[0] = 0;
      local_a0._0_8_ = ppVar8;
      local_a0._8_8_ = uVar3;
      FUN_0121c688(&local_80,auStack_c0);
      iVar1 = *(int *)((long)__mutex + 0x38);
      if (iVar1 == *(int *)((long)__mutex + 0x3c)) {
                    /* try { // try from 0131e5ec to 0131e5fb has its CatchHandler @ 0131e744 */
        FUN_00d236cc((long)__mutex + 0x30,(long)iVar1,0,local_a0);
      }
      else {
        puVar7 = (ulong *)(*(long *)((long)__mutex + 0x30) + (long)iVar1 * 0x30);
        puVar7[1] = local_a0._8_8_;
        *puVar7 = local_a0._0_8_;
        puVar7[3] = local_88;
        puVar7[2] = (ulong)local_90;
        *(undefined4 *)(puVar7 + 5) = 0;
        *(undefined1 *)((long)puVar7 + 0x2c) = 0;
        puVar7[4] = (ulong)((long)puVar7 + 0x2c);
        FUN_0121c688(puVar7 + 4,&local_80);
        *(int *)((long)__mutex + 0x38) = *(int *)((long)__mutex + 0x38) + 1;
        __mutex = local_d0;
      }
      FUN_0121c4d4(&local_80);
      FUN_0121c4d4(auStack_c0);
      if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 0131e65c to 0131e663 has its CatchHandler @ 0131e764 */
        pthread_mutex_unlock(__mutex);
      }
      if (*param_3 != 0) {
        uStack_c8 = FUN_01236a60(ppVar8);
        local_d8 = 0xf;
        local_e0 = "listen() failed";
        local_a0._0_8_ = "Reason";
        local_a0._8_4_ = 6;
        local_70 = "%{}";
        local_68._0_4_ = 3;
        local_d0 = ppVar8;
        uVar4 = FUN_008e22fc(param_3,local_a0,&local_70,&local_e0);
        local_70 = "%{}";
        local_a0._0_8_ = "Error Code";
        local_a0._8_4_ = 10;
        local_68 = CONCAT44(local_68._4_4_,3);
        FUN_0118d680(uVar4,local_a0,&local_70,&local_d0);
      }
    }
  }
  return 1;
}

