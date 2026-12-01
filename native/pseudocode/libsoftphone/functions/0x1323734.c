// rea decompile_all
// name: FUN_01323734
// address: 0x1323734
// body: available
// range: 0x1323734-0x1323c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1323c84 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01323734(long *param_1,undefined8 *param_2,long param_3)

{
  pthread_mutex_t *ppVar1;
  ulong uVar2;
  int iVar3;
  socklen_t __addr_len;
  int iVar4;
  ulong uVar5;
  uint *puVar6;
  undefined8 uVar7;
  pthread_mutex_t **pppVar8;
  ulong uVar9;
  void *__buf;
  long lVar10;
  uint uVar11;
  undefined4 uVar12;
  char *pcVar13;
  sockaddr sVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  ulong local_160;
  undefined8 uStack_158;
  sockaddr local_150;
  char *local_140;
  undefined8 local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_124 [84];
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  pthread_mutex_t *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  pthread_mutex_t *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  
  if (param_3 == 0) {
    uVar5 = sendto(*(int *)*param_1,(void *)*param_2,(long)*(int *)(param_2 + 1),0,(sockaddr *)0x0,0
                  );
    if (-1 < (int)uVar5) {
LAB_01323808:
      FUN_01329c4c(param_1 + 1,uVar5 & 0xffffffff);
      uVar9 = 0;
      goto LAB_01323c28;
    }
    uVar12 = 6;
    pcVar13 = "send()";
LAB_01323828:
    puVar6 = (uint *)__errno();
    uVar11 = *puVar6;
    if ((uVar11 == 0xb) || (uVar11 == 4)) {
      lVar10 = *param_1;
      ppVar1 = (pthread_mutex_t *)(lVar10 + 0x58);
      iVar4 = pthread_mutex_lock(ppVar1);
      local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      uStack_68 = 0x17600000043;
      if (iVar4 != 0) {
        local_80 = (pthread_mutex_t *)CONCAT44(local_80._4_4_,iVar4);
        pppVar8 = &local_80;
        goto LAB_01323c64;
      }
      uVar11 = *(uint *)(lVar10 + 0x80);
      *(uint *)(lVar10 + 0x80) = uVar11 | 2;
      if ((uVar11 >> 1 & 1) == 0) {
                    /* try { // try from 0132387c to 01323883 has its CatchHandler @ 01323ce0 */
        pthread_mutex_unlock(ppVar1);
        if ((uVar11 >> 0x1b & 1) != 0) {
          FUN_01317f20(param_1[8],*param_1);
        }
      }
      else {
                    /* try { // try from 01323c18 to 01323c1f has its CatchHandler @ 01323cdc */
        pthread_mutex_unlock(ppVar1);
      }
      uVar5 = 0;
      uVar9 = 0x200000000;
      goto LAB_01323c28;
    }
  }
  else {
    uVar5 = param_3 + 7U & 0xfffffffffffffff8;
    uVar11 = 0x61;
    uVar12 = 8;
    pcVar13 = "sendto()";
    if ((uVar5 != 0) && (*(char *)(param_3 + 0x3f) == '\0')) {
      __buf = (void *)*param_2;
      iVar3 = *(int *)(param_2 + 1);
      iVar4 = *(int *)*param_1;
      (*(code *)**(undefined8 **)((int *)*param_1 + 0x12))(&local_150,uVar5);
      __addr_len = FUN_01238038(&local_150);
      uVar5 = sendto(iVar4,__buf,(long)iVar3,0,&local_150,__addr_len);
      if (-1 < (int)uVar5) goto LAB_01323808;
      uVar12 = 8;
      pcVar13 = "sendto()";
      goto LAB_01323828;
    }
  }
  local_70 = (char *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 013238a4 to 013238d3 has its CatchHandler @ 01323cf0 */
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(&local_150,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
               ,0xd8100000054,&local_70,0,uVar7);
  FUN_0121c4d4(&local_70);
  if (local_150._0_8_ != 0) {
                    /* try { // try from 013238e8 to 01323987 has its CatchHandler @ 01323d08 */
    uStack_158 = FUN_01236a60((ulong)uVar11);
    uVar7 = local_150._0_8_;
    local_70 = (char *)0x0;
    uStack_c8 = 3;
    local_d0 = "%{}";
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_68 = uStack_68 & 0xffffffff00000000;
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    local_160 = (ulong)uVar11;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar10 = uVar7 + 0x40;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(lVar10,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x3e;
    local_b0 = "ali::network::low_latency::platform::datagram_socket::do_write";
    local_c0 = local_80;
    FUN_0117d7a0(lVar10,&local_b0,&local_c0);
    FUN_0117dc58(lVar10,&local_d0);
    uVar7 = local_150._0_8_;
    local_70 = (char *)0x0;
    uStack_c8 = 0xc;
    local_d0 = "\n%{} failed.";
    uStack_88 = CONCAT44(uStack_c4,0xc);
    uStack_68 = uStack_68 & 0xffffffff00000000;
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    local_90 = "\n%{} failed.";
                    /* try { // try from 013239b8 to 01323a0f has its CatchHandler @ 01323d04 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar10 = uVar7 + 0x40;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(lVar10,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_c0 = local_80;
    local_b0 = pcVar13;
    local_a8 = uVar12;
    FUN_0117d7a0(lVar10,&local_b0,&local_c0);
    FUN_0117dc58(lVar10,&local_d0);
    local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
    local_70 = "Socket";
    uStack_68._0_4_ = 6;
    local_90 = (char *)CONCAT44(local_90._4_4_,*(undefined4 *)*param_1);
    uStack_78 = 3;
                    /* try { // try from 01323a3c to 01323a4f has its CatchHandler @ 01323cec */
    uVar7 = FUN_008e24ac(&local_150,&local_70,&local_80,&local_90);
    local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
    uStack_78 = 3;
    uStack_68 = CONCAT44(uStack_68._4_4_,10);
    local_70 = "Error Code";
                    /* try { // try from 01323a6c to 01323a7b has its CatchHandler @ 01323ce8 */
    FUN_0118d680(uVar7,&local_70,&local_80,&local_160);
  }
  FUN_0109275c(&local_150);
  if (uVar11 == 0x5a) {
    uVar5 = 0;
    uVar9 = 0x300000000;
  }
  else {
    lVar10 = *param_1;
    if (*(char *)(lVar10 + 0x50) != '\0') {
      ppVar1 = (pthread_mutex_t *)(lVar10 + 0x58);
      local_80 = ppVar1;
      iVar4 = pthread_mutex_lock(ppVar1);
      local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      uStack_68 = 0x17600000043;
      if (iVar4 != 0) {
        local_90 = (char *)CONCAT44(local_90._4_4_,iVar4);
        pppVar8 = (pthread_mutex_t **)&local_90;
LAB_01323c64:
        uStack_68 = 0x17600000043;
        local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        auVar15 = FUN_009e9458(pppVar8);
        local_150.sa_data[6] = '1';
        local_150.sa_data[7] = '\0';
        local_150.sa_data[8] = '\0';
        local_150.sa_data[9] = '\0';
        local_150._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
        FUN_01236684(auVar15._0_8_,auVar15._8_8_,&local_150,&local_70);
      }
      if ((*(uint *)(lVar10 + 0x80) >> 6 & 1) == 0) {
        uVar9 = (ulong)uVar11;
        local_90 = (char *)((ulong)local_90._4_4_ << 0x20);
        *(uint *)(lVar10 + 0x80) = *(uint *)(lVar10 + 0x80) | 0x40;
                    /* try { // try from 01323ae8 to 01323af3 has its CatchHandler @ 01323cc8 */
        uVar5 = FUN_01237c28(&local_90,uVar9);
        if ((uVar5 & 1) != 0) {
                    /* try { // try from 01323af8 to 01323aff has its CatchHandler @ 01323ca4 */
          sVar14 = (sockaddr)FUN_010ba188(&local_90);
          uStack_68 = CONCAT44(uStack_68._4_4_,uVar12);
                    /* try { // try from 01323b10 to 01323b1b has its CatchHandler @ 01323ca0 */
          local_70 = pcVar13;
          FUN_0121c414(auStack_170,&local_70);
          local_130 = local_124;
          local_140 = 
          "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
          local_128 = 0;
          local_138 = 0xda500000054;
          local_124[0] = 0;
          local_150 = sVar14;
          FUN_0121c688(&local_130,auStack_170);
                    /* try { // try from 01323b58 to 01323b63 has its CatchHandler @ 01323c88 */
          FUN_0114d1a8(lVar10 + 0x88,&local_150);
          FUN_0121c4d4(&local_130);
          FUN_0121c4d4(auStack_170);
        }
                    /* try { // try from 01323b74 to 01323b7b has its CatchHandler @ 01323cc4 */
        uVar7 = FUN_01236a60(uVar9);
        uStack_68 = CONCAT44(uStack_68._4_4_,uVar12);
                    /* try { // try from 01323b88 to 01323b93 has its CatchHandler @ 01323cc0 */
        local_70 = pcVar13;
        FUN_0121c414(auStack_180,&local_70);
        local_140 = 
        "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
        local_130 = local_124;
        local_128 = 0;
        local_138 = 0xda900000054;
        local_124[0] = 0;
        local_150._0_8_ = uVar9;
        local_150.sa_data._6_8_ = uVar7;
        FUN_0121c688(&local_130,auStack_180);
                    /* try { // try from 01323bd0 to 01323bdb has its CatchHandler @ 01323ca8 */
        FUN_0114d1a8(lVar10 + 0x88,&local_150);
        FUN_0121c4d4(&local_130);
        FUN_0121c4d4(auStack_180);
      }
                    /* try { // try from 01323bec to 01323bf3 has its CatchHandler @ 01323ce4 */
      pthread_mutex_unlock(ppVar1);
    }
    uVar5 = 0;
    uVar2 = 0x500000000;
    if (uVar11 != 0x71) {
      uVar2 = 0x100000000;
    }
    uVar9 = 0x400000000;
    if (uVar11 != 0x65) {
      uVar9 = uVar2;
    }
  }
LAB_01323c28:
  return uVar9 | uVar5 & 0xffffffff;
}

