// rea decompile_all
// name: FUN_00dc3044
// address: 0xdc3044
// body: available
// range: 0xdc3044-0xdc3683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc3618 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdc364c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdc3680 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc3044(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4,
                 long *param_5,undefined2 param_6,undefined8 param_7,undefined4 *param_8,
                 undefined8 param_9)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  undefined4 uVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_100 [16];
  char *local_f0;
  undefined8 *puStack_e8;
  undefined8 local_e0;
  undefined6 uStack_d8;
  undefined2 uStack_d2;
  undefined6 uStack_d0;
  undefined2 uStack_ca;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long *local_a8;
  pthread_mutex_t *local_a0;
  void *local_98;
  undefined8 local_90;
  char *local_88;
  undefined8 local_80;
  long local_68;
  
  __mutex = (pthread_mutex_t *)(param_1 + 2);
  *param_1 = &PTR_FUN_013e7310;
  param_1[1] = param_3;
  FUN_0132b014(__mutex);
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
                    /* try { // try from 00dc30b4 to 00dc30bb has its CatchHandler @ 00dc36c0 */
  puVar5 = operator_new(0x140);
  *puVar5 = &PTR_LAB_013e7360;
  puVar5[1] = 0x100000001;
  pcVar12 = (char *)(puVar5 + 2);
  puVar5[3] = 0;
  pcVar12[0] = '\0';
  pcVar12[1] = '\0';
  pcVar12[2] = '\0';
  pcVar12[3] = '\0';
  pcVar12[4] = '\0';
  pcVar12[5] = '\0';
  pcVar12[6] = '\0';
  pcVar12[7] = '\0';
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[9] = 0;
  puVar5[8] = 0;
  puVar5[0xb] = 0;
  puVar5[10] = 0;
  puVar5[0xd] = 0;
  puVar5[0xc] = 0;
  puVar5[0xf] = 0;
  puVar5[0xe] = 0;
  puVar5[0x11] = 0;
  puVar5[0x10] = 0;
  puVar5[0x13] = 0;
  puVar5[0x12] = 0;
  puVar5[0x15] = 0;
  puVar5[0x14] = 0;
  puVar5[0x17] = 0;
  puVar5[0x16] = 0;
  puVar5[0x19] = 0;
  puVar5[0x18] = 0;
  puVar5[0x1b] = 0;
  puVar5[0x1a] = 0;
  puVar5[0x1d] = 0;
  puVar5[0x1c] = 0;
  puVar5[0x1f] = 0;
  puVar5[0x1e] = 0;
  puVar5[0x23] = 0;
  puVar5[0x22] = 0;
  puVar5[0x25] = 0;
  puVar5[0x24] = 0;
  *(undefined8 *)((long)puVar5 + 0x137) = 0;
  *(undefined8 *)((long)puVar5 + 0x12f) = 0;
  puVar5[0x21] = 0;
  puVar5[0x20] = 0;
                    /* try { // try from 00dc3114 to 00dc3127 has its CatchHandler @ 00dc36b0 */
  FUN_00dc644c(pcVar12,param_1,param_4,param_7,param_1 + 0xb,param_9);
  local_f0 = pcVar12;
  puStack_e8 = puVar5;
                    /* try { // try from 00dc3130 to 00dc3137 has its CatchHandler @ 00dc36a0 */
  FUN_0132b014();
  uVar4 = param_4 - 1;
  param_1[0x12] = pcVar12;
  param_1[0x13] = puVar5;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  if (uVar4 < 4) {
    local_f0 = &DAT_002d8f74 + *(int *)(&DAT_002d8f74 + (long)(int)uVar4 * 4);
  }
  else {
    local_f0 = "Rtp-Other";
  }
  puStack_e8 = (undefined8 *)CONCAT44(puStack_e8._4_4_,9);
                    /* try { // try from 00dc3184 to 00dc318f has its CatchHandler @ 00dc3694 */
  FUN_0121c414(param_1 + 0x17,&local_f0);
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((long)param_1 + 0xcc) = 0;
  *(undefined8 *)((long)param_1 + 0xd4) = 0x80000000002;
  *(undefined1 *)((long)param_1 + 0xdc) = 1;
  if (uVar4 < 4) {
    uVar8 = *(undefined4 *)(&DAT_002ce9c0 + (long)(int)uVar4 * 4);
  }
  else {
    uVar8 = 10;
  }
  local_98 = (void *)0x0;
  local_90 = 0;
  local_68 = 0;
  *(undefined4 *)(param_1 + 0x19) = uVar8;
  if ((int)param_5[1] == 0) {
LAB_00dc351c:
                    /* try { // try from 00dc351c to 00dc3523 has its CatchHandler @ 00dc36c8 */
    iVar3 = pthread_mutex_lock(__mutex);
    local_80 = 0x17600000043;
    local_88 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    if (iVar3 != 0) {
                    /* try { // try from 00dc3620 to 00dc364f has its CatchHandler @ 00dc36c8 */
      uVar15 = FUN_01236a60(iVar3);
      puStack_e8 = (undefined8 *)CONCAT44(puStack_e8._4_4_,0x31);
      local_f0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar3,uVar15,&local_f0,&local_88);
    }
    *(undefined4 *)(param_1 + 7) = 3;
                    /* try { // try from 00dc3548 to 00dc354f has its CatchHandler @ 00dc368c */
    pthread_mutex_unlock(__mutex);
    *param_8 = 1;
LAB_00dc3558:
    FUN_00dc3834(&local_68);
    if ((int)local_90 != 0) {
      iVar3 = (int)local_90 + -1;
      local_90 = CONCAT44(local_90._4_4_,iVar3);
      FUN_00dc3834((void *)((long)local_98 + (long)iVar3 * 8));
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar10 = (long)(int)local_90;
        local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
        local_90 = CONCAT44(local_90._4_4_,(int)(lVar10 + -1));
        FUN_00dc3834((void *)((long)local_98 + (lVar10 + -1) * 8));
      }
    }
    if (local_90._4_4_ != 0) {
      memset(local_98,0,(long)local_90._4_4_ << 3);
    }
    if (local_98 != (void *)0x0) {
      operator_delete__(local_98);
    }
    return;
  }
  lVar10 = 0;
  uVar13 = 1;
  do {
                    /* try { // try from 00dc3220 to 00dc3227 has its CatchHandler @ 00dc3704 */
    plVar6 = operator_new(0x88);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[3] = 0;
    plVar6[2] = 0;
    *plVar6 = (long)plVar6 + 0xc;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[2] = (long)plVar6 + 0x1c;
    plVar6[7] = (long)plVar6 + 0x44;
    plVar6[8] = 0;
    *(undefined8 *)((long)plVar6 + 0x2c) = 0;
    *(undefined8 *)((long)plVar6 + 0x24) = 0;
                    /* try { // try from 00dc3268 to 00dc326b has its CatchHandler @ 00dc36d8 */
    FUN_0132b014(plVar6 + 0xb);
    plVar6[0x10] = 0;
    local_f0 = (char *)0x0;
    FUN_00dc664c(&local_68,plVar6);
    FUN_00dc3834(&local_f0);
    do {
      lVar2 = local_68;
      lVar11 = *param_5;
      lVar1 = lVar11 + lVar10;
                    /* try { // try from 00dc3294 to 00dc32e3 has its CatchHandler @ 00dc3764 */
      FUN_0121cbc8(local_68,lVar1,0,0x7fffffff);
      FUN_0121cbc8(lVar2 + 0x10,lVar1 + 0x10,0,0x7fffffff);
      lVar11 = lVar11 + lVar10;
      uVar14 = *(undefined8 *)(lVar11 + 0x28);
      uVar15 = *(undefined8 *)(lVar11 + 0x20);
      *(undefined8 *)(lVar2 + 0x2e) = *(undefined8 *)(lVar11 + 0x2e);
      *(undefined8 *)(lVar2 + 0x28) = uVar14;
      *(undefined8 *)(lVar2 + 0x20) = uVar15;
      FUN_0121cbc8(lVar2 + 0x38,lVar11 + 0x38,0,0x7fffffff);
      lVar1 = local_68;
      uVar15 = *(undefined8 *)(lVar11 + 0x48);
      __mutex_00 = (pthread_mutex_t *)(local_68 + 0x58);
      *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(lVar11 + 0x50);
      *(undefined8 *)(lVar2 + 0x48) = uVar15;
      *(undefined2 *)(local_68 + 0x34) = param_6;
      local_a0 = __mutex_00;
                    /* try { // try from 00dc3300 to 00dc3307 has its CatchHandler @ 00dc3710 */
      iVar3 = pthread_mutex_lock(__mutex_00);
      lVar11 = local_68;
      local_80 = 0x17600000043;
      local_88 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      if (iVar3 != 0) {
                    /* try { // try from 00dc35ec to 00dc361b has its CatchHandler @ 00dc3714 */
        uVar15 = FUN_01236a60(iVar3);
        puStack_e8 = (undefined8 *)CONCAT44(puStack_e8._4_4_,0x31);
        local_f0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
        FUN_01236684(iVar3,uVar15,&local_f0,&local_88);
      }
      plVar6 = *(long **)(param_1[1] + 0x10);
      puStack_e8 = (undefined8 *)0x0;
      local_f0 = (char *)0x0;
      uStack_d8 = 0;
      uStack_d2 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_ca = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
                    /* try { // try from 00dc3338 to 00dc3347 has its CatchHandler @ 00dc3718 */
      FUN_0121c350(&local_f0,local_68 + 0x10,0,0x7fffffff);
      local_e0 = *(undefined8 *)(lVar11 + 0x20);
      uStack_d0 = (undefined6)((ulong)*(undefined8 *)(lVar11 + 0x2e) >> 0x10);
      uStack_d8 = (undefined6)*(undefined8 *)(lVar11 + 0x28);
      uStack_d2 = (undefined2)((ulong)*(undefined8 *)(lVar11 + 0x28) >> 0x30);
                    /* try { // try from 00dc335c to 00dc336b has its CatchHandler @ 00dc3720 */
      FUN_0121c350(&uStack_c8,lVar11 + 0x38,0,0x7fffffff);
                    /* try { // try from 00dc336c to 00dc337f has its CatchHandler @ 00dc3730 */
      FUN_0121c350(auStack_100,param_1 + 0x17,0,0x7fffffff);
      local_80 = local_80 & 0xffffff0000000000;
      local_88 = (char *)((long)&local_80 + 4);
      FUN_0121c688(&local_88,auStack_100);
                    /* try { // try from 00dc33a4 to 00dc33bb has its CatchHandler @ 00dc3738 */
      (**(code **)(*plVar6 + 0x28))(&local_a8,plVar6,&local_f0,param_1 + 0x19,&local_88);
      FUN_0121c4d4(&local_88);
      plVar6 = local_a8;
      local_a8 = (long *)0x0;
      plVar7 = *(long **)(lVar1 + 0x80);
      *(long **)(lVar1 + 0x80) = plVar6;
      if (((plVar7 != plVar6) && (plVar7 != (long *)0x0)) &&
         ((**(code **)(*plVar7 + 8))(), local_a8 != (long *)0x0)) {
        (**(code **)(*local_a8 + 8))();
      }
      local_a8 = (long *)0xffffffffffffffff;
      FUN_0121c4d4(auStack_100);
      if (uStack_b8._7_1_ == '\0') {
        FUN_0121c4d4(&uStack_c8);
        FUN_0121c4d4(&local_f0);
        plVar6 = *(long **)(lVar1 + 0x80);
      }
      else {
        plVar6 = *(long **)(lVar1 + 0x80);
      }
                    /* try { // try from 00dc3444 to 00dc3447 has its CatchHandler @ 00dc3708 */
      if ((plVar6 != (long *)0x0) &&
         (uVar4 = (**(code **)(*plVar6 + 0x10))(), lVar1 = local_68, (uVar4 >> 6 & 1) == 0)) {
        if ((int)local_90 == local_90._4_4_) {
                    /* try { // try from 00dc345c to 00dc346b has its CatchHandler @ 00dc36d0 */
          FUN_00dc66d8(&local_98,(long)(int)local_90,0,&local_68);
        }
        else {
          local_68 = 0;
          *(long *)((long)local_98 + (long)(int)local_90 * 8) = lVar1;
          local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
        }
      }
                    /* try { // try from 00dc3488 to 00dc348f has its CatchHandler @ 00dc3760 */
      pthread_mutex_unlock(__mutex_00);
      if (uVar13 == *(uint *)(param_5 + 1)) {
        if ((int)local_90 == 0) goto LAB_00dc351c;
                    /* try { // try from 00dc34c0 to 00dc34c7 has its CatchHandler @ 00dc3688 */
        FUN_00dc38d8(param_1);
        *param_8 = 0;
        pvVar9 = (void *)param_1[0xb];
        uVar15 = param_1[0xc];
        param_1[0xb] = local_98;
        param_1[0xc] = local_90;
        local_98 = pvVar9;
        local_90 = uVar15;
                    /* try { // try from 00dc34ec to 00dc34f3 has its CatchHandler @ 00dc3690 */
        iVar3 = pthread_mutex_lock(__mutex);
        local_80 = 0x17600000043;
        local_88 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        if (iVar3 != 0) {
                    /* try { // try from 00dc3654 to 00dc3683 has its CatchHandler @ 00dc3690 */
          uVar15 = FUN_01236a60(iVar3);
          puStack_e8 = (undefined8 *)CONCAT44(puStack_e8._4_4_,0x31);
          local_f0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar3,uVar15,&local_f0,&local_88);
        }
        *(undefined4 *)(param_1 + 7) = 1;
                    /* try { // try from 00dc3510 to 00dc3517 has its CatchHandler @ 00dc3684 */
        pthread_mutex_unlock(__mutex);
        goto LAB_00dc3558;
      }
      lVar10 = lVar10 + 0x58;
      uVar13 = uVar13 + 1;
    } while (local_68 != 0);
  } while( true );
}

