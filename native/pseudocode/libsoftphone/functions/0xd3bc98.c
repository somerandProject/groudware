// rea decompile_all
// name: FUN_00d3bc98
// address: 0xd3bc98
// body: available
// range: 0xd3bc98-0xd3c21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd3c218 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3bc98(long param_1)

{
  pthread_mutex_t *ppVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined **ppuVar10;
  ulong uVar11;
  void *pvVar12;
  long lVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined1 auVar16 [16];
  void *local_e8;
  uint local_e0;
  int local_dc;
  long *local_d8;
  undefined **local_d0;
  long local_c8;
  code *local_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  undefined ***local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  long lStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 uStack_38;
  
  lVar13 = *(long *)(param_1 + 0x1378);
  uStack_ac = 0;
  local_d0 = &PTR_LAB_013e6350;
  local_a8 = &local_d0;
  uStack_b0 = 0;
  local_c0 = FUN_00d3bc98;
  uStack_b8 = 0;
  local_c8 = param_1;
                    /* try { // try from 00d3bcdc to 00d3bce3 has its CatchHandler @ 00d3c27c */
  plVar4 = operator_new(0x48);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  plVar4[8] = 0;
  *plVar4 = (long)&PTR_LAB_013ccaa8;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_a8 != (undefined ***)0x0) {
                    /* try { // try from 00d3bd30 to 00d3bd33 has its CatchHandler @ 00d3c230 */
    lVar5 = (*(code *)(*local_a8)[2])();
    plVar4[8] = lVar5;
  }
  plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Rtp.cpp";
  plVar4[2] = 0x117b0000002a;
                    /* try { // try from 00d3bd54 to 00d3bd5b has its CatchHandler @ 00d3c250 */
  local_d8 = plVar4;
  FUN_00d82c34(lVar13 + 8,&local_d8);
  if (local_d8 != (long *)0x0) {
    (**(code **)(*local_d8 + 8))();
  }
  local_d8 = (long *)0xffffffffffffffff;
  if (*(int *)(param_1 + 0x988) - 3U < 3) {
    lVar13 = *(long *)(param_1 + 0x1378);
    ppVar1 = (pthread_mutex_t *)(lVar13 + 0x68);
    iVar3 = pthread_mutex_lock(ppVar1);
    local_40 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_38 = 0x17600000043;
    if (iVar3 != 0) {
LAB_00d3c1f0:
      uStack_38 = 0x17600000043;
      local_40 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      local_50 = (undefined *)CONCAT44(local_50._4_4_,iVar3);
      auVar16 = FUN_009e9458(&local_50);
      local_c8 = CONCAT44(local_c8._4_4_,0x31);
      local_d0 = (undefined **)0x2c0422;
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar16._0_8_,auVar16._8_8_,&local_d0,&local_40);
    }
    iVar3 = *(int *)(lVar13 + 0x90);
                    /* try { // try from 00d3bdb8 to 00d3bdbf has its CatchHandler @ 00d3c22c */
    pthread_mutex_unlock(ppVar1);
    if (iVar3 != 3) {
      return;
    }
    local_e8 = (void *)0x0;
    local_e0 = 0;
    local_dc = 0;
    uVar2 = *(uint *)(*(long *)(param_1 + 0x1378) + 0x38);
    uVar11 = (ulong)uVar2;
    ppuVar10 = *(undefined ***)(*(long *)(param_1 + 0x1378) + 0x30);
    if ((int)uVar2 < 1) {
      if (uVar2 != 0) {
        ppuVar10 = ppuVar10 + 4;
        while( true ) {
          uVar11 = uVar11 - 1;
          puVar15 = ppuVar10[-4];
          puVar14 = ppuVar10[-1];
          puVar7 = ppuVar10[-2];
          plVar4 = (long *)((long)local_e8 + (long)(int)local_e0 * 0x30);
          plVar4[1] = (long)ppuVar10[-3];
          *plVar4 = (long)puVar15;
          plVar4[3] = (long)puVar14;
          plVar4[2] = (long)puVar7;
                    /* try { // try from 00d3bf50 to 00d3bf5f has its CatchHandler @ 00d3c290 */
          FUN_0121c350(plVar4 + 4,ppuVar10,0,0x7fffffff);
          local_e0 = local_e0 + 1;
          if (uVar11 == 0) break;
          ppuVar10 = ppuVar10 + 6;
        }
      }
    }
    else {
      local_c8 = CONCAT44(local_c8._4_4_,uVar2);
                    /* try { // try from 00d3bde8 to 00d3bdf3 has its CatchHandler @ 00d3c224 */
      local_d0 = ppuVar10;
      FUN_00929654(&local_e8,&local_d0);
    }
                    /* try { // try from 00d3bdf4 to 00d3be1f has its CatchHandler @ 00d3c228 */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x11d20000002a,
                 param_1 + 0x10,0,uVar6);
    if (local_d0 != (undefined **)0x0) {
      uVar2 = *(uint *)(param_1 + 0x988);
      if (uVar2 < 7) {
        local_60 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar2];
        uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar2 * 4);
      }
      else {
        uVar9 = 3;
        local_60 = &DAT_002873af;
      }
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar9);
      uStack_48 = 3;
      local_40 = "State";
      uStack_38._0_4_ = 5;
      local_50 = &DAT_0029b1fb;
                    /* try { // try from 00d3bfb8 to 00d3c05b has its CatchHandler @ 00d3c240 */
      FUN_008bcf9c(&local_d0,&local_40,&local_50,&local_60);
      ppuVar10 = local_d0;
      local_a0 = &DAT_0029b1fb;
      local_40 = (char *)0x0;
      uStack_98 = 3;
      uStack_58 = CONCAT44(uStack_94,3);
      uStack_38 = (ulong)uStack_38._4_4_ << 0x20;
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      ppuVar10 = ppuVar10 + 8;
      lStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(ppuVar10,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x26;
      local_80 = "Rtp::Session::audioNetworkStateChanged";
      local_90 = local_50;
      FUN_0117d7a0(ppuVar10,&local_80,&local_90);
      FUN_0117dc58(ppuVar10,&local_a0);
      local_50 = &DAT_0029b1fb;
      uStack_38 = CONCAT44(uStack_38._4_4_,5);
      local_40 = "Error";
      uStack_48 = 3;
                    /* try { // try from 00d3c07c to 00d3c08f has its CatchHandler @ 00d3c21c */
      FUN_00cb9ce0(&local_d0,&local_40,&local_50,&local_e8);
    }
    FUN_0109275c(&local_d0);
    if ((*(int *)(param_1 + 0x420) == 2) && (uVar11 = (ulong)local_e0, local_e0 != 0)) {
      puVar8 = (undefined8 *)((long)local_e8 + 8);
      do {
        if ((undefined **)*puVar8 == &PTR_PTR_0141b690) goto LAB_00d3c120;
        uVar11 = uVar11 - 1;
        puVar8 = puVar8 + 6;
      } while (uVar11 != 0);
    }
    if ((*(int *)(param_1 + 0x490) == 2) && (uVar11 = (ulong)local_e0, local_e0 != 0)) {
      puVar8 = (undefined8 *)((long)local_e8 + 8);
      do {
        if ((undefined **)*puVar8 == &PTR_PTR_0141b680) goto LAB_00d3c120;
        uVar11 = uVar11 - 1;
        puVar8 = puVar8 + 6;
      } while (uVar11 != 0);
    }
                    /* try { // try from 00d3c118 to 00d3c12b has its CatchHandler @ 00d3c224 */
    FUN_0109f05c(param_1 + 0x1690);
    goto LAB_00d3c12c;
  }
  if (1 < *(int *)(param_1 + 0x988) - 1U) {
    return;
  }
  lVar13 = *(long *)(param_1 + 0x1378);
  ppVar1 = (pthread_mutex_t *)(lVar13 + 0x68);
  iVar3 = pthread_mutex_lock(ppVar1);
  local_40 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  uStack_38 = 0x17600000043;
  if (iVar3 != 0) goto LAB_00d3c1f0;
  iVar3 = *(int *)(lVar13 + 0x90);
                    /* try { // try from 00d3be90 to 00d3be97 has its CatchHandler @ 00d3c220 */
  pthread_mutex_unlock(ppVar1);
  if (iVar3 != 3) {
    if (iVar3 != 1) {
      return;
    }
    lVar13 = FUN_00d44b88(*(undefined8 *)(param_1 + 0x1378));
    if (*(int *)(lVar13 + 0x10c0) != 0) {
      iVar3 = *(int *)(param_1 + 0x1290);
      uVar2 = *(uint *)(*(long *)(param_1 + 0x1378) + 0x10c0);
      uVar11 = (ulong)uVar2;
      ppuVar10 = *(undefined ***)(*(long *)(param_1 + 0x1378) + 0x10b8);
      if (*(int *)(param_1 + 0x1294) - iVar3 < (int)uVar2) {
        local_c8 = CONCAT44(local_c8._4_4_,uVar2);
        local_d0 = ppuVar10;
        FUN_00d625ac((long *)(param_1 + 0x1288),&local_d0);
      }
      else if (uVar2 != 0) {
        do {
          puVar7 = *ppuVar10;
          *(undefined **)(*(long *)(param_1 + 0x1288) + (long)iVar3 * 8) = puVar7;
          if (puVar7 != (undefined *)0x0) {
            FUN_010fa9b8();
            iVar3 = *(int *)(param_1 + 0x1290);
          }
          iVar3 = iVar3 + 1;
          uVar11 = uVar11 - 1;
          ppuVar10 = ppuVar10 + 1;
          *(int *)(param_1 + 0x1290) = iVar3;
        } while (uVar11 != 0);
      }
      goto LAB_00d3bf14;
    }
  }
  pvVar12 = *(void **)(param_1 + 0x1378);
  *(undefined8 *)(param_1 + 0x1378) = 0;
  if (pvVar12 != (void *)0x0) {
    FUN_00d56ea8(pvVar12);
    operator_delete(pvVar12);
  }
LAB_00d3bf14:
  FUN_0109f05c(param_1 + 0x1198);
  return;
LAB_00d3c120:
  FUN_00d44974(param_1,&local_e8);
LAB_00d3c12c:
  if (local_e0 != 0) {
    uVar2 = local_e0 - 1;
    local_e0 = uVar2;
    FUN_0121c4d4((long)local_e8 + (long)(int)uVar2 * 0x30 + 0x20);
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      lVar13 = (long)(int)local_e0;
      local_e0 = (uint)(lVar13 + -1);
      FUN_0121c4d4((long)local_e8 + (lVar13 + -1) * 0x30 + 0x20);
    }
  }
  if (local_dc != 0) {
    memset(local_e8,0,(long)local_dc * 0x30);
  }
  if (local_e8 != (void *)0x0) {
    operator_delete__(local_e8);
  }
  return;
}

