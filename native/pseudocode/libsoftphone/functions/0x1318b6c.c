// rea decompile_all
// name: FUN_01318b6c
// address: 0x1318b6c
// body: available
// range: 0x1318b6c-0x13191c3 inclusive
// range: 0x1319308-0x1319b8f inclusive
// range: 0x1319ce0-0x131a6a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x131a4d0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x131a504 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x131a538 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x131a56c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x131a5a0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x131a5d4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x131a608 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discove
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_01318b6c(long param_1)

{
  char *pcVar1;
  pthread_mutex_t *ppVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  long *plVar7;
  pthread_mutex_t *ppVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  pthread_mutex_t *ppVar17;
  long lVar18;
  ulong uVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  int iVar23;
  long *plVar24;
  long lVar25;
  undefined8 *puVar26;
  long *plVar27;
  void *pvVar28;
  int *piVar29;
  long lVar30;
  int *piVar31;
  undefined4 *puVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long local_11d8;
  long *local_11d0;
  int *local_1188;
  int local_1180;
  pthread_mutex_t *local_1178;
  long *local_1170;
  undefined1 local_1148 [8];
  int *local_1140;
  long *plStack_1138;
  int local_1130 [1024];
  void *local_130;
  undefined8 local_128;
  pthread_mutex_t *local_120;
  undefined8 local_118;
  char *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  void *local_100;
  undefined8 local_f8;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  char *local_e0;
  ulong uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  ulong uStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_98;
  ulong uStack_90;
  char *local_88;
  undefined8 uStack_80;
  int local_68;
  uint local_64;
  
  local_100 = (void *)0x0;
  local_f8 = 0;
                    /* try { // try from 01318ba0 to 01318ba3 has its CatchHandler @ 0131a7e4 */
  iVar10 = dup(*(int *)(param_1 + 0x144));
                    /* try { // try from 01318ba8 to 01318baf has its CatchHandler @ 0131a7cc */
  puVar12 = operator_new(0x88);
  local_88 = (char *)CONCAT44(local_88._4_4_,iVar10);
  puVar12[1] = 0x100000001;
  *puVar12 = &PTR_LAB_013ff7d8;
  puVar26 = puVar12 + 2;
  puVar12[3] = 0;
  *puVar26 = 0;
  puVar12[5] = 0;
  puVar12[4] = 0;
  puVar12[7] = 0;
  puVar12[6] = 0;
  puVar12[9] = 0;
  puVar12[8] = 0;
  puVar12[0xb] = 0;
  puVar12[10] = 0;
  puVar12[0xd] = 0;
  puVar12[0xc] = 0;
  puVar12[0xf] = 0;
  puVar12[0xe] = 0;
  *(undefined8 *)((long)puVar12 + 0x7f) = 0;
                    /* try { // try from 01318be8 to 01318bf3 has its CatchHandler @ 0131a7a8 */
  FUN_01326930(puVar26,&local_88);
                    /* try { // try from 01318bf8 to 01318bfb has its CatchHandler @ 0131a7a4 */
  FUN_0132ac6c((ulong)local_88 & 0xffffffff);
  plVar24 = *(long **)(param_1 + 0x150);
  *(undefined8 **)(param_1 + 0x148) = puVar26;
  *(undefined8 **)(param_1 + 0x150) = puVar12;
  if ((plVar24 != (long *)0x0) && (iVar10 = FUN_013a0a00(0xffffffff,plVar24 + 1), iVar10 == 1)) {
                    /* try { // try from 01318c24 to 01318c2b has its CatchHandler @ 0131a780 */
    (**(code **)(*plVar24 + 0x10))(plVar24);
    iVar10 = FUN_013a0a00(0xffffffff,(long)plVar24 + 0xc);
    if (iVar10 == 1) {
      (**(code **)(*plVar24 + 8))(plVar24);
    }
  }
                    /* try { // try from 01318c50 to 01318c57 has its CatchHandler @ 0131a7a0 */
  FUN_0132ac6c(0xffffffff);
                    /* try { // try from 01318c58 to 01318c63 has its CatchHandler @ 0131a79c */
  FUN_0132aad4(&local_68,&local_100);
  if (local_68 < 0) {
    uVar11 = 0;
    local_108 = 0x18;
    local_110 = "epoll::try_create failed";
  }
  else {
    local_1130[0] = local_68;
                    /* try { // try from 01318c74 to 01318c87 has its CatchHandler @ 0131a788 */
    uVar11 = FUN_0132a52c(local_1130,*(undefined4 *)(param_1 + 0x144),1,0,&local_100);
    local_108 = 0x17;
    local_110 = "epoll->try_add() failed";
  }
  uStack_104 = 0;
                    /* try { // try from 01318cb4 to 01318ccf has its CatchHandler @ 0131a790 */
  FUN_0107f7f8(~uVar11 & 1,&local_110,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
               ,0x41600000054);
  local_1140 = &local_68;
  plVar24 = (long *)(param_1 + 0x158);
  local_88 = (char *)((long)&uStack_80 + 4);
  local_120 = (pthread_mutex_t *)0x0;
  local_118 = 0;
  local_130 = (void *)0x0;
  local_128 = 0;
  local_1148[0] = 0;
  uStack_80 = 0;
  plStack_1138 = plVar24;
                    /* try { // try from 01318cf4 to 01318d1f has its CatchHandler @ 0131a7f8 */
  uVar13 = FUN_0108f990(0);
  FUN_01092b54(&local_1178,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
               ,0x48b00000054,&local_88,0,uVar13);
  FUN_0121c4d4(&local_88);
  ppVar2 = local_1178;
  if (local_1178 != (pthread_mutex_t *)0x0) {
    local_88 = (char *)0x0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    uStack_e8 = 3;
    local_f0 = &DAT_0029b1fb;
    uStack_a8 = (long *)CONCAT44(uStack_e4,3);
    local_98 = (char *)0x0;
    uStack_90 = uStack_90 & 0xffffffff00000000;
    local_b0 = &DAT_0029b1fb;
                    /* try { // try from 01318d60 to 01318e4f has its CatchHandler @ 0131a804 */
    FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
    lVar25 = (long)ppVar2 + 0x40;
    uStack_b8 = uStack_80;
    local_c0 = local_88;
    FUN_0117db64(lVar25,&local_c0);
    local_c8 = 0x46;
    local_d0 = "ali::network::low_latency::platform::socket_group_manager::shared::run";
    uStack_d8 = uStack_90;
    local_e0 = local_98;
    FUN_0117d7a0(lVar25,&local_d0,&local_e0);
    FUN_0117dc58(lVar25,&local_f0);
    ppVar2 = local_1178;
    local_f0 = &DAT_0029b1fb;
    local_88 = (char *)0x0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    uStack_e8 = 3;
    uStack_a8 = (long *)CONCAT44(uStack_e4,3);
    local_98 = (char *)0x0;
    uStack_90 = uStack_90 & 0xffffffff00000000;
    local_b0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
    lVar25 = (long)ppVar2 + 0x40;
    uStack_b8 = uStack_80;
    local_c0 = local_88;
    FUN_0117db64(lVar25,&local_c0);
    local_c8 = 0x10;
    local_d0 = "\nThread started.";
    uStack_d8 = uStack_90;
    local_e0 = local_98;
    FUN_0117d7a0(lVar25,&local_d0,&local_e0);
    FUN_0117dc58(lVar25,&local_f0);
  }
  FUN_0109275c(&local_1178);
  pcVar1 = (char *)((long)&uStack_80 + 4);
  ppVar2 = (pthread_mutex_t *)(param_1 + 0x70);
  local_64 = 0;
  do {
    do {
      while( true ) {
                    /* try { // try from 01318ec8 to 01318ecb has its CatchHandler @ 0131a898 */
        uVar14 = FUN_0131acac(*(undefined8 *)(param_1 + 0x148));
        local_1188 = local_1130;
        uVar15 = 0x7fffffff;
        if ((long)uVar14 < 0x80000000) {
          uVar15 = uVar14 & 0xffffffff;
        }
        local_1178 = (pthread_mutex_t *)CONCAT44(local_1178._4_4_,local_68);
        local_1180 = 0x100;
                    /* try { // try from 01318ef4 to 01318f03 has its CatchHandler @ 0131a894 */
        uVar15 = FUN_0132a95c(&local_1178,&local_1188,uVar15,&local_100);
        if ((uVar15 & 1) != 0) break;
        local_64 = local_64 + 1;
        uStack_80 = 0;
        local_88 = pcVar1;
                    /* try { // try from 0131931c to 01319347 has its CatchHandler @ 0131a880 */
        uVar13 = FUN_0108f990(0);
        FUN_01092c80(&local_1178,
                     "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                     ,0x4a500000054,&local_88,0,uVar13);
        FUN_0121c4d4(&local_88);
        ppVar17 = local_1178;
        if (local_1178 != (pthread_mutex_t *)0x0) {
          local_f0 = &DAT_0029b1fb;
          uStack_e8 = 3;
          uStack_a8 = (long *)CONCAT44(uStack_e4,3);
          local_88 = (char *)0x0;
          uStack_80 = uStack_80 & 0xffffffff00000000;
          local_98 = (char *)0x0;
          uStack_90 = uStack_90 & 0xffffffff00000000;
          local_b0 = &DAT_0029b1fb;
                    /* try { // try from 01319378 to 01319463 has its CatchHandler @ 0131a8cc */
          FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
          lVar25 = (long)ppVar17 + 0x40;
          uStack_b8 = uStack_80;
          local_c0 = local_88;
          FUN_0117db64(lVar25,&local_c0);
          uStack_d8 = uStack_90;
          local_e0 = local_98;
          local_d0 = "ali::network::low_latency::platform::socket_group_manager::shared::run";
          local_c8 = 0x46;
          FUN_0117d7a0(lVar25,&local_d0,&local_e0);
          FUN_0117dc58(lVar25,&local_f0);
          ppVar17 = local_1178;
          local_f0 = &DAT_0029b1fb;
          uStack_e8 = 3;
          uStack_a8 = (long *)CONCAT44(uStack_e4,3);
          local_88 = (char *)0x0;
          uStack_80 = uStack_80 & 0xffffffff00000000;
          local_98 = (char *)0x0;
          uStack_90 = uStack_90 & 0xffffffff00000000;
          local_b0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
          lVar25 = (long)ppVar17 + 0x40;
          uStack_b8 = uStack_80;
          local_c0 = local_88;
          FUN_0117db64(lVar25,&local_c0);
          uStack_d8 = uStack_90;
          local_e0 = local_98;
          local_d0 = "\nepoll->try_wait() failed.";
          local_c8 = 0x1a;
          FUN_0117d7a0(lVar25,&local_d0,&local_e0);
          FUN_0117dc58(lVar25,&local_f0);
          local_98 = "%{}";
          uStack_90._0_4_ = 3;
          local_88 = "Subsequent Error Count";
          uStack_80._0_4_ = 0x16;
                    /* try { // try from 01319480 to 01319493 has its CatchHandler @ 0131a858 */
          uVar13 = FUN_009d2cd4(&local_1178,&local_88,&local_98,&local_64);
          uStack_a8 = (long *)0x0;
                    /* try { // try from 013194a0 to 013194ab has its CatchHandler @ 0131a840 */
          local_b0 = (undefined *)((long)&uStack_a8 + 4);
          FUN_0107ec08(&local_100,&local_b0);
          local_98 = "%{}";
          uStack_90 = CONCAT44(uStack_90._4_4_,3);
          local_88 = "Reason";
          uStack_80 = CONCAT44(uStack_80._4_4_,6);
                    /* try { // try from 013194c8 to 013194db has its CatchHandler @ 0131a844 */
          FUN_008ad3f0(uVar13,&local_88,&local_98,&local_b0);
          FUN_0121c4d4(&local_b0);
        }
        FUN_0109275c(&local_1178);
        if ((int)local_f8 != 0) {
          iVar10 = (int)local_f8 + -1;
          local_f8 = CONCAT44(local_f8._4_4_,iVar10);
          FUN_0121c4d4((long)local_100 + (long)iVar10 * 0x30 + 0x20);
          for (; iVar10 != 0; iVar10 = iVar10 + -1) {
            lVar25 = (long)(int)local_f8;
            local_f8._4_4_ = (int)((ulong)local_f8 >> 0x20);
            local_f8 = CONCAT44(local_f8._4_4_,(int)(lVar25 + -1));
            FUN_0121c4d4((long)local_100 + (lVar25 + -1) * 0x30 + 0x20);
          }
        }
        if (10 < local_64) {
                    /* try { // try from 01319540 to 01319547 has its CatchHandler @ 0131a818 */
          FUN_0132bea0(1000);
        }
      }
      lVar25 = (long)local_1180;
      local_64 = 0;
    } while (local_1180 == 0);
    do {
      while( true ) {
        piVar31 = local_1188;
        lVar25 = lVar25 + -1;
        lVar30 = *(long *)(local_1188 + lVar25 * 4 + 2);
        if (lVar30 != 0) break;
        local_b0 = (undefined *)0x0;
                    /* try { // try from 01318f84 to 01318f8f has its CatchHandler @ 0131a914 */
        read(*(int *)(param_1 + 0x144),&local_b0,8);
        local_128 = local_128 & 0xffffffff00000000;
                    /* try { // try from 01318f94 to 01318f9b has its CatchHandler @ 0131a928 */
        iVar10 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xe0));
        local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        uStack_90 = 0x17600000043;
        if (iVar10 != 0) {
                    /* try { // try from 0131a574 to 0131a5a3 has its CatchHandler @ 0131a920 */
          uVar13 = FUN_01236a60(iVar10);
          uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
          local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar10,uVar13,&local_88,&local_98);
        }
        lVar30 = *(long *)(param_1 + 0x108);
        uVar15 = *(ulong *)(param_1 + 0x110);
        *(void **)(param_1 + 0x108) = local_130;
        *(ulong *)(param_1 + 0x110) = local_128;
        local_130 = (void *)lVar30;
        local_128 = uVar15;
                    /* try { // try from 01318fc8 to 01318fcf has its CatchHandler @ 0131a918 */
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xe0));
        if ((int)local_128 != 0) {
          puVar12 = (undefined8 *)((long)local_130 + (long)(int)local_128 * 8);
          iVar10 = (int)local_128;
          do {
            puVar12 = puVar12 + -1;
                    /* try { // try from 01318ff4 to 01318ff7 has its CatchHandler @ 0131a9ec */
            (**(code **)(*(long *)*puVar12 + 0x18))();
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        local_128 = local_128 & 0xffffffff00000000;
                    /* try { // try from 01319008 to 0131900f has its CatchHandler @ 0131a91c */
        iVar10 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xa8));
        uStack_90 = 0x17600000043;
        local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        if (iVar10 != 0) {
                    /* try { // try from 0131a5a8 to 0131a5d7 has its CatchHandler @ 0131a910 */
          uVar13 = FUN_01236a60(iVar10);
          uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
          local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar10,uVar13,&local_88,&local_98);
        }
        pvVar28 = *(void **)(param_1 + 0xd0);
        uVar15 = *(ulong *)(param_1 + 0xd8);
        *(void **)(param_1 + 0xd0) = local_130;
        *(ulong *)(param_1 + 0xd8) = local_128;
        local_130 = pvVar28;
        local_128 = uVar15;
                    /* try { // try from 01319044 to 0131904b has its CatchHandler @ 0131a924 */
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xa8));
        if ((int)local_128 != 0) {
          puVar12 = (undefined8 *)((long)local_130 + (long)(int)local_128 * 8);
          iVar10 = (int)local_128;
          do {
            puVar12 = puVar12 + -1;
            local_1178 = *(pthread_mutex_t **)(param_1 + 0x148);
            local_1170 = *(long **)(param_1 + 0x150);
            plVar27 = (long *)*puVar12;
            if (local_1170 != (long *)0x0) {
              FUN_013a0a00(1,local_1170 + 1);
            }
                    /* try { // try from 01319098 to 013190a3 has its CatchHandler @ 0131a98c */
            (**(code **)(*plVar27 + 0x10))(plVar27,&local_1178);
            plVar27 = local_1170;
            if ((local_1170 != (long *)0x0) &&
               (iVar23 = FUN_013a0a00(0xffffffff,local_1170 + 1), iVar23 == 1)) {
                    /* try { // try from 013190c8 to 013190cf has its CatchHandler @ 0131a988 */
              (**(code **)(*plVar27 + 0x10))(plVar27);
              iVar23 = FUN_013a0a00(0xffffffff,(long)plVar27 + 0xc);
              if (iVar23 == 1) {
                (**(code **)(*plVar27 + 8))(plVar27);
              }
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
                    /* try { // try from 013190fc to 013190ff has its CatchHandler @ 0131a90c */
        FUN_0131b0a0(*(undefined8 *)(param_1 + 0x148));
LAB_01318f18:
        if ((int)lVar25 == 0) goto LAB_0131954c;
      }
      local_1178 = ppVar2;
                    /* try { // try from 01318f34 to 01318f3b has its CatchHandler @ 0131a95c */
      iVar10 = pthread_mutex_lock(ppVar2);
      local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      uStack_90 = 0x17600000043;
      if (iVar10 != 0) {
                    /* try { // try from 0131a4a4 to 0131a4d3 has its CatchHandler @ 0131a960 */
        uVar13 = FUN_01236a60(iVar10);
        uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
        local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
        FUN_01236684(iVar10,uVar13,&local_88,&local_98);
      }
      iVar10 = *(int *)((long)local_1178 + 0x30);
      if (iVar10 == *(int *)((long)local_1178 + 0x34)) {
                    /* try { // try from 01318f60 to 01318f6f has its CatchHandler @ 0131a8e4 */
        FUN_0132592c(local_1178 + 1,(long)iVar10,0,lVar30,1);
        if (local_1178 != (pthread_mutex_t *)0x0) goto LAB_01319124;
        iVar10 = 0;
      }
      else {
        *(long *)(local_1178[1].__align + (long)iVar10 * 8) = lVar30;
        *(int *)((long)local_1178 + 0x30) = iVar10 + 1;
        iVar10 = 0;
        if (local_1178 != (pthread_mutex_t *)0x0) {
LAB_01319124:
                    /* try { // try from 01319124 to 01319127 has its CatchHandler @ 0131a92c */
          iVar10 = pthread_mutex_unlock(local_1178);
        }
      }
      if (((uint)piVar31[lVar25 * 4] >> 3 & 1) == 0) {
                    /* try { // try from 01319134 to 0131914f has its CatchHandler @ 0131a958 */
        FUN_0131b5cc(&local_b0,iVar10,lVar30);
      }
      else {
        FUN_0131b1ec(&local_b0,iVar10,lVar30);
      }
      if (local_b0 != (undefined *)0x0) {
                    /* try { // try from 01319164 to 0131916b has its CatchHandler @ 013191c4 */
        (**(code **)**(undefined8 **)(local_b0 + 0x28))
                  (*(undefined8 **)(local_b0 + 0x28),&local_1178);
      }
      plVar27 = uStack_a8;
      if ((uStack_a8 == (long *)0x0) ||
         (iVar10 = FUN_013a0a00(0xffffffff,uStack_a8 + 1), iVar10 != 1)) goto LAB_01318f18;
                    /* try { // try from 01319190 to 01319197 has its CatchHandler @ 0131a8c0 */
      (**(code **)(*plVar27 + 0x10))(plVar27);
      iVar10 = FUN_013a0a00(0xffffffff,(long)plVar27 + 0xc);
      if (iVar10 != 1) goto LAB_01318f18;
      (**(code **)(*plVar27 + 8))(plVar27);
    } while ((int)lVar25 != 0);
LAB_0131954c:
                    /* try { // try from 0131954c to 01319553 has its CatchHandler @ 0131a83c */
    iVar10 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x118));
    local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_90 = 0x17600000043;
    if (iVar10 != 0) {
                    /* try { // try from 0131a610 to 0131a63f has its CatchHandler @ 0131a834 */
      uVar13 = FUN_01236a60(iVar10);
      uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
      local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar10,uVar13,&local_88,&local_98);
    }
    uVar11 = *(uint *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x140) = 0;
                    /* try { // try from 01319568 to 0131956f has its CatchHandler @ 0131a838 */
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x118));
    if ((uVar11 & 1) != 0) {
      local_88 = (char *)((long)&uStack_80 + 4);
      uStack_80 = 0;
                    /* try { // try from 0131a094 to 0131a0bf has its CatchHandler @ 0131a7f4 */
      uVar13 = FUN_0108f990(0);
      FUN_01092b54(&local_1178,
                   "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                   ,0x50600000054,&local_88,0,uVar13);
      FUN_0121c4d4(&local_88);
      ppVar2 = local_1178;
      if (local_1178 != (pthread_mutex_t *)0x0) {
        local_f0 = &DAT_0029b1fb;
        local_88 = (char *)0x0;
        uStack_80 = uStack_80 & 0xffffffff00000000;
        uStack_e8 = 3;
        uStack_a8 = (long *)CONCAT44(uStack_e4,3);
        local_98 = (char *)0x0;
        uStack_90 = uStack_90 & 0xffffffff00000000;
        local_b0 = &DAT_0029b1fb;
                    /* try { // try from 0131a0f8 to 0131a1e7 has its CatchHandler @ 0131a800 */
        FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
        lVar25 = (long)ppVar2 + 0x40;
        uStack_b8 = uStack_80;
        local_c0 = local_88;
        FUN_0117db64(lVar25,&local_c0);
        local_c8 = 0x46;
        local_d0 = "ali::network::low_latency::platform::socket_group_manager::shared::run";
        uStack_d8 = uStack_90;
        local_e0 = local_98;
        FUN_0117d7a0(lVar25,&local_d0,&local_e0);
        FUN_0117dc58(lVar25,&local_f0);
        ppVar2 = local_1178;
        local_f0 = &DAT_0029b1fb;
        local_88 = (char *)0x0;
        uStack_80 = uStack_80 & 0xffffffff00000000;
        uStack_e8 = 3;
        uStack_a8 = (long *)CONCAT44(uStack_e4,3);
        local_98 = (char *)0x0;
        uStack_90 = uStack_90 & 0xffffffff00000000;
        local_b0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
        lVar25 = (long)ppVar2 + 0x40;
        uStack_b8 = uStack_80;
        local_c0 = local_88;
        FUN_0117db64(lVar25,&local_c0);
        local_c8 = 0x17;
        local_d0 = "\nExit request detected.";
        uStack_d8 = uStack_90;
        local_e0 = local_98;
        FUN_0117d7a0(lVar25,&local_d0,&local_e0);
        FUN_0117dc58(lVar25,&local_f0);
      }
      FUN_0109275c(&local_1178);
      local_88 = (char *)((long)&uStack_80 + 4);
      uStack_80 = 0;
                    /* try { // try from 0131a1f8 to 0131a223 has its CatchHandler @ 0131a7f0 */
      uVar13 = FUN_0108f990(0);
      FUN_01092b54(&local_1178,
                   "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                   ,0x5dd00000054,&local_88,0,uVar13);
      FUN_0121c4d4(&local_88);
      ppVar2 = local_1178;
      if (local_1178 != (pthread_mutex_t *)0x0) {
        local_f0 = &DAT_0029b1fb;
        local_88 = (char *)0x0;
        uStack_80 = uStack_80 & 0xffffffff00000000;
        uStack_e8 = 3;
        uStack_a8 = (long *)CONCAT44(uStack_e4,3);
        local_98 = (char *)0x0;
        uStack_90 = uStack_90 & 0xffffffff00000000;
        local_b0 = &DAT_0029b1fb;
                    /* try { // try from 0131a258 to 0131a347 has its CatchHandler @ 0131a7fc */
        FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
        lVar25 = (long)ppVar2 + 0x40;
        uStack_b8 = uStack_80;
        local_c0 = local_88;
        FUN_0117db64(lVar25,&local_c0);
        local_c8 = 0x46;
        local_d0 = "ali::network::low_latency::platform::socket_group_manager::shared::run";
        uStack_d8 = uStack_90;
        local_e0 = local_98;
        FUN_0117d7a0(lVar25,&local_d0,&local_e0);
        FUN_0117dc58(lVar25,&local_f0);
        ppVar2 = local_1178;
        local_f0 = &DAT_0029b1fb;
        local_88 = (char *)0x0;
        uStack_80 = uStack_80 & 0xffffffff00000000;
        uStack_e8 = 3;
        uStack_a8 = (long *)CONCAT44(uStack_e4,3);
        local_98 = (char *)0x0;
        uStack_90 = uStack_90 & 0xffffffff00000000;
        local_b0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
        lVar25 = (long)ppVar2 + 0x40;
        uStack_b8 = uStack_80;
        local_c0 = local_88;
        FUN_0117db64(lVar25,&local_c0);
        local_c8 = 0x1d;
        local_d0 = "\nExiting thread as requested.";
        uStack_d8 = uStack_90;
        local_e0 = local_98;
        FUN_0117d7a0(lVar25,&local_d0,&local_e0);
        FUN_0117dc58(lVar25,&local_f0);
        local_98 = "%{}";
        local_b0 = (undefined *)CONCAT44(local_b0._4_4_,*(undefined4 *)(param_1 + 0x160));
        local_88 = "Active Socket Count";
        uStack_90 = CONCAT44(uStack_90._4_4_,3);
        uStack_80 = CONCAT44(uStack_80._4_4_,0x13);
                    /* try { // try from 0131a370 to 0131a383 has its CatchHandler @ 0131a784 */
        FUN_008e24ac(&local_1178,&local_88,&local_98,&local_b0);
      }
      FUN_0109275c(&local_1178);
      FUN_0131b814(local_1148);
      local_1178 = (pthread_mutex_t *)0x0;
      local_1170 = (long *)0x0;
      FUN_0130c968(local_1130,&local_1178,0x100);
      uVar11 = local_128._4_4_;
      lVar25 = (long)(int)local_128._4_4_;
      local_128 = (ulong)local_128._4_4_ << 0x20;
      if (uVar11 != 0) {
        memset(local_130,0,lVar25 << 3);
      }
      if (local_130 != (void *)0x0) {
        operator_delete__(local_130);
      }
      uVar11 = local_118._4_4_;
      lVar25 = (long)(int)local_118._4_4_;
      local_118 = (ulong)local_118._4_4_ << 0x20;
      if (uVar11 != 0) {
        memset(local_120,0,lVar25 << 3);
      }
      if (local_120 != (pthread_mutex_t *)0x0) {
        operator_delete__(local_120);
      }
                    /* try { // try from 0131a3fc to 0131a3ff has its CatchHandler @ 0131a78c */
      FUN_0132aac8(local_68);
      if ((int)local_f8 != 0) {
        iVar10 = (int)local_f8 + -1;
        local_f8 = CONCAT44(local_f8._4_4_,iVar10);
        FUN_0121c4d4((long)local_100 + (long)iVar10 * 0x30 + 0x20);
        for (; iVar10 != 0; iVar10 = iVar10 + -1) {
          lVar25 = (long)(int)local_f8;
          local_f8._4_4_ = (int)((ulong)local_f8 >> 0x20);
          local_f8 = CONCAT44(local_f8._4_4_,(int)(lVar25 + -1));
          FUN_0121c4d4((long)local_100 + (lVar25 + -1) * 0x30 + 0x20);
        }
      }
      if (local_f8._4_4_ != 0) {
        memset(local_100,0,(long)local_f8._4_4_ * 0x30);
      }
      if (local_100 != (void *)0x0) {
        operator_delete__(local_100);
      }
      return;
    }
    iVar10 = *(int *)(param_1 + 0x170);
    if (iVar10 != 0) {
      iVar23 = iVar10;
      while( true ) {
        iVar23 = iVar23 + -1;
        lVar30 = *(long *)(param_1 + 0x168);
        lVar25 = (long)iVar10 + -1;
        *(int *)(param_1 + 0x170) = (int)lVar25;
        pvVar28 = *(void **)(lVar30 + lVar25 * 8);
        if (pvVar28 != (void *)0x0) {
          FUN_01328414(pvVar28);
          operator_delete(pvVar28);
        }
        *(undefined8 *)(lVar30 + lVar25 * 8) = 0xffffffffffffffff;
        if (iVar23 == 0) break;
        iVar10 = *(int *)(param_1 + 0x170);
      }
    }
                    /* try { // try from 013195c0 to 013195c7 has its CatchHandler @ 0131a828 */
    iVar10 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
    uStack_90 = 0x17600000043;
    local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    if (iVar10 != 0) {
                    /* try { // try from 0131a644 to 0131a673 has its CatchHandler @ 0131a82c */
      uVar13 = FUN_01236a60(iVar10);
      uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
      local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar10,uVar13,&local_88,&local_98);
    }
    uVar13 = *(undefined8 *)(param_1 + 0x60);
    uVar33 = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x168);
    *(undefined8 *)(param_1 + 0x168) = uVar13;
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x170);
    *(undefined8 *)(param_1 + 0x170) = uVar33;
                    /* try { // try from 013195fc to 01319603 has its CatchHandler @ 0131a830 */
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
    iVar10 = *(int *)(param_1 + 0x160);
    uVar11 = *(uint *)(param_1 + 0x170);
    uVar15 = (ulong)uVar11;
    lVar25 = (long)iVar10;
    pcVar20 = *(char **)(param_1 + 0x168);
    if (*(int *)(param_1 + 0x164) - iVar10 < (int)uVar11) {
      uStack_80 = CONCAT44(uStack_80._4_4_,uVar11);
                    /* try { // try from 0131962c to 01319637 has its CatchHandler @ 0131a810 */
      local_88 = pcVar20;
      FUN_01327f5c(plVar24,&local_88);
      iVar23 = *(int *)(param_1 + 0x160);
joined_r0x013196a8:
      if (iVar10 != iVar23) {
        lVar25 = lVar25 << 3;
        do {
          puVar32 = *(undefined4 **)(*plVar24 + lVar25);
          local_1178 = (pthread_mutex_t *)CONCAT44(local_1178._4_4_,local_68);
                    /* try { // try from 01319d88 to 01319d9b has its CatchHandler @ 0131a930 */
          FUN_0132a52c(&local_1178,*puVar32,0x40000000,puVar32,0);
                    /* try { // try from 01319da0 to 01319da7 has its CatchHandler @ 0131a944 */
          iVar23 = pthread_mutex_lock((pthread_mutex_t *)(puVar32 + 0x16));
          local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
          uStack_90 = 0x17600000043;
          if (iVar23 != 0) {
                    /* try { // try from 0131a50c to 0131a53b has its CatchHandler @ 0131a93c */
            uVar13 = FUN_01236a60(iVar23);
            uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
            local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
            FUN_01236684(iVar23,uVar13,&local_88,&local_98);
          }
          puVar32[0x20] = puVar32[0x20] | 0x8000000;
                    /* try { // try from 01319dc0 to 01319dc7 has its CatchHandler @ 0131a940 */
          pthread_mutex_unlock((pthread_mutex_t *)(puVar32 + 0x16));
          local_1178 = ppVar2;
                    /* try { // try from 01319dcc to 01319dd3 has its CatchHandler @ 0131a938 */
          iVar23 = pthread_mutex_lock(ppVar2);
          local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
          uStack_90 = 0x17600000043;
          if (iVar23 != 0) {
                    /* try { // try from 0131a540 to 0131a56f has its CatchHandler @ 0131a934 */
            uVar13 = FUN_01236a60(iVar23);
            uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
            local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
            FUN_01236684(iVar23,uVar13,&local_88,&local_98);
          }
          iVar23 = *(int *)((long)local_1178 + 0x30);
          if (iVar23 == *(int *)((long)local_1178 + 0x34)) {
                    /* try { // try from 01319df8 to 01319e07 has its CatchHandler @ 0131a8c4 */
            FUN_0132592c(local_1178 + 1,(long)iVar23,0,puVar32,1);
          }
          else {
            *(undefined4 **)(local_1178[1].__align + (long)iVar23 * 8) = puVar32;
            *(int *)((long)local_1178 + 0x30) = iVar23 + 1;
          }
          if (local_1178 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 01319e2c to 01319e2f has its CatchHandler @ 0131a8c8 */
            pthread_mutex_unlock(local_1178);
          }
          lVar25 = lVar25 + 8;
          iVar10 = iVar10 + 1;
        } while (iVar10 != *(int *)(param_1 + 0x160));
      }
    }
    else if (uVar11 != 0) {
      lVar30 = *plVar24;
      if ((uVar11 < 4) ||
         ((pcVar22 = (char *)(lVar30 + lVar25 * 8),
          pcVar20 < (char *)(lVar30 + (lVar25 + uVar15) * 8) && (pcVar22 < pcVar20 + uVar15 * 8))))
      {
        uVar14 = 0;
        lVar16 = lVar25;
LAB_01319680:
        lVar18 = uVar15 - uVar14;
        pcVar20 = pcVar20 + uVar14 * 8;
        do {
          lVar18 = lVar18 + -1;
          pcVar20[0] = '\0';
          pcVar20[1] = '\0';
          pcVar20[2] = '\0';
          pcVar20[3] = '\0';
          pcVar20[4] = '\0';
          pcVar20[5] = '\0';
          pcVar20[6] = '\0';
          pcVar20[7] = '\0';
          *(undefined8 *)(lVar30 + lVar16 * 8) = *(undefined8 *)pcVar20;
          lVar16 = lVar16 + 1;
          pcVar20 = pcVar20 + 8;
        } while (lVar18 != 0);
      }
      else {
        uVar14 = uVar15 & 0xfffffffc;
        pcVar21 = pcVar20 + 0x10;
        lVar16 = uVar14 + lVar25;
        pcVar22 = pcVar22 + 0x10;
        uVar19 = uVar14;
        do {
          uVar33 = *(undefined8 *)(pcVar21 + -8);
          uVar13 = *(undefined8 *)(pcVar21 + -0x10);
          uVar35 = *(undefined8 *)(pcVar21 + 8);
          uVar34 = *(undefined8 *)pcVar21;
          pcVar21[-8] = '\0';
          pcVar21[-7] = '\0';
          pcVar21[-6] = '\0';
          pcVar21[-5] = '\0';
          pcVar21[-4] = '\0';
          pcVar21[-3] = '\0';
          pcVar21[-2] = '\0';
          pcVar21[-1] = '\0';
          pcVar21[-0x10] = '\0';
          pcVar21[-0xf] = '\0';
          pcVar21[-0xe] = '\0';
          pcVar21[-0xd] = '\0';
          pcVar21[-0xc] = '\0';
          pcVar21[-0xb] = '\0';
          pcVar21[-10] = '\0';
          pcVar21[-9] = '\0';
          pcVar21[8] = '\0';
          pcVar21[9] = '\0';
          pcVar21[10] = '\0';
          pcVar21[0xb] = '\0';
          pcVar21[0xc] = '\0';
          pcVar21[0xd] = '\0';
          pcVar21[0xe] = '\0';
          pcVar21[0xf] = '\0';
          pcVar21[0] = '\0';
          pcVar21[1] = '\0';
          pcVar21[2] = '\0';
          pcVar21[3] = '\0';
          pcVar21[4] = '\0';
          pcVar21[5] = '\0';
          pcVar21[6] = '\0';
          pcVar21[7] = '\0';
          pcVar21 = pcVar21 + 0x20;
          uVar19 = uVar19 - 4;
          *(undefined8 *)(pcVar22 + -8) = uVar33;
          *(undefined8 *)(pcVar22 + -0x10) = uVar13;
          *(undefined8 *)(pcVar22 + 8) = uVar35;
          *(undefined8 *)pcVar22 = uVar34;
          pcVar22 = pcVar22 + 0x20;
        } while (uVar19 != 0);
        if (uVar14 != uVar15) goto LAB_01319680;
      }
      iVar23 = (int)lVar16;
      *(int *)(param_1 + 0x160) = iVar23;
      goto joined_r0x013196a8;
    }
    local_118 = local_118 & 0xffffffff00000000;
                    /* try { // try from 013196b0 to 013196b7 has its CatchHandler @ 0131a824 */
    iVar10 = pthread_mutex_lock(ppVar2);
    local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_90 = 0x17600000043;
    if (iVar10 != 0) {
                    /* try { // try from 0131a678 to 0131a6a7 has its CatchHandler @ 0131a820 */
      uVar13 = FUN_01236a60(iVar10);
      uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
      local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar10,uVar13,&local_88,&local_98);
    }
    ppVar17 = *(pthread_mutex_t **)(param_1 + 0x98);
    uVar15 = *(ulong *)(param_1 + 0xa0);
    *(__pthread_mutex_s **)(param_1 + 0x98) = &local_120->__data;
    *(ulong *)(param_1 + 0xa0) = local_118;
    local_120 = ppVar17;
    local_118 = uVar15;
                    /* try { // try from 013196e4 to 013196eb has its CatchHandler @ 0131a81c */
    pthread_mutex_unlock(ppVar2);
    local_1178 = local_120;
    local_1170 = (long *)CONCAT44(local_1170._4_4_,(int)local_118);
    FUN_013282a8(&local_1178,&DAT_002ce244);
    if ((int)local_118 != 0) {
      bVar9 = false;
      lVar25 = (long)(int)local_118 << 3;
      iVar10 = (int)local_118;
      do {
        piVar31 = *(int **)((long)&local_120->__data + lVar25 + -8);
        if ((iVar10 == 1) || (piVar31 != *(int **)((long)&local_120->__data + lVar25 + -0x10))) {
          ppVar17 = (pthread_mutex_t *)(piVar31 + 0x16);
          local_11d8 = 0;
          local_11d0 = (long *)0x0;
                    /* try { // try from 0131975c to 0131975f has its CatchHandler @ 0131a94c */
          iVar23 = pthread_mutex_lock(ppVar17);
          local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
          uStack_90 = 0x17600000043;
          if (iVar23 != 0) {
                    /* try { // try from 0131a4d8 to 0131a507 has its CatchHandler @ 0131a948 */
            uVar13 = FUN_01236a60(iVar23);
            uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
            local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
            FUN_01236684(iVar23,uVar13,&local_88,&local_98);
          }
          uVar11 = piVar31[0x20];
          if ((int)uVar11 < 0) {
            uStack_80 = 0;
            local_88 = pcVar1;
                    /* try { // try from 01319828 to 01319853 has its CatchHandler @ 0131a8f8 */
            uVar13 = FUN_0108f990(0);
            FUN_01092b54(&local_1178,
                         "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                         ,0x55f00000054,&local_88,0,uVar13);
            FUN_0121c4d4(&local_88);
            ppVar8 = local_1178;
            if (local_1178 != (pthread_mutex_t *)0x0) {
              local_f0 = &DAT_0029b1fb;
              local_88 = (char *)0x0;
              uStack_80 = uStack_80 & 0xffffffff00000000;
              uStack_e8 = 3;
              uStack_a8 = (long *)CONCAT44(uStack_e4,3);
              local_98 = (char *)0x0;
              uStack_90 = uStack_90 & 0xffffffff00000000;
              local_b0 = &DAT_0029b1fb;
                    /* try { // try from 01319888 to 01319977 has its CatchHandler @ 0131a964 */
              FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
              lVar30 = (long)ppVar8 + 0x40;
              uStack_b8 = uStack_80;
              local_c0 = local_88;
              FUN_0117db64(lVar30,&local_c0);
              uStack_d8 = uStack_90;
              local_e0 = local_98;
              local_d0 = "ali::network::low_latency::platform::socket_group_manager::shared::run";
              local_c8 = 0x46;
              FUN_0117d7a0(lVar30,&local_d0,&local_e0);
              FUN_0117dc58(lVar30,&local_f0);
              ppVar8 = local_1178;
              local_f0 = &DAT_0029b1fb;
              local_88 = (char *)0x0;
              uStack_80 = uStack_80 & 0xffffffff00000000;
              uStack_e8 = 3;
              uStack_a8 = (long *)CONCAT44(uStack_e4,3);
              local_98 = (char *)0x0;
              uStack_90 = uStack_90 & 0xffffffff00000000;
              local_b0 = &DAT_0029b1fb;
              FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
              lVar30 = (long)ppVar8 + 0x40;
              uStack_b8 = uStack_80;
              local_c0 = local_88;
              FUN_0117db64(lVar30,&local_c0);
              uStack_d8 = uStack_90;
              local_e0 = local_98;
              local_d0 = "\nClosing socket.";
              local_c8 = 0x10;
              FUN_0117d7a0(lVar30,&local_d0,&local_e0);
              FUN_0117dc58(lVar30,&local_f0);
              local_98 = "%{}";
              local_b0 = (undefined *)CONCAT44(local_b0._4_4_,*piVar31);
              local_88 = "Socket";
              uStack_90 = CONCAT44(uStack_90._4_4_,3);
              uStack_80 = CONCAT44(uStack_80._4_4_,6);
                    /* try { // try from 013199a0 to 013199b3 has its CatchHandler @ 0131a8a0 */
              FUN_008e24ac(&local_1178,&local_88,&local_98,&local_b0);
            }
            FUN_0109275c(&local_1178);
            local_1178 = (pthread_mutex_t *)CONCAT44(local_1178._4_4_,local_68);
                    /* try { // try from 013199c8 to 013199d3 has its CatchHandler @ 0131a8b4 */
            FUN_0132a7fc(&local_1178,*piVar31,0);
            iVar23 = *piVar31;
            *piVar31 = -1;
            if (-1 < iVar23) {
                    /* try { // try from 013199e4 to 013199e7 has its CatchHandler @ 0131a89c */
              close(iVar23);
            }
            uVar11 = 0;
            bVar6 = false;
            bVar9 = true;
          }
          else if ((uVar11 >> 0x1e & 1) == 0) {
            if ((uVar11 >> 6 & 1) != 0) {
              if ((uVar11 & 0x20000020) == 0) goto LAB_01319a98;
              uVar11 = uVar11 & 0xdfffffff;
              piVar31[0x20] = uVar11;
            }
            lVar30 = *(long *)(piVar31 + 0x26);
            plVar27 = *(long **)(piVar31 + 0x28);
            piVar31[0x20] = uVar11 & 0xffffffdf;
            if (plVar27 != (long *)0x0) {
              FUN_013a0a00(1,plVar27 + 1);
            }
            plVar7 = local_11d0;
            local_11d8 = lVar30;
            if (local_11d0 == (long *)0x0) {
              bVar6 = true;
              local_11d0 = plVar27;
            }
            else {
              plVar3 = local_11d0 + 1;
              local_11d0 = plVar27;
              iVar23 = FUN_013a0a00(0xffffffff,plVar3);
              if (iVar23 == 1) {
                    /* try { // try from 013197ec to 013197f3 has its CatchHandler @ 0131a85c */
                (**(code **)(*plVar7 + 0x10))(plVar7);
                iVar23 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
                if (iVar23 == 1) {
                  (**(code **)(*plVar7 + 8))(plVar7);
                }
              }
              bVar6 = true;
            }
          }
          else {
            piVar31[0x20] = uVar11 | 0x80000000;
            local_1178 = ppVar2;
                    /* try { // try from 01319a10 to 01319a17 has its CatchHandler @ 0131a8ac */
            iVar23 = pthread_mutex_lock(ppVar2);
            ppVar8 = local_1178;
            local_98 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
            uStack_90 = 0x17600000043;
            if (iVar23 != 0) {
                    /* try { // try from 0131a5dc to 0131a60b has its CatchHandler @ 0131a8a8 */
              uVar13 = FUN_01236a60(iVar23);
              uStack_80 = CONCAT44(uStack_80._4_4_,0x31);
              local_88 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
              FUN_01236684(iVar23,uVar13,&local_88,&local_98);
            }
            iVar23 = *(int *)((long)local_1178 + 0x30);
            if (iVar23 == *(int *)((long)local_1178 + 0x34)) {
                    /* try { // try from 01319a3c to 01319a4b has its CatchHandler @ 0131a868 */
              FUN_0132592c(local_1178 + 1,(long)iVar23,0,piVar31,1);
              iVar5 = *(int *)((long)ppVar8 + 0x30);
            }
            else {
              iVar5 = iVar23 + 1;
              *(int **)(local_1178[1].__align + (long)iVar23 * 8) = piVar31;
              *(int *)((long)local_1178 + 0x30) = iVar5;
            }
            if (local_1178 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 01319a74 to 01319a77 has its CatchHandler @ 0131a87c */
              pthread_mutex_unlock(local_1178);
            }
            if (iVar5 == 1) {
              local_88 = (char *)0x1;
                    /* try { // try from 01319a8c to 01319a97 has its CatchHandler @ 0131a864 */
              write(*(int *)(param_1 + 0x144),&local_88,8);
            }
LAB_01319a98:
            uVar11 = 0;
            bVar6 = false;
          }
          if (ppVar17 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 01319adc to 01319adf has its CatchHandler @ 0131a8e0 */
            pthread_mutex_unlock(ppVar17);
          }
          if (bVar6) {
            if ((uVar11 >> 6 & 1) == 0) {
              local_1178 = (pthread_mutex_t *)CONCAT44(local_1178._4_4_,local_68);
              uVar4 = 0x40000000;
              if ((uVar11 & 2) != 0) {
                uVar4 = 0x40000004;
              }
                    /* try { // try from 01319b0c to 01319b1b has its CatchHandler @ 0131a8a4 */
              FUN_0132a694(&local_1178,*piVar31,uVar4 | uVar11 & 1,piVar31,0);
            }
            if ((uVar11 & 0x60) != 0) {
                    /* try { // try from 01319b34 to 01319b3b has its CatchHandler @ 01319b90 */
              (**(code **)**(undefined8 **)(local_11d8 + 0x28))
                        (*(undefined8 **)(local_11d8 + 0x28),&local_1178);
            }
          }
          plVar27 = local_11d0;
          if ((local_11d0 != (long *)0x0) &&
             (iVar23 = FUN_013a0a00(0xffffffff,local_11d0 + 1), iVar23 == 1)) {
                    /* try { // try from 01319b60 to 01319b67 has its CatchHandler @ 0131a8b0 */
            (**(code **)(*plVar27 + 0x10))(plVar27);
            iVar23 = FUN_013a0a00(0xffffffff,(long)plVar27 + 0xc);
            if (iVar23 == 1) {
              (**(code **)(*plVar27 + 8))(plVar27);
            }
          }
        }
        lVar25 = lVar25 + -8;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      if (bVar9) {
        uVar11 = *(uint *)(param_1 + 0x160);
        uVar15 = (ulong)uVar11;
        if (uVar11 == 0) {
          iVar10 = 0;
        }
        else {
          puVar26 = *(undefined8 **)(param_1 + 0x158);
          uVar14 = 0;
          puVar12 = puVar26;
          do {
            piVar31 = (int *)*puVar12;
            if (-1 < *piVar31) {
              uVar19 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
              *puVar12 = 0;
              uVar14 = (ulong)((int)uVar14 + 1);
              piVar29 = *(int **)((long)puVar26 + uVar19);
              *(int **)((long)puVar26 + uVar19) = piVar31;
              if (piVar29 != piVar31 && piVar29 != (int *)0x0) {
                FUN_01328414(piVar29);
                operator_delete(piVar29);
              }
            }
            iVar10 = (int)uVar14;
            uVar15 = uVar15 - 1;
            puVar12 = puVar12 + 1;
          } while (uVar15 != 0);
        }
        if (uVar11 - iVar10 != 0) {
          iVar23 = iVar10 - uVar11;
          do {
            lVar30 = *(long *)(param_1 + 0x158);
            lVar25 = (long)*(int *)(param_1 + 0x160) + -1;
            *(int *)(param_1 + 0x160) = (int)lVar25;
            pvVar28 = *(void **)(lVar30 + lVar25 * 8);
            if (pvVar28 != (void *)0x0) {
              FUN_01328414(pvVar28);
              operator_delete(pvVar28);
            }
            bVar9 = iVar23 != -1;
            iVar23 = iVar23 + 1;
            *(undefined8 *)(lVar30 + lVar25 * 8) = 0xffffffffffffffff;
          } while (bVar9);
        }
        local_11d8 = CONCAT44(local_11d8._4_4_,uVar11 - iVar10);
        uStack_80 = 0;
        local_88 = pcVar1;
                    /* try { // try from 01319e90 to 01319ebb has its CatchHandler @ 0131a814 */
        uVar13 = FUN_0108f990(0);
        FUN_01092b54(&local_1178,
                     "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                     ,0x5d500000054,&local_88,0,uVar13);
        FUN_0121c4d4(&local_88);
        ppVar17 = local_1178;
        if (local_1178 != (pthread_mutex_t *)0x0) {
          local_f0 = &DAT_0029b1fb;
          uStack_e8 = 3;
          uStack_a8 = (long *)CONCAT44(uStack_e4,3);
          local_88 = (char *)0x0;
          uStack_80 = uStack_80 & 0xffffffff00000000;
          local_98 = (char *)0x0;
          uStack_90 = uStack_90 & 0xffffffff00000000;
          local_b0 = &DAT_0029b1fb;
                    /* try { // try from 01319ef8 to 01319fe3 has its CatchHandler @ 0131a860 */
          FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
          lVar25 = (long)ppVar17 + 0x40;
          uStack_b8 = uStack_80;
          local_c0 = local_88;
          FUN_0117db64(lVar25,&local_c0);
          uStack_d8 = uStack_90;
          local_e0 = local_98;
          local_d0 = "ali::network::low_latency::platform::socket_group_manager::shared::run";
          local_c8 = 0x46;
          FUN_0117d7a0(lVar25,&local_d0,&local_e0);
          FUN_0117dc58(lVar25,&local_f0);
          ppVar17 = local_1178;
          local_f0 = &DAT_0029b1fb;
          uStack_e8 = 3;
          uStack_a8 = (long *)CONCAT44(uStack_e4,3);
          local_88 = (char *)0x0;
          uStack_80 = uStack_80 & 0xffffffff00000000;
          local_98 = (char *)0x0;
          uStack_90 = uStack_90 & 0xffffffff00000000;
          local_b0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
          lVar25 = (long)ppVar17 + 0x40;
          uStack_b8 = uStack_80;
          local_c0 = local_88;
          FUN_0117db64(lVar25,&local_c0);
          uStack_d8 = uStack_90;
          local_e0 = local_98;
          local_d0 = "\nClosed some sockets.";
          local_c8 = 0x15;
          FUN_0117d7a0(lVar25,&local_d0,&local_e0);
          FUN_0117dc58(lVar25,&local_f0);
          local_98 = "%{}";
          uStack_90._0_4_ = 3;
          uStack_80._0_4_ = 0x13;
          local_88 = "Closed Socket Count";
                    /* try { // try from 0131a000 to 0131a013 has its CatchHandler @ 0131a80c */
          uVar13 = FUN_008e24ac(&local_1178,&local_88,&local_98,&local_11d8);
          uStack_80 = CONCAT44(uStack_80._4_4_,0x13);
          local_98 = "%{}";
          local_b0 = (undefined *)CONCAT44(local_b0._4_4_,*(undefined4 *)(param_1 + 0x160));
          local_88 = "Active Socket Count";
          uStack_90 = CONCAT44(uStack_90._4_4_,3);
                    /* try { // try from 0131a034 to 0131a043 has its CatchHandler @ 0131a808 */
          FUN_008e24ac(uVar13,&local_88,&local_98,&local_b0);
        }
        FUN_0109275c(&local_1178);
      }
    }
  } while( true );
}

