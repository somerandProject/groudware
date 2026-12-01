// rea decompile_all
// name: FUN_0131ddc4
// address: 0x131ddc4
// body: available
// range: 0x131ddc4-0x131e367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x131e330 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x131e364 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0131ddc4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint *param_4,
                 pthread_mutex_t *param_5,undefined8 param_6)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  char cVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  char *local_128;
  undefined4 local_120;
  undefined1 local_ff;
  int local_f4;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  char *local_e0;
  ulong uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined8 uStack_88;
  
  iVar7 = pthread_mutex_lock(param_5);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  uStack_88 = 0x17600000043;
  if (iVar7 != 0) {
    local_a0 = (char *)CONCAT44(local_a0._4_4_,iVar7);
    auVar14 = FUN_009e9458(&local_a0);
    local_120 = 0x31;
    local_128 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar14._0_8_,auVar14._8_8_,&local_128,&local_90);
  }
  uVar3 = *(uint *)((long)param_5 + 0x40);
  uVar4 = *param_4;
  lVar10 = *(long *)((long)param_5 + 0x38);
  if ((int)uVar3 < 1) {
    uVar12 = 0;
    if (uVar3 != 0) goto LAB_0131de84;
LAB_0131dea4:
    iVar7 = 0;
  }
  else {
    uVar12 = 0;
    uVar13 = uVar3;
    do {
      uVar5 = uVar13 >> 1;
      uVar11 = (uint)uVar12;
      uVar2 = uVar5 + uVar11;
      bVar6 = *(uint *)(lVar10 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3))
              < uVar4;
      if (bVar6) {
        uVar11 = uVar2 + 1;
      }
      uVar12 = (ulong)uVar11;
      uVar13 = uVar13 + ~uVar5;
      if (!bVar6) {
        uVar13 = uVar5;
      }
    } while (0 < (int)uVar13);
    if (uVar11 == uVar3) goto LAB_0131dea4;
LAB_0131de84:
    if (*(uint *)(lVar10 + (-(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3)) != uVar4)
    goto LAB_0131dea4;
    iVar7 = *(int *)(lVar10 + (long)(int)uVar12 * 8 + 4);
  }
                    /* try { // try from 0131dea8 to 0131deaf has its CatchHandler @ 0131e384 */
  pthread_mutex_unlock(param_5);
  local_f4 = iVar7;
  if (iVar7 != 0) {
    local_90 = (char *)((long)&uStack_88 + 4);
    uStack_88 = 0;
                    /* try { // try from 0131ded8 to 0131df03 has its CatchHandler @ 0131e388 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_128,
                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                 ,0x6c400000054,&local_90,0,uVar8);
    FUN_0121c4d4(&local_90);
    pcVar1 = local_128;
    if (local_128 != (char *)0x0) {
      local_f0 = &DAT_0029b1fb;
      local_90 = (char *)0x0;
      uStack_88 = uStack_88 & 0xffffffff00000000;
      uStack_e8 = 3;
      uStack_a8 = CONCAT44(uStack_e4,3);
      local_a0 = (char *)0x0;
      uStack_98 = uStack_98 & 0xffffffff00000000;
      local_b0 = "%{}";
                    /* try { // try from 0131df38 to 0131e01f has its CatchHandler @ 0131e3a0 */
      FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
      pcVar1 = pcVar1 + 0x40;
      uStack_b8 = uStack_88;
      local_c0 = local_90;
      FUN_0117db64(pcVar1,&local_c0);
      local_d0 = "ali::network::low_latency::platform::socket_group_manager::listen_stream";
      local_c8 = 0x48;
      uStack_d8 = uStack_98;
      local_e0 = local_a0;
      FUN_0117d7a0(pcVar1,&local_d0,&local_e0);
      FUN_0117dc58(pcVar1,&local_f0);
      pcVar1 = local_128;
      local_f0 = &DAT_0029b1fb;
      local_90 = (char *)0x0;
      uStack_88 = uStack_88 & 0xffffffff00000000;
      uStack_e8 = 3;
      uStack_a8 = CONCAT44(uStack_e4,3);
      local_a0 = (char *)0x0;
      uStack_98 = uStack_98 & 0xffffffff00000000;
      local_b0 = "%{}";
      FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
      pcVar1 = pcVar1 + 0x40;
      uStack_b8 = uStack_88;
      local_c0 = local_90;
      FUN_0117db64(pcVar1,&local_c0);
      local_c8 = 0x28;
      local_d0 = "\nCreating socket with non-zero TOS byte.";
      uStack_d8 = uStack_98;
      local_e0 = local_a0;
      FUN_0117d7a0(pcVar1,&local_d0,&local_e0);
      FUN_0117dc58(pcVar1,&local_f0);
      local_a0 = "%{}";
      uStack_88 = CONCAT44(uStack_88._4_4_,0xf);
      local_90 = "Type of Service";
      uStack_98 = CONCAT44(uStack_98._4_4_,3);
                    /* try { // try from 0131e040 to 0131e053 has its CatchHandler @ 0131e370 */
      FUN_008e24ac(&local_128,&local_90,&local_a0,&local_f4);
    }
    FUN_0109275c(&local_128);
  }
  local_90 = (char *)((long)&uStack_88 + 4);
  uStack_88 = 0;
                    /* try { // try from 0131e068 to 0131e093 has its CatchHandler @ 0131e38c */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_128,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
               ,0x6ca00000054,&local_90,0,uVar8);
  uVar8 = FUN_0121c4d4(&local_90);
  pcVar1 = local_128;
  if (local_128 == (char *)0x0) {
    cVar9 = (char)param_4[0xc];
LAB_0131e218:
    local_c0 = (char *)0x0;
    if ((cVar9 == '\0') &&
       (uVar12 = FUN_0131c9f4(uVar8,&local_c0,param_3,0,param_4,local_f4,&local_128),
       pcVar1 = local_c0, (uVar12 & 1) != 0)) {
      uVar8 = FUN_0131d334(uVar12,local_c0,param_3,&local_128);
      FUN_0131e3b8(uVar8,pcVar1,&local_128);
      if (local_128 != (char *)0x0) {
                    /* try { // try from 0131e268 to 0131e26f has its CatchHandler @ 0131e36c */
        iVar7 = pthread_mutex_lock((pthread_mutex_t *)(pcVar1 + 0x58));
        uStack_98 = 0x17600000043;
        local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        if (iVar7 != 0) {
                    /* try { // try from 0131e338 to 0131e367 has its CatchHandler @ 0131e36c */
          uVar8 = FUN_01236a60(iVar7);
          uStack_88 = CONCAT44(uStack_88._4_4_,0x31);
          local_90 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar7,uVar8,&local_90,&local_a0);
        }
        iVar7 = *(int *)(pcVar1 + 0x90);
                    /* try { // try from 0131e288 to 0131e28f has its CatchHandler @ 0131e368 */
        pthread_mutex_unlock((pthread_mutex_t *)(pcVar1 + 0x58));
        if (iVar7 == 0) {
          local_ff = 1;
        }
      }
                    /* try { // try from 0131e29c to 0131e2b3 has its CatchHandler @ 0131e374 */
      FUN_0131e788(param_1,param_2,&local_c0,param_6,&local_f4);
      pcVar1 = local_c0;
      goto joined_r0x0131e2b8;
    }
  }
  else {
    local_f0 = &DAT_0029b1fb;
    local_90 = (char *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    uStack_e8 = 3;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (char *)0x0;
    uStack_98 = uStack_98 & 0xffffffff00000000;
    local_b0 = "%{}";
                    /* try { // try from 0131e0c8 to 0131e1af has its CatchHandler @ 0131e3a4 */
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    pcVar1 = pcVar1 + 0x40;
    uStack_b8 = uStack_88;
    local_c0 = local_90;
    FUN_0117db64(pcVar1,&local_c0);
    local_d0 = "ali::network::low_latency::platform::socket_group_manager::listen_stream";
    local_c8 = 0x48;
    uStack_d8 = uStack_98;
    local_e0 = local_a0;
    FUN_0117d7a0(pcVar1,&local_d0,&local_e0);
    FUN_0117dc58(pcVar1,&local_f0);
    pcVar1 = local_128;
    local_f0 = &DAT_0029b1fb;
    local_90 = (char *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    uStack_e8 = 3;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (char *)0x0;
    uStack_98 = uStack_98 & 0xffffffff00000000;
    local_b0 = "%{}";
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    pcVar1 = pcVar1 + 0x40;
    uStack_b8 = uStack_88;
    local_c0 = local_90;
    FUN_0117db64(pcVar1,&local_c0);
    local_c8 = 0x27;
    local_d0 = "\nCannot create listening stream socket.";
    uStack_d8 = uStack_98;
    local_e0 = local_a0;
    FUN_0117d7a0(pcVar1,&local_d0,&local_e0);
    uVar8 = FUN_0117dc58(pcVar1,&local_f0);
    cVar9 = (char)param_4[0xc];
    local_c0 = (char *)0x0;
    if ((cVar9 == '\0') || (local_128 == (char *)0x0)) goto LAB_0131e218;
    local_a0 = "%{}";
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0x2c);
    local_b0 = "Buffered mode of operation is not supported.";
    local_90 = "Reason";
    uStack_98 = CONCAT44(uStack_98._4_4_,3);
    uStack_88 = CONCAT44(uStack_88._4_4_,6);
                    /* try { // try from 0131e1f8 to 0131e25b has its CatchHandler @ 0131e374 */
    FUN_008e22fc(&local_128,&local_90,&local_a0,&local_b0);
  }
  *param_1 = 0;
  pcVar1 = local_c0;
joined_r0x0131e2b8:
  local_c0 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    FUN_01328414(pcVar1);
    operator_delete(pcVar1);
  }
  FUN_0109275c(&local_128);
  return;
}

