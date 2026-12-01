// rea decompile_all
// name: FUN_00cf1b2c
// address: 0xcf1b2c
// body: available
// range: 0xcf1b2c-0xcf27af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf1b2c(long param_1)

{
  undefined **ppuVar1;
  char *pcVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  long *plVar9;
  int *piVar10;
  ulong uVar11;
  short *psVar12;
  long lVar13;
  void *pvVar14;
  int *local_138;
  void *local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  long *local_108;
  int *local_100;
  void *local_f8;
  undefined **local_f0;
  undefined1 local_e8 [8];
  code *local_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined3 uStack_cc;
  undefined ***local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  lVar13 = *(long *)(param_1 + 0x348);
  if (*(int *)(lVar13 + 0x4c8) != 0) {
    *(undefined4 *)(lVar13 + 0x4c8) = 0;
    FUN_0109f05c(lVar13 + 0x4d0);
    if ((*(int *)(lVar13 + 0x4c8) == 2) && (*(long *)(*(long *)(lVar13 + 0x540) + 8) == 0)) {
      FUN_010f2130(lVar13 + 0x420);
    }
  }
  pvVar14 = *(void **)(lVar13 + 0x540);
  *(undefined8 *)(lVar13 + 0x540) = 0;
  lVar13 = *(long *)((long)pvVar14 + 8);
  local_f8 = pvVar14;
  if (lVar13 == 0) {
                    /* try { // try from 00cf218c to 00cf21bb has its CatchHandler @ 00cf28a0 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x56a0000003c,param_1 + 8,0,uVar8);
    if (local_f0 != (undefined **)0x0) {
      local_60 = "Account Id";
      uStack_58._0_4_ = 10;
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
                    /* try { // try from 00cf21f0 to 00cf2313 has its CatchHandler @ 00cf28c4 */
      FUN_008ad3f0(&local_f0,&local_60,&local_70,param_1 + 0x18);
      ppuVar1 = local_f0;
      local_c0 = &DAT_0029b1fb;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_60 = (char *)0x0;
      uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = "%{}";
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x2d;
      local_a0 = "ResourceLists::Storage::xcapResourceListsDone";
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
      local_c0 = &DAT_0029b1fb;
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78._0_4_ = 3;
      uStack_78._4_4_ = uStack_b4;
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = "%{}";
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = local_f0 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x44;
      local_a0 = "\nXCAP storage request didn\'t go through. Waiting for next attempt...";
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
      local_70 = &DAT_0029b1fb;
      local_80 = "Resource Lists";
      uStack_78 = CONCAT44(uStack_78._4_4_,0xe);
      local_60 = "Application";
      uStack_58._0_4_ = 0xb;
      uStack_68 = 3;
                    /* try { // try from 00cf2348 to 00cf235b has its CatchHandler @ 00cf2848 */
      uVar8 = FUN_008e22fc(&local_f0,&local_60,&local_70,&local_80);
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
      local_60 = "Pending Request Count";
      uStack_58 = CONCAT44(uStack_58._4_4_,0x15);
      local_90 = (char *)CONCAT44(local_90._4_4_,
                                  *(int *)(param_1 + 0x374) - *(int *)(param_1 + 0x370));
                    /* try { // try from 00cf2388 to 00cf2397 has its CatchHandler @ 00cf2844 */
      FUN_008e24ac(uVar8,&local_60,&local_70,&local_90);
    }
    FUN_0109275c(&local_f0);
                    /* try { // try from 00cf23ac to 00cf23af has its CatchHandler @ 00cf2890 */
    FUN_0109f158(*(long *)(param_1 + 0x348) + 0x4d0);
    uStack_cc = 0;
    uStack_d0 = 0;
    local_f0 = &PTR_LAB_013e4208;
    local_e0 = FUN_00cf177c;
    uStack_d8 = 0;
    local_e8 = (undefined1  [8])param_1;
    local_c8 = &local_f0;
                    /* try { // try from 00cf23d4 to 00cf23db has its CatchHandler @ 00cf2880 */
    plVar9 = operator_new(0x48);
    *plVar9 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar9 + 1);
    plVar9[8] = 0;
    *plVar9 = (long)&PTR_LAB_013ccaa8;
    plVar9[4] = 0;
    plVar9[3] = 0;
    plVar9[6] = 0;
    plVar9[5] = 0;
    *(undefined8 *)((long)plVar9 + 0x37) = 0;
    if (local_c8 != (undefined ***)0x0) {
                    /* try { // try from 00cf2428 to 00cf242b has its CatchHandler @ 00cf2834 */
      lVar13 = (*(code *)(*local_c8)[2])();
      plVar9[8] = lVar13;
    }
    plVar9[1] = (long)"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp";
    plVar9[2] = 0x57a0000003c;
                    /* try { // try from 00cf2444 to 00cf244f has its CatchHandler @ 00cf2858 */
    local_108 = plVar9;
    FUN_0109ed60(param_1 + 0x350,&local_108,10000);
    if (local_108 != (long *)0x0) {
      (**(code **)(*local_108 + 8))();
    }
    local_108 = (long *)0xffffffffffffffff;
    pvVar14 = local_f8;
  }
  else {
    if (*(int *)(lVar13 + 0x18) != 0) {
      pcVar2 = "";
      if (*(char **)(lVar13 + 0x10) != (char *)0x0) {
        pcVar2 = *(char **)(lVar13 + 0x10);
      }
      if (*pcVar2 == '2') {
        uVar4 = *(uint *)(param_1 + 0x370);
        uVar5 = *(uint *)(param_1 + 0x368);
        uVar7 = 0;
        if (uVar5 != 0) {
          uVar7 = uVar4 / uVar5;
        }
        uVar5 = uVar4 - uVar7 * uVar5;
        uVar11 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
        *(uint *)(param_1 + 0x370) = uVar4 + 1;
        piVar10 = *(int **)(*(long *)(param_1 + 0x360) + uVar11);
        *(undefined8 *)(*(long *)(param_1 + 0x360) + uVar11) = 0;
        local_100 = piVar10;
        if (*piVar10 == 0) {
          local_f0 = *(undefined ***)(*(long *)((long)pvVar14 + 8) + 0x40);
          local_e8._0_4_ = *(undefined4 *)(*(long *)((long)pvVar14 + 8) + 0x48);
                    /* try { // try from 00cf1c14 to 00cf1c1f has its CatchHandler @ 00cf2818 */
          FUN_0121c414(&local_60,&local_f0);
                    /* try { // try from 00cf1c20 to 00cf1c2b has its CatchHandler @ 00cf2808 */
          FUN_00cebd6c(param_1,&local_60);
          FUN_0121c4d4(&local_60);
          if (*(long *)(param_1 + 0x80) != 0) {
                    /* try { // try from 00cf1c3c to 00cf1c53 has its CatchHandler @ 00cf2820 */
            FUN_00cf2b5c(param_1);
          }
          if (*(long *)(param_1 + 0x78) != 0) {
            FUN_00cf2cac(param_1);
          }
        }
                    /* try { // try from 00cf1c54 to 00cf1c7f has its CatchHandler @ 00cf2894 */
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                     0x55e0000003c,param_1 + 8,0,uVar8);
        if (local_f0 != (undefined **)0x0) {
          local_60 = "Account Id";
          uStack_58._0_4_ = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
                    /* try { // try from 00cf1cb4 to 00cf1dd7 has its CatchHandler @ 00cf28ac */
          FUN_008ad3f0(&local_f0,&local_60,&local_70,param_1 + 0x18);
          ppuVar1 = local_f0;
          local_c0 = &DAT_0029b1fb;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_60 = (char *)0x0;
          uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = "%{}";
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          ppuVar1 = ppuVar1 + 8;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(ppuVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x2d;
          local_a0 = "ResourceLists::Storage::xcapResourceListsDone";
          local_b0 = local_70;
          FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
          FUN_0117dc58(ppuVar1,&local_c0);
          ppuVar1 = local_f0;
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78._0_4_ = 3;
          uStack_78._4_4_ = uStack_b4;
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = "%{}";
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          ppuVar1 = ppuVar1 + 8;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(ppuVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x20;
          local_a0 = "\nXCAP storage request succeeded.";
          local_b0 = local_70;
          FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
          FUN_0117dc58(ppuVar1,&local_c0);
          local_70 = &DAT_0029b1fb;
          local_80 = "Resource Lists";
          uStack_78 = CONCAT44(uStack_78._4_4_,0xe);
          local_60 = "Application";
          uStack_58._0_4_ = 0xb;
          uStack_68 = 3;
                    /* try { // try from 00cf1e0c to 00cf1e1f has its CatchHandler @ 00cf282c */
          uVar8 = FUN_008e22fc(&local_f0,&local_60,&local_70,&local_80);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Pending Request Count";
          uStack_58 = CONCAT44(uStack_58._4_4_,0x15);
          local_90 = (char *)CONCAT44(local_90._4_4_,
                                      *(int *)(param_1 + 0x374) - *(int *)(param_1 + 0x370));
                    /* try { // try from 00cf1e4c to 00cf1e5b has its CatchHandler @ 00cf2828 */
          FUN_008e24ac(uVar8,&local_60,&local_70,&local_90);
        }
        FUN_0109275c(&local_f0);
        FUN_0121c4d4(piVar10 + 0xe);
        FUN_0121c4d4(piVar10 + 10);
        FUN_0121c4d4(piVar10 + 6);
        FUN_0121c4d4(piVar10 + 2);
        operator_delete(piVar10);
        pvVar14 = local_f8;
        goto joined_r0x00cf2470;
      }
    }
                    /* try { // try from 00cf1e98 to 00cf1ec7 has its CatchHandler @ 00cf28a4 */
    uVar8 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                 0x5830000003c,param_1 + 8,0,uVar8);
    if (local_f0 != (undefined **)0x0) {
      local_60 = "Account Id";
      uStack_58._0_4_ = 10;
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
                    /* try { // try from 00cf1efc to 00cf201f has its CatchHandler @ 00cf28c8 */
      FUN_008ad3f0(&local_f0,&local_60,&local_70,param_1 + 0x18);
      ppuVar1 = local_f0;
      local_c0 = &DAT_0029b1fb;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_60 = (char *)0x0;
      uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = "%{}";
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x2d;
      local_a0 = "ResourceLists::Storage::xcapResourceListsDone";
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
      ppuVar1 = local_f0;
      local_c0 = &DAT_0029b1fb;
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78._0_4_ = 3;
      uStack_78._4_4_ = uStack_b4;
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = "%{}";
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = ppuVar1 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x30;
      local_a0 = "\nXCAP storage request ended with error response.";
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
      local_70 = &DAT_0029b1fb;
      local_80 = "Resource Lists";
      uStack_78 = CONCAT44(uStack_78._4_4_,0xe);
      local_60 = "Application";
      uStack_58._0_4_ = 0xb;
      uStack_68 = 3;
                    /* try { // try from 00cf2054 to 00cf2067 has its CatchHandler @ 00cf2854 */
      uVar8 = FUN_008e22fc(&local_f0,&local_60,&local_70,&local_80);
      local_70 = &DAT_0029b1fb;
      uStack_68 = 3;
      local_60 = "Pending Request Count";
      uStack_58 = CONCAT44(uStack_58._4_4_,0x15);
      local_90 = (char *)CONCAT44(local_90._4_4_,
                                  *(int *)(param_1 + 0x374) - *(int *)(param_1 + 0x370));
                    /* try { // try from 00cf2094 to 00cf20a3 has its CatchHandler @ 00cf2850 */
      uVar8 = FUN_008e24ac(uVar8,&local_60,&local_70,&local_90);
      local_110 = 0xb;
      local_120 = 7;
      local_118 = "Status Line";
      local_128 = "%{} %{}";
                    /* try { // try from 00cf20d8 to 00cf20e3 has its CatchHandler @ 00cf284c */
      FUN_00ceb1a0(uVar8,&local_118,&local_128,*(long *)((long)pvVar14 + 8) + 0x10,
                   *(long *)((long)pvVar14 + 8) + 0x20);
    }
    FUN_0109275c(&local_f0);
    uVar4 = *(uint *)(param_1 + 0x370);
    uVar5 = *(uint *)(param_1 + 0x368);
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = uVar4 / uVar5;
    }
    iVar6 = uVar4 - uVar7 * uVar5;
    piVar10 = *(int **)(*(long *)(param_1 + 0x360) + (long)iVar6 * 8);
    if ((*piVar10 == 0) && (*(int *)(*(long *)((long)pvVar14 + 8) + 0x18) == 3)) {
      psVar12 = *(short **)(*(long *)((long)pvVar14 + 8) + 0x10);
      psVar3 = (short *)&DAT_002bc31a;
      if (psVar12 != (short *)0x0) {
        psVar3 = psVar12;
      }
      if (*psVar3 == 0x3034 && (char)psVar3[1] == '4') {
        *(uint *)(param_1 + 0x370) = uVar4 + 1;
        *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar6 * 8) = 0;
        local_100 = piVar10;
                    /* try { // try from 00cf248c to 00cf24b7 has its CatchHandler @ 00cf2800 */
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                     0x5970000003c,param_1 + 8,0,uVar8);
        if (local_f0 != (undefined **)0x0) {
          local_60 = "Account Id";
          uStack_58._0_4_ = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
                    /* try { // try from 00cf24ec to 00cf260f has its CatchHandler @ 00cf2830 */
          FUN_008ad3f0(&local_f0,&local_60,&local_70,param_1 + 0x18);
          ppuVar1 = local_f0;
          local_c0 = &DAT_0029b1fb;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_60 = (char *)0x0;
          uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = "%{}";
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          ppuVar1 = ppuVar1 + 8;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(ppuVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x2d;
          local_a0 = "ResourceLists::Storage::xcapResourceListsDone";
          local_b0 = local_70;
          FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
          FUN_0117dc58(ppuVar1,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78._0_4_ = 3;
          uStack_78._4_4_ = uStack_b4;
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = "%{}";
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          ppuVar1 = local_f0 + 8;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(ppuVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x2a;
          local_a0 = "\nGoing to create a new blank XCAP storage.";
          local_b0 = local_70;
          FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
          FUN_0117dc58(ppuVar1,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_78._4_4_,0xe);
          local_80 = "Resource Lists";
          local_60 = "Application";
          uStack_68 = 3;
          uStack_58 = CONCAT44(uStack_58._4_4_,0xb);
                    /* try { // try from 00cf2644 to 00cf2657 has its CatchHandler @ 00cf27b0 */
          FUN_008e22fc(&local_f0,&local_60,&local_70,&local_80);
        }
        FUN_0109275c(&local_f0);
        local_60 = (char *)((long)&uStack_58 + 4);
        local_f0 = (undefined **)0x28bb9e;
        uStack_58 = 0;
        local_e8._0_4_ = 0x1e;
                    /* try { // try from 00cf2684 to 00cf268f has its CatchHandler @ 00cf27ec */
        FUN_0121c414(&local_70,&local_f0);
        local_f0 = (undefined **)0x28b322;
        local_e8._0_4_ = 0xe;
                    /* try { // try from 00cf26a8 to 00cf26c3 has its CatchHandler @ 00cf27f0 */
        uVar8 = FUN_0081a9b4(param_1 + 0x2c8,&local_f0);
        FUN_0122d188(&local_80,uVar8,2,0);
        local_f0 = (undefined **)(local_e8 + 4);
        local_e8 = (undefined1  [8])0x0;
                    /* try { // try from 00cf26d4 to 00cf26eb has its CatchHandler @ 00cf27d4 */
        FUN_00cf2dfc(&local_130,&local_60,&local_70,&local_80,&local_f0);
                    /* try { // try from 00cf26f0 to 00cf26fb has its CatchHandler @ 00cf27c4 */
        FUN_00cf15ac(param_1 + 0x360,&local_130);
        if (local_130 != (void *)0x0) {
          FUN_0121c4d4((long)local_130 + 0x38);
          FUN_0121c4d4((long)local_130 + 0x28);
          FUN_0121c4d4((long)local_130 + 0x18);
          FUN_0121c4d4((long)local_130 + 8);
          operator_delete(local_130);
        }
        local_130 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(&local_f0);
        FUN_0121c4d4(&local_80);
        FUN_0121c4d4(&local_70);
        FUN_0121c4d4(&local_60);
        local_138 = local_100;
        local_100 = (int *)0x0;
                    /* try { // try from 00cf2760 to 00cf276b has its CatchHandler @ 00cf27b4 */
        FUN_00cf15ac(param_1 + 0x360,&local_138);
        piVar10 = local_138;
        if (local_138 != (int *)0x0) {
          FUN_0121c4d4(local_138 + 0xe);
          FUN_0121c4d4(piVar10 + 10);
          FUN_0121c4d4(piVar10 + 6);
          FUN_0121c4d4(piVar10 + 2);
          operator_delete(piVar10);
        }
        local_138 = (int *)0xffffffffffffffff;
        pvVar14 = local_f8;
        goto joined_r0x00cf2470;
      }
    }
                    /* try { // try from 00cf2150 to 00cf2157 has its CatchHandler @ 00cf289c */
    FUN_00ceb3d8(param_1);
    pvVar14 = local_f8;
  }
joined_r0x00cf2470:
  if (pvVar14 != (void *)0x0) {
    local_f8 = pvVar14;
    FUN_00cf6e50((long)pvVar14 + 8);
    operator_delete(pvVar14);
  }
  return;
}

