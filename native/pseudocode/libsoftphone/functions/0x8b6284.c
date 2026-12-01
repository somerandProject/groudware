// rea decompile_all
// name: Softphone::IPC::Manager::onBadgeUpdate
// address: 0x8b6284
// body: available
// range: 0x8b6284-0x8b64df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8b64dc to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onBadgeUpdate(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onBadgeUpdate(Manager *this,dict *param_1)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  void *__s;
  undefined8 uVar4;
  long lVar5;
  char *local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  int local_c8;
  int local_c4;
  int local_a4;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  long *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long *local_40;
  undefined8 uStack_38;
  
  if (this[0x177] == (Manager)0x0) {
    local_d0 = 5;
    local_d8 = "count";
    FUN_0121c414(&local_40,&local_d8);
                    /* try { // try from 008b62c8 to 008b62d7 has its CatchHandler @ 008b6510 */
    uVar3 = MessageBuilderBase::getIntFromMessage(param_1,(string *)&local_40,&local_a4);
    FUN_0121c4d4(&local_40);
    if ((uVar3 & 1) == 0) {
      local_40 = (long *)((long)&uStack_38 + 4);
      uStack_38 = (long *)0x0;
                    /* try { // try from 008b63e0 to 008b640b has its CatchHandler @ 008b650c */
      uVar4 = FUN_0108f990(0);
      FUN_01092c1c(&local_d8,
                   "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp"
                   ,0x13f0000004f,&local_40,0,uVar4);
      FUN_0121c4d4(&local_40);
      pcVar1 = local_d8;
      if (local_d8 != (char *)0x0) {
        local_40 = (long *)0x0;
        uStack_38 = (long *)((ulong)uStack_38 & 0xffffffff00000000);
        uStack_98 = 3;
        local_a0 = &DAT_0029b1fb;
        uStack_58 = CONCAT44(uStack_94,3);
        local_50 = 0;
        uStack_48 = 0;
        local_60 = &DAT_0029b1fb;
                    /* try { // try from 008b6448 to 008b64af has its CatchHandler @ 008b6524 */
        FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
        pcVar1 = pcVar1 + 0x40;
        uStack_68 = (ulong)uStack_38;
        local_70 = local_40;
        FUN_0117db64(pcVar1,&local_70);
        uStack_88 = CONCAT44(uStack_44,uStack_48);
        local_78 = 0x34;
        local_80 = "Manager::onBadgeUpdate unable to extract unreadCount";
        local_90 = local_50;
        FUN_0117d7a0(pcVar1,&local_80,&local_90);
        FUN_0117dc58(pcVar1,&local_a0);
      }
      FUN_0109275c(&local_d8);
    }
    else {
      FUN_008ff474(&local_d8,local_a4);
                    /* try { // try from 008b62f8 to 008b62ff has its CatchHandler @ 008b64e4 */
      FUN_00659c6c(&local_40);
      if (this[0x177] != (Manager)0x0) {
                    /* try { // try from 008b64cc to 008b64df has its CatchHandler @ 008b64ec */
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
      }
                    /* try { // try from 008b6318 to 008b631f has its CatchHandler @ 008b64ec */
      (**(code **)(*local_40 + 0x30))(local_40,this + 0x150,&local_d8);
      if ((uStack_38 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,uStack_38 + 1), iVar2 == 1)
         ) {
                    /* try { // try from 008b6344 to 008b634b has its CatchHandler @ 008b64e0 */
        (**(code **)(*uStack_38 + 0x10))(uStack_38);
        iVar2 = FUN_013a0a00(0xffffffff,(long)uStack_38 + 0xc);
        if (iVar2 == 1) {
          (**(code **)(*uStack_38 + 8))(uStack_38);
        }
      }
      if (local_c8 != 0) {
        iVar2 = local_c8 + -1;
        local_c8 = iVar2;
        FUN_0121c4d4(CONCAT44(uStack_cc,local_d0) + (long)iVar2 * 0x10);
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar5 = (long)local_c8;
          local_c8 = (int)(lVar5 + -1);
          FUN_0121c4d4(CONCAT44(uStack_cc,local_d0) + (lVar5 + -1) * 0x10);
        }
      }
      __s = (void *)CONCAT44(uStack_cc,local_d0);
      if (local_c4 != 0) {
        memset(__s,0,(long)local_c4 << 4);
        __s = (void *)CONCAT44(uStack_cc,local_d0);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
    }
  }
  return;
}

