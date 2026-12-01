// rea decompile_all
// name: Rtp::Bridge::Controller::getCallAudioRouteByPriorityList
// address: 0x8cfb68
// body: available
// range: 0x8cfb68-0x8d0623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8d053c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8d0568 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Rtp::Bridge::Controller::getCallAudioRouteByPriorityList(ali::array<cz::acrobits::libsoftphone::data::AudioRoute,
   0> const&, ali::array<cz::acrobits::libsoftphone::data::AudioRoute, 0> const&,
   ali::incident::info&) */

void Rtp::Bridge::Controller::getCallAudioRouteByPriorityList
               (array *param_1,array *param_2,info *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  long *in_x3;
  undefined8 *in_x8;
  long lVar7;
  char *pcVar8;
  undefined4 *puVar9;
  long lVar10;
  long *plVar11;
  char *pcVar12;
  long lVar13;
  ulong uVar14;
  undefined **local_f0;
  undefined4 local_e8 [2];
  long *local_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  int iStack_98;
  int iStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  int iStack_68;
  int iStack_64;
  
  uVar2 = *(uint *)(param_3 + 8);
  lVar13 = *(long *)param_3;
  local_e0 = (long *)0x0;
  local_d8 = 0;
  uVar1 = uVar2;
  if ((int)uVar2 < 0) {
    uVar1 = uVar2 + 1;
  }
  if ((int)uVar2 < 2) {
    if (uVar2 != 0) goto LAB_008cfbcc;
    local_a0 = (char *)0x0;
    iStack_98 = 0;
    iStack_94 = 0;
  }
  else {
    if (uVar2 >> 0x1c != 0) {
      iStack_68 = 0x1c;
      local_70 = "Requested capacity too large";
                    /* try { // try from 008d0554 to 008d056b has its CatchHandler @ 008d0658 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
    }
                    /* try { // try from 008cfbbc to 008cfbc3 has its CatchHandler @ 008d0658 */
    FUN_00707458(&local_e0,(int)uVar1 >> 1);
LAB_008cfbcc:
    uVar14 = 0;
    do {
      lVar7 = 0;
      iVar4 = *(int *)(param_2 + 8);
      lVar10 = *(long *)param_2 + (long)iVar4 * 0x10;
      do {
        lVar10 = lVar10 + -0x10;
        if (iVar4 == lVar7) goto LAB_008cfc00;
                    /* try { // try from 008cfc2c to 008cfc37 has its CatchHandler @ 008d06ec */
        cVar3 = FUN_00682260(lVar10,lVar13 + uVar14 * 0x10);
        lVar7 = lVar7 + 1;
      } while (cVar3 != '\0');
      if ((int)lVar7 != 0) {
        if ((uint)local_d8 == local_d8._4_4_) {
                    /* try { // try from 008cfc60 to 008cfc6f has its CatchHandler @ 008d066c */
          FUN_008e2668(&local_e0,(long)(int)(uint)local_d8,0,lVar13 + uVar14 * 0x10,1);
        }
        else {
          local_e0[(long)(int)(uint)local_d8 * 2] = (long)&PTR_LAB_013ad4d0;
          *(undefined4 *)(local_e0 + (long)(int)(uint)local_d8 * 2 + 1) =
               *(undefined4 *)(lVar13 + uVar14 * 0x10 + 8);
          local_d8 = CONCAT44(local_d8._4_4_,(uint)local_d8 + 1);
        }
      }
LAB_008cfc00:
      plVar11 = local_e0;
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar2);
    uVar14 = local_d8 & 0xffffffff;
    local_a0 = (char *)0x0;
    iStack_98 = 0;
    iStack_94 = 0;
    if ((int)(uint)local_d8 < 1) {
      if ((uint)local_d8 == 0) goto LAB_008cfd78;
    }
    else {
      if ((uint)local_d8 >> 0x1b != 0) {
        iStack_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* try { // try from 008d0528 to 008d053f has its CatchHandler @ 008d065c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
      }
                    /* try { // try from 008cfc90 to 008cfc9b has its CatchHandler @ 008d065c */
      FUN_007470d0(&local_a0,local_d8 & 0xffffffff);
    }
    do {
                    /* try { // try from 008cfcf8 to 008cfd27 has its CatchHandler @ 008d0680 */
      (**(code **)(*plVar11 + 0x10))(&local_80,plVar11);
      iStack_68 = uStack_78;
      local_70 = local_80;
      local_80 = "";
      uStack_78 = 0;
      FUN_0121c414(&local_90,&local_70);
      if (iStack_98 == iStack_94) {
                    /* try { // try from 008cfd38 to 008cfd47 has its CatchHandler @ 008d0670 */
        FUN_006a80f4(&local_a0,(long)iStack_98,0,&local_90);
      }
      else {
        pcVar8 = local_a0 + (long)iStack_98 * 0x10;
        pcVar8[8] = '\0';
        pcVar8[9] = '\0';
        pcVar8[10] = '\0';
        pcVar8[0xb] = '\0';
        pcVar8[0xc] = '\0';
        *(char **)pcVar8 = pcVar8 + 0xc;
        FUN_0121c688(pcVar8,&local_90);
        iStack_98 = iStack_98 + 1;
      }
      FUN_0121c4d4(&local_90);
      uVar14 = uVar14 - 1;
      plVar11 = plVar11 + 2;
    } while (uVar14 != 0);
  }
LAB_008cfd78:
  iVar5 = iStack_94;
  iVar4 = iStack_98;
  pcVar8 = local_a0;
  uStack_b8 = CONCAT44(iStack_94,iStack_98);
  local_70 = ", ";
  iStack_68 = 2;
                    /* try { // try from 008cfd98 to 008cfdab has its CatchHandler @ 008d0648 */
  local_c0 = local_a0;
  FUN_008e2c88(&local_b0,local_a0,local_a0 + (long)iStack_98 * 0x10,&local_70,&local_80);
  local_70 = "Filtered priority list";
  iStack_68 = 0x16;
  local_80 = "%{}";
  uStack_78 = 3;
                    /* try { // try from 008cfdd4 to 008cfde7 has its CatchHandler @ 008d0638 */
  FUN_008ad3f0();
  FUN_0121c4d4(&local_b0);
  if ((iVar4 != 0) &&
     (FUN_0121c4d4(pcVar8 + ((long)iVar4 + -1) * 0x10), (int)((long)iVar4 + -1) != 0)) {
    iVar4 = iVar4 + -2;
    pcVar12 = pcVar8 + (long)iVar4 * 0x10;
    do {
      uStack_b8 = CONCAT44(uStack_b8._4_4_,iVar4);
      FUN_0121c4d4(pcVar12);
      pcVar12 = pcVar12 + -0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  if (iVar5 != 0) {
    memset(pcVar8,0,(long)(iVar5 << 4));
    pcVar8 = local_c0;
  }
  if (pcVar8 != (char *)0x0) {
    operator_delete__(pcVar8);
  }
  if ((uint)local_d8 == 0) {
    local_d0 = &DAT_0029b1fb;
    lVar13 = *in_x3;
    local_70 = (char *)0x0;
    iStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (char *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 008d004c to 008d00af has its CatchHandler @ 008d0660 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar13 = lVar13 + 0x60;
    iStack_98 = iStack_68;
    iStack_94 = iStack_64;
    local_a0 = local_70;
    FUN_0117db64(lVar13,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x2f;
    local_b0 = "+ No route from the priority list is available!";
    local_c0 = local_80;
    FUN_0117d7a0(lVar13,&local_b0,&local_c0);
    FUN_0117dc58(lVar13,&local_d0);
    if (((DAT_01427e30 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_01427e30), iVar4 != 0)) {
      DAT_01427e28 = 0;
      DAT_01427e20 = &PTR_LAB_013ad4d0;
      __cxa_guard_release(&DAT_01427e30);
    }
    *(undefined4 *)(in_x8 + 1) = DAT_01427e28;
    *in_x8 = &PTR_LAB_013ad4d0;
    goto joined_r0x008d00e8;
  }
  local_e8[0] = (undefined4)local_e0[1];
  local_f0 = &PTR_LAB_013ad4d0;
  if (((DAT_01427e60 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_01427e60), iVar4 != 0)) {
    DAT_01427e58 = 2;
    DAT_01427e50 = &PTR_LAB_013ad4d0;
    __cxa_guard_release(&DAT_01427e60);
  }
                    /* try { // try from 008cfe88 to 008cfeaf has its CatchHandler @ 008d0668 */
  cVar3 = FUN_00682260(&local_f0,&DAT_01427e50);
  if ((cVar3 == '\0') &&
     (uVar14 = FUN_00c96308(*(undefined8 *)(param_1 + 0x1e8)), (uVar14 & 1) != 0)) {
    local_d0 = &DAT_0029b1fb;
    lVar13 = *in_x3;
    local_70 = (char *)0x0;
    iStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (char *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 008cfedc to 008cff3f has its CatchHandler @ 008d0634 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar13 = lVar13 + 0x60;
    iStack_98 = iStack_68;
    iStack_94 = iStack_64;
    local_a0 = local_70;
    FUN_0117db64(lVar13,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x2e;
    local_b0 = "+ Bluetooth watch is the only bluetooth device";
    local_c0 = local_80;
    FUN_0117d7a0(lVar13,&local_b0,&local_c0);
    FUN_0117dc58(lVar13,&local_d0);
                    /* try { // try from 008cff40 to 008cff43 has its CatchHandler @ 008d0668 */
    uVar14 = shouldUseSmartWatch();
    if ((uVar14 & 1) != 0) goto LAB_008d017c;
    lVar13 = *in_x3 + 0x60;
    if ((uint)local_d8 != 1) {
      local_d0 = &DAT_0029b1fb;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_70 = (char *)0x0;
      iStack_68 = 0;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 008d0110 to 008d016f has its CatchHandler @ 008d0624 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      iStack_98 = iStack_68;
      iStack_94 = iStack_64;
      local_a0 = local_70;
      FUN_0117db64(lVar13,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x19;
      local_b0 = "+ Bluetooth watch skipped";
      local_c0 = local_80;
      FUN_0117d7a0(lVar13,&local_b0,&local_c0);
      FUN_0117dc58(lVar13,&local_d0);
      local_e8[0] = (undefined4)local_e0[3];
      goto LAB_008d017c;
    }
    local_d0 = &DAT_0029b1fb;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_70 = (char *)0x0;
    iStack_68 = 0;
    local_80 = (char *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 008cff80 to 008cffdf has its CatchHandler @ 008d0628 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    iStack_98 = iStack_68;
    iStack_94 = iStack_64;
    local_a0 = local_70;
    FUN_0117db64(lVar13,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x2d;
    local_b0 = "+ Bluetooth watch is the only available route";
    local_c0 = local_80;
    FUN_0117d7a0(lVar13,&local_b0,&local_c0);
    FUN_0117dc58(lVar13,&local_d0);
    puVar9 = &DAT_01427e58;
    if (((DAT_01427e60 & 1) != 0) || (iVar4 = __cxa_guard_acquire(&DAT_01427e60), iVar4 == 0))
    goto LAB_008d03b4;
    puVar6 = &DAT_01427e60;
    DAT_01427e50 = &PTR_LAB_013ad4d0;
    puVar9 = &DAT_01427e58;
    DAT_01427e58 = 2;
LAB_008d061c:
    __cxa_guard_release(puVar6);
  }
  else {
LAB_008d017c:
    if (((DAT_01427e30 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_01427e30), iVar4 != 0)) {
      DAT_01427e28 = 0;
      DAT_01427e20 = &PTR_LAB_013ad4d0;
      __cxa_guard_release(&DAT_01427e30);
    }
                    /* try { // try from 008d018c to 008d01af has its CatchHandler @ 008d0668 */
    cVar3 = FUN_00682260(&local_f0,&DAT_01427e20);
    if ((cVar3 == '\0') &&
       (uVar14 = speakerOnDisplayDownCondition((Controller *)param_1), (uVar14 & 1) != 0)) {
      lVar13 = *(long *)param_2;
      iVar4 = *(int *)(param_2 + 8);
      if (((DAT_01427e48 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01427e48), iVar5 != 0)) {
        DAT_01427e40 = 1;
        DAT_01427e38 = &PTR_LAB_013ad4d0;
        __cxa_guard_release(&DAT_01427e48);
      }
      lVar13 = lVar13 + (long)iVar4 * 0x10;
      lVar7 = 0;
      do {
        lVar13 = lVar13 + -0x10;
        if (iVar4 == lVar7) goto LAB_008d02d8;
                    /* try { // try from 008d01e8 to 008d01f3 has its CatchHandler @ 008d0664 */
        cVar3 = FUN_00682260(lVar13,&DAT_01427e38);
        lVar7 = lVar7 + 1;
      } while (cVar3 != '\0');
      if ((int)lVar7 == 0) goto LAB_008d02d8;
      local_d0 = &DAT_0029b1fb;
      lVar13 = *in_x3;
      local_70 = (char *)0x0;
      iStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (char *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 008d0230 to 008d0293 has its CatchHandler @ 008d062c */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      lVar13 = lVar13 + 0x60;
      iStack_98 = iStack_68;
      iStack_94 = iStack_64;
      local_a0 = local_70;
      FUN_0117db64(lVar13,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x22;
      local_b0 = "+ Speaker on display down override";
      local_c0 = local_80;
      FUN_0117d7a0(lVar13,&local_b0,&local_c0);
      FUN_0117dc58(lVar13,&local_d0);
      puVar9 = &DAT_01427e40;
      if (((DAT_01427e48 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_01427e48), iVar4 != 0)) {
        puVar6 = &DAT_01427e48;
        DAT_01427e38 = &PTR_LAB_013ad4d0;
        puVar9 = &DAT_01427e40;
        DAT_01427e40 = 1;
        goto LAB_008d061c;
      }
    }
    else {
LAB_008d02d8:
      if (((DAT_01427e30 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_01427e30), iVar4 != 0)) {
        DAT_01427e28 = 0;
        DAT_01427e20 = &PTR_LAB_013ad4d0;
        __cxa_guard_release(&DAT_01427e30);
      }
                    /* try { // try from 008d02e0 to 008d0307 has its CatchHandler @ 008d0668 */
      cVar3 = FUN_00682260(&local_f0,&DAT_01427e20);
      puVar9 = local_e8;
      if ((cVar3 == '\0') &&
         (uVar14 = speakerTabletCondition((Controller *)param_1), (uVar14 & 1) != 0)) {
        local_d0 = &DAT_0029b1fb;
        lVar13 = *in_x3;
        local_70 = (char *)0x0;
        iStack_68 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (char *)0x0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 008d0334 to 008d0397 has its CatchHandler @ 008d0630 */
        FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
        lVar13 = lVar13 + 0x60;
        iStack_98 = iStack_68;
        iStack_94 = iStack_64;
        local_a0 = local_70;
        FUN_0117db64(lVar13,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x1c;
        local_b0 = "+ Speaker on tablet override";
        local_c0 = local_80;
        FUN_0117d7a0(lVar13,&local_b0,&local_c0);
        FUN_0117dc58(lVar13,&local_d0);
        puVar9 = &DAT_01427e40;
        if (((DAT_01427e48 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_01427e48), iVar4 != 0)) {
          puVar6 = &DAT_01427e48;
          DAT_01427e38 = &PTR_LAB_013ad4d0;
          puVar9 = &DAT_01427e40;
          DAT_01427e40 = 1;
          goto LAB_008d061c;
        }
      }
    }
  }
LAB_008d03b4:
  *(undefined4 *)(in_x8 + 1) = *puVar9;
  *in_x8 = &PTR_LAB_013ad4d0;
joined_r0x008d00e8:
  if ((uint)local_d8 != 0) {
    iVar4 = (uint)local_d8 + -1;
    local_d8._4_4_ = (int)(local_d8 >> 0x20);
    local_d8 = CONCAT44(local_d8._4_4_,iVar4);
    (**(code **)local_e0[(long)iVar4 * 2])();
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar13 = (long)(int)(uint)local_d8;
      local_d8._4_4_ = (int)(local_d8 >> 0x20);
      local_d8 = CONCAT44(local_d8._4_4_,(int)(lVar13 + -1));
      (**(code **)local_e0[(lVar13 + -1) * 2])();
    }
  }
  if (local_d8._4_4_ != 0) {
    memset(local_e0,0,(long)local_d8._4_4_ << 4);
  }
  if (local_e0 != (long *)0x0) {
    operator_delete__(local_e0);
  }
  return;
}

