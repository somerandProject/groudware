// rea decompile_all
// name: Softphone::IPC::Manager::onFileSelection
// address: 0x8b8120
// body: available
// range: 0x8b8120-0x8b87db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8b87a8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onFileSelection(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onFileSelection(Manager *this,dict *param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  ulong uVar11;
  undefined **local_178;
  Manager *pMStack_170;
  code *local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined3 uStack_154;
  undefined ***local_150;
  undefined1 auStack_148 [16];
  undefined1 *local_138;
  undefined4 local_130;
  undefined1 local_12c [8];
  int local_124;
  char *local_120;
  long local_118;
  undefined **local_110;
  undefined4 local_108;
  void *local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  long local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_80;
  undefined8 uStack_78;
  
  if (*(long *)(this + 0x1a0) == 0) {
    return;
  }
  uVar3 = *(uint *)(this + 0x1d8);
  uVar11 = (ulong)uVar3;
  uVar9 = uVar3;
  if ((int)uVar3 < 0) {
    uVar9 = uVar3 + 1;
  }
  plVar10 = *(long **)(this + 0x1d0);
  local_f0 = (void *)0x0;
  local_e8 = 0;
  if ((int)uVar3 < 2) {
    if (uVar3 != 0) goto LAB_008b81d0;
  }
  else {
    if (uVar3 >> 0x1b != 0) {
      local_118 = CONCAT44(local_118._4_4_,0x1c);
      local_120 = "Requested capacity too large";
                    /* try { // try from 008b8794 to 008b87ab has its CatchHandler @ 008b8880 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_120,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
    }
                    /* try { // try from 008b8190 to 008b8197 has its CatchHandler @ 008b8880 */
    FUN_008bdf24(&local_f0,(int)uVar9 >> 1);
LAB_008b81d0:
    do {
      if (((MessageType::FileSelection()::val & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&MessageType::FileSelection()::val), iVar6 != 0)) {
        MessageType::FileSelection()::val = &PTR_LAB_013c94f0;
        DAT_01459430 = 0x12;
        __cxa_guard_release(&MessageType::FileSelection()::val);
      }
      cVar5 = FUN_00682260(plVar10 + 2,&MessageType::FileSelection()::val);
      if (cVar5 == '\0') {
        if ((int)local_e8 == local_e8._4_4_) {
                    /* try { // try from 008b81ac to 008b81e3 has its CatchHandler @ 008b88ec */
          FUN_008be04c(&local_f0,local_e8 & 0xffffffff,0,plVar10,1);
        }
        else {
          local_120 = (char *)*plVar10;
          lVar8 = plVar10[1];
          puVar2 = (undefined8 *)((long)local_f0 + (long)(int)local_e8 * 0x20);
          *puVar2 = 0;
          puVar2[1] = 0;
          local_118 = CONCAT44(local_118._4_4_,(int)lVar8);
                    /* try { // try from 008b8218 to 008b8223 has its CatchHandler @ 008b88a4 */
          FUN_0076ca50(puVar2,&local_120);
          puVar2[2] = &PTR_LAB_013c94f0;
          *(int *)(puVar2 + 3) = (int)plVar10[3];
          local_e8 = CONCAT44(local_e8._4_4_,(int)local_e8 + 1);
        }
      }
      plVar10 = plVar10 + 4;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
    if (0 < (int)local_e8) {
      local_80 = (long)&uStack_78 + 4;
      uStack_78 = 0;
                    /* try { // try from 008b8284 to 008b82af has its CatchHandler @ 008b8884 */
      uVar7 = FUN_0108f990(0);
      FUN_01092c1c(&local_120,
                   "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp"
                   ,0x20c0000004f,&local_80,0,uVar7);
      FUN_0121c4d4(&local_80);
      pcVar1 = local_120;
      if (local_120 != (char *)0x0) {
        local_80 = 0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_90 = 0;
        uStack_88 = 0;
        local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008b82f0 to 008b8353 has its CatchHandler @ 008b8894 */
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        pcVar1 = pcVar1 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(pcVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_b8 = 0x4f;
        local_c0 = "Manager::onFileSelection more than one pending selection, ignoring the new one."
        ;
        local_d0 = local_90;
        FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
        FUN_0117dc58(pcVar1,&local_e0);
      }
      FUN_0109275c(&local_120);
      goto joined_r0x008b8700;
    }
  }
  local_124 = 0;
  local_120 = "maxCount";
  local_118 = CONCAT44(local_118._4_4_,8);
                    /* try { // try from 008b8384 to 008b838f has its CatchHandler @ 008b8860 */
  FUN_0121c414(&local_80,&local_120);
                    /* try { // try from 008b8390 to 008b839f has its CatchHandler @ 008b885c */
  uVar11 = MessageBuilderBase::getIntFromMessage(param_1,(string *)&local_80,&local_124);
  FUN_0121c4d4(&local_80);
  if ((uVar11 & 1) == 0) {
    local_80 = (long)&uStack_78 + 4;
    uStack_78 = 0;
                    /* try { // try from 008b83c0 to 008b83eb has its CatchHandler @ 008b8858 */
    uVar7 = FUN_0108f990(0);
    FUN_01092c1c(&local_120,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x2140000004f,&local_80,0,uVar7);
    FUN_0121c4d4(&local_80);
    pcVar1 = local_120;
    if (local_120 != (char *)0x0) {
      local_80 = 0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = 0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008b8428 to 008b848b has its CatchHandler @ 008b887c */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      pcVar1 = pcVar1 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(pcVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x3a;
      local_c0 = "Manager::onFileSelection unable to extract max files count";
      local_d0 = local_90;
      FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
      FUN_0117dc58(pcVar1,&local_e0);
    }
    FUN_0109275c(&local_120);
  }
  local_138 = local_12c;
  local_130 = 0;
  local_12c[0] = 0;
  local_120 = "mimeTypes";
  local_118 = CONCAT44(local_118._4_4_,9);
                    /* try { // try from 008b84c0 to 008b84cb has its CatchHandler @ 008b8850 */
  FUN_0121c414(&local_80,&local_120);
                    /* try { // try from 008b84cc to 008b84db has its CatchHandler @ 008b8840 */
  uVar11 = MessageBuilderBase::getStringFromMessage
                     (param_1,(string *)&local_80,(string *)&local_138);
  FUN_0121c4d4(&local_80);
  if ((uVar11 & 1) == 0) {
    local_80 = (long)&uStack_78 + 4;
    uStack_78 = 0;
                    /* try { // try from 008b84f8 to 008b8523 has its CatchHandler @ 008b883c */
    uVar7 = FUN_0108f990(0);
    FUN_01092c1c(&local_120,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x21b0000004f,&local_80,0,uVar7);
    FUN_0121c4d4(&local_80);
    pcVar1 = local_120;
    if (local_120 != (char *)0x0) {
      local_80 = 0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = 0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008b8560 to 008b85c3 has its CatchHandler @ 008b8864 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      pcVar1 = pcVar1 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(pcVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x35;
      local_c0 = "Manager::onFileSelection unable to extract mime types";
      local_d0 = local_90;
      FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
      FUN_0117dc58(pcVar1,&local_e0);
    }
    FUN_0109275c(&local_120);
  }
  local_80 = *(long *)param_1;
  local_120 = (char *)0x0;
  local_118 = 0;
  uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(param_1 + 8));
                    /* try { // try from 008b85e0 to 008b85eb has its CatchHandler @ 008b880c */
  FUN_0076ca50(&local_120,&local_80);
  if (((MessageType::FileSelection()::val & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&MessageType::FileSelection()::val), iVar6 != 0)) {
    MessageType::FileSelection()::val = &PTR_LAB_013c94f0;
    DAT_01459430 = 0x12;
    __cxa_guard_release(&MessageType::FileSelection()::val);
  }
  uVar4 = DAT_01459430;
  iVar6 = *(int *)(this + 0x1d8);
  local_108 = DAT_01459430;
  local_110 = &PTR_LAB_013c94f0;
  if (iVar6 == *(int *)(this + 0x1dc)) {
                    /* try { // try from 008b8618 to 008b8623 has its CatchHandler @ 008b87dc */
    FUN_008bd490(this + 0x1d0,(long)iVar6,0,&local_120);
  }
  else {
    plVar10 = (long *)(*(long *)(this + 0x1d0) + (long)iVar6 * 0x20);
    *plVar10 = 0;
    plVar10[1] = 0;
    *plVar10 = (long)local_120;
    local_120 = (char *)0x0;
    *(undefined4 *)(plVar10 + 1) = (undefined4)local_118;
    uVar9 = *(uint *)((long)plVar10 + 0xc);
    *(int *)((long)plVar10 + 0xc) = (int)((ulong)local_118 >> 0x20);
    local_118 = (ulong)uVar9 << 0x20;
    plVar10[2] = (long)&PTR_LAB_013c94f0;
    *(undefined4 *)(plVar10 + 3) = uVar4;
    *(int *)(this + 0x1d8) = *(int *)(this + 0x1d8) + 1;
  }
  FUN_006772d4(&local_120);
                    /* try { // try from 008b867c to 008b868f has its CatchHandler @ 008b8804 */
  FUN_0121c350(auStack_148,&local_138,0,0x7fffffff);
  local_158 = 0;
  uStack_154 = 0;
  local_168 = onFilesSelected;
  uStack_160 = 0;
  local_150 = &local_178;
  local_178 = &PTR_LAB_013c9640;
                    /* try { // try from 008b86c4 to 008b86cf has its CatchHandler @ 008b87f0 */
  pMStack_170 = this;
  FUN_008b9ce8(this + 0x178,auStack_148,local_124,&local_178);
  if (local_150 != (undefined ***)0x0) {
                    /* try { // try from 008b86e0 to 008b86e7 has its CatchHandler @ 008b87ec */
    (*(code *)(*local_150)[3])(local_150,&local_178);
    local_150 = (undefined ***)0x0;
  }
  FUN_0121c4d4(auStack_148);
  FUN_0121c4d4(&local_138);
joined_r0x008b8700:
  if ((int)local_e8 != 0) {
    uVar11 = (long)(int)local_e8 - 1;
    uVar9 = (uint)uVar11;
    local_e8._4_4_ = (int)(local_e8 >> 0x20);
    local_e8 = CONCAT44(local_e8._4_4_,uVar9);
    FUN_006772d4((void *)((long)local_f0 + uVar11 * 0x20));
    while (uVar9 != 0) {
      lVar8 = (long)(int)local_e8;
      local_e8._4_4_ = (int)(local_e8 >> 0x20);
      local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar8 + -1));
      FUN_006772d4((void *)((long)local_f0 + (lVar8 + -1) * 0x20));
      uVar9 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar9;
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ << 5);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  return;
}

