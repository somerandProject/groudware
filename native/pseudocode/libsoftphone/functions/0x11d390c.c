// rea decompile_all
// name: FUN_011d390c
// address: 0x11d390c
// body: available
// range: 0x11d390c-0x11d4a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011d390c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined8 ****ppppuVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  undefined1 *puVar10;
  void *pvVar11;
  undefined8 ****ppppuVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  size_t sVar16;
  undefined8 ****local_788;
  undefined4 local_780;
  void *local_778;
  uint local_770;
  undefined8 *****local_768;
  undefined4 local_760;
  void *local_758;
  undefined4 local_750;
  undefined8 *****local_748;
  void *local_740;
  int local_738;
  undefined1 *local_730;
  uint local_728;
  void *local_720;
  undefined1 auStack_718 [8];
  uint local_710;
  undefined8 ****local_708;
  undefined8 ****local_700;
  undefined4 local_6f8;
  undefined8 ***apppuStack_6f0 [8];
  undefined8 ****local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  uint local_4b0;
  undefined8 *****local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined4 local_3e0;
  undefined8 *****local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined1 *local_88;
  undefined8 *****local_80;
  undefined4 local_78;
  undefined8 *****local_70;
  uint local_68;
  
  if ((int)param_2 < 0x601) {
    local_4a0 = &local_290;
    uStack_498 = CONCAT44(uStack_498._4_4_,0x31);
    uStack_6a8 = CONCAT44(uStack_6a8._4_4_,0x30);
    local_6b0 = (undefined8 ****)&DAT_003185ec;
    FUN_0109c140(&local_4a0,&local_6b0);
    local_740 = (void *)CONCAT44(local_740._4_4_,0x31);
    uStack_3f8 = uStack_1e8;
    local_400 = local_1f0;
    uStack_3e8 = uStack_1d8;
    uStack_3f0 = local_1e0;
    uStack_438 = uStack_228;
    local_440 = local_230;
    uStack_428 = uStack_218;
    uStack_430 = local_220;
    uStack_418 = uStack_208;
    local_420 = local_210;
    uStack_408 = uStack_1f8;
    uStack_410 = local_200;
    uStack_478 = uStack_268;
    local_480 = local_270;
    uStack_468 = uStack_258;
    uStack_470 = local_260;
    uStack_458 = uStack_248;
    local_460 = local_250;
    uStack_448 = uStack_238;
    uStack_450 = local_240;
    local_3e0 = local_1d0;
    uStack_498 = uStack_288;
    local_4a0 = local_290;
    uStack_488 = uStack_278;
    uStack_490 = local_280;
    local_748 = &local_4a0;
    FUN_0109d024(apppuStack_6f0,&local_748,1);
LAB_011d3a2c:
    do {
      local_6f8 = 0x40;
      local_700 = apppuStack_6f0;
      FUN_0120228c(&local_700);
      local_5f0 = CONCAT44(local_5f0._4_4_,2);
      uStack_608 = 0;
      local_610 = 0;
      uStack_5f8 = 0;
      uStack_600 = 0;
      uStack_628 = 0;
      local_630 = 0;
      uStack_618 = 0;
      uStack_620 = 0;
      uStack_648 = 0;
      local_650 = 0;
      uStack_638 = 0;
      uStack_640 = 0;
      uStack_668 = 0;
      local_670 = 0;
      uStack_658 = 0;
      uStack_660 = 0;
      uStack_688 = 0;
      local_690 = 0;
      uStack_678 = 0;
      uStack_680 = 0;
      uStack_6a8 = 0;
      local_6b0 = (undefined8 ****)0x0;
      uStack_698 = 0;
      uStack_6a0 = 0;
      local_740._0_4_ = 0x10;
      local_748 = (undefined8 *****)apppuStack_6f0;
      FUN_011d4ad8(&local_290,&local_6b0,&local_748);
      local_740 = (void *)CONCAT44(local_740._4_4_,0x31);
      local_748 = &local_6b0;
      iVar7 = FUN_0109c3a4(&local_748);
      if (0x2f < iVar7) {
        if ((uint)local_5f0 < 2) goto LAB_011d3a2c;
      }
      local_68 = 0x31;
      local_78 = 0x31;
      local_80 = &local_4a0;
      local_70 = &local_6b0;
      uVar6 = FUN_0109c854(&local_70,&local_80);
    } while ((uVar6 >> 7 & 1) == 0);
    local_748 = (undefined8 *****)((ulong)local_748 & 0xffffffff00000000);
    local_740 = (void *)0x0;
    local_738 = 0;
    local_730 = (undefined1 *)0x0;
    local_728 = 0;
    local_720 = (void *)0x0;
                    /* try { // try from 011d3abc to 011d3ac3 has its CatchHandler @ 011d4a98 */
    FUN_0107ccd8(auStack_718);
    local_710 = 0;
    local_708 = (undefined8 ****)0x0;
    local_70 = (undefined8 *****)0x0;
    local_68 = 0;
                    /* try { // try from 011d3ad8 to 011d3ae3 has its CatchHandler @ 011d4a80 */
    FUN_0107cea8(auStack_718,&local_70);
    iVar7 = (int)local_748;
    sVar16 = (size_t)(int)local_748;
    if ((int)local_748 != 0xc0) {
                    /* try { // try from 011d3af0 to 011d3afb has its CatchHandler @ 011d4ac4 */
      pvVar9 = operator_new__(0xc0);
      pvVar11 = local_740;
      local_748 = (undefined8 *****)CONCAT44(local_748._4_4_,0xc0);
      local_740 = pvVar9;
      if (iVar7 != 0) {
        memset(pvVar11,0,sVar16);
      }
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
    }
    local_768 = &local_290;
    local_758 = local_740;
    local_750 = (int)local_748;
    local_760 = 0x31;
    FUN_0109c6b0(&local_758,&local_768);
    iVar7 = local_738;
    sVar16 = (size_t)local_738;
    if (local_738 != 1) {
                    /* try { // try from 011d3b60 to 011d3b6b has its CatchHandler @ 011d4ac4 */
      puVar10 = operator_new__(1);
      puVar4 = local_730;
      local_738 = 1;
      local_730 = puVar10;
      if (iVar7 != 0) {
        memset(puVar4,0,sVar16);
      }
      if (puVar4 != (undefined1 *)0x0) {
        operator_delete__(puVar4);
      }
    }
    *local_730 = 2;
    local_68 = 0x31;
    local_70 = &local_6b0;
    iVar8 = FUN_0109c414(&local_70);
    uVar6 = local_728;
    sVar16 = (size_t)(int)local_728;
    iVar7 = iVar8 + 0xe;
    if (-1 < iVar8 + 7) {
      iVar7 = iVar8 + 7;
    }
    if (local_728 != iVar7 >> 3) {
      uVar1 = iVar7 >> 3 & (iVar7 >> 0x1f ^ 0xffffffffU);
      if (iVar8 < 1) {
        pvVar11 = (void *)0x0;
      }
      else {
                    /* try { // try from 011d3be4 to 011d3beb has its CatchHandler @ 011d4ac4 */
        pvVar11 = operator_new__((ulong)uVar1);
      }
      pvVar9 = local_720;
      local_728 = uVar1;
      local_720 = pvVar11;
      if (uVar6 != 0) {
        memset(pvVar9,0,sVar16);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete__(pvVar9);
      }
    }
    local_778 = local_720;
    local_770 = local_728;
    local_780 = 0x31;
    local_788 = &local_6b0;
    FUN_0109c6b0(&local_778,&local_788);
    local_88 = auStack_718;
    local_70 = (undefined8 *****)local_708;
    local_68 = local_710;
                    /* try { // try from 011d4130 to 011d4137 has its CatchHandler @ 011d4ac4 */
    FUN_0107d06c(local_88,&local_70);
    local_68 = 0x10;
    local_70 = (undefined8 *****)apppuStack_6f0;
    iVar8 = FUN_0109c414(&local_70);
    uVar6 = local_710;
    sVar16 = (size_t)(int)local_710;
    iVar7 = iVar8 + 0xe;
    if (-1 < iVar8 + 7) {
      iVar7 = iVar8 + 7;
    }
    if (local_710 != iVar7 >> 3) {
      uVar1 = iVar7 >> 3 & (iVar7 >> 0x1f ^ 0xffffffffU);
      if (iVar8 < 1) {
        ppppuVar12 = (undefined8 ****)0x0;
      }
      else {
                    /* try { // try from 011d417c to 011d4183 has its CatchHandler @ 011d4a58 */
        ppppuVar12 = operator_new__((ulong)uVar1);
      }
      ppppuVar5 = local_708;
      local_710 = uVar1;
      local_708 = ppppuVar12;
      if (uVar6 != 0) {
        memset(ppppuVar5,0,sVar16);
      }
      if (ppppuVar5 != (undefined8 ****)0x0) {
        operator_delete__(ppppuVar5);
      }
    }
    local_70 = (undefined8 *****)local_708;
    local_68 = local_710;
    local_78 = 0x10;
    local_80 = (undefined8 *****)apppuStack_6f0;
    FUN_0109c6b0(&local_70,&local_80);
    local_70 = *(undefined8 ******)(local_88 + 0x10);
    local_68 = *(uint *)(local_88 + 8);
                    /* try { // try from 011d41f0 to 011d41f7 has its CatchHandler @ 011d4a7c */
    FUN_0107cea8(local_88,&local_70);
    uVar2 = *param_1;
    *param_1 = (int)local_748;
    uVar13 = *(undefined8 *)(param_1 + 2);
    local_748 = (undefined8 *****)CONCAT44(local_748._4_4_,uVar2);
    *(void **)(param_1 + 2) = local_740;
    uVar2 = param_1[4];
    param_1[4] = local_738;
    uVar14 = *(undefined8 *)(param_1 + 6);
    *(undefined1 **)(param_1 + 6) = local_730;
    uVar3 = param_1[8];
    param_1[8] = local_728;
    uVar15 = *(undefined8 *)(param_1 + 10);
    *(void **)(param_1 + 10) = local_720;
    local_740 = (void *)uVar13;
    local_738 = uVar2;
    local_730 = (undefined1 *)uVar14;
    local_728 = uVar3;
    local_720 = (void *)uVar15;
                    /* try { // try from 011d425c to 011d4263 has its CatchHandler @ 011d4ac4 */
    FUN_0107d284(param_1 + 0xc,auStack_718);
  }
  else if (param_2 < 0x801) {
    local_4a0 = &local_290;
    uStack_498 = CONCAT44(uStack_498._4_4_,0x41);
    uStack_6a8 = CONCAT44(uStack_6a8._4_4_,0x40);
    local_6b0 = (undefined8 ****)&DAT_003186ac;
    FUN_0109c140(&local_4a0,&local_6b0);
    memcpy(&local_4a0,&local_290,0x104);
    local_740 = (void *)CONCAT44(local_740._4_4_,0x41);
    local_748 = &local_4a0;
    FUN_0109d024(apppuStack_6f0,&local_748,1);
LAB_011d3c80:
    do {
      local_6f8 = 0x40;
      local_700 = apppuStack_6f0;
      FUN_0120228c(&local_700);
      local_5b0 = CONCAT44(local_5b0._4_4_,2);
      uStack_5c8 = 0;
      local_5d0 = 0;
      uStack_5b8 = 0;
      uStack_5c0 = 0;
      uStack_5e8 = 0;
      local_5f0 = 0;
      uStack_5d8 = 0;
      uStack_5e0 = 0;
      uStack_608 = 0;
      local_610 = 0;
      uStack_5f8 = 0;
      uStack_600 = 0;
      uStack_628 = 0;
      local_630 = 0;
      uStack_618 = 0;
      uStack_620 = 0;
      uStack_648 = 0;
      local_650 = 0;
      uStack_638 = 0;
      uStack_640 = 0;
      uStack_668 = 0;
      local_670 = 0;
      uStack_658 = 0;
      uStack_660 = 0;
      uStack_688 = 0;
      local_690 = 0;
      uStack_678 = 0;
      uStack_680 = 0;
      uStack_6a8 = 0;
      local_6b0 = (undefined8 ****)0x0;
      uStack_698 = 0;
      uStack_6a0 = 0;
      local_740._0_4_ = 0x10;
      local_748 = (undefined8 *****)apppuStack_6f0;
      FUN_00d2b0a8(&local_290,&local_6b0,&local_748);
      local_740 = (void *)CONCAT44(local_740._4_4_,0x41);
      local_748 = &local_6b0;
      iVar7 = FUN_0109c3a4(&local_748);
      if (0x3f < iVar7) {
        if ((uint)local_5b0 < 2) goto LAB_011d3c80;
      }
      local_68 = 0x41;
      local_78 = 0x41;
      local_80 = &local_4a0;
      local_70 = &local_6b0;
      uVar6 = FUN_0109c854(&local_70,&local_80);
    } while ((uVar6 >> 7 & 1) == 0);
    local_748 = (undefined8 *****)((ulong)local_748 & 0xffffffff00000000);
    local_740 = (void *)0x0;
    local_738 = 0;
    local_730 = (undefined1 *)0x0;
    local_728 = 0;
    local_720 = (void *)0x0;
                    /* try { // try from 011d3d18 to 011d3d1f has its CatchHandler @ 011d4a74 */
    FUN_0107ccd8(auStack_718);
    local_710 = 0;
    local_708 = (undefined8 ****)0x0;
    local_70 = (undefined8 *****)0x0;
    local_68 = 0;
                    /* try { // try from 011d3d34 to 011d3d3f has its CatchHandler @ 011d4a70 */
    FUN_0107cea8(auStack_718,&local_70);
    iVar7 = (int)local_748;
    sVar16 = (size_t)(int)local_748;
    if ((int)local_748 != 0x100) {
                    /* try { // try from 011d3d4c to 011d3d57 has its CatchHandler @ 011d4ac0 */
      pvVar9 = operator_new__(0x100);
      pvVar11 = local_740;
      local_748 = (undefined8 *****)CONCAT44(local_748._4_4_,0x100);
      local_740 = pvVar9;
      if (iVar7 != 0) {
        memset(pvVar11,0,sVar16);
      }
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
    }
    local_768 = &local_290;
    local_758 = local_740;
    local_750 = (int)local_748;
    local_760 = 0x41;
    FUN_0109c6b0(&local_758,&local_768);
    iVar7 = local_738;
    sVar16 = (size_t)local_738;
    if (local_738 != 1) {
                    /* try { // try from 011d3dbc to 011d3dc7 has its CatchHandler @ 011d4ac0 */
      puVar10 = operator_new__(1);
      puVar4 = local_730;
      local_738 = 1;
      local_730 = puVar10;
      if (iVar7 != 0) {
        memset(puVar4,0,sVar16);
      }
      if (puVar4 != (undefined1 *)0x0) {
        operator_delete__(puVar4);
      }
    }
    *local_730 = 2;
    local_68 = 0x41;
    local_70 = &local_6b0;
    iVar8 = FUN_0109c414(&local_70);
    uVar6 = local_728;
    sVar16 = (size_t)(int)local_728;
    iVar7 = iVar8 + 0xe;
    if (-1 < iVar8 + 7) {
      iVar7 = iVar8 + 7;
    }
    if (local_728 != iVar7 >> 3) {
      uVar1 = iVar7 >> 3 & (iVar7 >> 0x1f ^ 0xffffffffU);
      if (iVar8 < 1) {
        pvVar11 = (void *)0x0;
      }
      else {
                    /* try { // try from 011d3e40 to 011d3e47 has its CatchHandler @ 011d4ac0 */
        pvVar11 = operator_new__((ulong)uVar1);
      }
      pvVar9 = local_720;
      local_728 = uVar1;
      local_720 = pvVar11;
      if (uVar6 != 0) {
        memset(pvVar9,0,sVar16);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete__(pvVar9);
      }
    }
    local_778 = local_720;
    local_770 = local_728;
    local_780 = 0x41;
    local_788 = &local_6b0;
    FUN_0109c6b0(&local_778,&local_788);
    local_88 = auStack_718;
    local_70 = (undefined8 *****)local_708;
    local_68 = local_710;
                    /* try { // try from 011d455c to 011d4563 has its CatchHandler @ 011d4ac0 */
    FUN_0107d06c(local_88,&local_70);
    local_68 = 0x10;
    local_70 = (undefined8 *****)apppuStack_6f0;
    iVar8 = FUN_0109c414(&local_70);
    uVar6 = local_710;
    sVar16 = (size_t)(int)local_710;
    iVar7 = iVar8 + 0xe;
    if (-1 < iVar8 + 7) {
      iVar7 = iVar8 + 7;
    }
    if (local_710 != iVar7 >> 3) {
      uVar1 = iVar7 >> 3 & (iVar7 >> 0x1f ^ 0xffffffffU);
      if (iVar8 < 1) {
        ppppuVar12 = (undefined8 ****)0x0;
      }
      else {
                    /* try { // try from 011d45a8 to 011d45af has its CatchHandler @ 011d4a48 */
        ppppuVar12 = operator_new__((ulong)uVar1);
      }
      ppppuVar5 = local_708;
      local_710 = uVar1;
      local_708 = ppppuVar12;
      if (uVar6 != 0) {
        memset(ppppuVar5,0,sVar16);
      }
      if (ppppuVar5 != (undefined8 ****)0x0) {
        operator_delete__(ppppuVar5);
      }
    }
    local_70 = (undefined8 *****)local_708;
    local_68 = local_710;
    local_78 = 0x10;
    local_80 = (undefined8 *****)apppuStack_6f0;
    FUN_0109c6b0(&local_70,&local_80);
    local_70 = *(undefined8 ******)(local_88 + 0x10);
    local_68 = *(uint *)(local_88 + 8);
                    /* try { // try from 011d461c to 011d4623 has its CatchHandler @ 011d4a6c */
    FUN_0107cea8(local_88,&local_70);
    uVar2 = *param_1;
    *param_1 = (int)local_748;
    uVar13 = *(undefined8 *)(param_1 + 2);
    local_748 = (undefined8 *****)CONCAT44(local_748._4_4_,uVar2);
    *(void **)(param_1 + 2) = local_740;
    uVar2 = param_1[4];
    param_1[4] = local_738;
    uVar14 = *(undefined8 *)(param_1 + 6);
    *(undefined1 **)(param_1 + 6) = local_730;
    uVar3 = param_1[8];
    param_1[8] = local_728;
    uVar15 = *(undefined8 *)(param_1 + 10);
    *(void **)(param_1 + 10) = local_720;
    local_740 = (void *)uVar13;
    local_738 = uVar2;
    local_730 = (undefined1 *)uVar14;
    local_728 = uVar3;
    local_720 = (void *)uVar15;
                    /* try { // try from 011d4688 to 011d468f has its CatchHandler @ 011d4ac0 */
    FUN_0107d284(param_1 + 0xc,auStack_718);
  }
  else if (param_2 < 0xc01) {
    local_4a0 = &local_290;
    uStack_498 = CONCAT44(uStack_498._4_4_,0x61);
    uStack_6a8 = CONCAT44(uStack_6a8._4_4_,0x60);
    local_6b0 = (undefined8 ****)&DAT_003187ac;
    FUN_0109c140(&local_4a0,&local_6b0);
    memcpy(&local_4a0,&local_290,0x184);
    local_740 = (void *)CONCAT44(local_740._4_4_,0x61);
    local_748 = &local_4a0;
    FUN_0109d024(apppuStack_6f0,&local_748,1);
LAB_011d3ee0:
    do {
      local_6f8 = 0x40;
      local_700 = apppuStack_6f0;
      FUN_0120228c(&local_700);
      local_530 = CONCAT44(local_530._4_4_,2);
      uStack_548 = 0;
      local_550 = 0;
      uStack_538 = 0;
      uStack_540 = 0;
      uStack_568 = 0;
      local_570 = 0;
      uStack_558 = 0;
      uStack_560 = 0;
      uStack_588 = 0;
      local_590 = 0;
      uStack_578 = 0;
      uStack_580 = 0;
      uStack_5a8 = 0;
      local_5b0 = 0;
      uStack_598 = 0;
      uStack_5a0 = 0;
      uStack_5c8 = 0;
      local_5d0 = 0;
      uStack_5b8 = 0;
      uStack_5c0 = 0;
      uStack_5e8 = 0;
      local_5f0 = 0;
      uStack_5d8 = 0;
      uStack_5e0 = 0;
      uStack_608 = 0;
      local_610 = 0;
      uStack_5f8 = 0;
      uStack_600 = 0;
      uStack_628 = 0;
      local_630 = 0;
      uStack_618 = 0;
      uStack_620 = 0;
      uStack_648 = 0;
      local_650 = 0;
      uStack_638 = 0;
      uStack_640 = 0;
      uStack_668 = 0;
      local_670 = 0;
      uStack_658 = 0;
      uStack_660 = 0;
      uStack_688 = 0;
      local_690 = 0;
      uStack_678 = 0;
      uStack_680 = 0;
      uStack_6a8 = 0;
      local_6b0 = (undefined8 ****)0x0;
      uStack_698 = 0;
      uStack_6a0 = 0;
      local_740._0_4_ = 0x10;
      local_748 = (undefined8 *****)apppuStack_6f0;
      FUN_00d2b55c(&local_290,&local_6b0,&local_748);
      local_740 = (void *)CONCAT44(local_740._4_4_,0x61);
      local_748 = &local_6b0;
      iVar7 = FUN_0109c3a4(&local_748);
      if (0x5f < iVar7) {
        if ((uint)local_530 < 2) goto LAB_011d3ee0;
      }
      local_68 = 0x61;
      local_78 = 0x61;
      local_80 = &local_4a0;
      local_70 = &local_6b0;
      uVar6 = FUN_0109c854(&local_70,&local_80);
    } while ((uVar6 >> 7 & 1) == 0);
    local_748 = (undefined8 *****)((ulong)local_748 & 0xffffffff00000000);
    local_740 = (void *)0x0;
    local_738 = 0;
    local_730 = (undefined1 *)0x0;
    local_728 = 0;
    local_720 = (void *)0x0;
                    /* try { // try from 011d3f88 to 011d3f8f has its CatchHandler @ 011d4a54 */
    FUN_0107ccd8(auStack_718);
    local_710 = 0;
    local_708 = (undefined8 ****)0x0;
    local_70 = (undefined8 *****)0x0;
    local_68 = 0;
                    /* try { // try from 011d3fa4 to 011d3faf has its CatchHandler @ 011d4a50 */
    FUN_0107cea8(auStack_718,&local_70);
    iVar7 = (int)local_748;
    sVar16 = (size_t)(int)local_748;
    if ((int)local_748 != 0x180) {
                    /* try { // try from 011d3fbc to 011d3fc7 has its CatchHandler @ 011d4a78 */
      pvVar9 = operator_new__(0x180);
      pvVar11 = local_740;
      local_748 = (undefined8 *****)CONCAT44(local_748._4_4_,0x180);
      local_740 = pvVar9;
      if (iVar7 != 0) {
        memset(pvVar11,0,sVar16);
      }
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
    }
    local_768 = &local_290;
    local_758 = local_740;
    local_750 = (int)local_748;
    local_760 = 0x61;
    FUN_0109c6b0(&local_758,&local_768);
    iVar7 = local_738;
    sVar16 = (size_t)local_738;
    if (local_738 != 1) {
                    /* try { // try from 011d402c to 011d4037 has its CatchHandler @ 011d4a78 */
      puVar10 = operator_new__(1);
      puVar4 = local_730;
      local_738 = 1;
      local_730 = puVar10;
      if (iVar7 != 0) {
        memset(puVar4,0,sVar16);
      }
      if (puVar4 != (undefined1 *)0x0) {
        operator_delete__(puVar4);
      }
    }
    *local_730 = 2;
    local_68 = 0x61;
    local_70 = &local_6b0;
    iVar8 = FUN_0109c414(&local_70);
    uVar6 = local_728;
    sVar16 = (size_t)(int)local_728;
    iVar7 = iVar8 + 0xe;
    if (-1 < iVar8 + 7) {
      iVar7 = iVar8 + 7;
    }
    if (local_728 != iVar7 >> 3) {
      uVar1 = iVar7 >> 3 & (iVar7 >> 0x1f ^ 0xffffffffU);
      if (iVar8 < 1) {
        pvVar11 = (void *)0x0;
      }
      else {
                    /* try { // try from 011d40b0 to 011d40b7 has its CatchHandler @ 011d4a78 */
        pvVar11 = operator_new__((ulong)uVar1);
      }
      pvVar9 = local_720;
      local_728 = uVar1;
      local_720 = pvVar11;
      if (uVar6 != 0) {
        memset(pvVar9,0,sVar16);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete__(pvVar9);
      }
    }
    local_778 = local_720;
    local_770 = local_728;
    local_780 = 0x61;
    local_788 = &local_6b0;
    FUN_0109c6b0(&local_778,&local_788);
    local_88 = auStack_718;
    local_70 = (undefined8 *****)local_708;
    local_68 = local_710;
                    /* try { // try from 011d4708 to 011d470f has its CatchHandler @ 011d4a78 */
    FUN_0107d06c(local_88,&local_70);
    local_68 = 0x10;
    local_70 = (undefined8 *****)apppuStack_6f0;
    iVar8 = FUN_0109c414(&local_70);
    uVar6 = local_710;
    sVar16 = (size_t)(int)local_710;
    iVar7 = iVar8 + 0xe;
    if (-1 < iVar8 + 7) {
      iVar7 = iVar8 + 7;
    }
    if (local_710 != iVar7 >> 3) {
      uVar1 = iVar7 >> 3 & (iVar7 >> 0x1f ^ 0xffffffffU);
      if (iVar8 < 1) {
        ppppuVar12 = (undefined8 ****)0x0;
      }
      else {
                    /* try { // try from 011d4754 to 011d475b has its CatchHandler @ 011d4a38 */
        ppppuVar12 = operator_new__((ulong)uVar1);
      }
      ppppuVar5 = local_708;
      local_710 = uVar1;
      local_708 = ppppuVar12;
      if (uVar6 != 0) {
        memset(ppppuVar5,0,sVar16);
      }
      if (ppppuVar5 != (undefined8 ****)0x0) {
        operator_delete__(ppppuVar5);
      }
    }
    local_70 = (undefined8 *****)local_708;
    local_68 = local_710;
    local_78 = 0x10;
    local_80 = (undefined8 *****)apppuStack_6f0;
    FUN_0109c6b0(&local_70,&local_80);
    local_70 = *(undefined8 ******)(local_88 + 0x10);
    local_68 = *(uint *)(local_88 + 8);
                    /* try { // try from 011d47c8 to 011d47cf has its CatchHandler @ 011d4a4c */
    FUN_0107cea8(local_88,&local_70);
    uVar2 = *param_1;
    *param_1 = (int)local_748;
    uVar13 = *(undefined8 *)(param_1 + 2);
    local_748 = (undefined8 *****)CONCAT44(local_748._4_4_,uVar2);
    *(void **)(param_1 + 2) = local_740;
    uVar2 = param_1[4];
    param_1[4] = local_738;
    uVar14 = *(undefined8 *)(param_1 + 6);
    *(undefined1 **)(param_1 + 6) = local_730;
    uVar3 = param_1[8];
    param_1[8] = local_728;
    uVar15 = *(undefined8 *)(param_1 + 10);
    *(void **)(param_1 + 10) = local_720;
    local_740 = (void *)uVar13;
    local_738 = uVar2;
    local_730 = (undefined1 *)uVar14;
    local_728 = uVar3;
    local_720 = (void *)uVar15;
                    /* try { // try from 011d4834 to 011d483b has its CatchHandler @ 011d4a78 */
    FUN_0107d284(param_1 + 0xc,auStack_718);
  }
  else {
    if (0x1000 < param_2) {
      return 4;
    }
    local_4a0 = &local_290;
    uStack_498 = CONCAT44(uStack_498._4_4_,0x81);
    uStack_6a8 = CONCAT44(uStack_6a8._4_4_,0x80);
    local_6b0 = (undefined8 ****)&DAT_0031892c;
    FUN_0109c140(&local_4a0,&local_6b0);
    memcpy(&local_4a0,&local_290,0x204);
    local_740 = (void *)CONCAT44(local_740._4_4_,0x81);
    local_748 = &local_4a0;
    FUN_0109d024(apppuStack_6f0,&local_748,1);
LAB_011d42fc:
    do {
      local_6f8 = 0x40;
      local_700 = apppuStack_6f0;
      FUN_0120228c(&local_700);
      local_4b0 = 2;
      uStack_4c8 = 0;
      local_4d0 = 0;
      uStack_4b8 = 0;
      uStack_4c0 = 0;
      uStack_4e8 = 0;
      local_4f0 = 0;
      uStack_4d8 = 0;
      uStack_4e0 = 0;
      uStack_508 = 0;
      local_510 = 0;
      uStack_4f8 = 0;
      uStack_500 = 0;
      uStack_528 = 0;
      local_530 = 0;
      uStack_518 = 0;
      uStack_520 = 0;
      uStack_548 = 0;
      local_550 = 0;
      uStack_538 = 0;
      uStack_540 = 0;
      uStack_568 = 0;
      local_570 = 0;
      uStack_558 = 0;
      uStack_560 = 0;
      uStack_588 = 0;
      local_590 = 0;
      uStack_578 = 0;
      uStack_580 = 0;
      uStack_5a8 = 0;
      local_5b0 = 0;
      uStack_598 = 0;
      uStack_5a0 = 0;
      uStack_5c8 = 0;
      local_5d0 = 0;
      uStack_5b8 = 0;
      uStack_5c0 = 0;
      uStack_5e8 = 0;
      local_5f0 = 0;
      uStack_5d8 = 0;
      uStack_5e0 = 0;
      uStack_608 = 0;
      local_610 = 0;
      uStack_5f8 = 0;
      uStack_600 = 0;
      uStack_628 = 0;
      local_630 = 0;
      uStack_618 = 0;
      uStack_620 = 0;
      uStack_648 = 0;
      local_650 = 0;
      uStack_638 = 0;
      uStack_640 = 0;
      uStack_668 = 0;
      local_670 = 0;
      uStack_658 = 0;
      uStack_660 = 0;
      uStack_688 = 0;
      local_690 = 0;
      uStack_678 = 0;
      uStack_680 = 0;
      uStack_6a8 = 0;
      local_6b0 = (undefined8 ****)0x0;
      uStack_698 = 0;
      uStack_6a0 = 0;
      local_740._0_4_ = 0x10;
      local_748 = (undefined8 *****)apppuStack_6f0;
      FUN_011d502c(&local_290,&local_6b0,&local_748);
      local_740 = (void *)CONCAT44(local_740._4_4_,0x81);
      local_748 = &local_6b0;
      iVar7 = FUN_0109c3a4(&local_748);
      if (0x7f < iVar7) {
        if (local_4b0 < 2) goto LAB_011d42fc;
      }
      local_68 = 0x81;
      local_78 = 0x81;
      local_80 = &local_4a0;
      local_70 = &local_6b0;
      uVar6 = FUN_0109c854(&local_70,&local_80);
    } while ((uVar6 >> 7 & 1) == 0);
    local_748 = (undefined8 *****)((ulong)local_748 & 0xffffffff00000000);
    local_740 = (void *)0x0;
    local_738 = 0;
    local_730 = (undefined1 *)0x0;
    local_728 = 0;
    local_720 = (void *)0x0;
                    /* try { // try from 011d43b4 to 011d43bb has its CatchHandler @ 011d4a44 */
    FUN_0107ccd8(auStack_718);
    local_710 = 0;
    local_708 = (undefined8 ****)0x0;
    local_70 = (undefined8 *****)0x0;
    local_68 = 0;
                    /* try { // try from 011d43d0 to 011d43db has its CatchHandler @ 011d4a40 */
    FUN_0107cea8(auStack_718,&local_70);
    iVar7 = (int)local_748;
    sVar16 = (size_t)(int)local_748;
    if ((int)local_748 != 0x200) {
                    /* try { // try from 011d43e8 to 011d43f3 has its CatchHandler @ 011d4a68 */
      pvVar9 = operator_new__(0x200);
      pvVar11 = local_740;
      local_748 = (undefined8 *****)CONCAT44(local_748._4_4_,0x200);
      local_740 = pvVar9;
      if (iVar7 != 0) {
        memset(pvVar11,0,sVar16);
      }
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
    }
    local_768 = &local_290;
    local_758 = local_740;
    local_750 = (int)local_748;
    local_760 = 0x81;
    FUN_0109c6b0(&local_758,&local_768);
    iVar7 = local_738;
    sVar16 = (size_t)local_738;
    if (local_738 != 1) {
                    /* try { // try from 011d4458 to 011d4463 has its CatchHandler @ 011d4a68 */
      puVar10 = operator_new__(1);
      puVar4 = local_730;
      local_738 = 1;
      local_730 = puVar10;
      if (iVar7 != 0) {
        memset(puVar4,0,sVar16);
      }
      if (puVar4 != (undefined1 *)0x0) {
        operator_delete__(puVar4);
      }
    }
    *local_730 = 2;
    local_68 = 0x81;
    local_70 = &local_6b0;
    iVar8 = FUN_0109c414(&local_70);
    uVar6 = local_728;
    sVar16 = (size_t)(int)local_728;
    iVar7 = iVar8 + 0xe;
    if (-1 < iVar8 + 7) {
      iVar7 = iVar8 + 7;
    }
    if (local_728 != iVar7 >> 3) {
      uVar1 = iVar7 >> 3 & (iVar7 >> 0x1f ^ 0xffffffffU);
      if (iVar8 < 1) {
        pvVar11 = (void *)0x0;
      }
      else {
                    /* try { // try from 011d44dc to 011d44e3 has its CatchHandler @ 011d4a68 */
        pvVar11 = operator_new__((ulong)uVar1);
      }
      pvVar9 = local_720;
      local_728 = uVar1;
      local_720 = pvVar11;
      if (uVar6 != 0) {
        memset(pvVar9,0,sVar16);
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete__(pvVar9);
      }
    }
    local_778 = local_720;
    local_770 = local_728;
    local_780 = 0x81;
    local_788 = &local_6b0;
    FUN_0109c6b0(&local_778,&local_788);
    local_88 = auStack_718;
    local_70 = (undefined8 *****)local_708;
    local_68 = local_710;
                    /* try { // try from 011d48b4 to 011d48bb has its CatchHandler @ 011d4a68 */
    FUN_0107d06c(local_88,&local_70);
    local_68 = 0x10;
    local_70 = (undefined8 *****)apppuStack_6f0;
    iVar8 = FUN_0109c414(&local_70);
    uVar6 = local_710;
    sVar16 = (size_t)(int)local_710;
    iVar7 = iVar8 + 0xe;
    if (-1 < iVar8 + 7) {
      iVar7 = iVar8 + 7;
    }
    if (local_710 != iVar7 >> 3) {
      uVar1 = iVar7 >> 3 & (iVar7 >> 0x1f ^ 0xffffffffU);
      if (iVar8 < 1) {
        ppppuVar12 = (undefined8 ****)0x0;
      }
      else {
                    /* try { // try from 011d4900 to 011d4907 has its CatchHandler @ 011d4a34 */
        ppppuVar12 = operator_new__((ulong)uVar1);
      }
      ppppuVar5 = local_708;
      local_710 = uVar1;
      local_708 = ppppuVar12;
      if (uVar6 != 0) {
        memset(ppppuVar5,0,sVar16);
      }
      if (ppppuVar5 != (undefined8 ****)0x0) {
        operator_delete__(ppppuVar5);
      }
    }
    local_70 = (undefined8 *****)local_708;
    local_68 = local_710;
    local_78 = 0x10;
    local_80 = (undefined8 *****)apppuStack_6f0;
    FUN_0109c6b0(&local_70,&local_80);
    local_70 = *(undefined8 ******)(local_88 + 0x10);
    local_68 = *(uint *)(local_88 + 8);
                    /* try { // try from 011d4974 to 011d497b has its CatchHandler @ 011d4a3c */
    FUN_0107cea8(local_88,&local_70);
    uVar2 = *param_1;
    *param_1 = (int)local_748;
    uVar13 = *(undefined8 *)(param_1 + 2);
    local_748 = (undefined8 *****)CONCAT44(local_748._4_4_,uVar2);
    *(void **)(param_1 + 2) = local_740;
    uVar2 = param_1[4];
    param_1[4] = local_738;
    uVar14 = *(undefined8 *)(param_1 + 6);
    *(undefined1 **)(param_1 + 6) = local_730;
    uVar3 = param_1[8];
    param_1[8] = local_728;
    uVar15 = *(undefined8 *)(param_1 + 10);
    *(void **)(param_1 + 10) = local_720;
    local_740 = (void *)uVar13;
    local_738 = uVar2;
    local_730 = (undefined1 *)uVar14;
    local_728 = uVar3;
    local_720 = (void *)uVar15;
                    /* try { // try from 011d49e0 to 011d49e7 has its CatchHandler @ 011d4a68 */
    FUN_0107d284(param_1 + 0xc,auStack_718);
  }
  uVar2 = param_1[0xe];
  uVar13 = *(undefined8 *)(param_1 + 0x10);
  param_1[0xe] = local_710;
  *(undefined8 *****)(param_1 + 0x10) = local_708;
  local_710 = uVar2;
  local_708 = (undefined8 ****)uVar13;
  FUN_011c8914(&local_748);
  return 0;
}

