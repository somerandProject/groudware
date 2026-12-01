// rea decompile_all
// name: Softphone::IPC::Manager::onOpenURL
// address: 0x8b5440
// body: available
// range: 0x8b5440-0x8b55cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onOpenURL(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onOpenURL(Manager *this,dict *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined *local_e0;
  undefined4 local_d8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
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
  
  if (*(long *)(this + 0x118) != 0) {
    local_b0 = local_a4;
    local_a8 = 0;
    local_a4[0] = 0;
    local_e0 = &DAT_002b998f;
    local_d8 = 3;
                    /* try { // try from 008b5490 to 008b549b has its CatchHandler @ 008b55e8 */
    FUN_0121c414(&local_40,&local_e0);
                    /* try { // try from 008b549c to 008b54ab has its CatchHandler @ 008b55d8 */
    uVar2 = MessageBuilderBase::getStringFromMessage
                      (param_1,(string *)&local_40,(string *)&local_b0);
    FUN_0121c4d4(&local_40);
    if ((uVar2 & 1) == 0) {
      local_40 = (long)&uStack_38 + 4;
      uStack_38 = 0;
                    /* try { // try from 008b54e0 to 008b550b has its CatchHandler @ 008b55d4 */
      uVar3 = FUN_0108f990(0);
      FUN_01092c1c(&local_e0,
                   "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp"
                   ,0x1030000004f,&local_40,0,uVar3);
      FUN_0121c4d4(&local_40);
      puVar1 = local_e0;
      if (local_e0 != (undefined *)0x0) {
        local_40 = 0;
        uStack_38 = uStack_38 & 0xffffffff00000000;
        uStack_98 = 3;
        local_a0 = &DAT_0029b1fb;
        uStack_58 = CONCAT44(uStack_94,3);
        local_50 = 0;
        uStack_48 = 0;
        local_60 = &DAT_0029b1fb;
                    /* try { // try from 008b5548 to 008b55ab has its CatchHandler @ 008b55f0 */
        FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
        puVar1 = puVar1 + 0x40;
        uStack_68 = uStack_38;
        local_70 = local_40;
        FUN_0117db64(puVar1,&local_70);
        uStack_88 = CONCAT44(uStack_44,uStack_48);
        local_78 = 0x28;
        local_80 = "Manager::onOpenURL unable to extract URL";
        local_90 = local_50;
        FUN_0117d7a0(puVar1,&local_80,&local_90);
        FUN_0117dc58(puVar1,&local_a0);
      }
      FUN_0109275c(&local_e0);
    }
    else {
                    /* try { // try from 008b54cc to 008b54d3 has its CatchHandler @ 008b55d0 */
      (**(code **)**(undefined8 **)(this + 0x118))(*(undefined8 **)(this + 0x118),&local_b0);
    }
    FUN_0121c4d4(&local_b0);
  }
  return;
}

