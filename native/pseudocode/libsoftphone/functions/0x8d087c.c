// rea decompile_all
// name: Rtp::Bridge::Controller::getUpdatedCallAudioRoute
// address: 0x8d087c
// body: available
// range: 0x8d087c-0x8d0ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8d0e88 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Rtp::Bridge::Controller::getUpdatedCallAudioRoute(ali::incident::info&) */

void Rtp::Bridge::Controller::getUpdatedCallAudioRoute(info *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  long *in_x1;
  undefined8 *in_x8;
  ulong uVar6;
  char *pcVar7;
  long *plVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  undefined **local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [8];
  undefined4 local_e8;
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
  char *local_90;
  ulong uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  int iStack_68;
  int iStack_64;
  
  if (*(long *)(param_1 + 0x1e8) == 0) {
    local_e0 = (long *)0x0;
    local_d8 = 0;
  }
  else {
    FUN_00c96660(&local_e0);
  }
                    /* try { // try from 008d08c4 to 008d08cb has its CatchHandler @ 008d0f24 */
  FUN_006812a0(auStack_f0,*(undefined4 *)(param_1 + 0x1d0));
  plVar8 = local_e0;
  uVar6 = local_d8 & 0xffffffff;
  local_a0 = (char *)0x0;
  iStack_98 = 0;
  iStack_94 = 0;
  if ((int)(uint)local_d8 < 1) {
    if ((uint)local_d8 != 0) goto LAB_008d0948;
  }
  else {
    if ((uint)local_d8 >> 0x1b != 0) {
      iStack_68 = 0x1c;
      local_70 = "Requested capacity too large";
                    /* try { // try from 008d0e74 to 008d0e8b has its CatchHandler @ 008d0f18 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
    }
                    /* try { // try from 008d08e8 to 008d08f3 has its CatchHandler @ 008d0f18 */
    FUN_007470d0(&local_a0,local_d8 & 0xffffffff);
LAB_008d0948:
    do {
                    /* try { // try from 008d0950 to 008d097f has its CatchHandler @ 008d0f40 */
      (**(code **)(*plVar8 + 0x10))(&local_80,plVar8);
      iStack_68 = uStack_78;
      local_70 = local_80;
      local_80 = "";
      uStack_78 = 0;
      FUN_0121c414(&local_90,&local_70);
      if (iStack_98 == iStack_94) {
                    /* try { // try from 008d0990 to 008d099f has its CatchHandler @ 008d0f30 */
        FUN_006a80f4(&local_a0,(long)iStack_98,0,&local_90);
      }
      else {
        pcVar7 = local_a0 + (long)iStack_98 * 0x10;
        pcVar7[8] = '\0';
        pcVar7[9] = '\0';
        pcVar7[10] = '\0';
        pcVar7[0xb] = '\0';
        pcVar7[0xc] = '\0';
        *(char **)pcVar7 = pcVar7 + 0xc;
        FUN_0121c688(pcVar7,&local_90);
        iStack_98 = iStack_98 + 1;
      }
      FUN_0121c4d4(&local_90);
      uVar6 = uVar6 - 1;
      plVar8 = plVar8 + 2;
    } while (uVar6 != 0);
  }
  iVar1 = iStack_94;
  iVar5 = iStack_98;
  pcVar7 = local_a0;
  uStack_b8 = CONCAT44(iStack_94,iStack_98);
  local_70 = ", ";
  iStack_68 = 2;
                    /* try { // try from 008d09cc to 008d09df has its CatchHandler @ 008d0f04 */
  local_c0 = local_a0;
  FUN_008e2c88(&local_b0,local_a0,local_a0 + (long)iStack_98 * 0x10,&local_70,&local_80);
  local_70 = "Available routes";
  iStack_68 = 0x10;
  local_80 = "%{}";
  uStack_78 = 3;
                    /* try { // try from 008d0a08 to 008d0a1b has its CatchHandler @ 008d0ef4 */
  FUN_008ad3f0();
  FUN_0121c4d4(&local_b0);
  if ((iVar5 != 0) &&
     (FUN_0121c4d4(pcVar7 + ((long)iVar5 + -1) * 0x10), (int)((long)iVar5 + -1) != 0)) {
    iVar5 = iVar5 + -2;
    pcVar9 = pcVar7 + (long)iVar5 * 0x10;
    do {
      uStack_b8 = CONCAT44(uStack_b8._4_4_,iVar5);
      FUN_0121c4d4(pcVar9);
      pcVar9 = pcVar9 + -0x10;
      iVar5 = iVar5 + -1;
    } while (iVar5 != -1);
  }
  if (iVar1 != 0) {
    memset(pcVar7,0,(long)(iVar1 << 4));
    pcVar7 = local_c0;
  }
  if (pcVar7 != (char *)0x0) {
    operator_delete__(pcVar7);
  }
  if (((DAT_01427ea8 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01427ea8), iVar5 != 0)) {
    DAT_01427ea0 = 5;
    DAT_01427e98 = &PTR_LAB_013ad4d0;
    __cxa_guard_release(&DAT_01427ea8);
  }
                    /* try { // try from 008d0a98 to 008d0aab has its CatchHandler @ 008d0f24 */
  cVar2 = FUN_00682260(auStack_f0,&DAT_01427e98);
  if (cVar2 != '\0') {
                    /* try { // try from 008d0ab4 to 008d0af3 has its CatchHandler @ 008d0f14 */
    FUN_00681ecc(&local_90,auStack_f0);
    local_80 = "%{}";
    iStack_68 = 0x13;
    local_70 = "User selected route";
    uStack_78 = 3;
    FUN_008bcf9c();
    lVar10 = 0;
    lVar11 = (long)(int)(uint)local_d8;
    plVar8 = local_e0 + lVar11 * 2;
    do {
      plVar8 = plVar8 + -2;
      if (lVar11 == lVar10) goto LAB_008d0b4c;
                    /* try { // try from 008d0b10 to 008d0b1b has its CatchHandler @ 008d0f28 */
      cVar2 = FUN_00682260(plVar8,auStack_f0);
      lVar10 = lVar10 + 1;
    } while (cVar2 != '\0');
    if ((int)lVar10 != 0) {
      *(undefined4 *)(in_x8 + 1) = local_e8;
      *in_x8 = &PTR_LAB_013ad4d0;
      goto LAB_008d0d7c;
    }
LAB_008d0b4c:
    local_d0 = &DAT_0029b1fb;
    lVar10 = *in_x1;
    local_70 = (char *)0x0;
    iStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (char *)0x0;
    uStack_78 = 0;
    local_90 = "%{}";
                    /* try { // try from 008d0b74 to 008d0bd7 has its CatchHandler @ 008d0f20 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar10 = lVar10 + 0x60;
    iStack_98 = iStack_68;
    iStack_94 = iStack_64;
    local_a0 = local_70;
    FUN_0117db64(lVar10,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x53;
    local_b0 = 
    "+ User-selected audio route is not in the list of available routes! Unselecting...\n";
    local_c0 = local_80;
    FUN_0117d7a0(lVar10,&local_b0,&local_c0);
    FUN_0117dc58(lVar10,&local_d0);
    if (((DAT_01427ea8 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01427ea8), iVar5 != 0)) {
      DAT_01427ea0 = 5;
      DAT_01427e98 = &PTR_LAB_013ad4d0;
      __cxa_guard_release(&DAT_01427ea8);
    }
    local_f8 = DAT_01427ea0;
    local_100 = &PTR_LAB_013ad4d0;
                    /* try { // try from 008d0bf8 to 008d0bff has its CatchHandler @ 008d0ec8 */
    uVar4 = FUN_00680f6c(&local_100);
    *(undefined4 *)(param_1 + 0x1d0) = uVar4;
  }
                    /* try { // try from 008d0c04 to 008d0c0b has its CatchHandler @ 008d0ef0 */
  uVar3 = FUN_00b967a0(param_1);
  local_80 = "%{}";
  local_b0 = (char *)(CONCAT71(local_b0._1_7_,uVar3) & 0xffffffffffffff01);
  local_70 = "Video capture active";
  iStack_68 = 0x14;
  uStack_78 = 3;
                    /* try { // try from 008d0c34 to 008d0c47 has its CatchHandler @ 008d0eec */
  FUN_008e2d6c();
  lVar10 = *(long *)(param_1 + 8);
  if ((char)local_b0 == '\0') {
                    /* try { // try from 008d0cb0 to 008d0cdb has its CatchHandler @ 008d0f1c */
    (**(code **)(*(long *)(lVar10 + 0x73f0) + 0x18))(&local_90,lVar10 + 0x73f0);
    local_70 = local_90;
    local_90 = (char *)0x0;
    iStack_68 = (undefined4)uStack_88;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    FUN_0121c414(&local_80,&local_70);
                    /* try { // try from 008d0cdc to 008d0ce7 has its CatchHandler @ 008d0ec4 */
    FUN_008e2f20(&local_a0,&local_80);
  }
  else {
                    /* try { // try from 008d0c64 to 008d0c8f has its CatchHandler @ 008d0f1c */
    (**(code **)(*(long *)(lVar10 + 0x7440) + 0x18))(&local_90,lVar10 + 0x7440);
    local_70 = local_90;
    local_90 = (char *)0x0;
    iStack_68 = (undefined4)uStack_88;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    FUN_0121c414(&local_80,&local_70);
                    /* try { // try from 008d0c90 to 008d0c9b has its CatchHandler @ 008d0ecc */
    FUN_008e2f20(&local_a0,&local_80);
  }
  FUN_0121c4d4(&local_80);
                    /* try { // try from 008d0cf0 to 008d0d07 has its CatchHandler @ 008d0edc */
  getCallAudioRouteByPriorityList((array *)param_1,(array *)&local_e0,(info *)&local_a0);
  if (iStack_98 != 0) {
    iVar5 = iStack_98 + -1;
    iStack_98 = iVar5;
    (*(code *)**(undefined8 **)(local_a0 + (long)iVar5 * 0x10))();
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar10 = (long)iStack_98;
      iStack_98 = (int)(lVar10 + -1);
      (*(code *)**(undefined8 **)(local_a0 + (lVar10 + -1) * 0x10))();
    }
  }
  if (iStack_94 != 0) {
    memset(local_a0,0,(long)iStack_94 << 4);
  }
  if (local_a0 != (char *)0x0) {
    operator_delete__(local_a0);
  }
LAB_008d0d7c:
  if ((uint)local_d8 != 0) {
    iVar5 = (uint)local_d8 + -1;
    local_d8 = CONCAT44(local_d8._4_4_,iVar5);
    (**(code **)local_e0[(long)iVar5 * 2])();
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar10 = (long)(int)(uint)local_d8;
      local_d8._4_4_ = (int)(local_d8 >> 0x20);
      local_d8 = CONCAT44(local_d8._4_4_,(int)(lVar10 + -1));
      (**(code **)local_e0[(lVar10 + -1) * 2])();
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

