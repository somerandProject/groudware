// rea decompile_all
// name: FUN_0131b814
// address: 0x131b814
// body: available
// range: 0x131b814-0x131b9d7 inclusive
// range: 0x131b9e8-0x131bf67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x131bf64 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0131b814(char *param_1)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  long *plVar4;
  bool bVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  int *piVar13;
  int iVar14;
  undefined1 local_2f0 [16];
  char *local_2e0;
  undefined8 local_2d8;
  undefined1 *local_2d0;
  undefined8 uStack_2c8;
  char *local_2c0;
  undefined8 local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  undefined *local_2a0;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined8 local_290;
  undefined8 uStack_288;
  char *local_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined *local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 local_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined *local_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 local_220;
  undefined8 uStack_218;
  char *local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 local_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  undefined *local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 local_190;
  undefined8 uStack_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined *local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined *local_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined *local_120;
  ulong uStack_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined8 uStack_f8;
  undefined *local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  ulong uStack_d8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_98;
  long *plStack_90;
  char *local_88;
  undefined8 uStack_80;
  
  pcVar10 = param_1;
  if (*param_1 == '\0') {
    local_88 = (char *)((long)&uStack_80 + 4);
    uStack_80 = 0;
                    /* try { // try from 0131b874 to 0131b8a3 has its CatchHandler @ 0131c16c */
    uVar9 = FUN_0108f990(0);
    FUN_01092b54(local_2f0,
                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                 ,0x42a00000054,&local_88,0,uVar9);
    FUN_0121c4d4(&local_88);
    uVar9 = local_2f0._0_8_;
    if (local_2f0._0_8_ != 0) {
      local_f0 = &DAT_0029b1fb;
      local_88 = (char *)0x0;
      uStack_80 = uStack_80 & 0xffffffff00000000;
      uStack_e8 = CONCAT44(uStack_e8._4_4_,3);
      local_98 = (undefined *)0x0;
      plStack_90 = (long *)((ulong)plStack_90 & 0xffffffff00000000);
      uStack_a8 = uStack_e8;
      local_b0 = "%{}";
                    /* try { // try from 0131b8e4 to 0131b947 has its CatchHandler @ 0131c184 */
      FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
      lVar11 = uVar9 + 0x40;
      uStack_b8 = uStack_80;
      local_c0 = local_88;
      FUN_0117db64(lVar11,&local_c0);
      uStack_c8 = 0x6b;
      local_d0 = 
      "ali::network::low_latency::platform::socket_group_manager::shared::run::deregister_and_fail_sockets_on_exit"
      ;
      uStack_d8 = (ulong)plStack_90;
      local_e0 = local_98;
      FUN_0117d7a0(lVar11,&local_d0,&local_e0);
      FUN_0117dc58(lVar11,&local_f0);
      local_98 = &DAT_0029b1fb;
      local_88 = "Active Socket Count";
      uStack_80 = CONCAT44(uStack_80._4_4_,0x13);
      local_b0 = (char *)CONCAT44(local_b0._4_4_,*(undefined4 *)(*(long *)(param_1 + 0x10) + 8));
      plStack_90 = (long *)CONCAT44(plStack_90._4_4_,3);
                    /* try { // try from 0131b974 to 0131b987 has its CatchHandler @ 0131c168 */
      FUN_008e24ac(local_2f0,&local_88,&local_98,&local_b0);
    }
    pcVar10 = (char *)FUN_0109275c(local_2f0);
    iVar14 = *(int *)(*(long *)(param_1 + 0x10) + 8);
    if (iVar14 != 0) {
      lVar11 = (long)iVar14 * 8;
      do {
        lVar11 = lVar11 + -8;
        piVar13 = *(int **)(**(long **)(param_1 + 0x10) + lVar11);
        local_2f0._0_4_ = **(undefined4 **)(param_1 + 8);
                    /* try { // try from 0131ba0c to 0131ba17 has its CatchHandler @ 0131bfb0 */
        FUN_0132a7fc(local_2f0,*piVar13,0);
        __mutex = (pthread_mutex_t *)(piVar13 + 0x16);
        local_98 = (undefined *)0x0;
        plStack_90 = (long *)0x0;
                    /* try { // try from 0131ba24 to 0131ba27 has its CatchHandler @ 0131bfbc */
        iVar7 = pthread_mutex_lock(__mutex);
        local_2b8 = 0x17600000043;
        local_2c0 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        if (iVar7 != 0) {
                    /* try { // try from 0131bf38 to 0131bf67 has its CatchHandler @ 0131bfbc */
          uVar9 = FUN_01236a60(iVar7);
          local_2b0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
          local_2a8 = 0x31;
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar7,uVar9,&local_2b0,&local_2c0);
        }
        local_88 = (char *)((long)&uStack_80 + 4);
        if ((*(byte *)((long)piVar13 + 0x83) >> 6 & 1) == 0) {
          uStack_80 = 0;
                    /* try { // try from 0131ba4c to 0131ba73 has its CatchHandler @ 0131bf9c */
          uVar9 = FUN_0108f990(0);
          FUN_01092b54(local_2f0,
                       "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                       ,0x44f00000054,&local_88,0,uVar9);
          FUN_0121c4d4(&local_88);
          uVar9 = local_2f0._0_8_;
          if (local_2f0._0_8_ != 0) {
            local_1a0 = &DAT_0029b1fb;
            uStack_198 = 3;
            uStack_158 = CONCAT44(uStack_194,3);
            local_140 = 0;
            uStack_138 = 0;
            local_150 = 0;
            uStack_148 = 0;
            local_160 = &DAT_0029b1fb;
                    /* try { // try from 0131baa4 to 0131bb8f has its CatchHandler @ 0131bfcc */
            FUN_0117da1c(&local_140,&local_150,&local_1a0,&local_160);
            uStack_168 = CONCAT44(uStack_134,uStack_138);
            lVar1 = uVar9 + 0x40;
            local_170 = local_140;
            FUN_0117db64(lVar1,&local_170);
            uStack_188 = CONCAT44(uStack_144,uStack_148);
            local_190 = local_150;
            local_180 = 
            "ali::network::low_latency::platform::socket_group_manager::shared::run::deregister_and_fail_sockets_on_exit"
            ;
            local_178 = 0x6b;
            FUN_0117d7a0(lVar1,&local_180,&local_190);
            FUN_0117dc58(lVar1,&local_1a0);
            uVar9 = local_2f0._0_8_;
            local_130 = &DAT_0029b1fb;
            uStack_128 = 3;
            uStack_e8 = CONCAT44(uStack_124,3);
            local_d0 = (char *)0x0;
            uStack_c8 = 0;
            local_e0 = (undefined *)0x0;
            uStack_d8 = uStack_d8 & 0xffffffff00000000;
            local_f0 = &DAT_0029b1fb;
            FUN_0117da1c(&local_d0,&local_e0,&local_130,&local_f0);
            uStack_f8 = CONCAT44(uStack_c4,uStack_c8);
            lVar1 = uVar9 + 0x40;
            local_100 = local_d0;
            FUN_0117db64(lVar1,&local_100);
            uStack_118 = uStack_d8;
            local_120 = local_e0;
            local_110 = "\nSocket not closed yet.";
            local_108 = 0x17;
            FUN_0117d7a0(lVar1,&local_110,&local_120);
            FUN_0117dc58(lVar1,&local_130);
            local_c0 = "%{}";
            uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
            local_88 = (char *)CONCAT44(local_88._4_4_,*piVar13);
            local_b0 = "Socket";
            uStack_a8 = CONCAT44(uStack_a8._4_4_,6);
                    /* try { // try from 0131bbb4 to 0131bbc7 has its CatchHandler @ 0131bf90 */
            FUN_008e24ac(local_2f0,&local_b0,&local_c0,&local_88);
          }
          FUN_0109275c(local_2f0);
          uVar8 = piVar13[0x20];
          if ((uVar8 >> 6 & 1) == 0) {
            local_88 = (char *)((ulong)local_88 & 0xffffffff00000000);
            piVar13[0x20] = uVar8 | 0x40;
                    /* try { // try from 0131bbe8 to 0131bbef has its CatchHandler @ 0131bf7c */
            local_2f0 = FUN_010ba188(&local_88);
            local_2e0 = 
            "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
            local_2d8 = 0x47200000054;
            iVar7 = piVar13[0x24];
            uStack_2c8 = 0;
            local_2d0 = (undefined1 *)((long)&uStack_2c8 + 4);
            if (iVar7 == piVar13[0x25]) {
                    /* try { // try from 0131bc1c to 0131bc27 has its CatchHandler @ 0131bf6c */
              FUN_00d236cc(piVar13 + 0x22,(long)iVar7,0,local_2f0);
            }
            else {
              pauVar12 = (undefined1 (*) [16])(*(long *)(piVar13 + 0x22) + (long)iVar7 * 0x30);
              *pauVar12 = local_2f0;
              *(undefined8 *)(pauVar12[1] + 8) = 0x47200000054;
              *(char **)pauVar12[1] =
                   "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
              ;
              *(undefined4 *)(pauVar12[2] + 8) = 0;
              pauVar12[2][0xc] = 0;
              *(undefined1 **)pauVar12[2] = pauVar12[2] + 0xc;
              FUN_0121c688(pauVar12 + 2,&local_2d0);
              piVar13[0x24] = piVar13[0x24] + 1;
            }
            FUN_0121c4d4(&local_2d0);
            puVar3 = *(undefined **)(piVar13 + 0x26);
            plVar4 = *(long **)(piVar13 + 0x28);
          }
          else {
            if ((uVar8 >> 0x1d & 1) == 0) goto LAB_0131bdd0;
            piVar13[0x20] = uVar8 & 0xdfffffff;
            puVar3 = *(undefined **)(piVar13 + 0x26);
            plVar4 = *(long **)(piVar13 + 0x28);
          }
          if (plVar4 != (long *)0x0) {
            FUN_013a0a00(1,plVar4 + 1);
          }
          plVar6 = plStack_90;
          local_98 = puVar3;
          if (plStack_90 != (long *)0x0) {
            plVar2 = plStack_90 + 1;
            plStack_90 = plVar4;
            iVar7 = FUN_013a0a00(0xffffffff,plVar2);
            plVar4 = plStack_90;
            if (iVar7 == 1) {
                    /* try { // try from 0131be80 to 0131be87 has its CatchHandler @ 0131c180 */
              (**(code **)(*plVar6 + 0x10))(plVar6);
              iVar7 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
              plVar4 = plStack_90;
              if (iVar7 == 1) {
                (**(code **)(*plVar6 + 8))(plVar6);
                plVar4 = plStack_90;
              }
            }
          }
          plStack_90 = plVar4;
          bVar5 = true;
        }
        else {
          uStack_80 = 0;
                    /* try { // try from 0131bc30 to 0131bc57 has its CatchHandler @ 0131bf98 */
          uVar9 = FUN_0108f990(0);
          FUN_01092b54(local_2f0,
                       "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                       ,0x44500000054,&local_88,0,uVar9);
          FUN_0121c4d4(&local_88);
          uVar9 = local_2f0._0_8_;
          if (local_2f0._0_8_ != 0) {
            local_2a0 = &DAT_0029b1fb;
            uStack_298 = 3;
            uStack_258 = CONCAT44(uStack_294,3);
            local_240 = 0;
            uStack_238 = 0;
            local_250 = 0;
            uStack_248 = 0;
            local_260 = &DAT_0029b1fb;
                    /* try { // try from 0131bc88 to 0131bd73 has its CatchHandler @ 0131bfc8 */
            FUN_0117da1c(&local_240,&local_250,&local_2a0,&local_260);
            uStack_268 = CONCAT44(uStack_234,uStack_238);
            lVar1 = uVar9 + 0x40;
            local_270 = local_240;
            FUN_0117db64(lVar1,&local_270);
            uStack_288 = CONCAT44(uStack_244,uStack_248);
            local_290 = local_250;
            local_280 = 
            "ali::network::low_latency::platform::socket_group_manager::shared::run::deregister_and_fail_sockets_on_exit"
            ;
            local_278 = 0x6b;
            FUN_0117d7a0(lVar1,&local_280,&local_290);
            FUN_0117dc58(lVar1,&local_2a0);
            uVar9 = local_2f0._0_8_;
            local_230 = &DAT_0029b1fb;
            uStack_228 = 3;
            uStack_1e8 = CONCAT44(uStack_224,3);
            local_1d0 = 0;
            uStack_1c8 = 0;
            local_1e0 = 0;
            uStack_1d8 = 0;
            local_1f0 = &DAT_0029b1fb;
            FUN_0117da1c(&local_1d0,&local_1e0,&local_230,&local_1f0);
            uStack_1f8 = CONCAT44(uStack_1c4,uStack_1c8);
            lVar1 = uVar9 + 0x40;
            local_200 = local_1d0;
            FUN_0117db64(lVar1,&local_200);
            uStack_218 = CONCAT44(uStack_1d4,uStack_1d8);
            local_220 = local_1e0;
            local_210 = "\nClosing socket.";
            local_208 = 0x10;
            FUN_0117d7a0(lVar1,&local_210,&local_220);
            FUN_0117dc58(lVar1,&local_230);
            local_1c0 = &DAT_0029b1fb;
            local_1b8 = 3;
            local_88 = (char *)CONCAT44(local_88._4_4_,*piVar13);
            local_1b0 = "Socket";
            local_1a8 = 6;
                    /* try { // try from 0131bd98 to 0131bdab has its CatchHandler @ 0131bf8c */
            FUN_008e24ac(local_2f0,&local_1b0,&local_1c0,&local_88);
          }
          FUN_0109275c(local_2f0);
          iVar7 = *piVar13;
          *piVar13 = -1;
          if (-1 < iVar7) {
                    /* try { // try from 0131bdc4 to 0131bdc7 has its CatchHandler @ 0131bf80 */
            close(iVar7);
          }
LAB_0131bdd0:
          bVar5 = false;
        }
        pcVar10 = (char *)0x0;
        if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 0131bec0 to 0131bec3 has its CatchHandler @ 0131c19c */
          uVar8 = pthread_mutex_unlock(__mutex);
          pcVar10 = (char *)(ulong)uVar8;
        }
        if (bVar5) {
                    /* try { // try from 0131bed8 to 0131bedf has its CatchHandler @ 0131bf94 */
          pcVar10 = (char *)(**(code **)**(undefined8 **)(local_98 + 0x28))
                                      (*(undefined8 **)(local_98 + 0x28),local_2f0);
        }
        plVar4 = plStack_90;
        if (plStack_90 != (long *)0x0) {
          pcVar10 = (char *)FUN_013a0a00(0xffffffff,plStack_90 + 1);
          if ((int)pcVar10 == 1) {
                    /* try { // try from 0131bf04 to 0131bf0b has its CatchHandler @ 0131c198 */
            (**(code **)(*plVar4 + 0x10))(plVar4);
            pcVar10 = (char *)FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
            if ((int)pcVar10 == 1) {
              pcVar10 = (char *)(**(code **)(*plVar4 + 8))(plVar4);
            }
          }
        }
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
  }
  return pcVar10;
}

