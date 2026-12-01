// rea decompile_all
// name: FUN_00dc5944
// address: 0xdc5944
// body: available
// range: 0xdc5944-0xdc61e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc6144 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdc6178 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdc61ac to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdc61e0 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dc5944(long *param_1,int param_2)

{
  char **ppcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  __pthread_internal_list *p_Var11;
  pthread_mutex_t *ppVar12;
  long *plVar13;
  long lVar14;
  undefined1 auVar15 [16];
  char *local_970;
  undefined4 local_968;
  char **local_960;
  undefined8 uStack_958;
  char **local_950;
  undefined4 uStack_948;
  undefined4 uStack_944;
  uint local_920 [2];
  undefined8 local_918;
  char *local_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined7 uStack_8e8;
  undefined1 local_8e1;
  undefined7 uStack_8e0;
  undefined8 uStack_8d9;
  char local_8d1;
  char *local_8c8;
  undefined4 local_8c0;
  pthread_mutex_t *local_c8;
  char *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  pthread_mutex_t *local_b0;
  undefined8 uStack_a8;
  char **local_a0;
  undefined8 uStack_98;
  __pthread_internal_list *local_90;
  __pthread_internal_list *p_Stack_88;
  pthread_mutex_t *local_80;
  undefined8 uStack_78;
  pthread_mutex_t *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  __pthread_internal_list *local_60;
  undefined8 uStack_58;
  
  ppVar12 = (pthread_mutex_t *)*param_1;
  local_c8 = ppVar12;
  iVar3 = pthread_mutex_lock(ppVar12);
  local_910 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  uStack_908 = 0x17600000043;
  if (iVar3 != 0) {
    local_950 = (char **)CONCAT44(local_950._4_4_,iVar3);
    auVar15 = FUN_009e9458(&local_950);
    local_8c0 = 0x31;
    local_8c8 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar15._0_8_,auVar15._8_8_,&local_8c8,&local_910);
  }
  if (ppVar12[1].__align == 0) goto LAB_00dc60f4;
  plVar13 = *(long **)((long)ppVar12 + 0x30);
  local_920[0] = 0;
  local_8d1 = '\x01';
  uStack_8d9 = 0;
  uStack_8e0 = 0;
  uStack_8f8 = 0;
  local_900 = 0;
  uStack_8e8 = 0;
  local_8e1 = 0;
  uStack_8f0 = 0;
  uStack_908 = 0;
  local_910 = (char *)0x0;
  local_918 = 0x100000000;
  lVar14 = *(long *)(*plVar13 + (long)param_2 * 8);
  ppVar12 = (pthread_mutex_t *)(lVar14 + 0x58);
  local_70 = ppVar12;
                    /* try { // try from 00dc59dc to 00dc59e3 has its CatchHandler @ 00dc62a4 */
  iVar3 = pthread_mutex_lock(ppVar12);
  local_60 = (__pthread_internal_list *)0x2a2684;
  uStack_58 = (__pthread_internal_list *)0x17600000043;
  if (iVar3 != 0) {
                    /* try { // try from 00dc614c to 00dc617b has its CatchHandler @ 00dc62a4 */
    uVar6 = FUN_01236a60(iVar3);
    uStack_948 = 0x31;
    local_950 = (char **)0x2c0422;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar3,uVar6,&local_950,&local_60);
  }
  plVar5 = *(long **)(lVar14 + 0x80);
  if (plVar5 == (long *)0x0) {
                    /* try { // try from 00dc6014 to 00dc601b has its CatchHandler @ 00dc625c */
    uVar4 = pthread_mutex_unlock(ppVar12);
    uVar7 = (ulong)uVar4;
  }
  else {
    local_950 = &local_8c8;
    uStack_948 = 0x800;
                    /* try { // try from 00dc5a10 to 00dc5a1b has its CatchHandler @ 00dc6278 */
    local_918 = (**(code **)(*plVar5 + 0x18))(plVar5,&local_950,&local_910);
    plVar5 = *(long **)(lVar14 + 0x80);
    if (plVar5 == (long *)0x0) {
LAB_00dc5a54:
      local_920[0] = 0x40;
    }
    else {
                    /* try { // try from 00dc5a34 to 00dc5a3b has its CatchHandler @ 00dc6268 */
      (**(code **)(*plVar5 + 0x30))(plVar5,1);
      if (*(long **)(lVar14 + 0x80) == (long *)0x0) goto LAB_00dc5a54;
                    /* try { // try from 00dc5a4c to 00dc5a4f has its CatchHandler @ 00dc6250 */
      local_920[0] = (**(code **)(**(long **)(lVar14 + 0x80) + 0x10))();
    }
                    /* try { // try from 00dc5a5c to 00dc5a63 has its CatchHandler @ 00dc6274 */
    uVar4 = pthread_mutex_unlock(ppVar12);
    uVar7 = (ulong)uVar4;
    lVar14 = (long)param_2;
    if ((((local_920[0] >> 6 & 1) != 0) || (3 < local_918._4_4_)) || (local_918._4_4_ == 1)) {
      lVar10 = *param_1;
                    /* try { // try from 00dc5a88 to 00dc5ab3 has its CatchHandler @ 00dc628c */
      uVar6 = FUN_0108f990(0);
      FUN_01092b54(&local_950,
                   "/builds/master/acrobits/siplib/src/Rtp_UdpSocket_LowLatencyBackend.cpp",
                   0x24b00000046,lVar10 + 0x50,0,uVar6);
      if (local_950 != (char **)0x0) {
                    /* try { // try from 00dc5ac4 to 00dc5b53 has its CatchHandler @ 00dc6290 */
        FUN_00cffbb8(&local_960,*param_1 + 0x60);
        ppcVar1 = local_950;
        local_60 = (__pthread_internal_list *)0x0;
        uStack_b8 = 0x16;
        local_c0 = "%{} socket read error.";
        uStack_78 = CONCAT44(uStack_b4,0x16);
        uStack_58 = (__pthread_internal_list *)((ulong)uStack_58 & 0xffffffff00000000);
        local_70 = (pthread_mutex_t *)0x0;
        uStack_68 = 0;
        local_80 = (pthread_mutex_t *)0x270aca;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        ppcVar1 = ppcVar1 + 8;
        p_Stack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(ppcVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        uStack_98 = uStack_958;
        local_a0 = local_960;
        local_b0 = local_70;
        FUN_0117d7a0(ppcVar1,&local_a0,&local_b0);
        FUN_0117dc58(ppcVar1,&local_c0);
        local_60 = (__pthread_internal_list *)0x2abcf2;
        uStack_58._0_4_ = 0xc;
        local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
        uStack_68 = 3;
                    /* try { // try from 00dc5b7c to 00dc5b8f has its CatchHandler @ 00dc624c */
        uVar6 = FUN_00dc72a4(&local_950,&local_60,&local_70,local_920);
        local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
        uStack_68 = 3;
        local_60 = (__pthread_internal_list *)0x28207d;
        uStack_58._0_4_ = 0xd;
                    /* try { // try from 00dc5bb8 to 00dc5bc3 has its CatchHandler @ 00dc6248 */
        uVar6 = FUN_00a00e08(uVar6,&local_60,&local_70,*(long *)(*plVar13 + lVar14 * 8) + 0x10);
        local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
        uStack_58._0_4_ = 0xe;
        local_60 = (__pthread_internal_list *)0x2ae42a;
        uStack_68 = 3;
                    /* try { // try from 00dc5be4 to 00dc5bf3 has its CatchHandler @ 00dc6244 */
        uVar6 = FUN_00dc744c(uVar6,&local_60,&local_70,&local_910);
        local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
        uStack_58 = (__pthread_internal_list *)CONCAT44(uStack_58._4_4_,0xb);
        local_60 = (__pthread_internal_list *)0x2b8014;
        uStack_68 = 3;
                    /* try { // try from 00dc5c18 to 00dc5c23 has its CatchHandler @ 00dc6224 */
        FUN_00dc761c(uVar6,&local_60,&local_70,(ulong)&local_918 | 4);
      }
      FUN_0109275c(&local_950);
      lVar10 = *(long *)(*plVar13 + lVar14 * 8);
      ppVar12 = (pthread_mutex_t *)(lVar10 + 0x58);
      local_80 = ppVar12;
                    /* try { // try from 00dc5c3c to 00dc5c43 has its CatchHandler @ 00dc6288 */
      iVar3 = pthread_mutex_lock(ppVar12);
      local_60 = (__pthread_internal_list *)0x2a2684;
      uStack_58 = (__pthread_internal_list *)0x17600000043;
      if (iVar3 != 0) {
                    /* try { // try from 00dc6180 to 00dc61af has its CatchHandler @ 00dc6288 */
        uVar6 = FUN_01236a60(iVar3);
        uStack_948 = 0x31;
        local_950 = (char **)0x2c0422;
                    /* WARNING: Subroutine does not return */
        FUN_01236684(iVar3,uVar6,&local_950,&local_60);
      }
      plVar5 = *(long **)(lVar10 + 0x80);
      if (plVar5 != (long *)0x0) {
        *(undefined8 *)(lVar10 + 0x80) = 0;
        (**(code **)(*plVar5 + 8))();
        local_60 = (__pthread_internal_list *)*param_1;
        uStack_58 = (__pthread_internal_list *)param_1[1];
        p_Var11 = local_60[4].__prev;
        if (uStack_58 != (__pthread_internal_list *)0x0) {
          FUN_013a0a00(1,&uStack_58->__next);
        }
        FUN_0109b820(&local_950);
        uVar2 = uStack_948;
        ppcVar1 = local_950;
                    /* try { // try from 00dc5c94 to 00dc5c9b has its CatchHandler @ 00dc622c */
        ppVar12 = operator_new(0x28);
        ppVar12->__align = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(&(ppVar12->__data).__owner);
        ppVar12->__align = (long)&PTR_LAB_013e7470;
        (ppVar12->__data).__list.__prev = local_60;
        (ppVar12->__data).__list.__next = uStack_58;
        if (uStack_58 != (__pthread_internal_list *)0x0) {
          FUN_013a0a00(1,&uStack_58->__next);
        }
        *(undefined4 *)((long)&ppVar12->__data + 0x10) = uVar2;
        *(undefined4 *)((long)&ppVar12->__data + 0x14) = uStack_944;
        *(char ***)&(ppVar12->__data).__owner = ppcVar1;
                    /* try { // try from 00dc5cec to 00dc5cf7 has its CatchHandler @ 00dc6204 */
        local_70 = ppVar12;
        (*(code *)p_Var11->__prev[1].__prev)(p_Var11,&local_70);
        uVar7 = 0;
        if (local_70 != (pthread_mutex_t *)0x0) {
          uVar7 = (**(code **)(local_70->__align + 8))();
        }
        p_Var11 = uStack_58;
        if ((uStack_58 != (__pthread_internal_list *)0x0) &&
           (uVar7 = FUN_013a0a00(0xffffffff,&uStack_58->__next), (int)uVar7 == 1)) {
                    /* try { // try from 00dc5d30 to 00dc5d37 has its CatchHandler @ 00dc61e4 */
          (*(code *)p_Var11->__prev[1].__prev)(p_Var11);
          uVar7 = FUN_013a0a00(0xffffffff,(undefined1 *)((long)&p_Var11->__next + 4));
          if ((int)uVar7 == 1) {
            uVar7 = (*(code *)p_Var11->__prev->__next)(p_Var11);
          }
        }
        ppVar12 = local_80;
        if (local_80 == (pthread_mutex_t *)0x0) goto LAB_00dc5d6c;
      }
                    /* try { // try from 00dc5d64 to 00dc5d6b has its CatchHandler @ 00dc6258 */
      uVar4 = pthread_mutex_unlock(ppVar12);
      uVar7 = (ulong)uVar4;
    }
LAB_00dc5d6c:
    if (0 < (int)local_918) {
      *(long *)(*param_1 + 0x68) = *(long *)(*param_1 + 0x68) + 1;
      lVar10 = *param_1;
      if ((*(ulong *)(lVar10 + 0x68) < 0x65) || (*(ulong *)(lVar10 + 0x68) % 100 == 0)) {
                    /* try { // try from 00dc5dc0 to 00dc5deb has its CatchHandler @ 00dc6264 */
        uVar6 = FUN_0108f990(0);
        FUN_01092b54(&local_950,
                     "/builds/master/acrobits/siplib/src/Rtp_UdpSocket_LowLatencyBackend.cpp",
                     0x27100000046,lVar10 + 0x50,0,uVar6);
        if (local_950 != (char **)0x0) {
          local_970 = "Received %{} packet #%{}";
          local_968 = 0x18;
                    /* try { // try from 00dc5e10 to 00dc5e2f has its CatchHandler @ 00dc6228 */
          FUN_00cffbb8(&local_960,*param_1 + 0x60);
          uVar6 = FUN_00dc6334(&local_950,&local_970,&local_960,*param_1 + 0x68);
          uStack_58._0_4_ = 0xd;
          local_60 = (__pthread_internal_list *)0x28207d;
          local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
          uStack_68 = 3;
                    /* try { // try from 00dc5e64 to 00dc5e6f has its CatchHandler @ 00dc61f0 */
          uVar6 = FUN_00a00e08(uVar6,&local_60,&local_70,*(long *)(*plVar13 + lVar14 * 8) + 0x10);
          local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
          uStack_68 = 3;
          uStack_58._0_4_ = 0xe;
          local_60 = (__pthread_internal_list *)0x2ae42a;
                    /* try { // try from 00dc5e8c to 00dc5e9b has its CatchHandler @ 00dc61ec */
          uVar6 = FUN_00dc744c(uVar6,&local_60,&local_70,&local_910);
          local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
          uStack_58._0_4_ = 0xb;
          local_60 = (__pthread_internal_list *)0x2abcb4;
          uStack_68 = 3;
                    /* try { // try from 00dc5ebc to 00dc5ecb has its CatchHandler @ 00dc61e8 */
          plVar5 = (long *)FUN_008e24ac(uVar6,&local_60,&local_70,&local_918);
          uVar2 = (int)local_918;
          lVar10 = *plVar5;
          local_60 = (__pthread_internal_list *)0x0;
          uStack_b8 = 0xd;
          local_c0 = "%{encode:HEX}";
          uStack_78 = CONCAT44(uStack_b4,0xd);
          uStack_58 = (__pthread_internal_list *)((ulong)uStack_58._4_4_ << 0x20);
          local_70 = (pthread_mutex_t *)0x0;
          uStack_68 = 0;
          local_80 = (pthread_mutex_t *)0x2a5ddc;
                    /* try { // try from 00dc5f00 to 00dc5f5b has its CatchHandler @ 00dc626c */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar10 = lVar10 + 0x60;
          p_Stack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar10,&local_90);
          local_a0 = &local_8c8;
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          uStack_98 = CONCAT44(uStack_98._4_4_,uVar2);
          local_b0 = local_70;
          FUN_0117d568(lVar10,&local_a0,&local_b0);
          FUN_0117dc58(lVar10,&local_c0);
        }
        FUN_0109275c(&local_950);
        lVar10 = *param_1;
      }
      if ((*(uint *)(lVar10 + 0x60) | 2) == 3) {
        ppVar12 = (pthread_mutex_t *)(lVar10 + 0xe8);
        local_70 = ppVar12;
                    /* try { // try from 00dc5f80 to 00dc5f87 has its CatchHandler @ 00dc6270 */
        iVar3 = pthread_mutex_lock(ppVar12);
        local_60 = (__pthread_internal_list *)0x2a2684;
        uStack_58 = (__pthread_internal_list *)0x17600000043;
        if (iVar3 != 0) {
                    /* try { // try from 00dc61b4 to 00dc61e3 has its CatchHandler @ 00dc6270 */
          uVar6 = FUN_01236a60(iVar3);
          uStack_948 = 0x31;
          local_950 = (char **)0x2c0422;
                    /* WARNING: Subroutine does not return */
          FUN_01236684(iVar3,uVar6,&local_950,&local_60);
        }
        if (*(int *)(lVar10 + 0x110) == 1) {
                    /* try { // try from 00dc6020 to 00dc6023 has its CatchHandler @ 00dc61f4 */
          lVar8 = FUN_01236a90();
          lVar9 = (lVar8 - DAT_0149a2c8) / 1000000000;
          lVar9 = lVar9 * 1000 +
                  (long)(((int)(lVar8 - DAT_0149a2c8) + (int)lVar9 * -1000000000) / 1000000);
LAB_00dc6080:
          *(long *)(lVar10 + 0x118) = lVar9;
        }
        else if (*(int *)(lVar10 + 0x110) == 0) {
          *(undefined4 *)(lVar10 + 0x110) = 1;
                    /* try { // try from 00dc5fac to 00dc5faf has its CatchHandler @ 00dc61f4 */
          lVar8 = FUN_01236a90();
          lVar9 = (lVar8 - DAT_0149a2c8) / 1000000000;
          lVar9 = lVar9 * 1000 +
                  (long)(((int)(lVar8 - DAT_0149a2c8) + (int)lVar9 * -1000000000) / 1000000);
          *(long *)(lVar10 + 0x120) = lVar9;
          goto LAB_00dc6080;
        }
                    /* try { // try from 00dc6084 to 00dc608b has its CatchHandler @ 00dc6254 */
        pthread_mutex_unlock(ppVar12);
      }
      ppcVar1 = &local_910;
      if (local_8d1 != '\0') {
        ppcVar1 = (char **)0x0;
      }
                    /* try { // try from 00dc60bc to 00dc60c3 has its CatchHandler @ 00dc6260 */
      uVar7 = (**(code **)(*(long *)local_c8[1].__align + 0x10))
                        ((long *)local_c8[1].__align,*(long *)(*plVar13 + lVar14 * 8) + 0x10,ppcVar1
                         ,&local_8c8,local_918 & 0xffffffff);
    }
  }
  ppVar12 = local_c8;
  if (local_8d1 == '\0') {
    FUN_0121c4d4(&uStack_8e8);
    uVar7 = FUN_0121c4d4(&local_910);
    ppVar12 = local_c8;
  }
  local_c8 = ppVar12;
  if (ppVar12 == (pthread_mutex_t *)0x0) {
    return uVar7;
  }
LAB_00dc60f4:
                    /* try { // try from 00dc60f4 to 00dc60fb has its CatchHandler @ 00dc62a0 */
  uVar4 = pthread_mutex_unlock(ppVar12);
  return (ulong)uVar4;
}

