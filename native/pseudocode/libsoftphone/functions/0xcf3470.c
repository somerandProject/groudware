// rea decompile_all
// name: FUN_00cf3470
// address: 0xcf3470
// body: available
// range: 0xcf3470-0xcf4093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf3470(long param_1)

{
  undefined **ppuVar1;
  char *pcVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined **ppuVar9;
  short *psVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  void *local_130;
  void *local_128;
  void *local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  long *local_f8;
  undefined **local_f0;
  void *local_e8;
  undefined **local_e0;
  long local_d8;
  code *local_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined3 uStack_bc;
  undefined ***local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  lVar12 = *(long *)(param_1 + 0x378);
  if (*(int *)(lVar12 + 0x4c8) != 0) {
    *(undefined4 *)(lVar12 + 0x4c8) = 0;
    FUN_0109f05c(lVar12 + 0x4d0);
    if ((*(int *)(lVar12 + 0x4c8) == 2) && (*(long *)(*(long *)(lVar12 + 0x540) + 8) == 0)) {
      FUN_010f2130(lVar12 + 0x420);
    }
  }
  pvVar13 = *(void **)(lVar12 + 0x540);
  *(undefined8 *)(lVar12 + 0x540) = 0;
  lVar12 = *(long *)((long)pvVar13 + 8);
  local_e8 = pvVar13;
  if (lVar12 == 0) {
                    /* try { // try from 00cf3d74 to 00cf3da3 has its CatchHandler @ 00cf41a8 */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x6ab0000003c,param_1 + 8,0,uVar7);
    if (local_e0 != (undefined **)0x0) {
      local_50 = "Account Id";
      uStack_48._0_4_ = 10;
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 00cf3dd8 to 00cf3efb has its CatchHandler @ 00cf41cc */
      FUN_008ad3f0(&local_e0,&local_50,&local_60,param_1 + 0x18);
      ppuVar9 = local_e0;
      local_b0 = &DAT_0029b1fb;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_50 = (char *)0x0;
      uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar9 = ppuVar9 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar9,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x2d;
      local_90 = "ResourceLists::Storage::xcapPresenceRulesDone";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar9,&local_90,&local_a0);
      FUN_0117dc58(ppuVar9,&local_b0);
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68._0_4_ = 3;
      uStack_68._4_4_ = uStack_a4;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar9 = local_e0 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar9,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x44;
      local_90 = "\nXCAP storage request didn\'t go through. Waiting for next attempt...";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar9,&local_90,&local_a0);
      FUN_0117dc58(ppuVar9,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_70 = "Presence Rules";
      uStack_68 = CONCAT44(uStack_68._4_4_,0xe);
      local_50 = "Application";
      uStack_48._0_4_ = 0xb;
      uStack_58 = 3;
                    /* try { // try from 00cf3f30 to 00cf3f43 has its CatchHandler @ 00cf4144 */
      uVar7 = FUN_008e22fc(&local_e0,&local_50,&local_60,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_50 = "Pending Request Count";
      uStack_48 = CONCAT44(uStack_48._4_4_,0x15);
      local_80 = (char *)CONCAT44(local_80._4_4_,
                                  *(int *)(param_1 + 0x3a4) - *(int *)(param_1 + 0x3a0));
                    /* try { // try from 00cf3f70 to 00cf3f7f has its CatchHandler @ 00cf4140 */
      FUN_008e24ac(uVar7,&local_50,&local_60,&local_80);
    }
    FUN_0109275c(&local_e0);
                    /* try { // try from 00cf3f94 to 00cf3f97 has its CatchHandler @ 00cf418c */
    FUN_0109f158(*(long *)(param_1 + 0x378) + 0x4d0);
    uStack_bc = 0;
    uStack_c0 = 0;
    local_e0 = &PTR_LAB_013e4208;
    local_d0 = FUN_00cf30c0;
    uStack_c8 = 0;
    local_d8 = param_1;
    local_b8 = &local_e0;
                    /* try { // try from 00cf3fbc to 00cf3fc3 has its CatchHandler @ 00cf417c */
    plVar8 = operator_new(0x48);
    *plVar8 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar8 + 1);
    plVar8[8] = 0;
    *plVar8 = (long)&PTR_LAB_013ccaa8;
    plVar8[4] = 0;
    plVar8[3] = 0;
    plVar8[6] = 0;
    plVar8[5] = 0;
    *(undefined8 *)((long)plVar8 + 0x37) = 0;
    if (local_b8 != (undefined ***)0x0) {
                    /* try { // try from 00cf4010 to 00cf4013 has its CatchHandler @ 00cf4130 */
      lVar12 = (*(code *)(*local_b8)[2])();
      plVar8[8] = lVar12;
    }
    plVar8[1] = (long)"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp";
    plVar8[2] = 0x6bb0000003c;
                    /* try { // try from 00cf402c to 00cf4037 has its CatchHandler @ 00cf4154 */
    local_f8 = plVar8;
    FUN_0109ed60(param_1 + 0x380,&local_f8,10000);
    if (local_f8 != (long *)0x0) {
      (**(code **)(*local_f8 + 8))();
    }
    local_f8 = (long *)0xffffffffffffffff;
    goto LAB_00cf4064;
  }
  if (*(int *)(lVar12 + 0x18) == 0) {
LAB_00cf37ac:
                    /* try { // try from 00cf37ac to 00cf37db has its CatchHandler @ 00cf41ac */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x6c40000003c,param_1 + 8,0,uVar7);
    if (local_e0 != (undefined **)0x0) {
      local_50 = "Account Id";
      uStack_48._0_4_ = 10;
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 00cf3810 to 00cf3933 has its CatchHandler @ 00cf41d0 */
      FUN_008ad3f0(&local_e0,&local_50,&local_60,param_1 + 0x18);
      ppuVar9 = local_e0;
      local_b0 = &DAT_0029b1fb;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_50 = (char *)0x0;
      uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar9 = ppuVar9 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar9,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x2d;
      local_90 = "ResourceLists::Storage::xcapPresenceRulesDone";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar9,&local_90,&local_a0);
      FUN_0117dc58(ppuVar9,&local_b0);
      ppuVar9 = local_e0;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68._0_4_ = 3;
      uStack_68._4_4_ = uStack_a4;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar9 = ppuVar9 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar9,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x30;
      local_90 = "\nXCAP storage request ended with error response.";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar9,&local_90,&local_a0);
      FUN_0117dc58(ppuVar9,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_70 = "Presence Rules";
      uStack_68 = CONCAT44(uStack_68._4_4_,0xe);
      local_50 = "Application";
      uStack_48._0_4_ = 0xb;
      uStack_58 = 3;
                    /* try { // try from 00cf3968 to 00cf397b has its CatchHandler @ 00cf4150 */
      uVar7 = FUN_008e22fc(&local_e0,&local_50,&local_60,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_50 = "Pending Request Count";
      uStack_48 = CONCAT44(uStack_48._4_4_,0x15);
      local_80 = (char *)CONCAT44(local_80._4_4_,
                                  *(int *)(param_1 + 0x3a4) - *(int *)(param_1 + 0x3a0));
                    /* try { // try from 00cf39a8 to 00cf39b7 has its CatchHandler @ 00cf414c */
      uVar7 = FUN_008e24ac(uVar7,&local_50,&local_60,&local_80);
      local_100 = 0xb;
      local_110 = 7;
      local_108 = "Status Line";
      local_118 = "%{} %{}";
                    /* try { // try from 00cf39ec to 00cf39f7 has its CatchHandler @ 00cf4148 */
      FUN_00ceb1a0(uVar7,&local_108,&local_118,*(long *)((long)pvVar13 + 8) + 0x10,
                   *(long *)((long)pvVar13 + 8) + 0x20);
    }
    FUN_0109275c(&local_e0);
    uVar4 = *(uint *)(param_1 + 0x398);
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = *(uint *)(param_1 + 0x3a0) / uVar4;
    }
    if ((**(int **)(*(long *)(param_1 + 0x390) +
                   (long)(int)(*(uint *)(param_1 + 0x3a0) - uVar5 * uVar4) * 8) == 0) &&
       (*(int *)(*(long *)((long)pvVar13 + 8) + 0x18) == 3)) {
      psVar10 = *(short **)(*(long *)((long)pvVar13 + 8) + 0x10);
      psVar3 = (short *)&DAT_002bc31a;
      if (psVar10 != (short *)0x0) {
        psVar3 = psVar10;
      }
      local_f0 = (undefined **)0x0;
      if (*psVar3 == 0x3034 && (char)psVar3[1] == '4') {
                    /* try { // try from 00cf3a74 to 00cf3a7b has its CatchHandler @ 00cf40ec */
        (**(code **)(**(long **)(param_1 + 0x88) + 0x20))(&local_e0);
        local_f0 = local_e0;
        if (local_e0 != (undefined **)0x0) {
          uVar4 = *(uint *)(param_1 + 0x3a0);
          uVar5 = *(uint *)(param_1 + 0x398);
          uVar6 = 0;
          if (uVar5 != 0) {
            uVar6 = uVar4 / uVar5;
          }
          uVar5 = uVar4 - uVar6 * uVar5;
          uVar11 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
          *(uint *)(param_1 + 0x3a0) = uVar4 + 1;
          local_120 = *(void **)(*(long *)(param_1 + 0x390) + uVar11);
          *(undefined8 *)(*(long *)(param_1 + 0x390) + uVar11) = 0;
                    /* try { // try from 00cf3ab4 to 00cf3adf has its CatchHandler @ 00cf40f0 */
          uVar7 = FUN_0108f990(0);
          FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                       0x6dd0000003c,param_1 + 8,0,uVar7);
          if (local_e0 != (undefined **)0x0) {
            local_50 = "Account Id";
            uStack_48._0_4_ = 10;
            local_60 = &DAT_0029b1fb;
            uStack_58 = 3;
                    /* try { // try from 00cf3b14 to 00cf3c37 has its CatchHandler @ 00cf4110 */
            FUN_008ad3f0(&local_e0,&local_50,&local_60,param_1 + 0x18);
            ppuVar9 = local_e0;
            local_b0 = &DAT_0029b1fb;
            uStack_a8 = 3;
            uStack_68 = CONCAT44(uStack_a4,3);
            local_50 = (char *)0x0;
            uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
            local_60 = (undefined *)0x0;
            uStack_58 = 0;
            local_70 = "%{}";
            FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
            ppuVar9 = ppuVar9 + 8;
            uStack_78 = uStack_48;
            local_80 = local_50;
            FUN_0117db64(ppuVar9,&local_80);
            uStack_98 = CONCAT44(uStack_54,uStack_58);
            local_88 = 0x2d;
            local_90 = "ResourceLists::Storage::xcapPresenceRulesDone";
            local_a0 = local_60;
            FUN_0117d7a0(ppuVar9,&local_90,&local_a0);
            FUN_0117dc58(ppuVar9,&local_b0);
            local_b0 = &DAT_0029b1fb;
            local_50 = (char *)0x0;
            uStack_48 = uStack_48 & 0xffffffff00000000;
            uStack_a8 = 3;
            uStack_68 = CONCAT44(uStack_a4,3);
            local_60 = (undefined *)0x0;
            uStack_58 = 0;
            local_70 = "%{}";
            FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
            ppuVar9 = local_e0 + 8;
            uStack_78 = uStack_48;
            local_80 = local_50;
            FUN_0117db64(ppuVar9,&local_80);
            uStack_98 = CONCAT44(uStack_54,uStack_58);
            local_88 = 0x43;
            local_90 = "\nGoing to create a default presence rules document in XCAP storage.";
            local_a0 = local_60;
            FUN_0117d7a0(ppuVar9,&local_90,&local_a0);
            FUN_0117dc58(ppuVar9,&local_b0);
          }
          FUN_0109275c(&local_e0);
          local_50 = (char *)((long)&uStack_48 + 4);
          local_e0 = (undefined **)0x27c9ed;
          uStack_48 = 0;
          local_d8 = CONCAT44(local_d8._4_4_,0x1b);
                    /* try { // try from 00cf3c64 to 00cf3c6f has its CatchHandler @ 00cf40dc */
          FUN_0121c414(&local_60,&local_e0);
          ppuVar9 = local_f0;
                    /* try { // try from 00cf3c74 to 00cf3c87 has its CatchHandler @ 00cf40cc */
          FUN_0122d188(&local_e0,local_f0,2,0);
          local_70 = (char *)((long)&uStack_68 + 4);
          uStack_68 = 0;
                    /* try { // try from 00cf3c98 to 00cf3caf has its CatchHandler @ 00cf40b4 */
          FUN_00cf2dfc(&local_128,&local_50,&local_60,&local_e0,&local_70);
                    /* try { // try from 00cf3cb4 to 00cf3cbf has its CatchHandler @ 00cf40a4 */
          FUN_00cf15ac(param_1 + 0x390,&local_128);
          if (local_128 != (void *)0x0) {
            FUN_0121c4d4((long)local_128 + 0x38);
            FUN_0121c4d4((long)local_128 + 0x28);
            FUN_0121c4d4((long)local_128 + 0x18);
            FUN_0121c4d4((long)local_128 + 8);
            operator_delete(local_128);
          }
          local_128 = (void *)0xffffffffffffffff;
          FUN_0121c4d4(&local_70);
          FUN_0121c4d4(&local_e0);
          FUN_0121c4d4(&local_60);
          FUN_0121c4d4(&local_50);
          local_130 = local_120;
          local_120 = (void *)0x0;
                    /* try { // try from 00cf3d24 to 00cf3d2f has its CatchHandler @ 00cf4094 */
          FUN_00cf15ac(param_1 + 0x390,&local_130);
          pvVar13 = local_130;
          if (local_130 != (void *)0x0) {
            FUN_0121c4d4((long)local_130 + 0x38);
            FUN_0121c4d4((long)pvVar13 + 0x28);
            FUN_0121c4d4((long)pvVar13 + 0x18);
            FUN_0121c4d4((long)pvVar13 + 8);
            operator_delete(pvVar13);
          }
          local_130 = (void *)0xffffffffffffffff;
          FUN_0122c6f4(ppuVar9);
          goto LAB_00cf37a0;
        }
      }
    }
    else {
      local_f0 = (undefined **)0x0;
    }
                    /* try { // try from 00cf405c to 00cf4063 has its CatchHandler @ 00cf4198 */
    FUN_00ceb694(param_1);
  }
  else {
    pcVar2 = "";
    if (*(char **)(lVar12 + 0x10) != (char *)0x0) {
      pcVar2 = *(char **)(lVar12 + 0x10);
    }
    if (*pcVar2 != '2') goto LAB_00cf37ac;
    uVar4 = *(uint *)(param_1 + 0x3a0);
    uVar5 = *(uint *)(param_1 + 0x398);
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar4 / uVar5;
    }
    uVar5 = uVar4 - uVar6 * uVar5;
    uVar11 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
    *(uint *)(param_1 + 0x3a0) = uVar4 + 1;
    ppuVar9 = *(undefined ***)(*(long *)(param_1 + 0x390) + uVar11);
    *(undefined8 *)(*(long *)(param_1 + 0x390) + uVar11) = 0;
    local_f0 = ppuVar9;
    if (*(int *)ppuVar9 == 0) {
      local_e0 = *(undefined ***)(*(long *)((long)pvVar13 + 8) + 0x40);
      local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(*(long *)((long)pvVar13 + 8) + 0x48));
                    /* try { // try from 00cf3550 to 00cf355b has its CatchHandler @ 00cf4108 */
      FUN_0121c414(&local_50,&local_e0);
                    /* try { // try from 00cf355c to 00cf3567 has its CatchHandler @ 00cf40f8 */
      FUN_00cec91c(param_1,&local_50);
      FUN_0121c4d4(&local_50);
    }
                    /* try { // try from 00cf3570 to 00cf359b has its CatchHandler @ 00cf4190 */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x69f0000003c,param_1 + 8,0,uVar7);
    if (local_e0 != (undefined **)0x0) {
      local_50 = "Account Id";
      uStack_48._0_4_ = 10;
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 00cf35d0 to 00cf36f3 has its CatchHandler @ 00cf41b4 */
      FUN_008ad3f0(&local_e0,&local_50,&local_60,param_1 + 0x18);
      ppuVar1 = local_e0;
      local_b0 = &DAT_0029b1fb;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_50 = (char *)0x0;
      uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar1 = ppuVar1 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x2d;
      local_90 = "ResourceLists::Storage::xcapPresenceRulesDone";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
      FUN_0117dc58(ppuVar1,&local_b0);
      ppuVar1 = local_e0;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68._0_4_ = 3;
      uStack_68._4_4_ = uStack_a4;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar1 = ppuVar1 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x20;
      local_90 = "\nXCAP storage request succeeded.";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
      FUN_0117dc58(ppuVar1,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_70 = "Presence Rules";
      uStack_68 = CONCAT44(uStack_68._4_4_,0xe);
      local_50 = "Application";
      uStack_48._0_4_ = 0xb;
      uStack_58 = 3;
                    /* try { // try from 00cf3728 to 00cf373b has its CatchHandler @ 00cf412c */
      uVar7 = FUN_008e22fc(&local_e0,&local_50,&local_60,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_50 = "Pending Request Count";
      uStack_48 = CONCAT44(uStack_48._4_4_,0x15);
      local_80 = (char *)CONCAT44(local_80._4_4_,
                                  *(int *)(param_1 + 0x3a4) - *(int *)(param_1 + 0x3a0));
                    /* try { // try from 00cf3768 to 00cf3777 has its CatchHandler @ 00cf4128 */
      FUN_008e24ac(uVar7,&local_50,&local_60,&local_80);
    }
    FUN_0109275c(&local_e0);
    FUN_0121c4d4(ppuVar9 + 7);
    FUN_0121c4d4(ppuVar9 + 5);
    FUN_0121c4d4(ppuVar9 + 3);
    FUN_0121c4d4(ppuVar9 + 1);
LAB_00cf37a0:
    operator_delete(ppuVar9);
  }
LAB_00cf4064:
  pvVar13 = local_e8;
  if (local_e8 != (void *)0x0) {
    FUN_00cf6e50((long)local_e8 + 8);
    operator_delete(pvVar13);
  }
  return;
}

