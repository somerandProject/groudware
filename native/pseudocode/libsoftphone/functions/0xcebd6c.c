// rea decompile_all
// name: FUN_00cebd6c
// address: 0xcebd6c
// body: available
// range: 0xcebd6c-0xcec6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cebd6c(long param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long local_120 [6];
  undefined4 *local_f0;
  undefined4 local_e8;
  long *local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_0122c3b8(local_e0);
  local_f0 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_f0 = (undefined4 *)*param_2;
  }
  local_e8 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00cebdb4 to 00cebdcf has its CatchHandler @ 00cec770 */
  uVar2 = FUN_01229028(local_e0,&local_f0,0);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 00cec03c to 00cec067 has its CatchHandler @ 00cec768 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_120,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x1930000003c,param_1 + 8,0,uVar3);
    if (local_120[0] != 0) {
      local_50 = "Account Id";
      uStack_48 = 10;
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 00cec09c to 00cec1bf has its CatchHandler @ 00cec77c */
      FUN_008ad3f0(local_120,&local_50,&local_60,param_1 + 0x18);
      lVar1 = local_120[0];
      local_b0 = &DAT_0029b1fb;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_50 = (char *)0x0;
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar1 = lVar1 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x3b;
      local_90 = "ResourceLists::Storage::processResourceListsFromXcapStorage";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68._0_4_ = 3;
      uStack_68._4_4_ = uStack_a4;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar1 = local_120[0] + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x35;
      local_90 = "\nFailed to parse received document from XCAP storage.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_70 = "Resource Lists";
      uStack_68 = CONCAT44(uStack_68._4_4_,0xe);
      local_50 = "Application";
      uStack_48 = 0xb;
      uStack_58 = 3;
                    /* try { // try from 00cec1f4 to 00cec207 has its CatchHandler @ 00cec754 */
      uVar3 = FUN_008e22fc(local_120,&local_50,&local_60,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_48 = 4;
      local_50 = "Data";
                    /* try { // try from 00cec224 to 00cec233 has its CatchHandler @ 00cec750 */
      FUN_008ad3f0(uVar3,&local_50,&local_60,param_2);
    }
  }
  else {
    FUN_00ce4998(local_e0);
    if ((*(int *)((long)local_e0[0] + -4) == 0xe) &&
       (*local_e0[0] == 0x656372756f736572 && *(long *)((long)local_e0[0] + 6) == 0x737473696c2d6563
       )) {
      *(undefined4 *)(param_1 + 0x2e8) = 2;
                    /* try { // try from 00cec26c to 00cec273 has its CatchHandler @ 00cec770 */
      FUN_00cf7b14(param_1 + 0x360,0,*(undefined4 *)(param_1 + 0x368));
      *(undefined8 *)(param_1 + 0x370) = 0;
                    /* try { // try from 00cec278 to 00cec2a7 has its CatchHandler @ 00cec730 */
      uVar3 = FUN_0108f990(0);
      FUN_01092b54(local_120,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                   0x1b50000003c,param_1 + 8,0,uVar3);
      if (local_120[0] != 0) {
        local_50 = "Account Id";
        uStack_48 = 10;
        local_60 = &DAT_0029b1fb;
        uStack_58 = 3;
                    /* try { // try from 00cec2e4 to 00cec407 has its CatchHandler @ 00cec75c */
        FUN_008ad3f0(local_120,&local_50,&local_60,param_1 + 0x18);
        lVar1 = local_120[0];
        local_b0 = &DAT_0029b1fb;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_50 = (char *)0x0;
        uStack_48 = 0;
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{}";
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar1 = lVar1 + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x3b;
        local_90 = "ResourceLists::Storage::processResourceListsFromXcapStorage";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
        lVar1 = local_120[0];
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{}";
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar1 = lVar1 + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x2e;
        local_90 = "\nGoing to merge local and XCAP resource lists.";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
        local_50 = "resource-lists";
        uStack_48 = 0xe;
                    /* try { // try from 00cec418 to 00cec433 has its CatchHandler @ 00cec724 */
        uVar3 = FUN_0081a9b4(param_1 + 0x2c8,&local_50);
        FUN_0122cb4c(&local_70,uVar3,2,0);
        local_60 = &DAT_0029b1fb;
        uStack_48 = 10;
        local_50 = "Local List";
        uStack_58 = 3;
                    /* try { // try from 00cec454 to 00cec467 has its CatchHandler @ 00cec710 */
        uVar3 = FUN_00aa5c60(local_120,&local_50,&local_60,&local_70);
                    /* try { // try from 00cec46c to 00cec47f has its CatchHandler @ 00cec70c */
        FUN_0122cb4c(&local_80,local_e0,2,0);
        local_60 = &DAT_0029b1fb;
        uStack_48 = 9;
        local_50 = "XCAP List";
        uStack_58 = 3;
                    /* try { // try from 00cec4a0 to 00cec4b3 has its CatchHandler @ 00cec6fc */
        FUN_00aa5c60(uVar3,&local_50,&local_60,&local_80);
        FUN_0121c4d4(&local_80);
        FUN_0121c4d4(&local_70);
      }
      FUN_0109275c(local_120);
                    /* try { // try from 00cec4cc to 00cec4d7 has its CatchHandler @ 00cec770 */
      FUN_00cec798(param_1,local_e0);
                    /* try { // try from 00cec4d8 to 00cec503 has its CatchHandler @ 00cec728 */
      uVar3 = FUN_0108f990(0);
      FUN_01092b54(local_120,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                   0x1c20000003c,param_1 + 8,0,uVar3);
      if (local_120[0] != 0) {
        local_50 = "Account Id";
        uStack_48 = 10;
        local_60 = &DAT_0029b1fb;
        uStack_58 = 3;
                    /* try { // try from 00cec538 to 00cec65b has its CatchHandler @ 00cec758 */
        FUN_008ad3f0(local_120,&local_50,&local_60,param_1 + 0x18);
        lVar1 = local_120[0];
        local_b0 = &DAT_0029b1fb;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_50 = (char *)0x0;
        uStack_48 = 0;
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{}";
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar1 = lVar1 + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x3b;
        local_90 = "ResourceLists::Storage::processResourceListsFromXcapStorage";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = "%{}";
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar1 = local_120[0] + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x10;
        local_90 = "\nMerge complete.";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
        local_50 = "resource-lists";
        uStack_48 = 0xe;
                    /* try { // try from 00cec66c to 00cec687 has its CatchHandler @ 00cec720 */
        uVar3 = FUN_0081a9b4(param_1 + 0x2c8,&local_50);
        FUN_0122cb4c(&local_70,uVar3,2,0);
        local_60 = &DAT_0029b1fb;
        uStack_48 = 0xb;
        local_50 = "Merged List";
        uStack_58 = 3;
                    /* try { // try from 00cec6a8 to 00cec6bb has its CatchHandler @ 00cec6f8 */
        FUN_00aa5c60(local_120,&local_50,&local_60,&local_70);
        FUN_0121c4d4(&local_70);
      }
      FUN_0109275c(local_120);
      if ((*(int *)(param_1 + 0x328) != 0 || *(int *)(param_1 + 0x338) != 0) &&
         (*(char *)(param_1 + 0x344) == '\0')) {
                    /* try { // try from 00cec6e8 to 00cec6f3 has its CatchHandler @ 00cec770 */
        FUN_0109f05c(param_1 + 0x3d8);
      }
      FUN_00ce8a70(param_1);
      goto LAB_00cec23c;
    }
                    /* try { // try from 00cebe18 to 00cebe43 has its CatchHandler @ 00cec760 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_120,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x1a20000003c,param_1 + 8,0,uVar3);
    if (local_120[0] != 0) {
      local_50 = "Account Id";
      uStack_48 = 10;
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 00cebe78 to 00cebf9b has its CatchHandler @ 00cec778 */
      FUN_008ad3f0(local_120,&local_50,&local_60,param_1 + 0x18);
      lVar1 = local_120[0];
      local_b0 = &DAT_0029b1fb;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_50 = (char *)0x0;
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar1 = lVar1 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x3b;
      local_90 = "ResourceLists::Storage::processResourceListsFromXcapStorage";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68._0_4_ = 3;
      uStack_68._4_4_ = uStack_a4;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar1 = local_120[0] + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x2e;
      local_90 = "\nReceived unusable document from XCAP storage.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar1,&local_90,&local_a0);
      FUN_0117dc58(lVar1,&local_b0);
      local_60 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_68._4_4_,0xe);
      local_70 = "Resource Lists";
      local_50 = "Application";
      uStack_58 = 3;
      uStack_48 = 0xb;
                    /* try { // try from 00cebfd0 to 00cebfe3 has its CatchHandler @ 00cec74c */
      uVar3 = FUN_008e22fc(local_120,&local_50,&local_60,&local_70);
                    /* try { // try from 00cebfe8 to 00cebffb has its CatchHandler @ 00cec748 */
      FUN_0122cb4c(&local_80,local_e0,2,0);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 4;
      local_50 = "Data";
      uStack_58 = 3;
                    /* try { // try from 00cec01c to 00cec02f has its CatchHandler @ 00cec738 */
      FUN_00aa5c60(uVar3,&local_50,&local_60,&local_80);
      FUN_0121c4d4(&local_80);
    }
  }
  FUN_0109275c(local_120);
LAB_00cec23c:
  FUN_0122c6f4(local_e0);
  return;
}

