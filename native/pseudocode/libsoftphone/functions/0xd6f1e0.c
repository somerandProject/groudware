// rea decompile_all
// name: FUN_00d6f1e0
// address: 0xd6f1e0
// body: available
// range: 0xd6f1e0-0xd6f7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd6f7d0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d6f1e0(long param_1,uint param_2,long *param_3,undefined4 param_4,undefined8 param_5)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  short *psVar19;
  int iVar20;
  pthread_mutex_t *__mutex;
  void *pvVar21;
  void *pvVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  long local_140;
  int local_138;
  long local_130;
  long lStack_128;
  char *local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  ulong local_e8;
  long local_e0;
  long lStack_d8;
  pthread_mutex_t *local_d0;
  uint local_c8 [2];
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
  ulong uStack_58;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xd0);
  local_d0 = __mutex;
  local_c8[0] = param_2;
  iVar7 = pthread_mutex_lock(__mutex);
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  uStack_58 = 0x17600000043;
  if (iVar7 != 0) {
    local_70 = (undefined *)CONCAT44(local_70._4_4_,iVar7);
    auVar25 = FUN_009e9458(&local_70);
    uStack_110 = 0x31;
    local_118 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar25._0_8_,auVar25._8_8_,&local_118,&local_60);
  }
  lVar8 = *(long *)(param_1 + 0x128);
  if (lVar8 == 0) {
    iVar7 = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(uint *)(param_1 + 0x158) = param_2;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(int *)(param_1 + 0x154) = (int)(*(double *)(param_1 + 0x160) * (double)(int)param_2);
    goto LAB_00d6f780;
  }
  uVar3 = *(uint *)(param_1 + 0x120);
  if (uVar3 == param_2) {
    pvVar22 = *(void **)(param_1 + 0x138);
    *(undefined8 *)(param_1 + 0x138) = 0;
    if (pvVar22 != (void *)0x0) {
      FUN_00d75814(pvVar22);
      operator_delete(pvVar22);
      lVar8 = *(long *)(param_1 + 0x128);
    }
    lStack_d8 = param_3[1];
    local_e0 = *param_3;
                    /* try { // try from 00d6f288 to 00d6f297 has its CatchHandler @ 00d6f800 */
    iVar7 = (**(code **)(*(long *)(lVar8 + 8) + 0x10))
                      ((long *)(lVar8 + 8),param_2,&local_e0,param_4,param_5);
                    /* try { // try from 00d6f2a8 to 00d6f2af has its CatchHandler @ 00d6f7f8 */
    (**(code **)(**(long **)(param_1 + 0x128) + 0x18))(&local_118);
    *(undefined4 *)(param_1 + 0x118) = local_108;
    *(ulong *)(param_1 + 0x110) = CONCAT44(uStack_10c,uStack_110);
    *(char **)(param_1 + 0x108) = local_118;
  }
  else {
    uVar12 = -param_2;
    if (-1 < (int)param_2) {
      uVar12 = param_2;
    }
    uVar13 = -uVar3;
    if (-1 < (int)uVar3) {
      uVar13 = uVar3;
    }
    if (param_2 != 0) {
      if (uVar3 == 0) {
        uVar13 = uVar12;
      }
      else {
        if (((uVar13 | uVar12) & 1) == 0) {
          uVar15 = 0;
          uVar16 = uVar12;
          uVar11 = uVar13;
          do {
            uVar13 = uVar11 >> 1;
            uVar6 = uVar16 | uVar11;
            uVar15 = uVar15 + 1;
            uVar12 = uVar16 >> 1;
            uVar16 = uVar16 >> 1;
            uVar11 = uVar13;
          } while ((uVar6 >> 1 & 1) == 0);
        }
        else {
          uVar15 = 0;
        }
        do {
          uVar16 = uVar12;
          uVar12 = uVar16 >> 1;
        } while ((uVar16 & 1) == 0);
        do {
          do {
            uVar12 = uVar13;
            uVar13 = uVar12 >> 1;
          } while ((uVar12 & 1) == 0);
          uVar11 = uVar16;
          if (uVar16 <= uVar12) {
            uVar11 = uVar12;
            uVar12 = uVar16;
          }
          uVar16 = uVar12;
          uVar13 = uVar11 - uVar16;
        } while (uVar11 - uVar16 != 0);
        uVar13 = uVar16 << (ulong)(uVar15 & 0x1f);
      }
    }
    uVar12 = 0;
    if (uVar13 != 0) {
      uVar12 = (int)param_2 / (int)uVar13;
    }
    iVar7 = 0;
    if (uVar13 != 0) {
      iVar7 = (int)uVar3 / (int)uVar13;
    }
    local_e8 = (long)iVar7 | (ulong)uVar12 << 0x20;
                    /* try { // try from 00d6f394 to 00d6f397 has its CatchHandler @ 00d6f804 */
    if ((*(long *)(param_1 + 0x138) == 0) ||
       (uVar9 = (**(code **)(**(long **)(*(long *)(param_1 + 0x138) + 0x58) + 0x18))(),
       uVar9 != local_e8)) {
      lVar8 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d6f3a8 to 00d6f3d3 has its CatchHandler @ 00d6f7fc */
      uVar10 = FUN_0108f990(0);
      FUN_01092b54(&local_118,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x7b300000030,
                   lVar8 + 0x10,0,uVar10);
      pcVar1 = local_118;
      if (local_118 != (char *)0x0) {
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d6f408 to 00d6f4f7 has its CatchHandler @ 00d6f810 */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        pcVar1 = pcVar1 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(pcVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x33;
        local_a0 = "Rtp::Private::AudioIo::Session::audioDataSourceRead";
        local_b0 = local_70;
        FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
        FUN_0117dc58(pcVar1,&local_c0);
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        pcVar1 = local_118 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(pcVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x1b;
        local_a0 = "\nResampler change required.";
        local_b0 = local_70;
        FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
        FUN_0117dc58(pcVar1,&local_c0);
        local_70 = &DAT_0029b1fb;
        uStack_58._0_4_ = 0x13;
        local_60 = "Requested Bandwidth";
        uStack_68 = 3;
                    /* try { // try from 00d6f518 to 00d6f52b has its CatchHandler @ 00d6f7dc */
        uVar10 = FUN_00d76824(&local_118,&local_60,&local_70,local_c8);
        local_70 = &DAT_0029b1fb;
        uStack_58 = CONCAT44(uStack_58._4_4_,0x11);
        local_60 = "Decoder Bandwidth";
        uStack_68 = 3;
                    /* try { // try from 00d6f54c to 00d6f557 has its CatchHandler @ 00d6f7d8 */
        uVar10 = FUN_00d76824(uVar10,&local_60,&local_70,param_1 + 0x120);
        if (*(long *)(param_1 + 0x138) == 0) {
          local_80 = (undefined *)0x100000001;
        }
        else {
                    /* try { // try from 00d6f570 to 00d6f5b7 has its CatchHandler @ 00d6f7f4 */
          local_80 = (undefined *)
                     (**(code **)(**(long **)(*(long *)(param_1 + 0x138) + 0x58) + 0x18))();
        }
        local_70 = &DAT_0029b1fb;
        uStack_58._0_4_ = 0x18;
        local_60 = "Current Resampling Ratio";
        uStack_68 = 3;
        uVar10 = FUN_00d77ac8(uVar10,&local_60,&local_70,&local_80);
        local_70 = &DAT_0029b1fb;
        uStack_68 = 3;
        uStack_58 = CONCAT44(uStack_58._4_4_,0x19);
        local_60 = "Required Resampling Ratio";
                    /* try { // try from 00d6f5d4 to 00d6f5e3 has its CatchHandler @ 00d6f7d4 */
        FUN_00d77ac8(uVar10,&local_60,&local_70,&local_e8);
      }
      FUN_0109275c(&local_118);
                    /* try { // try from 00d6f5ec to 00d6f5f3 has its CatchHandler @ 00d6f7f0 */
      pvVar22 = operator_new(0x60);
                    /* try { // try from 00d6f604 to 00d6f607 has its CatchHandler @ 00d6f7e0 */
      FUN_00d75604(pvVar22,param_1 + 0x128,*(undefined4 *)(param_1 + 0x120),local_e8);
      pvVar21 = *(void **)(param_1 + 0x138);
      *(void **)(param_1 + 0x138) = pvVar22;
      if ((pvVar21 != pvVar22) && (pvVar21 != (void *)0x0)) {
        FUN_00d75814(pvVar21);
        operator_delete(pvVar21);
      }
    }
    lStack_128 = param_3[1];
    local_130 = *param_3;
                    /* try { // try from 00d6f638 to 00d6f647 has its CatchHandler @ 00d6f804 */
    iVar7 = FUN_00d71f48(*(undefined8 *)(param_1 + 0x138));
    lVar8 = *(long *)((long)local_d0 + 0x68);
    uVar10 = *(undefined8 *)(lVar8 + 0x20);
    uVar4 = *(undefined4 *)(lVar8 + 0x30);
    *(undefined8 *)((long)local_d0 + 0x40) = *(undefined8 *)(lVar8 + 0x28);
    *(undefined8 *)((long)local_d0 + 0x38) = uVar10;
    *(undefined4 *)((long)local_d0 + 0x48) = uVar4;
    __mutex = local_d0;
  }
  lVar8 = *param_3;
  if (*(uint *)((long)__mutex + 0x88) == local_c8[0]) {
    fVar23 = *(float *)((long)__mutex + 0x80);
    iVar14 = (int)(*(double *)((long)__mutex + 0x90) * (double)(int)local_c8[0]);
    if (iVar7 != 0) goto LAB_00d6f6b8;
LAB_00d6f690:
    lVar8 = *(long *)((long)__mutex + 0x70);
  }
  else {
    *(uint *)((long)__mutex + 0x88) = local_c8[0];
    *(undefined4 *)((long)__mutex + 0x8c) = 0;
    iVar14 = (int)(*(double *)((long)__mutex + 0x90) * (double)(int)local_c8[0]);
    fVar23 = 0.0;
    *(undefined4 *)((long)__mutex + 0x80) = 0;
    *(int *)((long)__mutex + 0x84) = iVar14;
    if (iVar7 == 0) goto LAB_00d6f690;
LAB_00d6f6b8:
    iVar5 = *(int *)((long)__mutex + 0x84);
    iVar17 = iVar7;
    do {
      iVar2 = iVar5;
      if (iVar17 <= iVar5) {
        iVar2 = iVar17;
      }
      if (iVar2 == 0) {
        lVar18 = 0;
      }
      else {
        psVar19 = (short *)(lVar8 + (long)iVar2 * 2);
        lVar18 = (long)iVar2;
        iVar20 = iVar2;
        do {
          psVar19 = psVar19 + -1;
          iVar20 = iVar20 + -1;
          fVar23 = fVar23 + (float)(int)*psVar19 * 3.0517578e-05 *
                            (float)(int)*psVar19 * 3.0517578e-05;
        } while (iVar20 != 0);
        *(float *)((long)__mutex + 0x80) = fVar23;
      }
      iVar5 = iVar5 - iVar2;
      iVar17 = iVar17 - iVar2;
      if (iVar5 == 0) {
        fVar24 = fVar23 / (float)iVar14;
        fVar23 = 0.0;
        *(undefined4 *)((long)__mutex + 0x80) = 0;
        *(float *)((long)__mutex + 0x8c) = fVar24;
        iVar5 = iVar14;
      }
      lVar8 = lVar8 + lVar18 * 2;
    } while (iVar17 != 0);
    *(int *)((long)__mutex + 0x84) = iVar5;
    lVar8 = *(long *)((long)__mutex + 0x70);
  }
  if (lVar8 != 0) {
    if (*(int *)((long)__mutex + 0x30) != 1) {
      local_140 = *param_3;
      local_138 = iVar7;
                    /* try { // try from 00d6f764 to 00d6f76f has its CatchHandler @ 00d6f800 */
      FUN_00d72308(lVar8,param_1,local_c8[0],&local_140);
      lVar8 = *(long *)((long)__mutex + 0x70);
    }
    iVar14 = 0;
    if (*(char *)(lVar8 + 0x40) != '\0') {
      iVar14 = iVar7;
    }
    iVar7 = iVar14;
  }
LAB_00d6f780:
                    /* try { // try from 00d6f780 to 00d6f787 has its CatchHandler @ 00d6f80c */
  pthread_mutex_unlock(__mutex);
  return iVar7;
}

