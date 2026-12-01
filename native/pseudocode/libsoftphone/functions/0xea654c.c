// rea decompile_all
// name: FUN_00ea654c
// address: 0xea654c
// body: available
// range: 0xea654c-0xea6e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea654c(long param_1,long param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  void *local_138;
  void *local_130;
  undefined4 *local_128;
  undefined4 local_120;
  undefined1 auStack_118 [8];
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  
  if (*(long *)(param_1 + 0x308) != param_2) {
    lVar5 = *(long *)(param_1 + 8);
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Contacts.cpp",0xbb00000034,
                 lVar5 + 0x80,0,uVar4);
    if (local_110 != (undefined1 *)0x0) {
      local_80 = "Account Id";
      local_90 = &DAT_0029b1fb;
      uStack_78._0_4_ = 10;
      uStack_88 = 3;
                    /* try { // try from 00ea65f8 to 00ea6713 has its CatchHandler @ 00ea6ee8 */
      FUN_008ad3f0(&local_110,&local_80,&local_90,*(long *)(param_1 + 8) + 0x10);
      puVar1 = local_110;
      local_e0 = &DAT_0029b1fb;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_80 = (char *)0x0;
      uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      puVar1 = puVar1 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(puVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "Xmpp::Contacts::setPresence";
      local_b8 = 0x1b;
      local_d0 = local_90;
      FUN_0117d7a0(puVar1,&local_c0,&local_d0);
      FUN_0117dc58(puVar1,&local_e0);
      puVar1 = local_110;
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      puVar1 = puVar1 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(puVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x1a;
      local_c0 = "\nPresence object changing.";
      local_d0 = local_90;
      FUN_0117d7a0(puVar1,&local_c0,&local_d0);
      FUN_0117dc58(puVar1,&local_e0);
    }
    uVar4 = FUN_0109275c(&local_110);
    lVar5 = *(long *)(param_1 + 0x308);
    if (lVar5 != 0) {
      FUN_00cdedd8(param_1 + 0xf8,0);
      local_100 = (undefined1 *)((long)&uStack_f8 + 4);
      local_110 = (undefined1 *)((long)&uStack_108 + 4);
      lVar6 = *(long *)(param_1 + 8);
      local_f0 = 0;
      uStack_e8 = 0;
      uStack_f8 = 0;
      uStack_108 = 0;
      uStack_78 = CONCAT44(uStack_78._4_4_,0x1e);
      local_80 = "application/resource-lists+xml";
                    /* try { // try from 00ea6774 to 00ea6783 has its CatchHandler @ 00ea6eb4 */
      FUN_0109fa80(&local_110,&local_80);
      local_80 = (char *)((long)&uStack_78 + 4);
      uStack_78 = 0;
                    /* try { // try from 00ea6794 to 00ea67a7 has its CatchHandler @ 00ea6e98 */
      FUN_00cd9ccc(lVar5,lVar6 + 0x10,&local_110,&local_80);
      FUN_0121c4d4(&local_80);
      FUN_006a769c(&local_f0);
      FUN_0121c4d4(&local_100);
      FUN_0121c4d4(&local_110);
      lVar5 = *(long *)(param_1 + 8);
      uVar4 = FUN_0108f990(0);
      FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Contacts.cpp",0xcf00000034,
                   lVar5 + 0x80,0,uVar4);
      if (local_110 != (undefined1 *)0x0) {
        local_80 = "Account Id";
        local_90 = &DAT_0029b1fb;
        uStack_78._0_4_ = 10;
        uStack_88 = 3;
                    /* try { // try from 00ea682c to 00ea6947 has its CatchHandler @ 00ea6ee0 */
        FUN_008ad3f0(&local_110,&local_80,&local_90,*(long *)(param_1 + 8) + 0x10);
        puVar1 = local_110;
        local_e0 = &DAT_0029b1fb;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_80 = (char *)0x0;
        uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        puVar1 = puVar1 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(puVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_c0 = "Xmpp::Contacts::setPresence";
        local_b8 = 0x1b;
        local_d0 = local_90;
        FUN_0117d7a0(puVar1,&local_c0,&local_d0);
        FUN_0117dc58(puVar1,&local_e0);
        puVar1 = local_110;
        local_e0 = &DAT_0029b1fb;
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_90 = (undefined *)0x0;
        uStack_88 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        puVar1 = puVar1 + 0x40;
        uStack_a8 = uStack_78;
        local_b0 = local_80;
        FUN_0117db64(puVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_b8 = 0x35;
        local_c0 = "\nResource lists removed from current presence object.";
        local_d0 = local_90;
        FUN_0117d7a0(puVar1,&local_c0,&local_d0);
        FUN_0117dc58(puVar1,&local_e0);
      }
      uVar4 = FUN_0109275c(&local_110);
    }
    if (param_2 != 0) {
      if (*(int *)(param_1 + 0x18) != 0) {
        lVar5 = 0;
        uVar7 = 0;
        do {
          lVar6 = *(long *)(param_1 + 8);
          puVar2 = (undefined8 *)(*(long *)(param_1 + 0x10) + lVar5);
          puVar3 = (undefined4 *)*puVar2;
          local_128 = &DAT_002bc31a;
          if (puVar3 != (undefined4 *)0x0) {
            local_128 = puVar3;
          }
          local_120 = puVar3[-1];
          FUN_00ea7030(auStack_118,uVar4,&local_128,puVar2[1]);
                    /* try { // try from 00ea69a4 to 00ea69b3 has its CatchHandler @ 00ea6efc */
          FUN_00cdbe78(param_2,lVar6 + 0x10,auStack_118);
          uVar4 = FUN_00cdc2ec(auStack_118);
          uVar7 = uVar7 + 1;
          lVar5 = lVar5 + 0x10;
        } while (uVar7 != *(uint *)(param_1 + 0x18));
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        local_110 = (undefined1 *)((long)&uStack_108 + 4);
        local_100 = (undefined1 *)((long)&uStack_f8 + 4);
        lVar5 = *(long *)(param_1 + 8);
        local_f0 = 0;
        uStack_e8 = 0;
        uStack_108 = 0;
        uStack_f8 = 0;
        local_80 = "application/watcherinfo+xml";
        uStack_78 = CONCAT44(uStack_78._4_4_,0x1b);
                    /* try { // try from 00ea6a14 to 00ea6a1f has its CatchHandler @ 00ea6e84 */
        FUN_0109fa80(&local_110,&local_80);
                    /* try { // try from 00ea6a24 to 00ea6a2f has its CatchHandler @ 00ea6e7c */
        FUN_00ea76d0(&local_130,param_1,*(undefined4 *)(param_1 + 0x30));
                    /* try { // try from 00ea6a34 to 00ea6a43 has its CatchHandler @ 00ea6e6c */
        FUN_00cda204(param_2,lVar5 + 0x10,&local_110,&local_130);
        if (local_130 != (void *)0x0) {
          FUN_0122c6f4(local_130);
          operator_delete(local_130);
        }
        local_130 = (void *)0xffffffffffffffff;
        FUN_006a769c(&local_f0);
        FUN_0121c4d4(&local_100);
        FUN_0121c4d4(&local_110);
      }
      if (*(int *)(param_1 + 0x38) == 2) {
        local_110 = (undefined1 *)((long)&uStack_108 + 4);
        local_100 = (undefined1 *)((long)&uStack_f8 + 4);
        lVar5 = *(long *)(param_1 + 8);
        local_f0 = 0;
        uStack_e8 = 0;
        uStack_108 = 0;
        uStack_f8 = 0;
        local_80 = "application/resource-lists+xml";
        uStack_78 = CONCAT44(uStack_78._4_4_,0x1e);
                    /* try { // try from 00ea6ac0 to 00ea6acb has its CatchHandler @ 00ea6e68 */
        FUN_0109fa80(&local_110,&local_80);
                    /* try { // try from 00ea6acc to 00ea6ad7 has its CatchHandler @ 00ea6e60 */
        FUN_00ea8628(&local_138,param_1);
                    /* try { // try from 00ea6adc to 00ea6aeb has its CatchHandler @ 00ea6e54 */
        FUN_00cda204(param_2,lVar5 + 0x10,&local_110,&local_138);
        if (local_138 != (void *)0x0) {
          FUN_0122c6f4(local_138);
          operator_delete(local_138);
        }
        local_138 = (void *)0xffffffffffffffff;
        FUN_006a769c(&local_f0);
        FUN_0121c4d4(&local_100);
        FUN_0121c4d4(&local_110);
        lVar5 = *(long *)(param_1 + 8);
        uVar4 = FUN_0108f990(0);
        FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Contacts.cpp",0xfa00000034,
                     lVar5 + 0x80,0,uVar4);
        if (local_110 != (undefined1 *)0x0) {
          local_80 = "Account Id";
          local_90 = &DAT_0029b1fb;
          uStack_78._0_4_ = 10;
          uStack_88 = 3;
                    /* try { // try from 00ea6b84 to 00ea6c9f has its CatchHandler @ 00ea6edc */
          FUN_008ad3f0(&local_110,&local_80,&local_90,*(long *)(param_1 + 8) + 0x10);
          puVar1 = local_110;
          local_e0 = &DAT_0029b1fb;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_80 = (char *)0x0;
          uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          puVar1 = puVar1 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(puVar1,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_c0 = "Xmpp::Contacts::setPresence";
          local_b8 = 0x1b;
          local_d0 = local_90;
          FUN_0117d7a0(puVar1,&local_c0,&local_d0);
          FUN_0117dc58(puVar1,&local_e0);
          puVar1 = local_110;
          local_e0 = &DAT_0029b1fb;
          local_80 = (char *)0x0;
          uStack_78 = uStack_78 & 0xffffffff00000000;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          puVar1 = puVar1 + 0x40;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          FUN_0117db64(puVar1,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x31;
          local_c0 = "\nResource lists added to the new presence object.";
          local_d0 = local_90;
          FUN_0117d7a0(puVar1,&local_c0,&local_d0);
          FUN_0117dc58(puVar1,&local_e0);
        }
        FUN_0109275c(&local_110);
      }
      FUN_00cdedd8(param_1 + 0xf8,param_2);
    }
    lVar5 = *(long *)(param_1 + 8);
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Contacts.cpp",0x10500000034,
                 lVar5 + 0x80,0,uVar4);
    if (local_110 != (undefined1 *)0x0) {
      local_80 = "Account Id";
      local_90 = &DAT_0029b1fb;
      uStack_78._0_4_ = 10;
      uStack_88 = 3;
                    /* try { // try from 00ea6d10 to 00ea6e2b has its CatchHandler @ 00ea6ee4 */
      FUN_008ad3f0(&local_110,&local_80,&local_90,*(long *)(param_1 + 8) + 0x10);
      puVar1 = local_110;
      local_e0 = &DAT_0029b1fb;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_80 = (char *)0x0;
      uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      puVar1 = puVar1 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(puVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "Xmpp::Contacts::setPresence";
      local_b8 = 0x1b;
      local_d0 = local_90;
      FUN_0117d7a0(puVar1,&local_c0,&local_d0);
      FUN_0117dc58(puVar1,&local_e0);
      puVar1 = local_110;
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      puVar1 = puVar1 + 0x40;
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(puVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x19;
      local_c0 = "\nPresence object changed.";
      local_d0 = local_90;
      FUN_0117d7a0(puVar1,&local_c0,&local_d0);
      FUN_0117dc58(puVar1,&local_e0);
    }
    FUN_0109275c(&local_110);
  }
  return;
}

