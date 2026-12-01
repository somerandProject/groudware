// rea decompile_all
// name: FUN_00d2dc14
// address: 0xd2dc14
// body: available
// range: 0xd2dc14-0xd2e0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd2e0f4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d2dc14(long param_1)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  char cVar11;
  void *pvVar12;
  undefined1 auVar13 [16];
  long *local_f8;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  long lStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  undefined8 uStack_88;
  undefined **local_80;
  long local_78;
  code *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_80,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x14ab0000002a,param_1 + 0x10,
               0,uVar4);
  if (local_80 != (undefined **)0x0) {
    uVar2 = *(uint *)(param_1 + 0x988);
    if (uVar2 < 7) {
      local_b0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar2];
      uVar8 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar2 * 4);
    }
    else {
      uVar8 = 3;
      local_b0 = &DAT_002873af;
    }
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar8);
    uStack_98 = 3;
    local_90 = "State";
    uStack_88._0_4_ = 5;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00d2dcd4 to 00d2dd73 has its CatchHandler @ 00d2e158 */
    FUN_008bcf9c(&local_80,&local_90,&local_a0,&local_b0);
    local_f0 = &DAT_0029b1fb;
    local_90 = (char *)0x0;
    uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
    uStack_e8 = 3;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (undefined *)0x0;
    uStack_98 = 0;
    local_b0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    ppuVar1 = local_80 + 8;
    lStack_b8 = uStack_88;
    local_c0 = local_90;
    FUN_0117db64(ppuVar1,&local_c0);
    uStack_d8 = CONCAT44(uStack_94,uStack_98);
    local_c8 = 0x20;
    local_d0 = "Rtp::Session::someNetworkChanged";
    local_e0 = local_a0;
    FUN_0117d7a0(ppuVar1,&local_d0,&local_e0);
    FUN_0117dc58(ppuVar1,&local_f0);
  }
  FUN_0109275c(&local_80);
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013e6350;
  local_70 = FUN_00d2dc14;
  uStack_68 = 0;
  local_78 = param_1;
  local_58 = &local_80;
                    /* try { // try from 00d2dda8 to 00d2ddaf has its CatchHandler @ 00d2e144 */
  plVar5 = operator_new(0x48);
  *plVar5 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar5 + 1);
  plVar5[8] = 0;
  *plVar5 = (long)&PTR_LAB_013ccaa8;
  plVar5[4] = 0;
  plVar5[3] = 0;
  plVar5[6] = 0;
  plVar5[5] = 0;
  *(undefined8 *)((long)plVar5 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00d2ddfc to 00d2ddff has its CatchHandler @ 00d2e134 */
    lVar6 = (*(code *)(*local_58)[2])();
    plVar5[8] = lVar6;
  }
  plVar7 = *(long **)(param_1 + 0x11a8);
  *(long **)(param_1 + 0x11a8) = plVar5;
  plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Rtp.cpp";
  plVar5[2] = 0x14b00000002a;
  if ((plVar7 != plVar5) && (plVar7 != (long *)0x0)) {
    (**(code **)(*plVar7 + 8))();
  }
  lVar6 = *(long *)(param_1 + 0x1378);
  if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10c0) != 0)) {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(lVar6 + 0x68));
    local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_88 = 0x17600000043;
    if (iVar3 != 0) goto LAB_00d2e0cc;
    iVar3 = *(int *)(lVar6 + 0x90);
                    /* try { // try from 00d2de6c to 00d2de73 has its CatchHandler @ 00d2e130 */
    pthread_mutex_unlock((pthread_mutex_t *)(lVar6 + 0x68));
    if (iVar3 == 3) {
      pvVar12 = *(void **)(param_1 + 0x1378);
      *(undefined8 *)(param_1 + 0x1378) = 0;
      if (pvVar12 != (void *)0x0) {
        FUN_00d56ea8(pvVar12);
        operator_delete(pvVar12);
      }
    }
  }
  lVar6 = *(long *)(param_1 + 0x14e0);
  if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10c0) != 0)) {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(lVar6 + 0x68));
    local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_88 = 0x17600000043;
    if (iVar3 != 0) {
LAB_00d2e0cc:
      uStack_88 = 0x17600000043;
      local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      local_a0 = (undefined *)CONCAT44(local_a0._4_4_,iVar3);
      auVar13 = FUN_009e9458(&local_a0);
      local_78 = CONCAT44(local_78._4_4_,0x31);
      local_80 = (undefined **)0x2c0422;
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar13._0_8_,auVar13._8_8_,&local_80,&local_90);
    }
    iVar3 = *(int *)(lVar6 + 0x90);
                    /* try { // try from 00d2ded4 to 00d2dedb has its CatchHandler @ 00d2e12c */
    pthread_mutex_unlock((pthread_mutex_t *)(lVar6 + 0x68));
    if (iVar3 == 3) {
      pvVar12 = *(void **)(param_1 + 0x14e0);
      *(undefined8 *)(param_1 + 0x14e0) = 0;
      if (pvVar12 != (void *)0x0) {
        FUN_00d56ea8(pvVar12);
        operator_delete(pvVar12);
      }
    }
  }
  pvVar12 = *(void **)(param_1 + 0x1528);
  if ((pvVar12 != (void *)0x0) && (*(int *)((long)pvVar12 + 0xdc) == 5)) {
    *(undefined8 *)(param_1 + 0x1528) = 0;
    FUN_00ccb954(pvVar12);
    operator_delete(pvVar12);
  }
  lVar6 = *(long *)(param_1 + 0x1378);
  if ((lVar6 != 0) && (*(int *)(lVar6 + 0x10c0) == 0)) {
    return;
  }
  lVar10 = *(long *)(param_1 + 0x14e0);
  if ((lVar10 != 0) && (*(int *)(lVar10 + 0x10c0) == 0)) {
    return;
  }
  lVar9 = *(long *)(param_1 + 0x1528);
  if (lVar9 == 0) {
    cVar11 = *(char *)(param_1 + 0x16a8);
    if (lVar6 == 0 && lVar10 == 0) {
      *(char *)(param_1 + 0x16a8) = '\x01';
      if (cVar11 == '\0') {
        local_58 = &local_80;
        uStack_5c = 0;
        uStack_60 = 0;
        local_80 = &PTR_LAB_013e6350;
        local_70 = (code *)&LAB_00d44324;
        uStack_68 = 0;
        local_78 = param_1;
                    /* try { // try from 00d2dfd4 to 00d2dfdb has its CatchHandler @ 00d2e128 */
        plVar5 = operator_new(0x48);
        *plVar5 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar5 + 1);
        *plVar5 = (long)&PTR_LAB_013ccaa8;
        plVar5[8] = 0;
        plVar5[4] = 0;
        plVar5[3] = 0;
        plVar5[6] = 0;
        plVar5[5] = 0;
        *(undefined8 *)((long)plVar5 + 0x37) = 0;
        if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00d2e018 to 00d2e01b has its CatchHandler @ 00d2e0f8 */
          lVar6 = (*(code *)(*local_58)[2])();
          plVar5[8] = lVar6;
        }
        uVar8 = *(undefined4 *)(param_1 + 0x48);
        plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Rtp.cpp";
        plVar5[2] = 0x14e90000002a;
                    /* try { // try from 00d2e03c to 00d2e043 has its CatchHandler @ 00d2e0fc */
        local_f8 = plVar5;
        FUN_0109ed60(param_1 + 0x16b0,&local_f8,uVar8);
        if (local_f8 != (long *)0x0) {
          (**(code **)(*local_f8 + 8))();
        }
        local_f8 = (long *)0xffffffffffffffff;
      }
      FUN_0109f0d8(param_1 + 0x1690,500);
      return;
    }
  }
  else {
    if (*(int *)(lVar9 + 0xdc) == 0) {
      return;
    }
    cVar11 = *(char *)(param_1 + 0x16a8);
    if (lVar6 == 0 && lVar10 == 0) {
      *(char *)(param_1 + 0x16a8) = lVar9 == 0;
      goto joined_r0x00d2e078;
    }
  }
  *(undefined1 *)(param_1 + 0x16a8) = 0;
joined_r0x00d2e078:
  if (cVar11 != '\0') {
    FUN_0109ef70(param_1 + 0x16b0);
  }
  if (*(int *)(param_1 + 0x988) == 2) {
    FUN_00d3d818(param_1);
  }
  else if (*(int *)(param_1 + 0x988) == 1) {
    FUN_00d3a2f0(param_1);
  }
  return;
}

