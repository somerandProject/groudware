// rea decompile_all
// name: FUN_0131d810
// address: 0x131d810
// body: available
// range: 0x131d810-0x131dc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x131dc70 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0131d810(undefined8 param_1,int *param_2,long param_3,long *param_4)

{
  int iVar1;
  socklen_t __len;
  uint *puVar2;
  undefined8 uVar3;
  pthread_mutex_t **pppVar4;
  sockaddr *psVar5;
  ulong *puVar6;
  ulong uVar7;
  pthread_mutex_t *__mutex;
  ulong uVar8;
  uint uVar9;
  sockaddr sVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 local_110;
  undefined4 local_108;
  pthread_mutex_t *local_100;
  undefined8 local_f8;
  sockaddr local_f0;
  char *local_e0;
  ulong local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [84];
  char *local_70;
  undefined8 local_68;
  
  if (*(char *)(param_3 + 0x3f) == '\0') {
    FUN_013290b8(param_2 + 1,param_3 + 7U & 0xfffffffffffffff8);
  }
  else if (*(char *)((long)param_2 + 0x43) == '\0') {
    uVar7 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    FUN_0121c4d4(uVar7 + 0x28);
    FUN_0121c4d4(uVar7);
    *(undefined1 *)((long)param_2 + 0x43) = 1;
  }
  __mutex = (pthread_mutex_t *)(param_2 + 0x16);
  iVar1 = pthread_mutex_lock(__mutex);
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (iVar1 == 0) {
    iVar1 = param_2[0x24];
                    /* try { // try from 0131d8b0 to 0131d8b7 has its CatchHandler @ 0131dcd8 */
    pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
      return 1;
    }
    uVar9 = 0x61;
    uVar7 = param_3 + 7U & 0xfffffffffffffff8;
    if ((uVar7 != 0) && (*(char *)(param_3 + 0x3f) == '\0')) {
      iVar1 = *param_2;
      (*(code *)**(undefined8 **)(param_2 + 0x12))(&local_f0,uVar7);
      __len = FUN_01238038(&local_f0);
      iVar1 = connect(iVar1,&local_f0,__len);
      if (iVar1 == 0) {
        return 1;
      }
      puVar2 = (uint *)__errno();
      uVar9 = *puVar2;
      if (uVar9 == 0x73) {
        iVar1 = pthread_mutex_lock(__mutex);
        local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        local_68 = 0x17600000043;
        if (iVar1 == 0) {
          param_2[0x20] = param_2[0x20] | 0x10000002;
                    /* try { // try from 0131d964 to 0131d96b has its CatchHandler @ 0131dc80 */
          pthread_mutex_unlock(__mutex);
          return 1;
        }
        goto LAB_0131dc48;
      }
    }
    if (*param_4 != 0) {
      local_f8 = FUN_01236a60((pthread_mutex_t *)(ulong)uVar9);
      local_f0._0_8_ = "Remote Address";
      local_f0.sa_data[6] = '\x0e';
      local_f0.sa_data[7] = '\0';
      local_f0.sa_data[8] = '\0';
      local_f0.sa_data[9] = '\0';
      local_70 = "%{}";
      local_68._0_4_ = 3;
      local_100 = (pthread_mutex_t *)(ulong)uVar9;
      uVar3 = FUN_00dc744c(param_4,&local_f0,&local_70,param_3);
      local_108 = 0x10;
      local_110 = "connect() failed";
      local_70 = "%{}";
      local_68._0_4_ = 3;
      local_f0.sa_data[6] = '\x06';
      local_f0.sa_data[7] = '\0';
      local_f0.sa_data[8] = '\0';
      local_f0.sa_data[9] = '\0';
      local_f0._0_8_ = "Reason";
      uVar3 = FUN_008e22fc(uVar3,&local_f0,&local_70,&local_110);
      local_70 = "%{}";
      local_f0._0_8_ = "Error Code";
      local_f0.sa_data[6] = '\n';
      local_f0.sa_data[7] = '\0';
      local_f0.sa_data[8] = '\0';
      local_f0.sa_data[9] = '\0';
      local_68 = CONCAT44(local_68._4_4_,3);
      FUN_0118d680(uVar3,&local_f0,&local_70,&local_100);
    }
    local_100 = __mutex;
    iVar1 = pthread_mutex_lock(__mutex);
    local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_68 = 0x17600000043;
    if (iVar1 == 0) {
      uVar8 = (ulong)uVar9;
      local_110 = (char *)((ulong)local_110._4_4_ << 0x20);
      param_2[0x20] = param_2[0x20] | 0x40;
                    /* try { // try from 0131da5c to 0131da67 has its CatchHandler @ 0131dcc4 */
      uVar7 = FUN_01237c28(&local_110,uVar8);
      sVar10.sa_data[6] = local_f0.sa_data[6];
      sVar10.sa_data[7] = local_f0.sa_data[7];
      sVar10.sa_data[8] = local_f0.sa_data[8];
      sVar10.sa_data[9] = local_f0.sa_data[9];
      sVar10.sa_data[10] = local_f0.sa_data[10];
      sVar10.sa_data[0xb] = local_f0.sa_data[0xb];
      sVar10.sa_data[0xc] = local_f0.sa_data[0xc];
      sVar10.sa_data[0xd] = local_f0.sa_data[0xd];
      sVar10.sa_family = local_f0.sa_family;
      sVar10.sa_data[0] = local_f0.sa_data[0];
      sVar10.sa_data[1] = local_f0.sa_data[1];
      sVar10.sa_data[2] = local_f0.sa_data[2];
      sVar10.sa_data[3] = local_f0.sa_data[3];
      sVar10.sa_data[4] = local_f0.sa_data[4];
      sVar10.sa_data[5] = local_f0.sa_data[5];
      if ((uVar7 & 1) != 0) {
                    /* try { // try from 0131da7c to 0131da83 has its CatchHandler @ 0131dcb4 */
        sVar10 = (sockaddr)FUN_010ba188(&local_110);
        local_70 = "connect()";
        local_68 = CONCAT44(local_68._4_4_,9);
                    /* try { // try from 0131da98 to 0131daa3 has its CatchHandler @ 0131dcb0 */
        FUN_0121c414(auStack_120,&local_70);
        local_d0 = local_c4;
        local_e0 = 
        "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
        local_c8 = 0;
        local_d8 = 0x98b00000054;
        local_c4[0] = 0;
        local_f0 = sVar10;
        FUN_0121c688(&local_d0,auStack_120);
        iVar1 = param_2[0x24];
        if (iVar1 == param_2[0x25]) {
                    /* try { // try from 0131daf0 to 0131daff has its CatchHandler @ 0131dc84 */
          FUN_00d236cc(param_2 + 0x22,(long)iVar1,0,&local_f0);
        }
        else {
          psVar5 = (sockaddr *)(*(long *)(param_2 + 0x22) + (long)iVar1 * 0x30);
          *psVar5 = local_f0;
          *(ulong *)(psVar5[1].sa_data + 6) = local_d8;
          *(char **)(psVar5 + 1) = local_e0;
          psVar5[2].sa_data[6] = '\0';
          psVar5[2].sa_data[7] = '\0';
          psVar5[2].sa_data[8] = '\0';
          psVar5[2].sa_data[9] = '\0';
          psVar5[2].sa_data[10] = '\0';
          *(char **)(psVar5 + 2) = psVar5[2].sa_data + 10;
          FUN_0121c688(psVar5 + 2,&local_d0);
          param_2[0x24] = param_2[0x24] + 1;
          __mutex = local_100;
        }
        FUN_0121c4d4(&local_d0);
        FUN_0121c4d4(auStack_120);
        sVar10 = local_f0;
      }
                    /* try { // try from 0131db5c to 0131db63 has its CatchHandler @ 0131dcc0 */
      local_f0 = sVar10;
      uVar7 = FUN_01236a60(uVar8);
      local_70 = "connect()";
      local_68 = CONCAT44(local_68._4_4_,9);
                    /* try { // try from 0131db74 to 0131db7f has its CatchHandler @ 0131dcbc */
      FUN_0121c414(auStack_130,&local_70);
      local_d0 = local_c4;
      local_e0 = 
      "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
      local_c8 = 0;
      local_d8 = 0x98f00000054;
      local_c4[0] = 0;
      local_f0._0_8_ = uVar8;
      local_f0.sa_data._6_8_ = uVar7;
      FUN_0121c688(&local_d0,auStack_130);
      iVar1 = *(int *)((long)__mutex + 0x38);
      if (iVar1 == *(int *)((long)__mutex + 0x3c)) {
                    /* try { // try from 0131dbcc to 0131dbdb has its CatchHandler @ 0131dc98 */
        FUN_00d236cc((long)__mutex + 0x30,(long)iVar1,0,&local_f0);
      }
      else {
        puVar6 = (ulong *)(*(long *)((long)__mutex + 0x30) + (long)iVar1 * 0x30);
        puVar6[1] = local_f0.sa_data._6_8_;
        *puVar6 = local_f0._0_8_;
        puVar6[3] = local_d8;
        puVar6[2] = (ulong)local_e0;
        *(undefined4 *)(puVar6 + 5) = 0;
        *(undefined1 *)((long)puVar6 + 0x2c) = 0;
        puVar6[4] = (ulong)((long)puVar6 + 0x2c);
        FUN_0121c688(puVar6 + 4,&local_d0);
        *(int *)((long)__mutex + 0x38) = *(int *)((long)__mutex + 0x38) + 1;
        __mutex = local_100;
      }
      FUN_0121c4d4(&local_d0);
      FUN_0121c4d4(auStack_130);
      if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 0131dc3c to 0131dc43 has its CatchHandler @ 0131dcb8 */
        pthread_mutex_unlock(__mutex);
      }
      return 1;
    }
    local_110 = (char *)CONCAT44(local_110._4_4_,iVar1);
    pppVar4 = (pthread_mutex_t **)&local_110;
  }
  else {
LAB_0131dc48:
    local_100 = (pthread_mutex_t *)CONCAT44(local_100._4_4_,iVar1);
    pppVar4 = &local_100;
  }
  local_68 = 0x17600000043;
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  auVar11 = FUN_009e9458(pppVar4);
  local_f0.sa_data[6] = '1';
  local_f0.sa_data[7] = '\0';
  local_f0.sa_data[8] = '\0';
  local_f0.sa_data[9] = '\0';
  local_f0._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
  FUN_01236684(auVar11._0_8_,auVar11._8_8_,&local_f0,&local_70);
}

