// rea decompile_all
// name: FUN_00cf4db0
// address: 0xcf4db0
// body: available
// range: 0xcf4db0-0xcf59d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf4db0(long param_1)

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
  
  lVar12 = *(long *)(param_1 + 0x3a8);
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
                    /* try { // try from 00cf56b4 to 00cf56e3 has its CatchHandler @ 00cf5ae8 */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x7ea0000003c,param_1 + 8,0,uVar7);
    if (local_e0 != (undefined **)0x0) {
      local_50 = "Account Id";
      uStack_48._0_4_ = 10;
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 00cf5718 to 00cf583b has its CatchHandler @ 00cf5b0c */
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
      local_88 = 0x2b;
      local_90 = "ResourceLists::Storage::xcapRlsServicesDone";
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
      local_70 = "Rls Services";
      uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
      local_50 = "Application";
      uStack_48._0_4_ = 0xb;
      uStack_58 = 3;
                    /* try { // try from 00cf5870 to 00cf5883 has its CatchHandler @ 00cf5a84 */
      uVar7 = FUN_008e22fc(&local_e0,&local_50,&local_60,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_50 = "Pending Request Count";
      uStack_48 = CONCAT44(uStack_48._4_4_,0x15);
      local_80 = (char *)CONCAT44(local_80._4_4_,
                                  *(int *)(param_1 + 0x3d4) - *(int *)(param_1 + 0x3d0));
                    /* try { // try from 00cf58b0 to 00cf58bf has its CatchHandler @ 00cf5a80 */
      FUN_008e24ac(uVar7,&local_50,&local_60,&local_80);
    }
    FUN_0109275c(&local_e0);
                    /* try { // try from 00cf58d4 to 00cf58d7 has its CatchHandler @ 00cf5acc */
    FUN_0109f158(*(long *)(param_1 + 0x3a8) + 0x4d0);
    uStack_bc = 0;
    uStack_c0 = 0;
    local_e0 = &PTR_LAB_013e4208;
    local_d0 = FUN_00cf4a00;
    uStack_c8 = 0;
    local_d8 = param_1;
    local_b8 = &local_e0;
                    /* try { // try from 00cf58fc to 00cf5903 has its CatchHandler @ 00cf5abc */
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
                    /* try { // try from 00cf5950 to 00cf5953 has its CatchHandler @ 00cf5a70 */
      lVar12 = (*(code *)(*local_b8)[2])();
      plVar8[8] = lVar12;
    }
    plVar8[1] = (long)"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp";
    plVar8[2] = 0x7fa0000003c;
                    /* try { // try from 00cf596c to 00cf5977 has its CatchHandler @ 00cf5a94 */
    local_f8 = plVar8;
    FUN_0109ed60(param_1 + 0x3b0,&local_f8,10000);
    if (local_f8 != (long *)0x0) {
      (**(code **)(*local_f8 + 8))();
    }
    local_f8 = (long *)0xffffffffffffffff;
    goto LAB_00cf59a4;
  }
  if (*(int *)(lVar12 + 0x18) == 0) {
LAB_00cf50ec:
                    /* try { // try from 00cf50ec to 00cf511b has its CatchHandler @ 00cf5aec */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x8030000003c,param_1 + 8,0,uVar7);
    if (local_e0 != (undefined **)0x0) {
      local_50 = "Account Id";
      uStack_48._0_4_ = 10;
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 00cf5150 to 00cf5273 has its CatchHandler @ 00cf5b10 */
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
      local_88 = 0x2b;
      local_90 = "ResourceLists::Storage::xcapRlsServicesDone";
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
      local_70 = "Rls Services";
      uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
      local_50 = "Application";
      uStack_48._0_4_ = 0xb;
      uStack_58 = 3;
                    /* try { // try from 00cf52a8 to 00cf52bb has its CatchHandler @ 00cf5a90 */
      uVar7 = FUN_008e22fc(&local_e0,&local_50,&local_60,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_50 = "Pending Request Count";
      uStack_48 = CONCAT44(uStack_48._4_4_,0x15);
      local_80 = (char *)CONCAT44(local_80._4_4_,
                                  *(int *)(param_1 + 0x3d4) - *(int *)(param_1 + 0x3d0));
                    /* try { // try from 00cf52e8 to 00cf52f7 has its CatchHandler @ 00cf5a8c */
      uVar7 = FUN_008e24ac(uVar7,&local_50,&local_60,&local_80);
      local_100 = 0xb;
      local_110 = 7;
      local_108 = "Status Line";
      local_118 = "%{} %{}";
                    /* try { // try from 00cf532c to 00cf5337 has its CatchHandler @ 00cf5a88 */
      FUN_00ceb1a0(uVar7,&local_108,&local_118,*(long *)((long)pvVar13 + 8) + 0x10,
                   *(long *)((long)pvVar13 + 8) + 0x20);
    }
    FUN_0109275c(&local_e0);
    uVar4 = *(uint *)(param_1 + 0x3c8);
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = *(uint *)(param_1 + 0x3d0) / uVar4;
    }
    if ((**(int **)(*(long *)(param_1 + 0x3c0) +
                   (long)(int)(*(uint *)(param_1 + 0x3d0) - uVar5 * uVar4) * 8) == 0) &&
       (*(int *)(*(long *)((long)pvVar13 + 8) + 0x18) == 3)) {
      psVar10 = *(short **)(*(long *)((long)pvVar13 + 8) + 0x10);
      psVar3 = (short *)&DAT_002bc31a;
      if (psVar10 != (short *)0x0) {
        psVar3 = psVar10;
      }
      local_f0 = (undefined **)0x0;
      if (*psVar3 == 0x3034 && (char)psVar3[1] == '4') {
                    /* try { // try from 00cf53b4 to 00cf53bb has its CatchHandler @ 00cf5a2c */
        (**(code **)(**(long **)(param_1 + 0x88) + 0x28))(&local_e0);
        local_f0 = local_e0;
        if (local_e0 != (undefined **)0x0) {
          uVar4 = *(uint *)(param_1 + 0x3d0);
          uVar5 = *(uint *)(param_1 + 0x3c8);
          uVar6 = 0;
          if (uVar5 != 0) {
            uVar6 = uVar4 / uVar5;
          }
          uVar5 = uVar4 - uVar6 * uVar5;
          uVar11 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
          *(uint *)(param_1 + 0x3d0) = uVar4 + 1;
          local_120 = *(void **)(*(long *)(param_1 + 0x3c0) + uVar11);
          *(undefined8 *)(*(long *)(param_1 + 0x3c0) + uVar11) = 0;
                    /* try { // try from 00cf53f4 to 00cf541f has its CatchHandler @ 00cf5a30 */
          uVar7 = FUN_0108f990(0);
          FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                       0x81c0000003c,param_1 + 8,0,uVar7);
          if (local_e0 != (undefined **)0x0) {
            local_50 = "Account Id";
            uStack_48._0_4_ = 10;
            local_60 = &DAT_0029b1fb;
            uStack_58 = 3;
                    /* try { // try from 00cf5454 to 00cf5577 has its CatchHandler @ 00cf5a50 */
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
            local_88 = 0x2b;
            local_90 = "ResourceLists::Storage::xcapRlsServicesDone";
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
            local_88 = 0x41;
            local_90 = "\nGoing to create a default rls services document in XCAP storage.";
            local_a0 = local_60;
            FUN_0117d7a0(ppuVar9,&local_90,&local_a0);
            FUN_0117dc58(ppuVar9,&local_b0);
          }
          FUN_0109275c(&local_e0);
          local_50 = (char *)((long)&uStack_48 + 4);
          local_e0 = (undefined **)0x2b4ca5;
          uStack_48 = 0;
          local_d8 = CONCAT44(local_d8._4_4_,0x1c);
                    /* try { // try from 00cf55a4 to 00cf55af has its CatchHandler @ 00cf5a1c */
          FUN_0121c414(&local_60,&local_e0);
          ppuVar9 = local_f0;
                    /* try { // try from 00cf55b4 to 00cf55c7 has its CatchHandler @ 00cf5a0c */
          FUN_0122d188(&local_e0,local_f0,2,0);
          local_70 = (char *)((long)&uStack_68 + 4);
          uStack_68 = 0;
                    /* try { // try from 00cf55d8 to 00cf55ef has its CatchHandler @ 00cf59f4 */
          FUN_00cf2dfc(&local_128,&local_50,&local_60,&local_e0,&local_70);
                    /* try { // try from 00cf55f4 to 00cf55ff has its CatchHandler @ 00cf59e4 */
          FUN_00cf15ac(param_1 + 0x3c0,&local_128);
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
                    /* try { // try from 00cf5664 to 00cf566f has its CatchHandler @ 00cf59d4 */
          FUN_00cf15ac(param_1 + 0x3c0,&local_130);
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
          goto LAB_00cf50e0;
        }
      }
    }
    else {
      local_f0 = (undefined **)0x0;
    }
                    /* try { // try from 00cf599c to 00cf59a3 has its CatchHandler @ 00cf5ad8 */
    FUN_00ceb988(param_1);
  }
  else {
    pcVar2 = "";
    if (*(char **)(lVar12 + 0x10) != (char *)0x0) {
      pcVar2 = *(char **)(lVar12 + 0x10);
    }
    if (*pcVar2 != '2') goto LAB_00cf50ec;
    uVar4 = *(uint *)(param_1 + 0x3d0);
    uVar5 = *(uint *)(param_1 + 0x3c8);
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar4 / uVar5;
    }
    uVar5 = uVar4 - uVar6 * uVar5;
    uVar11 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
    *(uint *)(param_1 + 0x3d0) = uVar4 + 1;
    ppuVar9 = *(undefined ***)(*(long *)(param_1 + 0x3c0) + uVar11);
    *(undefined8 *)(*(long *)(param_1 + 0x3c0) + uVar11) = 0;
    local_f0 = ppuVar9;
    if (*(int *)ppuVar9 == 0) {
      local_e0 = *(undefined ***)(*(long *)((long)pvVar13 + 8) + 0x40);
      local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(*(long *)((long)pvVar13 + 8) + 0x48));
                    /* try { // try from 00cf4e90 to 00cf4e9b has its CatchHandler @ 00cf5a48 */
      FUN_0121c414(&local_50,&local_e0);
                    /* try { // try from 00cf4e9c to 00cf4ea7 has its CatchHandler @ 00cf5a38 */
      FUN_00ced1cc(param_1,&local_50);
      FUN_0121c4d4(&local_50);
    }
                    /* try { // try from 00cf4eb0 to 00cf4edb has its CatchHandler @ 00cf5ad0 */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x7de0000003c,param_1 + 8,0,uVar7);
    if (local_e0 != (undefined **)0x0) {
      local_50 = "Account Id";
      uStack_48._0_4_ = 10;
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
                    /* try { // try from 00cf4f10 to 00cf5033 has its CatchHandler @ 00cf5af4 */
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
      local_88 = 0x2b;
      local_90 = "ResourceLists::Storage::xcapRlsServicesDone";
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
      local_70 = "Rls Services";
      uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
      local_50 = "Application";
      uStack_48._0_4_ = 0xb;
      uStack_58 = 3;
                    /* try { // try from 00cf5068 to 00cf507b has its CatchHandler @ 00cf5a6c */
      uVar7 = FUN_008e22fc(&local_e0,&local_50,&local_60,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_50 = "Pending Request Count";
      uStack_48 = CONCAT44(uStack_48._4_4_,0x15);
      local_80 = (char *)CONCAT44(local_80._4_4_,
                                  *(int *)(param_1 + 0x3d4) - *(int *)(param_1 + 0x3d0));
                    /* try { // try from 00cf50a8 to 00cf50b7 has its CatchHandler @ 00cf5a68 */
      FUN_008e24ac(uVar7,&local_50,&local_60,&local_80);
    }
    FUN_0109275c(&local_e0);
    FUN_0121c4d4(ppuVar9 + 7);
    FUN_0121c4d4(ppuVar9 + 5);
    FUN_0121c4d4(ppuVar9 + 3);
    FUN_0121c4d4(ppuVar9 + 1);
LAB_00cf50e0:
    operator_delete(ppuVar9);
  }
LAB_00cf59a4:
  pvVar13 = local_e8;
  if (local_e8 != (void *)0x0) {
    FUN_00cf6e50((long)local_e8 + 8);
    operator_delete(pvVar13);
  }
  return;
}

