// rea decompile_all
// name: Softphone::IPC::Manager::onHelloMessage
// address: 0x8b4a60
// body: available
// range: 0x8b4a60-0x8b4ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Softphone::IPC::Manager::onHelloMessage(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onHelloMessage(Manager *this,dict *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long local_e8 [6];
  long *local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  MessageBuilderFactory::createMessageBuilder((dict *)(this + 0x20));
  if (*(long *)(this + 0x1c8) == 0) {
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 008b4c2c to 008b4c57 has its CatchHandler @ 008b4ecc */
    uVar3 = FUN_0108f990(0);
    FUN_01092bb8(local_e8,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0xae0000004f,&local_50,0,uVar3);
    FUN_0121c4d4(&local_50);
    if (local_e8[0] != 0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 008b4c94 to 008b4cf7 has its CatchHandler @ 008b4ee0 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      lVar1 = local_e8[0] + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x17;
      local_90 = "Manager::onHelloMessage";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_50 = "new version";
      uStack_48 = CONCAT44(uStack_48._4_4_,0xb);
      uStack_58 = 3;
      local_70 = (undefined *)
                 CONCAT44(CONCAT22(local_70._6_2_,*(undefined2 *)((long)local_b8 + 0xc)),
                          (int)local_b8[1]);
                    /* try { // try from 008b4d2c to 008b4d3f has its CatchHandler @ 008b4ec4 */
      FUN_008bd14c(local_e8,&local_50,&local_60,&local_70);
    }
  }
  else {
    if ((ulong)*(uint6 *)(local_b8 + 1) == (ulong)*(uint6 *)(*(long *)(this + 0x1c8) + 8))
    goto LAB_008b4d70;
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 008b4ac8 to 008b4af3 has its CatchHandler @ 008b4ec8 */
    uVar3 = FUN_0108f990(0);
    FUN_01092bb8(local_e8,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0xb80000004f,&local_50,0,uVar3);
    FUN_0121c4d4(&local_50);
    if (local_e8[0] != 0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 008b4b30 to 008b4b93 has its CatchHandler @ 008b4edc */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      lVar1 = local_e8[0] + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x29;
      local_90 = "Manager::onHelloMessage Upgrading version";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_50 = "current version";
      uStack_48._0_4_ = 0xf;
      uStack_58 = 3;
      local_70 = (undefined *)
                 CONCAT44(CONCAT22(local_70._6_2_,*(undefined2 *)(*(long *)(this + 0x1c8) + 0xc)),
                          *(undefined4 *)(*(long *)(this + 0x1c8) + 8));
                    /* try { // try from 008b4bc8 to 008b4bdb has its CatchHandler @ 008b4ec0 */
      uVar3 = FUN_008bd14c(local_e8,&local_50,&local_60,&local_70);
      local_60 = &DAT_0029b1fb;
      local_50 = "new version";
      uStack_48 = CONCAT44(uStack_48._4_4_,0xb);
      uStack_58 = 3;
      local_80 = (char *)CONCAT44(CONCAT22(local_80._6_2_,*(undefined2 *)((long)local_b8 + 0xc)),
                                  (int)local_b8[1]);
                    /* try { // try from 008b4c0c to 008b4c1b has its CatchHandler @ 008b4ebc */
      FUN_008bd14c(uVar3,&local_50,&local_60,&local_80);
    }
  }
  FUN_0109275c(local_e8);
  plVar5 = local_b8;
  local_b8 = (long *)0x0;
  plVar4 = *(long **)(this + 0x1c8);
  *(long **)(this + 0x1c8) = plVar5;
  if ((plVar4 != plVar5) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
LAB_008b4d70:
  plVar5 = *(long **)(this + 0x1b8);
                    /* try { // try from 008b4d80 to 008b4d8b has its CatchHandler @ 008b4f44 */
  (**(code **)(**(long **)(this + 0x1c8) + 0x10))(local_e8,*(long **)(this + 0x1c8),param_1);
                    /* try { // try from 008b4d94 to 008b4d9f has its CatchHandler @ 008b4f30 */
  (**(code **)(*plVar5 + 0x10))(plVar5,local_e8);
                    /* try { // try from 008b4da0 to 008b4da7 has its CatchHandler @ 008b4f2c */
  FUN_01096c14(local_e8);
  plVar5 = *(long **)(this + 0x1b8);
  plVar4 = *(long **)(this + 0x1c8);
                    /* try { // try from 008b4dbc to 008b4dc3 has its CatchHandler @ 008b4f28 */
  (**(code **)**(undefined8 **)(this + 0x88))(&local_50);
                    /* try { // try from 008b4dcc to 008b4ddf has its CatchHandler @ 008b4f24 */
  (**(code **)(*plVar4 + 0x18))(local_e8,plVar4,param_1,&local_50);
                    /* try { // try from 008b4de8 to 008b4df3 has its CatchHandler @ 008b4f10 */
  (**(code **)(*plVar5 + 0x10))(plVar5,local_e8);
                    /* try { // try from 008b4df4 to 008b4dfb has its CatchHandler @ 008b4f0c */
  FUN_01096c14(local_e8);
  plVar4 = *(long **)(this + 0x1b8);
  plVar5 = *(long **)(this + 0x1c8);
  if (((MessageType::BadgeQuery()::val & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&MessageType::BadgeQuery()::val), iVar2 != 0)) {
    _DAT_01459370 = 0xd;
    MessageType::BadgeQuery()::val = &PTR_LAB_013c94f0;
    __cxa_guard_release(&MessageType::BadgeQuery()::val);
  }
                    /* try { // try from 008b4e1c to 008b4e33 has its CatchHandler @ 008b4f08 */
  (**(code **)(*plVar5 + 0x20))(local_e8,plVar5,param_1,&MessageType::BadgeQuery()::val);
                    /* try { // try from 008b4e3c to 008b4e47 has its CatchHandler @ 008b4ef4 */
  (**(code **)(*plVar4 + 0x10))(plVar4,local_e8);
                    /* try { // try from 008b4e48 to 008b4e4f has its CatchHandler @ 008b4ef0 */
  FUN_01096c14(local_e8);
  if (local_b8 != (long *)0x0) {
    (**(code **)(*local_b8 + 8))();
  }
  return;
}

