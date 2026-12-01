// rea decompile_all
// name: Softphone::IPC::Manager::onTokenMessage
// address: 0x8b4f64
// body: available
// range: 0x8b4f64-0x8b52e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onTokenMessage(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onTokenMessage(Manager *this,dict *param_1)

{
  Manager *pMVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  undefined **local_100;
  Manager *pMStack_f8;
  code *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined3 uStack_dc;
  long *local_d8;
  Manager *local_d0;
  long local_c8;
  undefined **local_c0;
  undefined4 local_b8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  long local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long local_40;
  undefined8 uStack_38;
  
  if (*(long *)(DAT_014693a0 + 0x798) == 0) {
    local_40 = (long)&uStack_38 + 4;
    uStack_38 = 0;
                    /* try { // try from 008b5040 to 008b506b has its CatchHandler @ 008b5374 */
    uVar7 = FUN_0108f990(0);
    FUN_01092c1c(&local_d0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0xcc0000004f,&local_40,0,uVar7);
    FUN_0121c4d4(&local_40);
    if (local_d0 != (Manager *)0x0) {
      local_40 = 0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = 0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 008b50a8 to 008b510b has its CatchHandler @ 008b5388 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      pMVar1 = local_d0 + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(pMVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x33;
      local_80 = "Manager::onTokenMessage SSO agent is not configured";
      local_90 = local_50;
      FUN_0117d7a0(pMVar1,&local_80,&local_90);
      FUN_0117dc58(pMVar1,&local_a0);
    }
    FUN_0109275c(&local_d0);
    return;
  }
  dVar10 = *(double *)(*(long *)(DAT_014693a0 + 0x798) + 0x20);
  dVar9 = (double)FUN_012374b4();
  uVar8 = 0;
  if (dVar10 != dVar9) {
    uVar8 = 0xffffff81;
  }
  if (dVar9 < dVar10) {
    uVar8 = 1;
  }
  if (dVar10 < dVar9) {
    uVar8 = 0xffffffff;
  }
  if ((uVar8 == 0xffffff81) || ((uVar8 >> 7 & 1) == 0)) {
    FUN_0121c350(&local_40,*(long *)(DAT_014693a0 + 0x798) + 0x10,0,0x7fffffff);
    plVar6 = *(long **)(this + 0x1b8);
                    /* try { // try from 008b5144 to 008b5153 has its CatchHandler @ 008b5314 */
    (**(code **)(**(long **)(this + 0x1c8) + 0x28))
              (&local_d0,*(long **)(this + 0x1c8),param_1,&local_40);
                    /* try { // try from 008b515c to 008b5167 has its CatchHandler @ 008b5300 */
    (**(code **)(*plVar6 + 0x10))(plVar6,&local_d0);
                    /* try { // try from 008b5168 to 008b516f has its CatchHandler @ 008b52fc */
    FUN_01096c14(&local_d0);
    FUN_0121c4d4(&local_40);
    return;
  }
  local_40 = *(long *)param_1;
  local_d0 = (Manager *)0x0;
  local_c8 = 0;
  uStack_38 = CONCAT44(uStack_38._4_4_,*(undefined4 *)(param_1 + 8));
                    /* try { // try from 008b4fd4 to 008b4fdf has its CatchHandler @ 008b5318 */
  FUN_0076ca50(&local_d0,&local_40);
  if (((MessageType::Token()::val & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&MessageType::Token()::val), iVar4 != 0)) {
    MessageType::Token()::val = &PTR_LAB_013c94f0;
    DAT_01459388 = 1;
    __cxa_guard_release(&MessageType::Token()::val);
  }
  uVar3 = DAT_01459388;
  iVar4 = *(int *)(this + 0x1d8);
  local_b8 = DAT_01459388;
  local_c0 = &PTR_LAB_013c94f0;
  if (iVar4 == *(int *)(this + 0x1dc)) {
                    /* try { // try from 008b5024 to 008b502f has its CatchHandler @ 008b52e8 */
    FUN_008bd490(this + 0x1d0,(long)iVar4,0,&local_d0);
  }
  else {
    puVar2 = (undefined8 *)(*(long *)(this + 0x1d0) + (long)iVar4 * 0x20);
    *puVar2 = 0;
    puVar2[1] = 0;
    *puVar2 = local_d0;
    local_d0 = (Manager *)0x0;
    *(undefined4 *)(puVar2 + 1) = (undefined4)local_c8;
    uVar8 = *(uint *)((long)puVar2 + 0xc);
    *(int *)((long)puVar2 + 0xc) = (int)((ulong)local_c8 >> 0x20);
    local_c8 = (ulong)uVar8 << 0x20;
    puVar2[2] = &PTR_LAB_013c94f0;
    *(undefined4 *)(puVar2 + 3) = uVar3;
    *(int *)(this + 0x1d8) = *(int *)(this + 0x1d8) + 1;
  }
  FUN_006772d4(&local_d0);
  local_e0 = 0;
  uStack_dc = 0;
  local_f0 = onSsoTokenChanged;
  uStack_e8 = 0;
  local_100 = &PTR_LAB_013c9580;
                    /* try { // try from 008b5208 to 008b5257 has its CatchHandler @ 008b5360 */
  pMStack_f8 = this;
  local_d8 = (long *)&local_100;
  local_d0 = this;
  lVar5 = FUN_00876e70(*(long *)(DAT_014693a0 + 0x798) + 0x38,&local_d0);
  plVar6 = *(long **)(lVar5 + 0x28);
  if (plVar6 != local_d8) {
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x18))(plVar6,lVar5);
      *(undefined8 *)(lVar5 + 0x28) = 0;
    }
    if (local_d8 == (long *)0x0) goto LAB_008b5278;
    uVar7 = (**(code **)(*local_d8 + 8))(local_d8,lVar5);
    *(undefined8 *)(lVar5 + 0x28) = uVar7;
    plVar6 = local_d8;
  }
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 008b526c to 008b5273 has its CatchHandler @ 008b52e4 */
    (**(code **)(*plVar6 + 0x18))(plVar6,&local_100);
    local_d8 = (long *)0x0;
  }
LAB_008b5278:
  (**(code **)(**(long **)(DAT_014693a0 + 0x798) + 0x10))();
  return;
}

