// rea decompile_all
// name: FUN_01321e18
// address: 0x1321e18
// body: available
// range: 0x1321e18-0x132297b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1322944 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1322978 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01321e18(undefined8 *param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  int *piVar8;
  ulong *puVar9;
  pthread_mutex_t *ppVar10;
  long lVar11;
  long *plVar12;
  undefined *puVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  char *local_198;
  undefined4 local_190;
  char *local_188;
  undefined4 local_180;
  ulong local_178;
  undefined8 uStack_170;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  undefined1 local_128 [16];
  char *local_118;
  ulong uStack_110;
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined8 local_f8;
  int local_ec;
  int *local_e8;
  undefined8 local_e0;
  int local_d8;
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
  undefined8 uStack_68;
  
  iVar3 = accept(*(int *)*param_2,(sockaddr *)0x0,(socklen_t *)0x0);
  local_d8 = iVar3;
  if (-1 < iVar3) {
    local_ec = 0;
    local_f8 = 0;
    local_e8 = (int *)0x2b61c9;
    local_e0 = 0x13;
    local_128._0_4_ = 1;
                    /* try { // try from 01321e88 to 01321e93 has its CatchHandler @ 01322aa0 */
    iVar4 = ioctl(iVar3,0x5421,local_128);
    if (iVar4 != -1) {
      local_e0 = CONCAT44(local_e0._4_4_,0x28);
      local_e8 = (int *)0x298181;
      local_ec = 1;
                    /* try { // try from 01321eb8 to 01321ecf has its CatchHandler @ 01322a94 */
      iVar4 = setsockopt(iVar3,1,9,&local_ec,4);
      if (iVar4 == 0) {
        local_e0 = CONCAT44(local_e0._4_4_,0x2e);
        local_e8 = (int *)0x28cadb;
                    /* try { // try from 01321ee8 to 01321eff has its CatchHandler @ 01322a78 */
        iVar4 = setsockopt(iVar3,1,0xd,&local_f8,8);
        if (iVar4 == 0) {
          plVar12 = param_2 + 5;
          if ((int)*plVar12 != 0) {
                    /* try { // try from 01322574 to 0132258b has its CatchHandler @ 013229e8 */
            local_ec = (int)*plVar12;
            iVar4 = setsockopt(iVar3,0,1,&local_ec,4);
            puVar5 = (uint *)__errno();
            puVar13 = (undefined *)(ulong)*puVar5;
                    /* try { // try from 0132259c to 013225a3 has its CatchHandler @ 013229e4 */
            uStack_88 = FUN_01236a60(puVar13);
            local_90 = puVar13;
            if (iVar4 != 0) {
                    /* try { // try from 013225ac to 013225c3 has its CatchHandler @ 013229a4 */
              FUN_010ab544(local_128,
                           "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                           ,0xbcb00000054);
              if ((int *)local_128._0_8_ != (int *)0x0) {
                local_130 = 0x44;
                local_138 = "ali::network::low_latency::platform::stream_socket::listener::accept";
                    /* try { // try from 013225e0 to 01322607 has its CatchHandler @ 013229a8 */
                uVar6 = FUN_008b4804(local_128,&local_138);
                local_140 = 0x2a;
                local_148 = "\nFailed to set TOS byte for stream socket.";
                uVar6 = FUN_008b4804(uVar6,&local_148);
                local_70 = "Type of Service";
                uStack_68._0_4_ = 0xf;
                local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
                uStack_78 = 3;
                    /* try { // try from 01322630 to 0132263f has its CatchHandler @ 01322994 */
                uVar6 = FUN_008e24ac(uVar6,&local_70,&local_80,plVar12);
                local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
                uStack_78 = 3;
                local_a0 = "setsockopt(IPPROTO_IP, IP_TOS) failed";
                uStack_98 = CONCAT44(uStack_98._4_4_,0x25);
                local_70 = "Reason";
                uStack_68._0_4_ = 6;
                    /* try { // try from 01322670 to 0132267f has its CatchHandler @ 01322990 */
                uVar6 = FUN_008e22fc(uVar6,&local_70,&local_80,&local_a0);
                local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
                uStack_68 = CONCAT44(uStack_68._4_4_,10);
                local_70 = "Error Code";
                uStack_78 = 3;
                    /* try { // try from 013226a0 to 013226af has its CatchHandler @ 01322988 */
                FUN_0118d680(uVar6,&local_70,&local_80,&local_90);
              }
              FUN_0109275c(local_128);
            }
            if ((int)*plVar12 != 0) {
                    /* try { // try from 013226c4 to 013226db has its CatchHandler @ 013229a0 */
              local_ec = (int)*plVar12;
              iVar4 = setsockopt(iVar3,0x29,0x43,&local_ec,4);
              puVar13 = (undefined *)(ulong)*puVar5;
                    /* try { // try from 013226e4 to 013226eb has its CatchHandler @ 0132299c */
              uStack_88 = FUN_01236a60(puVar13);
              local_90 = puVar13;
              if (iVar4 != 0) {
                    /* try { // try from 013226f4 to 0132270b has its CatchHandler @ 0132298c */
                FUN_010ab544(local_128,
                             "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                             ,0xbdf00000054);
                if ((int *)local_128._0_8_ != (int *)0x0) {
                  local_150 = 0x44;
                  local_158 = "ali::network::low_latency::platform::stream_socket::listener::accept"
                  ;
                    /* try { // try from 01322728 to 0132274f has its CatchHandler @ 01322998 */
                  uVar6 = FUN_008b4804(local_128,&local_158);
                  local_160 = 0x2a;
                  local_168 = "\nFailed to set TOS byte for stream socket.";
                  uVar6 = FUN_008b4804(uVar6,&local_168);
                  local_70 = "Type of Service";
                  uStack_68._0_4_ = 0xf;
                  local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
                  uStack_78 = 3;
                    /* try { // try from 01322778 to 01322787 has its CatchHandler @ 01322984 */
                  uVar6 = FUN_008e24ac(uVar6,&local_70,&local_80,plVar12);
                  local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
                  uStack_78 = 3;
                  local_a0 = "setsockopt(IPPROTO_IPV6, IPV6_TCLASS) failed";
                  uStack_98 = CONCAT44(uStack_98._4_4_,0x2c);
                  local_70 = "Reason";
                  uStack_68._0_4_ = 6;
                    /* try { // try from 013227b8 to 013227c7 has its CatchHandler @ 01322980 */
                  uVar6 = FUN_008e22fc(uVar6,&local_70,&local_80,&local_a0);
                  local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
                  uStack_68 = CONCAT44(uStack_68._4_4_,10);
                  local_70 = "Error Code";
                  uStack_78 = 3;
                    /* try { // try from 013227e8 to 013227f7 has its CatchHandler @ 0132297c */
                  FUN_0118d680(uVar6,&local_70,&local_80,&local_90);
                }
                FUN_0109275c(local_128);
              }
            }
          }
          uVar6 = *(undefined8 *)(*param_2 + 0x48);
                    /* try { // try from 01322808 to 0132280f has its CatchHandler @ 01322a44 */
          piVar8 = operator_new(0xa8);
          *piVar8 = iVar3;
          local_d8 = 0xffffffff;
          *(undefined8 *)(piVar8 + 0x12) = uVar6;
          piVar8[7] = 0;
          piVar8[8] = 0;
          piVar8[5] = 0;
          piVar8[6] = 0;
          piVar8[0xb] = 0;
          piVar8[0xc] = 0;
          piVar8[9] = 0;
          piVar8[10] = 0;
          *(undefined8 *)((long)piVar8 + 0x3b) = 0;
          *(undefined8 *)((long)piVar8 + 0x33) = 0;
          *(undefined1 *)((long)piVar8 + 0x43) = 1;
          piVar8[3] = 0;
          piVar8[4] = 0;
          piVar8[1] = 0;
          piVar8[2] = 0;
          *(undefined1 *)(piVar8 + 0x14) = 0;
                    /* try { // try from 0132284c to 0132284f has its CatchHandler @ 013229fc */
          FUN_0132b014(piVar8 + 0x16);
          piVar8[0x20] = 1;
          piVar8[0x21] = 0;
          piVar8[0x24] = 0;
          piVar8[0x25] = 0;
          piVar8[0x22] = 0;
          piVar8[0x23] = 0;
          piVar8[0x28] = 0;
          piVar8[0x29] = 0;
          piVar8[0x26] = 0;
          piVar8[0x27] = 0;
                    /* try { // try from 0132286c to 01322877 has its CatchHandler @ 013229ec */
          local_128._0_8_ = piVar8;
          FUN_0131dcdc(param_1,param_2 + 3,local_128);
          uVar6 = local_128._0_8_;
          *(undefined4 *)(param_1 + 1) = 0;
          if ((int *)local_128._0_8_ == (int *)0x0) {
            return;
          }
          FUN_01328414(local_128._0_8_);
          operator_delete((void *)uVar6);
          return;
        }
      }
    }
    puVar5 = (uint *)__errno();
    uVar2 = *puVar5;
    local_70 = (char *)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 01321f18 to 01321f43 has its CatchHandler @ 01322aac */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(local_128,
                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                 ,0xbf500000054,&local_70,0,uVar6);
    FUN_0121c4d4(&local_70);
    if ((int *)local_128._0_8_ != (int *)0x0) {
                    /* try { // try from 01321f54 to 0132207f has its CatchHandler @ 01322abc */
      uStack_170 = FUN_01236a60((ulong)uVar2);
      uVar6 = local_128._0_8_;
      local_70 = (char *)0x0;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = (pthread_mutex_t *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      local_178 = (ulong)uVar2;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      piVar8 = (int *)(uVar6 + 0x40);
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(piVar8,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x44;
      local_b0 = "ali::network::low_latency::platform::stream_socket::listener::accept";
      local_c0 = local_80;
      FUN_0117d7a0(piVar8,&local_b0,&local_c0);
      FUN_0117dc58(piVar8,&local_d0);
      uVar6 = local_128._0_8_;
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (pthread_mutex_t *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      piVar8 = (int *)(uVar6 + 0x40);
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(piVar8,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x21;
      local_b0 = "\nFailed to setup accepted socket.";
      local_c0 = local_80;
      FUN_0117d7a0(piVar8,&local_b0,&local_c0);
      FUN_0117dc58(piVar8,&local_d0);
      local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
      local_70 = "Listening Socket";
      uStack_68._0_4_ = 0x10;
      local_90 = (undefined *)CONCAT44(local_90._4_4_,*(undefined4 *)*param_2);
      uStack_78 = 3;
                    /* try { // try from 013220ac to 013220bf has its CatchHandler @ 01322a90 */
      uVar6 = FUN_008e24ac(local_128,&local_70,&local_80,&local_90);
      local_a0 = (char *)CONCAT44(local_a0._4_4_,iVar3);
      local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
      uStack_68._0_4_ = 0xf;
      local_70 = "Accepted Socket";
      uStack_78 = 3;
                    /* try { // try from 013220e0 to 013220ef has its CatchHandler @ 01322a8c */
      uVar6 = FUN_008e24ac(uVar6,&local_70,&local_80,&local_a0);
      local_188 = "Reason";
      local_180 = 6;
      local_198 = "%{} failed";
      local_190 = 10;
                    /* try { // try from 01322118 to 01322127 has its CatchHandler @ 01322a88 */
      uVar6 = FUN_008bcf9c(uVar6,&local_188,&local_198,&local_e8);
      uStack_68 = CONCAT44(uStack_68._4_4_,10);
      local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
      local_70 = "Error Code";
      uStack_78 = 3;
                    /* try { // try from 01322144 to 01322153 has its CatchHandler @ 01322a84 */
      FUN_0118d680(uVar6,&local_70,&local_80,&local_178);
    }
    FUN_0109275c(local_128);
    goto LAB_01322160;
  }
  puVar5 = (uint *)__errno();
  uVar2 = *puVar5;
  piVar8 = (int *)(ulong)uVar2;
  if ((uVar2 == 0xb) || (uVar2 == 4)) {
    lVar11 = *param_2;
    ppVar10 = (pthread_mutex_t *)(lVar11 + 0x58);
                    /* try { // try from 01322198 to 0132219f has its CatchHandler @ 01322a9c */
    iVar3 = pthread_mutex_lock(ppVar10);
    uStack_68 = 0x17600000043;
    local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    if (iVar3 != 0) {
                    /* try { // try from 01322918 to 01322947 has its CatchHandler @ 01322a9c */
      uVar6 = FUN_01236a60(iVar3);
      local_128._8_4_ = 0x31;
      local_128._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar3,uVar6,local_128,&local_70);
    }
    uVar2 = *(uint *)(lVar11 + 0x80);
    *(uint *)(lVar11 + 0x80) = uVar2 | 1;
    if ((uVar2 & 1) == 0) {
                    /* try { // try from 013221cc to 013221d3 has its CatchHandler @ 01322a74 */
      pthread_mutex_unlock(ppVar10);
      if ((uVar2 >> 0x1b & 1) != 0) {
                    /* try { // try from 013221dc to 013221df has its CatchHandler @ 01322a60 */
        FUN_01317f20(param_2[1],*param_2);
      }
    }
    else {
                    /* try { // try from 01322530 to 01322537 has its CatchHandler @ 01322a70 */
      pthread_mutex_unlock(ppVar10);
    }
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 2;
    return;
  }
  local_70 = (char *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 013221f0 to 0132221f has its CatchHandler @ 01322a80 */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(local_128,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
               ,0xc2300000054,&local_70,0,uVar6);
  FUN_0121c4d4(&local_70);
  if ((int *)local_128._0_8_ != (int *)0x0) {
                    /* try { // try from 01322230 to 0132235b has its CatchHandler @ 01322aa8 */
    local_e0 = FUN_01236a60(piVar8);
    uVar6 = local_128._0_8_;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    local_e8 = piVar8;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    piVar1 = (int *)(uVar6 + 0x40);
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(piVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x44;
    local_b0 = "ali::network::low_latency::platform::stream_socket::listener::accept";
    local_c0 = local_80;
    FUN_0117d7a0(piVar1,&local_b0,&local_c0);
    FUN_0117dc58(piVar1,&local_d0);
    uVar6 = local_128._0_8_;
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    piVar1 = (int *)(uVar6 + 0x40);
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(piVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x11;
    local_b0 = "\naccept() failed.";
    local_c0 = local_80;
    FUN_0117d7a0(piVar1,&local_b0,&local_c0);
    FUN_0117dc58(piVar1,&local_d0);
    local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
    local_70 = "Socket";
    uStack_68._0_4_ = 6;
    local_90 = (undefined *)CONCAT44(local_90._4_4_,*(undefined4 *)*param_2);
    uStack_78 = 3;
                    /* try { // try from 01322388 to 0132239b has its CatchHandler @ 01322a68 */
    uVar6 = FUN_008e24ac(local_128,&local_70,&local_80,&local_90);
    local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
    uStack_78 = 3;
    uStack_68 = CONCAT44(uStack_68._4_4_,10);
    local_70 = "Error Code";
                    /* try { // try from 013223b8 to 013223c7 has its CatchHandler @ 01322a64 */
    FUN_0118d680(uVar6,&local_70,&local_80,&local_e8);
  }
  FUN_0109275c(local_128);
  lVar11 = *param_2;
  ppVar10 = (pthread_mutex_t *)(lVar11 + 0x58);
  local_80 = ppVar10;
                    /* try { // try from 013223dc to 013223e3 has its CatchHandler @ 01322a7c */
  iVar3 = pthread_mutex_lock(ppVar10);
  uStack_68 = 0x17600000043;
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  if (iVar3 != 0) {
                    /* try { // try from 0132294c to 0132297b has its CatchHandler @ 01322a7c */
    uVar6 = FUN_01236a60(iVar3);
    local_128._8_4_ = 0x31;
    local_128._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar3,uVar6,local_128,&local_70);
  }
  if ((*(uint *)(lVar11 + 0x80) >> 6 & 1) == 0) {
    local_90 = (undefined *)((ulong)local_90 & 0xffffffff00000000);
    *(uint *)(lVar11 + 0x80) = *(uint *)(lVar11 + 0x80) | 0x40;
                    /* try { // try from 01322414 to 0132241f has its CatchHandler @ 01322a50 */
    uVar7 = FUN_01237c28(&local_90,piVar8);
    if ((uVar7 & 1) != 0) {
                    /* try { // try from 0132242c to 01322433 has its CatchHandler @ 013229e0 */
      auVar14 = FUN_010ba188(&local_90);
      local_70 = "accept()";
      uStack_68 = CONCAT44(uStack_68._4_4_,8);
                    /* try { // try from 01322448 to 01322453 has its CatchHandler @ 013229dc */
      FUN_0121c414(auStack_1a8,&local_70);
      local_108 = local_fc;
      local_118 = 
      "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
      local_100 = 0;
      uStack_110 = 0xc4000000054;
      local_fc[0] = 0;
      local_128 = auVar14;
      FUN_0121c688(&local_108,auStack_1a8);
                    /* try { // try from 01322490 to 0132249b has its CatchHandler @ 013229c4 */
      FUN_0114d1a8(lVar11 + 0x88,local_128);
      FUN_0121c4d4(&local_108);
      FUN_0121c4d4(auStack_1a8);
    }
                    /* try { // try from 013224ac to 013224b3 has its CatchHandler @ 01322a4c */
    uVar7 = FUN_01236a60(piVar8);
    local_70 = "accept()";
    uStack_68 = CONCAT44(uStack_68._4_4_,8);
                    /* try { // try from 013224c4 to 013224cf has its CatchHandler @ 01322a48 */
    FUN_0121c414(auStack_1b8,&local_70);
    local_108 = local_fc;
    local_118 = 
    "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
    local_100 = 0;
    uStack_110 = 0xc4400000054;
    local_fc[0] = 0;
    local_128._0_8_ = piVar8;
    local_128._8_8_ = uVar7;
    FUN_0121c688(&local_108,auStack_1b8);
    iVar3 = *(int *)(lVar11 + 0x90);
    if (iVar3 == *(int *)(lVar11 + 0x94)) {
                    /* try { // try from 0132251c to 0132252b has its CatchHandler @ 013229ac */
      FUN_00d236cc(lVar11 + 0x88,(long)iVar3,0,local_128);
    }
    else {
      puVar9 = (ulong *)(*(long *)(lVar11 + 0x88) + (long)iVar3 * 0x30);
      puVar9[1] = local_128._8_8_;
      *puVar9 = local_128._0_8_;
      puVar9[3] = uStack_110;
      puVar9[2] = (ulong)local_118;
      *(undefined4 *)(puVar9 + 5) = 0;
      *(undefined1 *)((long)puVar9 + 0x2c) = 0;
      puVar9[4] = (ulong)((long)puVar9 + 0x2c);
      FUN_0121c688(puVar9 + 4,&local_108);
      *(int *)(lVar11 + 0x90) = *(int *)(lVar11 + 0x90) + 1;
      ppVar10 = local_80;
    }
    FUN_0121c4d4(&local_108);
    FUN_0121c4d4(auStack_1b8);
    if (ppVar10 != (pthread_mutex_t *)0x0) goto LAB_01322900;
  }
  else {
LAB_01322900:
                    /* try { // try from 01322900 to 01322907 has its CatchHandler @ 01322a6c */
    pthread_mutex_unlock(ppVar10);
  }
  iVar3 = local_d8;
LAB_01322160:
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 1;
  if (-1 < iVar3) {
                    /* try { // try from 0132216c to 01322173 has its CatchHandler @ 01322a98 */
    close(iVar3);
  }
  return;
}

