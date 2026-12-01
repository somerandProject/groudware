// rea decompile_all
// name: FUN_00d89d84
// address: 0xd89d84
// body: available
// range: 0xd89d84-0xd8a3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd8a3dc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d89d84(long *param_1,ulong param_2,long param_3)

{
  char *pcVar1;
  long *plVar2;
  long *plVar3;
  pthread_mutex_t *ppVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  undefined **local_210;
  long *plStack_208;
  undefined8 local_200;
  undefined7 uStack_1f8;
  undefined1 local_1f1;
  undefined7 uStack_1f0;
  long *local_1e8;
  long *local_1e0;
  undefined **local_1d8;
  long *plStack_1d0;
  undefined8 local_1c8;
  undefined7 uStack_1c0;
  undefined1 local_1b9;
  undefined7 uStack_1b8;
  undefined ***local_1b0;
  long *local_1a8;
  undefined **local_1a0;
  long *plStack_198;
  undefined8 local_190;
  undefined7 uStack_188;
  undefined1 local_181;
  undefined7 uStack_180;
  undefined ***local_178;
  long *local_170;
  undefined **local_168;
  long *plStack_160;
  undefined8 local_158;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined7 uStack_148;
  undefined ***local_140;
  long *local_138;
  undefined1 *local_130;
  undefined8 uStack_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined8 local_f8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  long lStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp",0x8300000036,
               param_1 + 1,0,uVar7);
  if (local_100 != (char *)0x0) {
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 < 5) {
      local_90 = (&PTR_s_Inactive_013e6fc8)[(int)uVar5];
      uVar11 = *(undefined4 *)(&DAT_002d8c0c + (long)(int)uVar5 * 4);
    }
    else {
      uVar11 = 3;
      local_90 = &DAT_002873af;
    }
    _uStack_88 = CONCAT44(uStack_84,uVar11);
    uStack_78 = 3;
    local_70 = "State";
    uStack_68._0_4_ = 5;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d89e50 to 00d89eef has its CatchHandler @ 00d8a4d4 */
    FUN_008bcf9c(&local_100,&local_70,&local_80,&local_90);
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
    uStack_c8 = 3;
    uStack_88 = 3;
    uStack_84 = uStack_c4;
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    pcVar1 = local_100 + 0x40;
    lStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(pcVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x20;
    local_b0 = "Rtp::Private::NetworkDtls::start";
    local_c0 = local_80;
    FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
    FUN_0117dc58(pcVar1,&local_d0);
    if ((uint)param_2 < 3) {
      local_90 = *(undefined **)
                  ((long)&PTR_s_Unspecified_013e6fb0 +
                  (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3));
      uVar11 = *(undefined4 *)
                (&DAT_002d8c00 +
                (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
    }
    else {
      uVar11 = 3;
      local_90 = &DAT_002873af;
    }
    _uStack_88 = CONCAT44(uStack_84,uVar11);
    local_80 = &DAT_0029b1fb;
    uStack_78 = 3;
    uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
    local_70 = "Desired Mode";
                    /* try { // try from 00d89f50 to 00d89f63 has its CatchHandler @ 00d8a4d0 */
    uVar7 = FUN_008bcf9c(&local_100,&local_70,&local_80,&local_90);
    local_110 = "Their Fingerprint (SDP)";
    local_108 = 0x17;
    local_120 = "%{}:%{}";
    local_118 = 7;
                    /* try { // try from 00d89f90 to 00d89f9f has its CatchHandler @ 00d8a4cc */
    FUN_00ceb1a0(uVar7,&local_110,&local_120,param_3,param_3 + 0x10);
  }
  FUN_0109275c(&local_100);
  if (*(uint *)(param_1 + 8) < 2) {
    plVar9 = param_1 + 0xe;
    FUN_00d8a588(plVar9);
    plVar2 = param_1 + 0x30;
    FUN_00d8a588(plVar2);
    FUN_0121cbc8(param_1 + 0x56,param_3,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0x58,param_3 + 0x10,0,0x7fffffff);
    if (param_1[0x5a] == 0) {
      local_130 = (undefined1 *)((long)&uStack_128 + 4);
      local_100 = "/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
      uStack_128 = 0;
      local_f8 = 0x9700000036;
                    /* try { // try from 00d8a1d0 to 00d8a1e3 has its CatchHandler @ 00d8a4b8 */
      FUN_00d8a6d0(param_1,1,&local_100,&local_130);
      FUN_0121c4d4(&local_130);
    }
    else {
      plVar3 = param_1 + 0x5a;
      if ((uint)param_2 == 1) {
        FUN_00d8a844(param_1,2);
        lVar10 = *(long *)*param_1;
        plVar8 = operator_new(0x20);
        *plVar8 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar8 + 1);
        local_158 = 0;
        uStack_150 = 0;
        local_149 = 0;
        uStack_148 = 0;
        *plVar8 = (long)&PTR_LAB_013e6c88;
        plVar8[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
        plVar8[2] = 0xa300000036;
        plVar8[3] = (long)param_1;
        local_140 = &local_168;
        local_168 = &PTR_LAB_013e6cb0;
                    /* try { // try from 00d8a078 to 00d8a08f has its CatchHandler @ 00d8a488 */
        plStack_160 = param_1;
        local_138 = plVar8;
        FUN_00d8a8a8(plVar9,lVar10 + 0x420,plVar3,&local_138,&local_168);
        if (local_140 != (undefined ***)0x0) {
                    /* try { // try from 00d8a0a0 to 00d8a0a7 has its CatchHandler @ 00d8a44c */
          (*(code *)(*local_140)[3])(local_140,&local_168);
          local_140 = (undefined ***)0x0;
        }
        if (local_138 != (long *)0x0) {
          (**(code **)(*local_138 + 8))();
        }
        lVar10 = *param_1;
        ppVar4 = (pthread_mutex_t *)(lVar10 + 0x58);
        local_138 = (long *)0xffffffffffffffff;
        iVar6 = pthread_mutex_lock(ppVar4);
        local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        uStack_68 = 0x17600000043;
        if (iVar6 != 0) {
LAB_00d8a3b4:
          uStack_68 = 0x17600000043;
          local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
          local_80 = (undefined *)CONCAT44(local_80._4_4_,iVar6);
          auVar12 = FUN_009e9458(&local_80);
          local_f8 = CONCAT44(local_f8._4_4_,0x31);
          local_100 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(auVar12._0_8_,auVar12._8_8_,&local_100,&local_70);
        }
        iVar6 = *(int *)(lVar10 + 0x84);
                    /* try { // try from 00d8a0f8 to 00d8a0ff has its CatchHandler @ 00d8a484 */
        pthread_mutex_unlock(ppVar4);
        if (iVar6 == 0) {
          lVar10 = *(long *)*param_1;
          plVar9 = operator_new(0x20);
          *plVar9 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar9 + 1);
          local_190 = 0;
          uStack_188 = 0;
          local_181 = 0;
          uStack_180 = 0;
          *plVar9 = (long)&PTR_LAB_013e6cf0;
          plVar9[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
          plVar9[2] = 0xac00000036;
          plVar9[3] = (long)param_1;
          local_178 = &local_1a0;
          local_1a0 = &PTR_LAB_013e6d18;
                    /* try { // try from 00d8a15c to 00d8a173 has its CatchHandler @ 00d8a418 */
          plStack_198 = param_1;
          local_170 = plVar9;
          FUN_00d8a8a8(plVar2,lVar10 + 0x420,plVar3,&local_170,&local_1a0);
          if (local_178 != (undefined ***)0x0) {
                    /* try { // try from 00d8a184 to 00d8a18b has its CatchHandler @ 00d8a3e4 */
            (*(code *)(*local_178)[3])(local_178,&local_1a0);
            local_178 = (undefined ***)0x0;
          }
          if (local_170 != (long *)0x0) {
            (**(code **)(*local_170 + 8))();
          }
        }
      }
      else {
        FUN_00d8a844(param_1,1);
        lVar10 = *(long *)*param_1;
        plVar8 = operator_new(0x20);
        *plVar8 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar8 + 1);
        local_1c8 = 0;
        uStack_1c0 = 0;
        local_1b9 = 0;
        uStack_1b8 = 0;
        *plVar8 = (long)&PTR_LAB_013e6d58;
        plVar8[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
        plVar8[2] = 0xba00000036;
        plVar8[3] = (long)param_1;
        local_1b0 = &local_1d8;
        local_1d8 = &PTR_LAB_013e6d80;
                    /* try { // try from 00d8a25c to 00d8a273 has its CatchHandler @ 00d8a454 */
        plStack_1d0 = param_1;
        local_1a8 = plVar8;
        FUN_00d8aaf0(plVar9,lVar10 + 0x420,plVar3,&local_1a8,&local_1d8);
        if (local_1b0 != (undefined ***)0x0) {
                    /* try { // try from 00d8a284 to 00d8a28b has its CatchHandler @ 00d8a448 */
          (*(code *)(*local_1b0)[3])(local_1b0,&local_1d8);
          local_1b0 = (undefined ***)0x0;
        }
        if (local_1a8 != (long *)0x0) {
          (**(code **)(*local_1a8 + 8))();
        }
        lVar10 = *param_1;
        ppVar4 = (pthread_mutex_t *)(lVar10 + 0x58);
        local_1a8 = (long *)0xffffffffffffffff;
        iVar6 = pthread_mutex_lock(ppVar4);
        local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        uStack_68 = 0x17600000043;
        if (iVar6 != 0) goto LAB_00d8a3b4;
        iVar6 = *(int *)(lVar10 + 0x84);
                    /* try { // try from 00d8a2dc to 00d8a2e3 has its CatchHandler @ 00d8a450 */
        pthread_mutex_unlock(ppVar4);
        if (iVar6 == 0) {
          lVar10 = *(long *)*param_1;
          plVar9 = operator_new(0x20);
          *plVar9 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar9 + 1);
          local_200 = 0;
          uStack_1f8 = 0;
          local_1f1 = 0;
          uStack_1f0 = 0;
          *plVar9 = (long)&PTR_LAB_013e6dc0;
          plVar9[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp";
          plVar9[2] = 0xc300000036;
          plVar9[3] = (long)param_1;
          local_210 = &PTR_LAB_013e6de8;
                    /* try { // try from 00d8a340 to 00d8a357 has its CatchHandler @ 00d8a3e8 */
          plStack_208 = param_1;
          local_1e8 = (long *)&local_210;
          local_1e0 = plVar9;
          FUN_00d8aaf0(plVar2,lVar10 + 0x420,plVar3,&local_1e0,&local_210);
          if (local_1e8 != (long *)0x0) {
                    /* try { // try from 00d8a368 to 00d8a36f has its CatchHandler @ 00d8a3e0 */
            (**(code **)(*local_1e8 + 0x18))(local_1e8,&local_210);
            local_1e8 = (long *)0x0;
          }
          if (local_1e0 != (long *)0x0) {
            (**(code **)(*local_1e0 + 8))();
          }
        }
      }
    }
  }
  return param_1;
}

