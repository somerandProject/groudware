// rea decompile_all
// name: Softphone::IPC::Manager::onRequestContact
// address: 0x8b6a48
// body: available
// range: 0x8b6a48-0x8b6feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onRequestContact(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onRequestContact(Manager *this,dict *param_1)

{
  char *pcVar1;
  char **ppcVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  void *pvVar11;
  void *local_1e0;
  undefined8 local_1d8;
  char *local_1d0;
  undefined1 *puStack_1c8;
  undefined8 uStack_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  char *apcStack_198 [2];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [8];
  int local_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [8];
  int local_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  void *local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  undefined1 *puStack_a8;
  char *local_a0;
  undefined4 local_98;
  void *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  
  local_d0 = (void *)0x0;
  local_c8 = 0;
  local_1a8 = "numbers";
  local_1a0 = 7;
                    /* try { // try from 008b6a88 to 008b6a93 has its CatchHandler @ 008b702c */
  FUN_0121c414(&local_e8,&local_1a8);
                    /* try { // try from 008b6a94 to 008b6aa7 has its CatchHandler @ 008b701c */
  uVar4 = MessageBuilderBase::getArrayFromMessage(param_1,(string *)&local_e8,(array *)&local_d0);
  FUN_0121c4d4(&local_e8);
  if ((uVar4 & 1) == 0) {
    local_e8 = (void *)((long)&uStack_e0 + 4);
    uStack_e0 = 0;
                    /* try { // try from 008b6e00 to 008b6e2b has its CatchHandler @ 008b7018 */
    uVar6 = FUN_0108f990(0);
    FUN_01092c1c(&local_1a8,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x1b60000004f,&local_e8,0,uVar6);
    FUN_0121c4d4(&local_e8);
    pcVar1 = local_1a8;
    if (local_1a8 != (char *)0x0) {
      local_e8 = (void *)0x0;
      uStack_e0 = uStack_e0 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_1d0 = (char *)0x0;
      puStack_1c8 = (undefined1 *)((ulong)puStack_1c8 & 0xffffffff00000000);
      local_80 = "%{}";
                    /* try { // try from 008b6e68 to 008b6ecb has its CatchHandler @ 008b7034 */
      FUN_0117da1c(&local_e8,&local_1d0,&local_c0,&local_80);
      pcVar1 = pcVar1 + 0x40;
      uStack_88 = uStack_e0;
      local_90 = local_e8;
      FUN_0117db64(pcVar1,&local_90);
      local_98 = 0x33;
      local_a0 = "Manager::onRequestContact unable to extract numbers";
      puStack_a8 = puStack_1c8;
      local_b0 = local_1d0;
      FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
      FUN_0117dc58(pcVar1,&local_c0);
    }
    FUN_0109275c(&local_1a8);
  }
  else {
    local_90 = (void *)0x0;
    uStack_88 = 0;
    if ((int)local_c8 != 0) {
      lVar8 = (long)(int)local_c8 * 0x18;
      pvVar11 = local_d0;
      do {
                    /* try { // try from 008b6b38 to 008b6b43 has its CatchHandler @ 008b70e0 */
        FUN_010969ec(&local_e8,pvVar11);
        if ((int)local_e8 != 1) {
          if ((int)local_e8 - 1U < 3) {
                    /* try { // try from 008b6b58 to 008b6b7f has its CatchHandler @ 008b70fc */
            FUN_01096c14(&local_e8);
          }
          local_e8 = (void *)CONCAT44(local_e8._4_4_,1);
          uStack_d8 = 0;
          uStack_e0 = (long)&uStack_d8 + 4;
        }
        FUN_0121c350(&local_a0,&uStack_e0,0,0x7fffffff);
        local_1b8 = "";
        if (local_a0 != (char *)0x0) {
          local_1b8 = local_a0;
        }
        local_1b0 = local_98;
                    /* try { // try from 008b6ba0 to 008b6bab has its CatchHandler @ 008b70d8 */
        FUN_006e83b0(&local_1a8,&local_1b8);
        uStack_78 = 0;
        puStack_1c8 = (undefined1 *)((ulong)puStack_1c8 & 0xffffffff00000000);
                    /* try { // try from 008b6bbc to 008b6bc7 has its CatchHandler @ 008b70c8 */
        local_1d0 = (char *)((long)&uStack_78 + 4);
        local_80 = (char *)((long)&uStack_78 + 4);
        FUN_0096bb34(&local_1a8,&local_1d0);
        FUN_0121c4d4(&local_80);
        local_b0 = (char *)0x0;
        puStack_a8 = (undefined1 *)0x0;
        local_1d0._0_4_ = 1;
        uStack_1c0 = 0;
        local_80 = "contactNumber";
        uStack_78._0_4_ = 0xd;
                    /* try { // try from 008b6bf0 to 008b6c03 has its CatchHandler @ 008b70a0 */
        puStack_1c8 = (undefined1 *)((long)&uStack_1c0 + 4);
        FUN_0121cbc8(&puStack_1c8,&local_a0,0,0x7fffffff);
                    /* try { // try from 008b6c04 to 008b6c13 has its CatchHandler @ 008b708c */
        FUN_008bee48(&local_b0,&local_80,&local_1d0);
                    /* try { // try from 008b6c14 to 008b6c1b has its CatchHandler @ 008b7088 */
        FUN_01096c14(&local_1d0);
        local_1d0._0_4_ = 1;
        uStack_1c0 = 0;
        ppcVar2 = &local_a0;
        if (local_170 != 0 || local_140 != 0) {
          ppcVar2 = apcStack_198;
        }
        local_80 = "contactName";
        uStack_78._0_4_ = 0xb;
        puStack_1c8 = (undefined1 *)((long)&uStack_1c0 + 4);
                    /* try { // try from 008b6c50 to 008b6c5f has its CatchHandler @ 008b7084 */
        FUN_0121cbc8(&puStack_1c8,ppcVar2,0,0x7fffffff);
                    /* try { // try from 008b6c60 to 008b6c6f has its CatchHandler @ 008b7070 */
        FUN_008bee48(&local_b0,&local_80,&local_1d0);
                    /* try { // try from 008b6c70 to 008b6c77 has its CatchHandler @ 008b706c */
        FUN_01096c14(&local_1d0);
        puStack_1c8 = (undefined1 *)0x0;
        uStack_1c0 = 0;
        local_1d0 = (char *)CONCAT44(local_1d0._4_4_,3);
        uStack_78 = CONCAT44(uStack_78._4_4_,puStack_a8._0_4_);
        local_80 = local_b0;
                    /* try { // try from 008b6c94 to 008b6c9f has its CatchHandler @ 008b7068 */
        FUN_00676408(&puStack_1c8,&local_80);
        if ((int)uStack_88 == uStack_88._4_4_) {
                    /* try { // try from 008b6cb0 to 008b6cdb has its CatchHandler @ 008b7054 */
          FUN_008beac4(&local_90,(long)(int)uStack_88,0,&local_1d0);
        }
        else {
          puVar5 = (undefined4 *)((long)local_90 + (long)(int)uStack_88 * 0x18);
          *puVar5 = 0;
          FUN_0073ae24(puVar5,&local_1d0);
          uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88 + 1);
        }
                    /* try { // try from 008b6ce8 to 008b6cef has its CatchHandler @ 008b7050 */
        FUN_01096c14(&local_1d0);
        FUN_006772d4(&local_b0);
        FUN_006b7208(auStack_f8);
        FUN_0121c4d4(auStack_108);
        FUN_0121c4d4(auStack_118);
        FUN_0121c4d4(auStack_128);
        FUN_0121c4d4(auStack_138);
        FUN_0121c4d4(auStack_148);
        FUN_0121c4d4(auStack_158);
        FUN_0121c4d4(auStack_168);
        FUN_0121c4d4(auStack_178);
        FUN_0121c4d4(auStack_188);
        FUN_0121c4d4(apcStack_198);
        FUN_0121c4d4(&local_1a8);
        FUN_0121c4d4(&local_a0);
                    /* try { // try from 008b6d60 to 008b6d67 has its CatchHandler @ 008b704c */
        FUN_01096c14(&local_e8);
        pvVar11 = (void *)((long)pvVar11 + 0x18);
        lVar8 = lVar8 + -0x18;
      } while (lVar8 != 0);
    }
    plVar9 = *(long **)(this + 0x1b8);
    plVar10 = *(long **)(this + 0x1c8);
                    /* try { // try from 008b6d80 to 008b6d8b has its CatchHandler @ 008b7014 */
    FUN_00769bf8(&local_1e0,&local_90);
                    /* try { // try from 008b6d94 to 008b6da7 has its CatchHandler @ 008b7004 */
    (**(code **)(*plVar10 + 0x58))(&local_1a8,plVar10,param_1,&local_1e0);
                    /* try { // try from 008b6db0 to 008b6dbb has its CatchHandler @ 008b6ff0 */
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_1a8);
                    /* try { // try from 008b6dbc to 008b6dc3 has its CatchHandler @ 008b6fec */
    FUN_01096c14(&local_1a8);
    if ((int)local_1d8 != 0) {
      iVar7 = (int)local_1d8;
      while( true ) {
        iVar7 = iVar7 + -1;
        iVar3 = (int)local_1d8 + -1;
        local_1d8 = CONCAT44(local_1d8._4_4_,iVar3);
                    /* try { // try from 008b6de4 to 008b6de7 has its CatchHandler @ 008b7048 */
        FUN_01096c14((void *)((long)local_1e0 + (long)iVar3 * 0x18));
        if (iVar7 == 0) break;
      }
    }
    if (local_1d8._4_4_ != 0) {
      memset(local_1e0,0,(long)local_1d8._4_4_ * 0x18);
    }
    if (local_1e0 != (void *)0x0) {
      operator_delete__(local_1e0);
    }
    local_1e0 = (void *)0xffffffffffffffff;
    local_1d8 = 0x3fffffff7fffffff;
    if ((int)uStack_88 != 0) {
      iVar7 = (int)uStack_88;
      while( true ) {
        iVar7 = iVar7 + -1;
        iVar3 = (int)uStack_88 + -1;
        uStack_88 = CONCAT44(uStack_88._4_4_,iVar3);
                    /* try { // try from 008b6f34 to 008b6f37 has its CatchHandler @ 008b7044 */
        FUN_01096c14((void *)((long)local_90 + (long)iVar3 * 0x18));
        if (iVar7 == 0) break;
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
    iVar7 = (int)local_c8;
    while( true ) {
      iVar7 = iVar7 + -1;
      iVar3 = (int)local_c8 + -1;
      local_c8 = CONCAT44(local_c8._4_4_,iVar3);
                    /* try { // try from 008b6f90 to 008b6f93 has its CatchHandler @ 008b7104 */
      FUN_01096c14((void *)((long)local_d0 + (long)iVar3 * 0x18));
      if (iVar7 == 0) break;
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

