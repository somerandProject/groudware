// rea decompile_all
// name: FUN_00eb8cdc
// address: 0xeb8cdc
// body: available
// range: 0xeb8cdc-0xeb95b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb8cdc(long param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *local_160;
  long *local_158;
  char *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  long local_110 [6];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iVar1 = FUN_00ebe974((long *)(param_1 + 0x60),param_5);
  if ((iVar1 == *(int *)(param_1 + 0x68)) ||
     (lVar8 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar1 * 0x18 + 0x10), lVar8 == 0)) {
    lVar8 = *(long *)(param_1 + 8);
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x5e200000032,
                 lVar8 + 0x80,0,uVar2);
    if (local_110[0] != 0) {
      local_88 = &DAT_002bc31a;
      if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
        local_88 = (undefined4 *)*param_5;
      }
      uStack_80 = *(undefined4 *)(param_5 + 1);
      local_78 = "Session Id";
      uStack_70 = 10;
                    /* try { // try from 00eb8fb4 to 00eb90e3 has its CatchHandler @ 00eb9620 */
      FUN_009bfeac(local_110,&local_78,&local_88);
      lVar8 = local_110[0];
      local_78 = (char *)0x0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      uStack_70 = 0;
      local_88 = (undefined4 *)0x0;
      uStack_80 = 0;
      local_a0 = "%{}";
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      lVar8 = lVar8 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar8,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x21;
      local_c0 = "Xmpp::Jingle::actionContentRemove";
      local_d0 = local_88;
      FUN_0117d7a0(lVar8,&local_c0,&local_d0);
      FUN_0117dc58(lVar8,&local_e0);
      local_e0 = &DAT_0029b1fb;
      local_78 = (char *)0x0;
      uStack_70 = 0;
      uStack_d8 = 3;
      uStack_98._0_4_ = 3;
      uStack_98._4_4_ = uStack_d4;
      local_88 = (undefined4 *)0x0;
      uStack_80 = 0;
      local_a0 = "%{}";
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      lVar8 = local_110[0] + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar8,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x20;
      local_c0 = "\nRejecting their content-remove.";
      local_d0 = local_88;
      FUN_0117d7a0(lVar8,&local_c0,&local_d0);
      FUN_0117dc58(lVar8,&local_e0);
      local_88 = (undefined4 *)&DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_98._4_4_,0x12);
      local_a0 = "Session not found.";
      local_78 = "Reason";
      uStack_80 = 3;
      uStack_70 = 6;
                    /* try { // try from 00eb9118 to 00eb912b has its CatchHandler @ 00eb9614 */
      FUN_008e22fc(local_110,&local_78,&local_88,&local_a0);
    }
    FUN_0109275c(local_110);
    FUN_00eb0220(param_2,param_3,6,*(undefined8 *)(param_1 + 8));
  }
  else {
    FUN_00eafdb0(param_2,param_3,*(undefined8 *)(param_1 + 8));
    if (*(int *)(lVar8 + 0x20) == 0) {
      if (*(int *)(param_4 + 0x18) != 0) {
        uVar9 = 0;
        bVar4 = false;
LAB_00eb9188:
        uVar10 = uVar9;
        do {
          plVar5 = *(long **)(*(long *)(param_4 + 0x10) + uVar10 * 8);
          plVar6 = (long *)*plVar5;
          if ((*(int *)((long)plVar6 + -4) == 0xb) &&
             (*plVar6 == 0x746e6f633a6e696a && *(long *)((long)plVar6 + 3) == 0x746e65746e6f633a)) {
            local_130 = &DAT_0028ce4e;
            local_128 = 4;
            lVar3 = FUN_008f6710(plVar5 + 4,&local_130);
            puVar7 = *(undefined4 **)(lVar3 + 8);
            local_118 = puVar7[-1];
            local_120 = &DAT_002bc31a;
            if (puVar7 != (undefined4 *)0x0) {
              local_120 = puVar7;
            }
            local_150 = "creator";
            local_148 = 7;
            lVar3 = FUN_008f6710(*(long *)(*(long *)(param_4 + 0x10) + uVar10 * 8) + 0x20,&local_150
                                );
            puVar7 = *(undefined4 **)(lVar3 + 8);
            local_140 = &DAT_002bc31a;
            if (puVar7 != (undefined4 *)0x0) {
              local_140 = puVar7;
            }
            local_138 = puVar7[-1];
            iVar1 = FUN_00eb57dc(lVar8 + 0x108,&local_120,&local_140);
            if ((iVar1 != *(int *)(lVar8 + 0x120)) &&
               (uVar9 = FUN_00eb594c(*(undefined8 *)(*(long *)(lVar8 + 0x118) + (long)iVar1 * 8)),
               (uVar9 & 1) == 0)) goto code_r0x00eb9278;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == *(uint *)(param_4 + 0x18)) {
            if (bVar4) goto LAB_00eb92b0;
            break;
          }
        } while( true );
      }
      lVar8 = *(long *)(param_1 + 8);
      uVar2 = FUN_0108f990(0);
      FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x61800000032,
                   lVar8 + 0x80,0,uVar2);
      if (local_110[0] != 0) {
        local_88 = &DAT_002bc31a;
        if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
          local_88 = (undefined4 *)*param_5;
        }
        uStack_80 = *(undefined4 *)(param_5 + 1);
        local_78 = "Session Id";
        uStack_70 = 10;
                    /* try { // try from 00eb93b0 to 00eb94df has its CatchHandler @ 00eb9618 */
        FUN_009bfeac(local_110,&local_78,&local_88);
        lVar8 = local_110[0];
        local_78 = (char *)0x0;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        uStack_70 = 0;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar8 = lVar8 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x21;
        local_c0 = "Xmpp::Jingle::actionContentRemove";
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        local_e0 = &DAT_0029b1fb;
        local_78 = (char *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        uStack_98._0_4_ = 3;
        uStack_98._4_4_ = uStack_d4;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar8 = local_110[0] + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x1f;
        local_c0 = "\nIgnoring their content-remove.";
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        local_88 = (undefined4 *)&DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_98._4_4_,0x14);
        local_a0 = "No changes detected.";
        local_78 = "Reason";
        uStack_80 = 3;
        uStack_70 = 6;
                    /* try { // try from 00eb9514 to 00eb9527 has its CatchHandler @ 00eb960c */
        FUN_008e22fc(local_110,&local_78,&local_88,&local_a0);
      }
    }
    else {
      lVar8 = *(long *)(param_1 + 8);
      uVar2 = FUN_0108f990(0);
      FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x5f400000032,
                   lVar8 + 0x80,0,uVar2);
      if (local_110[0] != 0) {
        local_88 = &DAT_002bc31a;
        if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
          local_88 = (undefined4 *)*param_5;
        }
        uStack_80 = *(undefined4 *)(param_5 + 1);
        local_78 = "Session Id";
        uStack_70 = 10;
                    /* try { // try from 00eb8dc8 to 00eb8ef7 has its CatchHandler @ 00eb961c */
        FUN_009bfeac(local_110,&local_78,&local_88);
        lVar8 = local_110[0];
        local_78 = (char *)0x0;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        uStack_70 = 0;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar8 = lVar8 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x21;
        local_c0 = "Xmpp::Jingle::actionContentRemove";
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        local_e0 = &DAT_0029b1fb;
        local_78 = (char *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        uStack_98._0_4_ = 3;
        uStack_98._4_4_ = uStack_d4;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar8 = local_110[0] + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x1f;
        local_c0 = "\nIgnoring their content-remove.";
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        local_88 = (undefined4 *)&DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_98._4_4_,0x1a);
        local_a0 = "Session not in Idle state.";
        local_78 = "Reason";
        uStack_80 = 3;
        uStack_70 = 6;
                    /* try { // try from 00eb8f2c to 00eb8f3f has its CatchHandler @ 00eb9610 */
        FUN_008e22fc(local_110,&local_78,&local_88,&local_a0);
      }
    }
    FUN_0109275c(local_110);
  }
  return;
code_r0x00eb9278:
  FUN_00eb5a28(*(undefined8 *)(*(long *)(lVar8 + 0x118) + (long)iVar1 * 8));
  uVar9 = uVar10 + 1;
  bVar4 = true;
  if ((ulong)*(uint *)(param_4 + 0x18) - 1 == uVar10) {
LAB_00eb92b0:
    FUN_0109ef70(lVar8 + 0x180);
    *(undefined1 *)(lVar8 + 0x1a0) = 0;
    FUN_0109ef70(lVar8 + 400);
    *(undefined1 *)(lVar8 + 0x1a1) = 0;
    uVar9 = FUN_00ebc5f0(lVar8 + 0x138);
    if ((uVar9 & 1) == 0) {
      FUN_00eb622c(&local_160,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x63700000032,
                   param_1,FUN_00ebc754,0,lVar8);
                    /* try { // try from 00eb957c to 00eb958b has its CatchHandler @ 00eb95b4 */
      FUN_0109ed60(lVar8 + 400,&local_160,10000);
      if (local_160 != (long *)0x0) {
        (**(code **)(*local_160 + 8))();
      }
      *(undefined1 *)(lVar8 + 0x1a1) = 1;
      return;
    }
    FUN_00eb622c(&local_158,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x62c00000032,
                 param_1,FUN_00ebc754,0,lVar8);
                    /* try { // try from 00eb9308 to 00eb9317 has its CatchHandler @ 00eb95e0 */
    FUN_0109ed60(lVar8 + 0x180,&local_158,2000);
    if (local_158 != (long *)0x0) {
      (**(code **)(*local_158 + 8))();
    }
    *(undefined1 *)(lVar8 + 0x1a0) = 1;
    return;
  }
  goto LAB_00eb9188;
}

