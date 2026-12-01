// rea decompile_all
// name: Softphone::IPC::Manager::onMatchContacts
// address: 0x8b6538
// body: available
// range: 0x8b6538-0x8b697b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onMatchContacts(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onMatchContacts(Manager *this,dict *param_1)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  long *plVar10;
  void *local_190;
  undefined8 local_188;
  char *local_180;
  undefined4 local_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 local_100;
  char *pcStack_f8;
  undefined8 local_f0;
  void *local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  char *pcStack_a8;
  char *local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  
  local_d0 = (void *)0x0;
  local_c8 = 0;
  local_180 = "contacts";
  local_178 = 8;
                    /* try { // try from 008b657c to 008b6587 has its CatchHandler @ 008b69c0 */
  FUN_0121c414(&local_e8,&local_180);
                    /* try { // try from 008b6588 to 008b659b has its CatchHandler @ 008b69b0 */
  uVar3 = MessageBuilderBase::getArrayFromMessage(param_1,(string *)&local_e8,(array *)&local_d0);
  FUN_0121c4d4(&local_e8);
  if ((uVar3 & 1) == 0) {
    local_e8 = (void *)((long)&uStack_e0 + 4);
    uStack_e0 = 0;
                    /* try { // try from 008b6790 to 008b67bb has its CatchHandler @ 008b69ac */
    uVar5 = FUN_0108f990(0);
    FUN_01092c1c(&local_180,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x1a10000004f,&local_e8,0,uVar5);
    FUN_0121c4d4(&local_e8);
    pcVar1 = local_180;
    if (local_180 != (char *)0x0) {
      local_e8 = (void *)0x0;
      uStack_e0 = uStack_e0 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_100 = 0;
      pcStack_f8 = (char *)((ulong)pcStack_f8 & 0xffffffff00000000);
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 008b67f8 to 008b685b has its CatchHandler @ 008b69c8 */
      FUN_0117da1c(&local_e8,&local_100,&local_c0,&local_80);
      pcVar1 = pcVar1 + 0x40;
      uStack_88 = uStack_e0;
      local_90 = local_e8;
      FUN_0117db64(pcVar1,&local_90);
      local_98 = CONCAT44(local_98._4_4_,0x33);
      local_a0 = "Manager::onMatchContacts unable to extract contacts";
      pcStack_a8 = pcStack_f8;
      local_b0 = local_100;
      FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
      FUN_0117dc58(pcVar1,&local_c0);
    }
    FUN_0109275c(&local_180);
  }
  else {
    local_90 = (void *)0x0;
    uStack_88 = 0;
    if ((int)local_c8 != 0) {
      lVar7 = (long)(int)local_c8 * 0x18;
      pvVar9 = local_d0;
      do {
                    /* try { // try from 008b65ec to 008b65f7 has its CatchHandler @ 008b6a14 */
        FUN_010969ec(&local_e8,pvVar9);
        if ((int)local_e8 != 3) {
          if ((int)local_e8 - 1U < 3) {
                    /* try { // try from 008b6610 to 008b662b has its CatchHandler @ 008b6a1c */
            FUN_01096c14(&local_e8);
          }
          local_e8 = (void *)CONCAT44(local_e8._4_4_,3);
          uStack_e0 = 0;
          uStack_d8 = 0;
        }
        DetailedContactItem::fromJson((dict *)&uStack_e0);
                    /* try { // try from 008b662c to 008b6637 has its CatchHandler @ 008b6a04 */
        DetailedContactItem::toJson();
        local_100 = CONCAT44(local_100._4_4_,3);
        local_80 = (undefined *)0x0;
        local_f0 = local_98;
        pcStack_f8 = local_a0;
        local_a0 = (char *)0x0;
        uStack_78 = 0;
        local_98 = 0;
        FUN_006772d4(&local_80);
        if ((int)uStack_88 == uStack_88._4_4_) {
                    /* try { // try from 008b6678 to 008b66a3 has its CatchHandler @ 008b69e8 */
          FUN_008beac4(&local_90,(long)(int)uStack_88,0,&local_100);
        }
        else {
          puVar4 = (undefined4 *)((long)local_90 + (long)(int)uStack_88 * 0x18);
          *puVar4 = 0;
          FUN_0073ae24(puVar4,&local_100);
          uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88 + 1);
        }
                    /* try { // try from 008b66b0 to 008b66b7 has its CatchHandler @ 008b69e4 */
        FUN_01096c14(&local_100);
        FUN_006772d4(&local_a0);
        FUN_0121c4d4(auStack_110);
        FUN_0121c4d4(auStack_120);
        FUN_0121c4d4(auStack_140);
        FUN_0121c4d4(auStack_150);
        FUN_0121c4d4(auStack_160);
        FUN_0121c4d4(auStack_170);
                    /* try { // try from 008b66f0 to 008b66f7 has its CatchHandler @ 008b69e0 */
        FUN_01096c14(&local_e8);
        pvVar9 = (void *)((long)pvVar9 + 0x18);
        lVar7 = lVar7 + -0x18;
      } while (lVar7 != 0);
    }
    plVar10 = *(long **)(this + 0x1b8);
    plVar8 = *(long **)(this + 0x1c8);
                    /* try { // try from 008b6710 to 008b671b has its CatchHandler @ 008b69a4 */
    FUN_00769bf8(&local_190,&local_90);
                    /* try { // try from 008b6724 to 008b6737 has its CatchHandler @ 008b6994 */
    (**(code **)(*plVar8 + 0x58))(&local_180,plVar8,param_1,&local_190);
                    /* try { // try from 008b6740 to 008b674b has its CatchHandler @ 008b6980 */
    (**(code **)(*plVar10 + 0x10))(plVar10,&local_180);
                    /* try { // try from 008b674c to 008b6753 has its CatchHandler @ 008b697c */
    FUN_01096c14(&local_180);
    if ((int)local_188 != 0) {
      iVar6 = (int)local_188;
      while( true ) {
        iVar6 = iVar6 + -1;
        iVar2 = (int)local_188 + -1;
        local_188 = CONCAT44(local_188._4_4_,iVar2);
                    /* try { // try from 008b6774 to 008b6777 has its CatchHandler @ 008b69dc */
        FUN_01096c14((void *)((long)local_190 + (long)iVar2 * 0x18));
        if (iVar6 == 0) break;
      }
    }
    if (local_188._4_4_ != 0) {
      memset(local_190,0,(long)local_188._4_4_ * 0x18);
    }
    if (local_190 != (void *)0x0) {
      operator_delete__(local_190);
    }
    local_190 = (void *)0xffffffffffffffff;
    local_188 = 0x3fffffff7fffffff;
    if ((int)uStack_88 != 0) {
      iVar6 = (int)uStack_88;
      while( true ) {
        iVar6 = iVar6 + -1;
        iVar2 = (int)uStack_88 + -1;
        uStack_88 = CONCAT44(uStack_88._4_4_,iVar2);
                    /* try { // try from 008b68c4 to 008b68c7 has its CatchHandler @ 008b69d8 */
        FUN_01096c14((void *)((long)local_90 + (long)iVar2 * 0x18));
        if (iVar6 == 0) break;
      }
    }
    if (uStack_88._4_4_ != 0) {
      memset(local_90,0,(long)uStack_88._4_4_ * 0x18);
    }
    if (local_90 != (void *)0x0) {
      operator_delete__(local_90);
    }
  }
  if ((int)local_c8 != 0) {
    iVar6 = (int)local_c8;
    while( true ) {
      iVar6 = iVar6 + -1;
      iVar2 = (int)local_c8 + -1;
      local_c8 = CONCAT44(local_c8._4_4_,iVar2);
                    /* try { // try from 008b6920 to 008b6923 has its CatchHandler @ 008b6a44 */
      FUN_01096c14((void *)((long)local_d0 + (long)iVar2 * 0x18));
      if (iVar6 == 0) break;
    }
  }
  if (local_c8._4_4_ != 0) {
    memset(local_d0,0,(long)local_c8._4_4_ * 0x18);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  return;
}

