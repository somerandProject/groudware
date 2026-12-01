// rea decompile_all
// name: FUN_01323198
// address: 0x1323198
// body: available
// range: 0x1323198-0x13236a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13236a4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01323198(long *param_1,undefined8 *param_2,long param_3)

{
  pthread_mutex_t *__mutex;
  undefined8 *puVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  uint *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  ulong local_180;
  undefined8 uStack_178;
  undefined1 local_170 [16];
  char *local_160;
  undefined8 local_158;
  undefined1 *local_150;
  undefined4 local_148;
  undefined1 local_144 [4];
  sockaddr asStack_140 [8];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  FUN_01237c88(asStack_140);
  local_170._0_4_ = 0x80;
  uVar5 = recvfrom(*(int *)*param_1,(void *)*param_2,(long)*(int *)(param_2 + 1),0,asStack_140,
                   (socklen_t *)local_170);
  if ((int)uVar5 < 0) {
    puVar6 = (uint *)__errno();
    uVar2 = *puVar6;
    uVar5 = (ulong)uVar2;
    if ((uVar2 == 0xb) || (uVar2 == 4)) {
      lVar9 = *param_1;
      __mutex = (pthread_mutex_t *)(lVar9 + 0x58);
      iVar4 = pthread_mutex_lock(__mutex);
      local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      uStack_58 = 0x17600000043;
      if (iVar4 != 0) {
        local_70 = (undefined *)CONCAT44(local_70._4_4_,iVar4);
        auVar10 = FUN_009e9458(&local_70);
        local_170._8_4_ = 0x31;
        local_170._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
        FUN_01236684(auVar10._0_8_,auVar10._8_8_,local_170,&local_60);
      }
      uVar2 = *(uint *)(lVar9 + 0x80);
      *(uint *)(lVar9 + 0x80) = uVar2 | 1;
      if ((uVar2 & 1) == 0) {
                    /* try { // try from 013232d0 to 013232d7 has its CatchHandler @ 01323708 */
        pthread_mutex_unlock(__mutex);
        if ((uVar2 >> 0x1b & 1) != 0) {
          FUN_01317f20(param_1[8],*param_1);
        }
      }
      else {
                    /* try { // try from 013234ec to 013234f3 has its CatchHandler @ 01323704 */
        pthread_mutex_unlock(__mutex);
      }
      uVar5 = 0;
      uVar8 = 0x200000000;
    }
    else {
      local_60 = (char *)((long)&uStack_58 + 4);
      uStack_58 = 0;
                    /* try { // try from 013232f8 to 01323327 has its CatchHandler @ 0132370c */
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(local_170,
                   "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                   ,0xcfe00000054,&local_60,0,uVar7);
      FUN_0121c4d4(&local_60);
      if (local_170._0_8_ != 0) {
                    /* try { // try from 01323338 to 01323463 has its CatchHandler @ 01323720 */
        uStack_178 = FUN_01236a60(uVar5);
        uVar7 = local_170._0_8_;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        local_180 = uVar5;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        lVar9 = uVar7 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar9,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x3d;
        local_a0 = "ali::network::low_latency::platform::datagram_socket::do_read";
        local_b0 = local_70;
        FUN_0117d7a0(lVar9,&local_a0,&local_b0);
        FUN_0117dc58(lVar9,&local_c0);
        uVar7 = local_170._0_8_;
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        lVar9 = uVar7 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar9,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x13;
        local_a0 = "\nrecvfrom() failed.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar9,&local_a0,&local_b0);
        FUN_0117dc58(lVar9,&local_c0);
        local_70 = &DAT_0029b1fb;
        local_60 = "Socket";
        uStack_58._0_4_ = 6;
        local_80 = (undefined *)CONCAT44(local_80._4_4_,*(undefined4 *)*param_1);
        uStack_68 = 3;
                    /* try { // try from 01323490 to 013234a3 has its CatchHandler @ 01323700 */
        uVar7 = FUN_008e24ac(local_170,&local_60,&local_70,&local_80);
        local_70 = &DAT_0029b1fb;
        uStack_68 = 3;
        uStack_58 = CONCAT44(uStack_58._4_4_,10);
        local_60 = "Error Code";
                    /* try { // try from 013234c0 to 013234cf has its CatchHandler @ 013236fc */
        FUN_0118d680(uVar7,&local_60,&local_70,&local_180);
      }
      FUN_0109275c(local_170);
      if (uVar2 == 0x5a) {
        uVar5 = 0;
        uVar8 = 0x300000000;
      }
      else {
        if (*(char *)(*param_1 + 0x50) != '\0') {
          FUN_01317e98(&local_70,*param_1 + 0x58);
          if ((*(uint *)(local_70 + 0x28) >> 6 & 1) == 0) {
            local_80 = (undefined *)((ulong)local_80 & 0xffffffff00000000);
            *(uint *)(local_70 + 0x28) = *(uint *)(local_70 + 0x28) | 0x40;
                    /* try { // try from 0132354c to 01323557 has its CatchHandler @ 013236e8 */
            uVar8 = FUN_01237c28(&local_80,uVar5);
            puVar3 = local_70;
            if ((uVar8 & 1) != 0) {
                    /* try { // try from 01323568 to 0132356f has its CatchHandler @ 013236c4 */
              auVar10 = FUN_010ba188(&local_80);
              local_60 = "recv()";
              uStack_58 = CONCAT44(uStack_58._4_4_,6);
                    /* try { // try from 01323584 to 0132358f has its CatchHandler @ 013236c0 */
              FUN_0121c414(auStack_190,&local_60);
              local_150 = local_144;
              local_160 = 
              "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
              ;
              local_148 = 0;
              local_158 = 0xd2200000054;
              local_144[0] = 0;
              local_170 = auVar10;
              FUN_0121c688(&local_150,auStack_190);
                    /* try { // try from 013235cc to 013235d7 has its CatchHandler @ 013236a8 */
              FUN_0114d1a8(puVar3 + 0x30,local_170);
              FUN_0121c4d4(&local_150);
              FUN_0121c4d4(auStack_190);
            }
            puVar3 = local_70;
                    /* try { // try from 013235ec to 013235f3 has its CatchHandler @ 013236e4 */
            uVar7 = FUN_01236a60(uVar5);
            local_60 = "recv()";
            uStack_58 = CONCAT44(uStack_58._4_4_,6);
                    /* try { // try from 01323604 to 0132360f has its CatchHandler @ 013236e0 */
            FUN_0121c414(auStack_1a0,&local_60);
            local_150 = local_144;
            local_160 = 
            "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
            local_148 = 0;
            local_158 = 0xd2600000054;
            local_144[0] = 0;
            local_170._0_8_ = uVar5;
            local_170._8_8_ = uVar7;
            FUN_0121c688(&local_150,auStack_1a0);
                    /* try { // try from 0132364c to 01323657 has its CatchHandler @ 013236c8 */
            FUN_0114d1a8(puVar3 + 0x30,local_170);
            FUN_0121c4d4(&local_150);
            FUN_0121c4d4(auStack_1a0);
          }
          FUN_01317f00(&local_70);
        }
        uVar5 = 0;
        uVar8 = 0x100000000;
      }
    }
  }
  else {
    if (param_3 != 0) {
      puVar1 = (undefined8 *)(param_3 + 7U & 0xfffffffffffffff8);
      if ((puVar1 == (undefined8 *)0x0) || (*(char *)(param_3 + 0x3f) != '\0')) {
        if (*(char *)(param_3 + 0x3f) == '\0') {
          FUN_0121c4d4(puVar1 + 5);
          FUN_0121c4d4(puVar1);
        }
        *(undefined1 *)(param_3 + 0x3f) = 0;
        puVar1[1] = 0;
        *(undefined4 *)(puVar1 + 2) = 0;
        *(undefined1 *)((long)puVar1 + 0xc) = 0;
        *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
        *(undefined2 *)((long)puVar1 + 0x24) = 0;
        puVar1[5] = (long)puVar1 + 0x34;
        puVar1[6] = 0;
        *(undefined8 *)((long)puVar1 + 0x1c) = 0;
        *(undefined8 *)((long)puVar1 + 0x14) = 0;
      }
      FUN_01237eac(asStack_140,puVar1);
    }
    uVar5 = uVar5 & 0xffffffff;
    FUN_013299d8(param_1 + 1,uVar5);
    uVar8 = 0;
  }
  return uVar8 | uVar5;
}

