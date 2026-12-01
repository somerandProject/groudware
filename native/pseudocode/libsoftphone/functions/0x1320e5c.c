// rea decompile_all
// name: FUN_01320e5c
// address: 0x1320e5c
// body: available
// range: 0x1320e5c-0x1321343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1321340 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01320e5c(long *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  pthread_mutex_t **pppVar5;
  undefined1 (*pauVar6) [16];
  ulong *puVar7;
  ulong uVar8;
  pthread_mutex_t *__mutex;
  uint uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  ulong local_100;
  undefined8 uStack_f8;
  undefined1 local_f0 [16];
  char *local_e0;
  ulong local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  pthread_mutex_t *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  pthread_mutex_t *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  iVar1 = shutdown(*(int *)*param_1,1);
  if (iVar1 == 0) {
    lVar10 = *param_1;
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(lVar10 + 0x58));
    local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_58 = 0x17600000043;
    if (iVar1 != 0) {
      local_70 = (pthread_mutex_t *)CONCAT44(local_70._4_4_,iVar1);
      pppVar5 = &local_70;
      goto LAB_01321320;
    }
    uVar9 = *(uint *)(lVar10 + 0x80) | 8;
    *(uint *)(lVar10 + 0x80) = uVar9;
                    /* try { // try from 013211a0 to 013211a7 has its CatchHandler @ 01321398 */
    pthread_mutex_unlock((pthread_mutex_t *)(lVar10 + 0x58));
  }
  else {
    puVar2 = (uint *)__errno();
    uVar8 = (ulong)*puVar2;
    local_60 = (char *)((long)&uStack_58 + 4);
    uStack_58 = 0;
                    /* try { // try from 01320ea4 to 01320ed3 has its CatchHandler @ 013213a8 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_f0,
                 "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
                 ,0xabc00000054,&local_60,0,uVar3);
    FUN_0121c4d4(&local_60);
    if (local_f0._0_8_ != 0) {
                    /* try { // try from 01320ee4 to 0132100f has its CatchHandler @ 013213bc */
      uStack_f8 = FUN_01236a60(uVar8);
      uVar3 = local_f0._0_8_;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (pthread_mutex_t *)0x0;
      uStack_68 = 0;
      local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
      local_100 = uVar8;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      lVar10 = uVar3 + 0x40;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(lVar10,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x43;
      local_a0 = "ali::network::low_latency::platform::stream_socket::do_finish_write";
      local_b0 = local_70;
      FUN_0117d7a0(lVar10,&local_a0,&local_b0);
      FUN_0117dc58(lVar10,&local_c0);
      uVar3 = local_f0._0_8_;
      local_c0 = &DAT_0029b1fb;
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (pthread_mutex_t *)0x0;
      uStack_68 = 0;
      local_80 = (pthread_mutex_t *)&DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      lVar10 = uVar3 + 0x40;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(lVar10,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x19;
      local_a0 = "\nshutdown_write() failed.";
      local_b0 = local_70;
      FUN_0117d7a0(lVar10,&local_a0,&local_b0);
      FUN_0117dc58(lVar10,&local_c0);
      local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
      local_60 = "Socket";
      uStack_58._0_4_ = 6;
      local_80 = (pthread_mutex_t *)CONCAT44(local_80._4_4_,*(undefined4 *)*param_1);
      uStack_68 = 3;
                    /* try { // try from 0132103c to 0132104f has its CatchHandler @ 013213a0 */
      uVar3 = FUN_008e24ac(local_f0,&local_60,&local_70,&local_80);
      local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
      uStack_68 = 3;
      uStack_58 = CONCAT44(uStack_58._4_4_,10);
      local_60 = "Error Code";
                    /* try { // try from 0132106c to 0132107b has its CatchHandler @ 0132139c */
      FUN_0118d680(uVar3,&local_60,&local_70,&local_100);
    }
    FUN_0109275c(local_f0);
    lVar10 = *param_1;
    __mutex = (pthread_mutex_t *)(lVar10 + 0x58);
    local_70 = __mutex;
    iVar1 = pthread_mutex_lock(__mutex);
    local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_58 = 0x17600000043;
    if (iVar1 != 0) {
      local_80 = (pthread_mutex_t *)CONCAT44(local_80._4_4_,iVar1);
      pppVar5 = (pthread_mutex_t **)&local_80;
LAB_01321320:
      uStack_58 = 0x17600000043;
      local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      auVar11 = FUN_009e9458(pppVar5);
      local_f0._8_4_ = 0x31;
      local_f0._0_8_ = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar11._0_8_,auVar11._8_8_,local_f0,&local_60);
    }
    uVar9 = *(uint *)(lVar10 + 0x80);
    if ((uVar9 >> 6 & 1) == 0) {
      local_80 = (pthread_mutex_t *)((ulong)local_80._4_4_ << 0x20);
      *(uint *)(lVar10 + 0x80) = uVar9 | 0x40;
                    /* try { // try from 013210c8 to 013210d3 has its CatchHandler @ 01321384 */
      uVar4 = FUN_01237c28(&local_80,uVar8);
      if ((uVar4 & 1) != 0) {
                    /* try { // try from 013210e0 to 013210e7 has its CatchHandler @ 01321378 */
        auVar11 = FUN_010ba188(&local_80);
        local_60 = "shutdown_write()";
        uStack_58 = CONCAT44(uStack_58._4_4_,0x10);
                    /* try { // try from 013210fc to 01321107 has its CatchHandler @ 01321374 */
        FUN_0121c414(auStack_110,&local_60);
        local_d0 = local_c4;
        local_e0 = 
        "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
        local_c8 = 0;
        local_d8 = 0xad900000054;
        local_c4[0] = 0;
        local_f0 = auVar11;
        FUN_0121c688(&local_d0,auStack_110);
        iVar1 = *(int *)(lVar10 + 0x90);
        if (iVar1 == *(int *)(lVar10 + 0x94)) {
                    /* try { // try from 01321154 to 01321163 has its CatchHandler @ 01321344 */
          FUN_00d236cc(lVar10 + 0x88,(long)iVar1,0,local_f0);
        }
        else {
          pauVar6 = (undefined1 (*) [16])(*(long *)(lVar10 + 0x88) + (long)iVar1 * 0x30);
          *pauVar6 = local_f0;
          *(ulong *)(pauVar6[1] + 8) = local_d8;
          *(char **)pauVar6[1] = local_e0;
          *(undefined4 *)(pauVar6[2] + 8) = 0;
          pauVar6[2][0xc] = 0;
          *(undefined1 **)pauVar6[2] = pauVar6[2] + 0xc;
          FUN_0121c688(pauVar6 + 2,&local_d0);
          *(int *)(lVar10 + 0x90) = *(int *)(lVar10 + 0x90) + 1;
          __mutex = local_70;
        }
        FUN_0121c4d4(&local_d0);
        FUN_0121c4d4(auStack_110);
      }
                    /* try { // try from 01321204 to 0132120b has its CatchHandler @ 01321380 */
      uVar4 = FUN_01236a60(uVar8);
      local_60 = "shutdown_write()";
      uStack_58 = CONCAT44(uStack_58._4_4_,0x10);
                    /* try { // try from 0132121c to 01321227 has its CatchHandler @ 0132137c */
      FUN_0121c414(auStack_120,&local_60);
      local_d0 = local_c4;
      local_e0 = 
      "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp";
      local_c8 = 0;
      local_d8 = 0xadd00000054;
      local_c4[0] = 0;
      local_f0._0_8_ = uVar8;
      local_f0._8_8_ = uVar4;
      FUN_0121c688(&local_d0,auStack_120);
      iVar1 = *(int *)((long)__mutex + 0x38);
      if (iVar1 == *(int *)((long)__mutex + 0x3c)) {
                    /* try { // try from 01321274 to 01321283 has its CatchHandler @ 0132135c */
        FUN_00d236cc((long)__mutex + 0x30,(long)iVar1,0,local_f0);
      }
      else {
        puVar7 = (ulong *)(*(long *)((long)__mutex + 0x30) + (long)iVar1 * 0x30);
        puVar7[1] = local_f0._8_8_;
        *puVar7 = local_f0._0_8_;
        puVar7[3] = local_d8;
        puVar7[2] = (ulong)local_e0;
        *(undefined4 *)(puVar7 + 5) = 0;
        *(undefined1 *)((long)puVar7 + 0x2c) = 0;
        puVar7[4] = (ulong)((long)puVar7 + 0x2c);
        FUN_0121c688(puVar7 + 4,&local_d0);
        *(int *)((long)__mutex + 0x38) = *(int *)((long)__mutex + 0x38) + 1;
        __mutex = local_70;
      }
      FUN_0121c4d4(&local_d0);
      FUN_0121c4d4(auStack_120);
      uVar9 = __mutex[1].__data.__lock;
    }
                    /* try { // try from 013212e4 to 013212eb has its CatchHandler @ 013213a4 */
    pthread_mutex_unlock(__mutex);
  }
  return uVar9;
}

