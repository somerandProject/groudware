// rea decompile_all
// name: FUN_01320438
// address: 0x1320438
// body: available
// range: 0x1320438-0x132083f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x132083c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01320438(long *param_1,undefined8 *param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  undefined8 uVar5;
  pthread_mutex_t **pppVar6;
  ulong uVar7;
  pthread_mutex_t *ppVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [16];
  char *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  pthread_mutex_t *local_70;
  undefined4 local_68;
  char *local_60;
  undefined8 local_58;
  undefined4 local_34;
  
  uVar3 = recvfrom(*(int *)*param_1,(void *)*param_2,(long)*(int *)(param_2 + 1),0,(sockaddr *)0x0,
                   (socklen_t *)0x0);
  if (0 < (int)uVar3) {
    uVar3 = uVar3 & 0xffffffff;
    FUN_01329508(param_1 + 1,uVar3);
    uVar7 = 0;
LAB_0132049c:
    return uVar7 | uVar3;
  }
  if ((int)uVar3 == 0) {
    lVar9 = *param_1;
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(lVar9 + 0x58));
    local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_58 = 0x17600000043;
    if (iVar2 == 0) {
      *(uint *)(lVar9 + 0x80) = *(uint *)(lVar9 + 0x80) | 4;
                    /* try { // try from 01320568 to 0132056f has its CatchHandler @ 013208a8 */
      pthread_mutex_unlock((pthread_mutex_t *)(lVar9 + 0x58));
      uVar3 = 0;
      uVar7 = 0x300000000;
      goto LAB_0132049c;
    }
  }
  else {
    puVar4 = (uint *)__errno();
    uVar1 = *puVar4;
    ppVar8 = (pthread_mutex_t *)(ulong)uVar1;
    if ((uVar1 != 0xb) && (uVar1 != 4)) {
      local_60 = (char *)((long)&local_58 + 4);
      local_58 = 0;
                    /* try { // try from 01320588 to 013205b7 has its CatchHandler @ 013208c0 */
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(local_a0,
                   "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                   ,0xa2800000054,&local_60,0,uVar5);
      FUN_0121c4d4(&local_60);
      if ((pthread_mutex_t *)local_a0._0_8_ != (pthread_mutex_t *)0x0) {
                    /* try { // try from 013205c8 to 0132060f has its CatchHandler @ 013208ac */
        uStack_a8 = FUN_01236a60(ppVar8);
        local_b8 = 0x3b;
        local_c0 = "ali::network::low_latency::platform::stream_socket::do_read";
        local_b0 = ppVar8;
        uVar5 = FUN_008b4804(local_a0,&local_c0);
        local_c8 = 0xf;
        local_d0 = "\nrecv() failed.";
        uVar5 = FUN_008b4804(uVar5,&local_d0);
        local_34 = *(undefined4 *)*param_1;
        local_60 = "Socket";
        local_58._0_4_ = 6;
        local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
        local_68 = 3;
                    /* try { // try from 01320644 to 01320653 has its CatchHandler @ 01320898 */
        uVar5 = FUN_008e24ac(uVar5,&local_60,&local_70,&local_34);
        local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
        local_68 = 3;
        local_58 = CONCAT44(local_58._4_4_,10);
        local_60 = "Error Code";
                    /* try { // try from 01320670 to 0132067f has its CatchHandler @ 01320894 */
        FUN_0118d680(uVar5,&local_60,&local_70,&local_b0);
      }
      FUN_0109275c(local_a0);
      lVar9 = *param_1;
      __mutex = (pthread_mutex_t *)(lVar9 + 0x58);
      local_70 = __mutex;
      iVar2 = pthread_mutex_lock(__mutex);
      local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      local_58 = 0x17600000043;
      if (iVar2 == 0) {
        if ((*(uint *)(lVar9 + 0x80) >> 6 & 1) == 0) {
          local_b0 = (pthread_mutex_t *)((ulong)local_b0._4_4_ << 0x20);
          *(uint *)(lVar9 + 0x80) = *(uint *)(lVar9 + 0x80) | 0x40;
                    /* try { // try from 013206cc to 013206d7 has its CatchHandler @ 01320880 */
          uVar3 = FUN_01237c28(&local_b0,ppVar8);
          if ((uVar3 & 1) != 0) {
                    /* try { // try from 013206e4 to 013206eb has its CatchHandler @ 0132085c */
            auVar10 = FUN_010ba188(&local_b0);
            local_60 = "recv()";
            local_58 = CONCAT44(local_58._4_4_,6);
                    /* try { // try from 01320700 to 0132070b has its CatchHandler @ 01320858 */
            FUN_0121c414(auStack_e0,&local_60);
            local_80 = local_74;
            local_90 = 
            "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
            local_78 = 0;
            local_88 = 0xa4500000054;
            local_74[0] = 0;
            local_a0 = auVar10;
            FUN_0121c688(&local_80,auStack_e0);
                    /* try { // try from 01320748 to 01320753 has its CatchHandler @ 01320840 */
            FUN_0114d1a8(lVar9 + 0x88,local_a0);
            FUN_0121c4d4(&local_80);
            FUN_0121c4d4(auStack_e0);
          }
                    /* try { // try from 01320764 to 0132076b has its CatchHandler @ 0132087c */
          uVar5 = FUN_01236a60(ppVar8);
          local_60 = "recv()";
          local_58 = CONCAT44(local_58._4_4_,6);
                    /* try { // try from 0132077c to 01320787 has its CatchHandler @ 01320878 */
          FUN_0121c414(auStack_f0,&local_60);
          local_90 = 
          "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
          local_80 = local_74;
          local_78 = 0;
          local_88 = 0xa4900000054;
          local_74[0] = 0;
          local_a0._0_8_ = ppVar8;
          local_a0._8_8_ = uVar5;
          FUN_0121c688(&local_80,auStack_f0);
                    /* try { // try from 013207c4 to 013207cf has its CatchHandler @ 01320860 */
          FUN_0114d1a8(lVar9 + 0x88,local_a0);
          FUN_0121c4d4(&local_80);
          FUN_0121c4d4(auStack_f0);
        }
                    /* try { // try from 013207e0 to 013207e7 has its CatchHandler @ 013208a0 */
        pthread_mutex_unlock(__mutex);
        uVar3 = 0;
        uVar7 = 0x100000000;
        goto LAB_0132049c;
      }
      local_b0 = (pthread_mutex_t *)CONCAT44(local_b0._4_4_,iVar2);
      pppVar6 = (pthread_mutex_t **)&local_b0;
      goto LAB_0132081c;
    }
    lVar9 = *param_1;
    ppVar8 = (pthread_mutex_t *)(lVar9 + 0x58);
    iVar2 = pthread_mutex_lock(ppVar8);
    local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_58 = 0x17600000043;
    if (iVar2 == 0) {
      uVar1 = *(uint *)(lVar9 + 0x80);
      *(uint *)(lVar9 + 0x80) = uVar1 | 1;
      if ((uVar1 & 1) == 0) {
                    /* try { // try from 01320514 to 0132051b has its CatchHandler @ 013208a4 */
        pthread_mutex_unlock(ppVar8);
        if ((uVar1 >> 0x1b & 1) != 0) {
          FUN_01317f20(param_1[8],*param_1);
        }
      }
      else {
                    /* try { // try from 013207f4 to 013207fb has its CatchHandler @ 0132089c */
        pthread_mutex_unlock(ppVar8);
      }
      uVar3 = 0;
      uVar7 = 0x200000000;
      goto LAB_0132049c;
    }
  }
  local_70 = (pthread_mutex_t *)CONCAT44(local_70._4_4_,iVar2);
  pppVar6 = &local_70;
LAB_0132081c:
  local_58 = 0x17600000043;
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  auVar10 = FUN_009e9458(pppVar6);
  local_a0._8_4_ = 0x31;
  local_a0._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
  FUN_01236684(auVar10._0_8_,auVar10._8_8_,local_a0,&local_60);
}

