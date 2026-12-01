// rea decompile_all
// name: FUN_00a0a8d8
// address: 0xa0a8d8
// body: available
// range: 0xa0a8d8-0xa0be0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0a8d8(long *param_1)

{
  undefined4 *__s2;
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  long *plVar12;
  uint uVar13;
  long lVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  long lVar17;
  uint uVar18;
  void *pvVar19;
  byte *pbVar20;
  long *plVar21;
  byte *pbVar22;
  undefined8 *puVar23;
  long lVar24;
  long *plVar25;
  byte **ppbVar26;
  undefined4 *local_560;
  undefined4 local_558;
  undefined4 *local_550;
  undefined4 local_548;
  undefined4 *local_540;
  int local_538;
  undefined4 *local_530;
  undefined4 local_528;
  undefined4 *local_520;
  undefined4 local_518;
  undefined4 *local_510;
  undefined4 local_508;
  undefined4 *local_500;
  undefined4 local_4f8;
  undefined1 auStack_4f0 [16];
  long *local_4e0;
  char *local_4d8;
  undefined4 local_4d0;
  char *local_4c8;
  undefined4 local_4c0;
  char *local_4b8;
  undefined4 local_4b0;
  char *local_4a8;
  undefined4 local_4a0;
  char *local_498;
  undefined4 local_490;
  char *local_488;
  undefined4 local_480;
  char *local_478;
  undefined4 local_470;
  char *local_468;
  undefined4 local_460;
  char *local_458;
  undefined4 local_450;
  char *local_448;
  undefined4 local_440;
  char *local_438;
  undefined4 local_430;
  char *local_428;
  undefined4 local_420;
  char *local_418;
  undefined4 local_410;
  char *local_408;
  undefined4 local_400;
  undefined4 *local_3f8;
  int local_3f0;
  char *local_3e8;
  undefined4 local_3e0;
  char *local_3d8;
  undefined4 local_3d0;
  undefined4 *local_3c8;
  undefined4 local_3c0;
  char *local_3b8;
  undefined4 local_3b0;
  char *local_3a8;
  undefined4 local_3a0;
  undefined4 *local_398;
  undefined4 local_390;
  char *local_388;
  undefined4 local_380;
  char *local_378;
  undefined4 local_370;
  undefined4 *local_368;
  int local_360;
  char *local_358;
  undefined4 local_350;
  char *local_348;
  undefined4 local_340;
  byte *local_338;
  undefined4 local_330;
  char *local_328;
  undefined4 local_320;
  char *local_318;
  undefined4 local_310;
  char *local_308;
  undefined4 local_300;
  char *local_2f8;
  undefined4 local_2f0;
  char *local_2e8;
  undefined4 local_2e0;
  char *local_2d8;
  undefined4 local_2d0;
  char *local_2c8;
  undefined4 local_2c0;
  char *local_2b8;
  undefined4 local_2b0;
  char *local_2a8;
  undefined4 local_2a0;
  char *local_298;
  undefined4 local_290;
  char *local_288;
  undefined4 local_280;
  char *local_278;
  undefined4 local_270;
  char *local_268;
  undefined4 local_260;
  char *local_258;
  undefined4 local_250;
  char *local_248;
  undefined4 local_240;
  char *local_238;
  undefined4 local_230;
  undefined4 *local_228;
  undefined4 local_220;
  char *local_218;
  undefined4 local_210;
  char *local_208;
  undefined4 local_200;
  undefined4 *local_1f8;
  int local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
  undefined4 local_1d0;
  byte *local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  long *local_198;
  long *local_190;
  long *local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined8 local_160;
  int iStack_158;
  undefined4 uStack_154;
  undefined2 uStack_150;
  undefined2 uStack_14e;
  undefined4 uStack_14c;
  undefined2 local_148;
  undefined2 uStack_146;
  undefined4 uStack_144;
  undefined4 *local_140;
  long *local_138;
  undefined4 *local_130;
  int local_128;
  char local_119;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [48];
  long *local_98;
  byte *local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  long local_78;
  ulong local_70;
  byte **local_68;
  
  FUN_009f8cb0(&local_98,param_1[0x61]);
                    /* try { // try from 00a0a908 to 00a0a913 has its CatchHandler @ 00a0bfb8 */
  FUN_00a0d96c(auStack_f8,param_1);
  plVar12 = local_98;
  if (*(char *)(param_1[0x61] + 0x844) == '\0') {
                    /* try { // try from 00a0a9d8 to 00a0a9e3 has its CatchHandler @ 00a0bf08 */
    FUN_00e08da0(&local_160);
    plVar12 = local_98;
    FUN_0121cd54(local_98 + 0x3a,&local_160,0,0x7fffffff);
    FUN_0121cd54(plVar12 + 0x3c,&uStack_150,0,0x7fffffff);
    FUN_0121cd54(plVar12 + 0x3e,&local_140,0,0x7fffffff);
                    /* try { // try from 00a0aa28 to 00a0aa33 has its CatchHandler @ 00a0bef8 */
    FUN_0122c4d0(&local_90,&local_130);
    plVar25 = (long *)plVar12[0x41];
    pbVar22 = (byte *)plVar12[0x40];
    puVar16 = (undefined1 *)plVar12[0x42];
    plVar12[0x41] = (long)uStack_88;
    plVar12[0x40] = (long)local_90;
    lVar14 = plVar12[0x43];
    plVar12[0x42] = (long)local_80;
    plVar12[0x43] = local_78;
    uVar10 = plVar12[0x44];
    ppbVar26 = (byte **)plVar12[0x45];
    plVar12[0x44] = local_70;
    plVar12[0x45] = (long)local_68;
    local_90 = pbVar22;
    uStack_88 = plVar25;
    local_80 = puVar16;
    local_78 = lVar14;
    local_70 = uVar10;
    local_68 = ppbVar26;
    FUN_0122c6f4(&local_90);
    FUN_0122c6f4(&local_130);
    FUN_0121c4d4(&local_140);
    FUN_0121c4d4(&uStack_150);
    FUN_0121c4d4(&local_160);
    lVar14 = param_1[0x15c];
  }
  else {
                    /* try { // try from 00a0a928 to 00a0a973 has its CatchHandler @ 00a0bfc8 */
    FUN_0121cbc8(local_98 + 0x3a,auStack_f8,0,0x7fffffff);
    FUN_0121cbc8(plVar12 + 0x3c,auStack_e8,0,0x7fffffff);
    FUN_0121cbc8(plVar12 + 0x3e,auStack_d8,0,0x7fffffff);
    FUN_0122c3d4(&local_160,auStack_c8);
    lVar17 = plVar12[0x41];
    lVar24 = plVar12[0x40];
    lVar14 = plVar12[0x42];
    plVar12[0x41] = CONCAT44(uStack_154,iStack_158);
    plVar12[0x40] = CONCAT44(local_160._4_4_,(int)local_160);
    iStack_158 = (int)lVar17;
    uStack_154 = (undefined4)((ulong)lVar17 >> 0x20);
    local_160._0_4_ = (int)lVar24;
    local_160._4_4_ = (undefined4)((ulong)lVar24 >> 0x20);
    lVar24 = plVar12[0x43];
    plVar12[0x42] = CONCAT44(uStack_14c,CONCAT22(uStack_14e,uStack_150));
    uStack_150 = (undefined2)lVar14;
    uStack_14e = (undefined2)((ulong)lVar14 >> 0x10);
    uStack_14c = (undefined4)((ulong)lVar14 >> 0x20);
    plVar12[0x43] = CONCAT44(uStack_144,CONCAT22(uStack_146,local_148));
    puVar15 = (undefined4 *)plVar12[0x44];
    local_148 = (undefined2)lVar24;
    uStack_146 = (undefined2)((ulong)lVar24 >> 0x10);
    uStack_144 = (undefined4)((ulong)lVar24 >> 0x20);
    plVar25 = (long *)plVar12[0x45];
    plVar12[0x44] = (long)local_140;
    plVar12[0x45] = (long)local_138;
    local_140 = puVar15;
    local_138 = plVar25;
    FUN_0122c6f4(&local_160);
    lVar14 = param_1[0x15c];
  }
  if (lVar14 != 0) {
                    /* try { // try from 00a0aab8 to 00a0ab0b has its CatchHandler @ 00a0bfc8 */
    lVar14 = FUN_00e81188();
    plVar12 = local_98;
    FUN_0121cbc8(local_98 + 0x3a,lVar14 + 0x1d0,0,0x7fffffff);
    FUN_0121cbc8(plVar12 + 0x3c,lVar14 + 0x1e0,0,0x7fffffff);
    FUN_0121cbc8(plVar12 + 0x3e,lVar14 + 0x1f0,0,0x7fffffff);
    FUN_0122c3d4(&local_160,lVar14 + 0x200);
    lVar17 = plVar12[0x41];
    lVar24 = plVar12[0x40];
    lVar14 = plVar12[0x42];
    plVar12[0x41] = CONCAT44(uStack_154,iStack_158);
    plVar12[0x40] = CONCAT44(local_160._4_4_,(int)local_160);
    iStack_158 = (int)lVar17;
    uStack_154 = (undefined4)((ulong)lVar17 >> 0x20);
    local_160._0_4_ = (int)lVar24;
    local_160._4_4_ = (undefined4)((ulong)lVar24 >> 0x20);
    lVar24 = plVar12[0x43];
    plVar12[0x42] = CONCAT44(uStack_14c,CONCAT22(uStack_14e,uStack_150));
    uStack_150 = (undefined2)lVar14;
    uStack_14e = (undefined2)((ulong)lVar14 >> 0x10);
    uStack_14c = (undefined4)((ulong)lVar14 >> 0x20);
    plVar12[0x43] = CONCAT44(uStack_144,CONCAT22(uStack_146,local_148));
    puVar15 = (undefined4 *)plVar12[0x44];
    local_148 = (undefined2)lVar24;
    uStack_146 = (undefined2)((ulong)lVar24 >> 0x10);
    uStack_144 = (undefined4)((ulong)lVar24 >> 0x20);
    plVar25 = (long *)plVar12[0x45];
    plVar12[0x44] = (long)local_140;
    plVar12[0x45] = (long)local_138;
    local_140 = puVar15;
    local_138 = plVar25;
    FUN_0122c6f4(&local_160);
  }
  local_168 = (undefined4)local_98[1];
  local_170 = &DAT_002bc31a;
  if ((undefined4 *)*local_98 != (undefined4 *)0x0) {
    local_170 = (undefined4 *)*local_98;
  }
                    /* try { // try from 00a0ab90 to 00a0ab97 has its CatchHandler @ 00a0bfb0 */
  uVar10 = FUN_009057a8(param_1[7] + 0x358,&local_170);
  plVar12 = param_1 + 0xad;
                    /* try { // try from 00a0aba0 to 00a0abab has its CatchHandler @ 00a0bfa8 */
  FUN_00ab98a0(&local_178,plVar12);
  local_180 = local_178;
  local_178 = 0;
                    /* try { // try from 00a0abb8 to 00a0abc3 has its CatchHandler @ 00a0bf98 */
  FUN_00aba7b4(plVar12,&local_180);
  FUN_00a0dcac(&local_180);
  if (param_1[0x15c] == 0) {
LAB_00a0ada0:
    uVar10 = (**(code **)(*param_1 + 0x1a8))(param_1);
    if ((uVar10 & 1) != 0) {
      FUN_00aba900(plVar12,param_1[0x61]);
    }
    plVar12 = local_98;
    lVar14 = param_1[0x15c];
    if (lVar14 != 0) {
      if (*(char *)(param_1[0x61] + 0x844) == '\0') {
        FUN_0121cbc8(local_98 + 0x3a,auStack_f8,0,0x7fffffff);
        FUN_0121cbc8(plVar12 + 0x3c,auStack_e8,0,0x7fffffff);
        FUN_0121cbc8(plVar12 + 0x3e,auStack_d8,0,0x7fffffff);
        FUN_0122c3d4(&local_160,auStack_c8);
        lVar17 = plVar12[0x41];
        lVar24 = plVar12[0x40];
        lVar14 = plVar12[0x42];
        plVar12[0x41] = CONCAT44(uStack_154,iStack_158);
        plVar12[0x40] = CONCAT44(local_160._4_4_,(int)local_160);
        iStack_158 = (int)lVar17;
        uStack_154 = (undefined4)((ulong)lVar17 >> 0x20);
        local_160._0_4_ = (int)lVar24;
        local_160._4_4_ = (undefined4)((ulong)lVar24 >> 0x20);
        lVar24 = plVar12[0x43];
        plVar12[0x42] = CONCAT44(uStack_14c,CONCAT22(uStack_14e,uStack_150));
        uStack_150 = (undefined2)lVar14;
        uStack_14e = (undefined2)((ulong)lVar14 >> 0x10);
        uStack_14c = (undefined4)((ulong)lVar14 >> 0x20);
        plVar12[0x43] = CONCAT44(uStack_144,CONCAT22(uStack_146,local_148));
        puVar15 = (undefined4 *)plVar12[0x44];
        local_148 = (undefined2)lVar24;
        uStack_146 = (undefined2)((ulong)lVar24 >> 0x10);
        uStack_144 = (undefined4)((ulong)lVar24 >> 0x20);
        plVar25 = (long *)plVar12[0x45];
        plVar12[0x44] = (long)local_140;
        plVar12[0x45] = (long)local_138;
        local_140 = puVar15;
        local_138 = plVar25;
        FUN_0122c6f4(&local_160);
        lVar14 = param_1[0x15c];
      }
      uVar11 = (**(code **)(*(long *)**(undefined8 **)(lVar14 + 0x90) + 0x98))();
      FUN_00a0dd2c(param_1,uVar11);
      pvVar19 = (void *)param_1[0x15c];
      param_1[0x15c] = 0;
      if (pvVar19 != (void *)0x0) {
        FUN_00e80df4(pvVar19);
        operator_delete(pvVar19);
      }
      pvVar19 = (void *)param_1[0x15d];
      param_1[0x15d] = 0;
      if (pvVar19 != (void *)0x0) {
        FUN_00a227e4(pvVar19);
        operator_delete(pvVar19);
      }
    }
    plVar12 = (long *)param_1[0x16f];
    param_1[0x16f] = 0;
    if (plVar12 != (long *)0x0) {
      (**(code **)(*plVar12 + 8))();
    }
    plVar12 = (long *)param_1[0x170];
    param_1[0x170] = 0;
    if (plVar12 != (long *)0x0) {
      (**(code **)(*plVar12 + 8))();
    }
    if (param_1[0x171] == 0) {
      param_1[0x171] = 0;
      plVar12 = (long *)param_1[0x146];
    }
    else {
                    /* try { // try from 00a0af14 to 00a0af5b has its CatchHandler @ 00a0bfc0 */
      FUN_00e4ceb0();
      pvVar19 = (void *)param_1[0x171];
      param_1[0x171] = 0;
      if (pvVar19 != (void *)0x0) {
        FUN_00e4b13c(pvVar19);
        operator_delete(pvVar19);
      }
      plVar12 = (long *)param_1[0x146];
    }
    if (plVar12 != (long *)0x0) {
      (**(code **)(*plVar12 + 0x18))(plVar12,1);
    }
    if ((int)param_1[0x173] != 0) {
      lVar14 = (long)(int)param_1[0x173] * 0x18;
      plVar12 = (long *)(param_1[0x172] + 0x10);
      do {
        lVar24 = *plVar12;
        lVar17 = param_1[7];
        local_160._0_4_ = (int)lVar24;
        local_160._4_4_ = (undefined4)((ulong)lVar24 >> 0x20);
        if (lVar24 != 0) {
          FUN_013a0a00(1,lVar24 + 0xc);
        }
                    /* try { // try from 00a0afa4 to 00a0afaf has its CatchHandler @ 00a0bfd4 */
        FUN_00afc5a0(lVar17 + 0x7a8,&local_160,1);
        plVar25 = (long *)CONCAT44(local_160._4_4_,(int)local_160);
        if ((plVar25 != (long *)0x0) &&
           (iVar9 = FUN_013a0a00(0xffffffff,(long)plVar25 + 0xc), iVar9 == 1)) {
          (**(code **)(*plVar25 + 8))(plVar25);
        }
        lVar14 = lVar14 + -0x18;
        plVar12 = plVar12 + 3;
      } while (lVar14 != 0);
    }
    if ((param_1[0x15c] == 0) && (*(char *)(param_1[0x61] + 0x844) != '\0')) {
      local_198 = (long *)0x0;
      iStack_158 = (int)local_98[0x3f];
      local_90 = (byte *)&DAT_002bc31a;
      if ((byte *)local_98[0x3e] != (byte *)0x0) {
        local_90 = (byte *)local_98[0x3e];
      }
      uStack_88 = (long *)CONCAT44(uStack_88._4_4_,iStack_158);
      uStack_154 = uStack_88._4_4_;
      local_160._0_4_ = (int)local_90;
      local_160._4_4_ = (undefined4)((ulong)local_90 >> 0x20);
                    /* try { // try from 00a0b388 to 00a0b39f has its CatchHandler @ 00a0beac */
      uVar10 = FUN_01051e1c(&local_198,0xffffffff80000000,0x7fffffff,&local_160,&local_90);
      if (((uVar10 & 1) != 0) && ((uint)uStack_88 == 0)) {
        uStack_154 = 0;
        uStack_150 = 0;
        local_160._4_4_ = 0;
        iStack_158 = 0;
        uStack_14e = 0;
        uStack_14c = 0;
        local_148 = 0;
        local_160._0_4_ = 1;
                    /* try { // try from 00a0b3cc to 00a0b3d3 has its CatchHandler @ 00a0be34 */
        FUN_0104f834(&local_160,(int)local_198 + 100);
        local_90 = (byte *)((ulong)&local_160 | 4);
        uStack_88 = (long *)CONCAT44(uStack_88._4_4_,(int)local_160 + -1);
                    /* try { // try from 00a0b3f0 to 00a0b3f7 has its CatchHandler @ 00a0be2c */
        FUN_0121cc9c(local_98 + 0x3e,&local_90);
      }
    }
    local_188 = local_98;
    local_160 = &uStack_154;
    local_98 = (long *)0x0;
    iStack_158 = 0;
    uStack_154 = 0;
                    /* try { // try from 00a0b008 to 00a0b017 has its CatchHandler @ 00a0bf44 */
    FUN_00e85b80(&local_90,*(undefined8 *)(param_1[7] + 0x6b8),&local_188,&local_160);
    pbVar22 = local_90;
    local_90 = (byte *)0x0;
    pbVar20 = (byte *)param_1[0x15c];
    param_1[0x15c] = (long)pbVar22;
    if ((pbVar20 != pbVar22) && (pbVar20 != (byte *)0x0)) {
      FUN_00e80df4(pbVar20);
      operator_delete(pbVar20);
      pbVar22 = local_90;
      if (local_90 != (byte *)0x0) {
        FUN_00e80df4(local_90);
        operator_delete(pbVar22);
      }
    }
    local_90 = (byte *)0xffffffffffffffff;
    FUN_0121c4d4(&local_160);
    plVar12 = local_188;
    if (local_188 != (long *)0x0) {
      FUN_00a01a80(local_188);
      operator_delete(plVar12);
    }
    lVar14 = param_1[0x15c];
    local_188 = (long *)0xffffffffffffffff;
    local_160._0_4_ = 0x2c985d;
    local_160._4_4_ = 0;
    iStack_158 = 0x22;
                    /* try { // try from 00a0b0a0 to 00a0b0af has its CatchHandler @ 00a0bf3c */
    FUN_0121c414(&local_90,&local_160);
    local_140 = (undefined4 *)((ulong)local_140 & 0xff00000000000000);
    local_160._0_4_ = 0x13d2448;
    local_160._4_4_ = 0;
    iStack_158 = (int)param_1;
    uStack_154 = (undefined4)((ulong)param_1 >> 0x20);
    uStack_150 = 0xe120;
    uStack_14e = 0xa0;
    uStack_14c = 0;
    local_148 = 0;
    uStack_146 = 0;
    uStack_144 = 0;
                    /* try { // try from 00a0b0d4 to 00a0b0e7 has its CatchHandler @ 00a0bf24 */
    local_138 = &local_160;
    FUN_00e81a78(&local_198,lVar14,&local_90,&local_160);
    if (local_138 != (long *)0x0) {
                    /* try { // try from 00a0b0f8 to 00a0b0ff has its CatchHandler @ 00a0bf10 */
      (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    }
    plVar12 = local_198;
    local_198 = (long *)0x0;
    plVar25 = (long *)param_1[0x170];
    param_1[0x170] = (long)plVar12;
    if (((plVar25 != plVar12) && (plVar25 != (long *)0x0)) &&
       ((**(code **)(*plVar25 + 8))(), local_198 != (long *)0x0)) {
      (**(code **)(*local_198 + 8))();
    }
    local_198 = (long *)0xffffffffffffffff;
    FUN_0121c4d4(&local_90);
    lVar14 = param_1[0x181];
    lVar24 = param_1[0x15c];
    local_160._0_4_ = (int)param_1[0x180];
    local_160._4_4_ = (undefined4)((ulong)param_1[0x180] >> 0x20);
    iStack_158 = (int)lVar14;
    uStack_154 = (undefined4)((ulong)lVar14 >> 0x20);
    if (lVar14 != 0) {
      FUN_013a0a00(1,lVar14 + 8);
    }
                    /* try { // try from 00a0b16c to 00a0b177 has its CatchHandler @ 00a0bf14 */
    FUN_00e81b28(lVar24,&local_160);
    plVar12 = (long *)CONCAT44(uStack_154,iStack_158);
    if ((plVar12 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,plVar12 + 1), iVar9 == 1)) {
                    /* try { // try from 00a0b19c to 00a0b1a3 has its CatchHandler @ 00a0beb4 */
      (**(code **)(*plVar12 + 0x10))(plVar12);
      iVar9 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
      if (iVar9 == 1) {
        (**(code **)(*plVar12 + 8))(plVar12);
      }
    }
  }
  else {
    if ((uVar10 & 1) == 0) {
      lVar14 = FUN_00e81188();
      plVar25 = local_98;
      uVar10 = FUN_00a22cf4(lVar14,local_98);
      if (((uVar10 & 1) != 0) &&
         (uVar10 = FUN_00a22e54(lVar14 + 0x308,plVar25 + 0x61), (uVar10 & 1) != 0)) {
        plVar21 = *(long **)(lVar14 + 0x700);
        plVar25 = (long *)plVar25[0xe0];
        if ((plVar21 == (long *)0x0) || (plVar25 == (long *)0x0)) {
          if ((plVar21 == (long *)0x0) == (plVar25 == (long *)0x0)) goto LAB_00a0abdc;
        }
        else {
          iVar9 = (int)plVar21[1];
          if (iVar9 == (int)plVar25[1]) {
            lVar14 = (long)iVar9 + 1;
            lVar17 = (long)iVar9 * 0x38 + -0x38;
            lVar24 = *plVar21 + lVar17;
            lVar17 = *plVar25 + lVar17;
            do {
              lVar14 = lVar14 + -1;
              if (lVar14 == 0) {
                if ((char)plVar21[2] == (char)plVar25[2]) goto LAB_00a0abdc;
                break;
              }
              uVar10 = FUN_00a249dc(lVar24,lVar17);
              lVar24 = lVar24 + -0x38;
              lVar17 = lVar17 + -0x38;
            } while ((uVar10 & 1) != 0);
          }
        }
      }
      goto LAB_00a0ada0;
    }
LAB_00a0abdc:
    if (*(char *)(param_1[0x61] + 0x844) == '\0') {
                    /* try { // try from 00a0abe8 to 00a0abf3 has its CatchHandler @ 00a0bea4 */
      FUN_00e08da0(&local_160);
      plVar12 = local_98;
      FUN_0121cd54(local_98 + 0x3a,&local_160,0,0x7fffffff);
      FUN_0121cd54(plVar12 + 0x3c,&uStack_150,0,0x7fffffff);
      FUN_0121cd54(plVar12 + 0x3e,&local_140,0,0x7fffffff);
                    /* try { // try from 00a0ac38 to 00a0ac43 has its CatchHandler @ 00a0be94 */
      FUN_0122c4d0(&local_90,&local_130);
      plVar25 = (long *)plVar12[0x41];
      pbVar22 = (byte *)plVar12[0x40];
      puVar16 = (undefined1 *)plVar12[0x42];
      plVar12[0x41] = (long)uStack_88;
      plVar12[0x40] = (long)local_90;
      lVar14 = plVar12[0x43];
      plVar12[0x42] = (long)local_80;
      plVar12[0x43] = local_78;
      uVar10 = plVar12[0x44];
      ppbVar26 = (byte **)plVar12[0x45];
      plVar12[0x44] = local_70;
      plVar12[0x45] = (long)local_68;
      local_90 = pbVar22;
      uStack_88 = plVar25;
      local_80 = puVar16;
      local_78 = lVar14;
      local_70 = uVar10;
      local_68 = ppbVar26;
      FUN_0122c6f4(&local_90);
      FUN_0122c6f4(&local_130);
      FUN_0121c4d4(&local_140);
      FUN_0121c4d4(&uStack_150);
      FUN_0121c4d4(&local_160);
                    /* try { // try from 00a0acdc to 00a0aea3 has its CatchHandler @ 00a0bfc0 */
      (**(code **)(*(long *)**(undefined8 **)(param_1[0x15c] + 0x90) + 0x90))
                ((long *)**(undefined8 **)(param_1[0x15c] + 0x90),local_98 + 0x3a);
    }
  }
  lVar14 = param_1[0x61];
                    /* try { // try from 00a0b1cc to 00a0b1d3 has its CatchHandler @ 00a0bf90 */
  FUN_008b8be0(&local_198);
                    /* try { // try from 00a0b1d8 to 00a0b1df has its CatchHandler @ 00a0bf88 */
  FUN_009d510c(&local_160,local_198);
  iVar9 = iStack_158;
  if (local_119 == '\0') {
    puVar1 = (undefined4 *)CONCAT44(uStack_14c,CONCAT22(uStack_14e,uStack_150));
    iVar6 = CONCAT22(uStack_146,local_148);
    puVar15 = &DAT_002bc31a;
    if ((undefined4 *)CONCAT44(local_160._4_4_,(int)local_160) != (undefined4 *)0x0) {
      puVar15 = (undefined4 *)CONCAT44(local_160._4_4_,(int)local_160);
    }
    __s2 = &DAT_002bc31a;
    if (puVar1 != (undefined4 *)0x0) {
      __s2 = puVar1;
    }
    if ((iStack_158 == iVar6) &&
       ((iStack_158 == 0 || (iVar7 = memcmp(puVar15,__s2,(long)iStack_158), iVar7 == 0)))) {
      puVar15 = &DAT_002bc31a;
      if (local_140 != (undefined4 *)0x0) {
        puVar15 = local_140;
      }
      puVar1 = &DAT_002bc31a;
      if (local_130 != (undefined4 *)0x0) {
        puVar1 = local_130;
      }
      if (((int)local_138 == local_128) &&
         (((int)local_138 == 0 || (iVar7 = memcmp(puVar15,puVar1,(long)(int)local_138), iVar7 == 0))
         )) {
        lVar24 = param_1[0x180];
        if ((*(char *)(lVar14 + 0x458) == '\0') || (iVar9 == 0)) {
          local_238 = "REGISTER";
          local_230 = 8;
          local_248 = "X-Acro-Selector";
          local_240 = 0xf;
                    /* try { // try from 00a0bcec to 00a0bcfb has its CatchHandler @ 00a0be18 */
          FUN_00de8b44(lVar24,&local_238,&local_248);
          local_258 = "REGISTER";
          local_250 = 8;
          local_268 = "X-Acro-Token";
          local_260 = 0xc;
                    /* try { // try from 00a0bd1c to 00a0bd27 has its CatchHandler @ 00a0be14 */
          FUN_00de8b44(param_1[0x180],&local_258,&local_268);
          local_278 = "REGISTER";
          local_270 = 8;
          local_288 = "X-Acro-Appid";
          local_280 = 0xc;
                    /* try { // try from 00a0bd48 to 00a0bd53 has its CatchHandler @ 00a0be10 */
          FUN_00de8b44(param_1[0x180],&local_278,&local_288);
        }
        else {
          local_1a8 = "REGISTER";
          local_1a0 = 8;
          local_1b8 = "X-Acro-Selector";
          local_1b0 = 0xf;
                    /* try { // try from 00a0bbcc to 00a0bbd7 has its CatchHandler @ 00a0be28 */
          FUN_009f4ea0(&local_90,lVar14);
          local_1c8 = (byte *)&DAT_002bc31a;
          if (local_90 != (byte *)0x0) {
            local_1c8 = local_90;
          }
          local_1c0 = *(undefined4 *)(local_90 + -4);
                    /* try { // try from 00a0bbf0 to 00a0bc03 has its CatchHandler @ 00a0be24 */
          FUN_00de82ec(lVar24,&local_1a8,&local_1b8,&local_1c8);
          if (*(int *)(local_90 + -4) != 0) {
            pbVar22 = local_90 + -8;
            iVar9 = FUN_013a0a00(0xffffffff,pbVar22);
            if (iVar9 == 1) {
              operator_delete__(pbVar22);
            }
          }
          local_1d8 = "REGISTER";
          local_1d0 = 8;
          local_1e8 = "X-Acro-Token";
          local_1e0 = 0xc;
          local_1f8 = &DAT_002bc31a;
          if ((undefined4 *)CONCAT44(local_160._4_4_,(int)local_160) != (undefined4 *)0x0) {
            local_1f8 = (undefined4 *)CONCAT44(local_160._4_4_,(int)local_160);
          }
          local_1f0 = iStack_158;
                    /* try { // try from 00a0bc6c to 00a0bc7b has its CatchHandler @ 00a0be20 */
          FUN_00de82ec(param_1[0x180],&local_1d8,&local_1e8,&local_1f8);
          local_208 = "REGISTER";
          local_200 = 8;
          local_228 = &DAT_002bc31a;
          if (local_140 != (undefined4 *)0x0) {
            local_228 = local_140;
          }
          local_218 = "X-Acro-Appid";
          local_210 = 0xc;
          local_220 = (int)local_138;
                    /* try { // try from 00a0bcb0 to 00a0bcbf has its CatchHandler @ 00a0be1c */
          FUN_00de82ec(param_1[0x180],&local_208,&local_218,&local_228);
        }
        local_298 = "REGISTER";
        local_290 = 8;
        local_2a8 = "X-Acro-Token-Incoming-Call";
        local_2a0 = 0x1a;
                    /* try { // try from 00a0bd80 to 00a0bd8b has its CatchHandler @ 00a0be48 */
        FUN_00de8b44(param_1[0x180],&local_298,&local_2a8);
        local_2b8 = "REGISTER";
        local_2b0 = 8;
        local_2c0 = 0x1a;
        local_2c8 = "X-Acro-Appid-Incoming-Call";
                    /* try { // try from 00a0bda8 to 00a0bdb3 has its CatchHandler @ 00a0be44 */
        FUN_00de8b44(param_1[0x180],&local_2b8,&local_2c8);
        local_2d8 = "REGISTER";
        local_2d0 = 8;
        local_2e8 = "X-Acro-Token-Other";
        local_2e0 = 0x12;
                    /* try { // try from 00a0bdd8 to 00a0bde3 has its CatchHandler @ 00a0be40 */
        FUN_00de8b44(param_1[0x180],&local_2d8,&local_2e8);
        local_2f8 = "REGISTER";
        local_2f0 = 8;
        local_300 = 0x12;
        local_308 = "X-Acro-Appid-Other";
                    /* try { // try from 00a0be00 to 00a0be0b has its CatchHandler @ 00a0be3c */
        FUN_00de8b44(param_1[0x180],&local_2f8,&local_308);
        goto LAB_00a0b5fc;
      }
    }
    if ((*(char *)(lVar14 + 0x458) == '\0') || (iVar9 == 0 && iVar6 == 0)) {
      local_408 = "REGISTER";
      local_400 = 8;
      local_418 = "X-Acro-Selector";
      local_410 = 0xf;
                    /* try { // try from 00a0b294 to 00a0b29f has its CatchHandler @ 00a0becc */
      FUN_00de8b44(param_1[0x180],&local_408,&local_418);
      local_420 = 8;
      local_428 = "REGISTER";
      local_430 = 0x1a;
      local_438 = "X-Acro-Token-Incoming-Call";
                    /* try { // try from 00a0b2c0 to 00a0b2cb has its CatchHandler @ 00a0bec8 */
      FUN_00de8b44(param_1[0x180],&local_428,&local_438);
      local_448 = "REGISTER";
      local_440 = 8;
      local_458 = "X-Acro-Appid-Incoming-Call";
      local_450 = 0x1a;
                    /* try { // try from 00a0b2ec to 00a0b2f7 has its CatchHandler @ 00a0bec4 */
      FUN_00de8b44(param_1[0x180],&local_448,&local_458);
      local_468 = "REGISTER";
      local_460 = 8;
      local_478 = "X-Acro-Token-Other";
      local_470 = 0x12;
                    /* try { // try from 00a0b318 to 00a0b323 has its CatchHandler @ 00a0bec0 */
      FUN_00de8b44(param_1[0x180],&local_468,&local_478);
      local_488 = "REGISTER";
      local_480 = 8;
      local_498 = "X-Acro-Appid-Other";
      local_490 = 0x12;
                    /* try { // try from 00a0b344 to 00a0b34f has its CatchHandler @ 00a0bebc */
      FUN_00de8b44(param_1[0x180],&local_488,&local_498);
    }
    else {
      lVar24 = param_1[0x180];
      local_318 = "REGISTER";
      local_310 = 8;
      local_328 = "X-Acro-Selector";
      local_320 = 0xf;
                    /* try { // try from 00a0b420 to 00a0b42b has its CatchHandler @ 00a0be90 */
      FUN_009f4ea0(&local_90,lVar14);
      local_338 = (byte *)&DAT_002bc31a;
      if (local_90 != (byte *)0x0) {
        local_338 = local_90;
      }
      local_330 = *(undefined4 *)(local_90 + -4);
                    /* try { // try from 00a0b444 to 00a0b457 has its CatchHandler @ 00a0be5c */
      FUN_00de82ec(lVar24,&local_318,&local_328,&local_338);
      if (*(int *)(local_90 + -4) != 0) {
        pbVar22 = local_90 + -8;
        iVar9 = FUN_013a0a00(0xffffffff,pbVar22);
        if (iVar9 == 1) {
          operator_delete__(pbVar22);
        }
      }
      local_348 = "REGISTER";
      local_340 = 8;
      local_358 = "X-Acro-Token-Incoming-Call";
      local_350 = 0x1a;
      local_368 = &DAT_002bc31a;
      if ((undefined4 *)CONCAT44(local_160._4_4_,(int)local_160) != (undefined4 *)0x0) {
        local_368 = (undefined4 *)CONCAT44(local_160._4_4_,(int)local_160);
      }
      local_360 = iStack_158;
                    /* try { // try from 00a0b4c0 to 00a0b4cf has its CatchHandler @ 00a0be58 */
      FUN_00de82ec(param_1[0x180],&local_348,&local_358,&local_368);
      local_378 = "REGISTER";
      local_370 = 8;
      local_398 = &DAT_002bc31a;
      if (local_140 != (undefined4 *)0x0) {
        local_398 = local_140;
      }
      local_388 = "X-Acro-Appid-Incoming-Call";
      local_380 = 0x1a;
      local_390 = (int)local_138;
                    /* try { // try from 00a0b504 to 00a0b513 has its CatchHandler @ 00a0be54 */
      FUN_00de82ec(param_1[0x180],&local_378,&local_388,&local_398);
      puVar15 = (undefined4 *)CONCAT44(uStack_14c,CONCAT22(uStack_14e,uStack_150));
      local_3a8 = "REGISTER";
      local_3b8 = "X-Acro-Token-Other";
      local_3c8 = &DAT_002bc31a;
      if (puVar15 != (undefined4 *)0x0) {
        local_3c8 = puVar15;
      }
      local_3c0 = CONCAT22(uStack_146,local_148);
      local_3a0 = 8;
      local_3b0 = 0x12;
                    /* try { // try from 00a0b550 to 00a0b55f has its CatchHandler @ 00a0be50 */
      FUN_00de82ec(param_1[0x180],&local_3a8,&local_3b8,&local_3c8);
      local_3d8 = "REGISTER";
      local_3d0 = 8;
      local_3f8 = &DAT_002bc31a;
      if (local_130 != (undefined4 *)0x0) {
        local_3f8 = local_130;
      }
      local_3e8 = "X-Acro-Appid-Other";
      local_3e0 = 0x12;
      local_3f0 = local_128;
                    /* try { // try from 00a0b594 to 00a0b5a3 has its CatchHandler @ 00a0be4c */
      FUN_00de82ec(param_1[0x180],&local_3d8,&local_3e8,&local_3f8);
    }
    local_4a8 = "REGISTER";
    local_4a0 = 8;
    local_4b8 = "X-Acro-Token";
    local_4b0 = 0xc;
                    /* try { // try from 00a0b5c8 to 00a0b5d3 has its CatchHandler @ 00a0bed8 */
    FUN_00de8b44(param_1[0x180],&local_4a8,&local_4b8);
    local_4c8 = "REGISTER";
    local_4c0 = 8;
    local_4d0 = 0xc;
    local_4d8 = "X-Acro-Appid";
                    /* try { // try from 00a0b5f0 to 00a0b5fb has its CatchHandler @ 00a0bed4 */
    FUN_00de8b44(param_1[0x180],&local_4c8,&local_4d8);
  }
LAB_00a0b5fc:
  lVar24 = param_1[0x15c];
                    /* try { // try from 00a0b608 to 00a0b60f has its CatchHandler @ 00a0bf84 */
  FUN_00a07e5c(&local_90,param_1[0x61] + 0x920);
                    /* try { // try from 00a0b610 to 00a0b61f has its CatchHandler @ 00a0bf74 */
  FUN_00e818f4(lVar24,0,&local_90);
  FUN_007afbf8(&local_90);
  lVar24 = param_1[0x15c];
                    /* try { // try from 00a0b634 to 00a0b63b has its CatchHandler @ 00a0bf70 */
  FUN_00a07e5c(&local_90,param_1[0x61] + 0x998);
                    /* try { // try from 00a0b63c to 00a0b64b has its CatchHandler @ 00a0bf6c */
  FUN_00e818f4(lVar24,1,&local_90);
  FUN_007afbf8(&local_90);
  lVar24 = param_1[0x15c];
                    /* try { // try from 00a0b660 to 00a0b667 has its CatchHandler @ 00a0bf68 */
  FUN_00a08054(&local_90,param_1[0x61] + 0x930);
                    /* try { // try from 00a0b668 to 00a0b677 has its CatchHandler @ 00a0bf64 */
  FUN_00e81948(lVar24,0,&local_90);
  FUN_007afbf8(&local_90);
  lVar24 = param_1[0x15c];
                    /* try { // try from 00a0b68c to 00a0b693 has its CatchHandler @ 00a0bf60 */
  FUN_00a08054(&local_90,param_1[0x61] + 0x9a8);
                    /* try { // try from 00a0b694 to 00a0b6a3 has its CatchHandler @ 00a0bf5c */
  FUN_00e81948(lVar24,1,&local_90);
  FUN_007afbf8(&local_90);
                    /* try { // try from 00a0b6c4 to 00a0b6c7 has its CatchHandler @ 00a0bfd0 */
  FUN_00e81b54(param_1[0x15c],*(undefined1 *)(param_1[0x61] + 0x1d8),
               *(int *)(param_1[0x61] + 0x840) * 1000);
  if (param_1[0x16f] == 0) {
    lVar24 = param_1[0x15c];
    local_90 = (byte *)0x26fd5a;
    uStack_88 = (long *)CONCAT44(uStack_88._4_4_,0xc);
                    /* try { // try from 00a0b6e8 to 00a0b6f7 has its CatchHandler @ 00a0bef4 */
    FUN_0121c414(auStack_4f0,&local_90);
    local_70 = local_70 & 0xff00000000000000;
    local_90 = &DAT_013d2488;
    local_80 = &LAB_00a0e910;
    local_78 = 0;
                    /* try { // try from 00a0b71c to 00a0b72f has its CatchHandler @ 00a0bedc */
    uStack_88 = param_1;
    local_68 = &local_90;
    FUN_00e819c8(&local_4e0,lVar24,auStack_4f0,&local_90);
    if (local_68 != (byte **)0x0) {
                    /* try { // try from 00a0b740 to 00a0b747 has its CatchHandler @ 00a0beb8 */
      (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    }
    plVar12 = local_4e0;
    local_4e0 = (long *)0x0;
    plVar25 = (long *)param_1[0x16f];
    param_1[0x16f] = (long)plVar12;
    if (((plVar25 != plVar12) && (plVar25 != (long *)0x0)) &&
       ((**(code **)(*plVar25 + 8))(), local_4e0 != (long *)0x0)) {
      (**(code **)(*local_4e0 + 8))();
    }
    local_4e0 = (long *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_4f0);
  }
  iVar9 = *(int *)(param_1[0x61] + 0x838);
  if (iVar9 != 0) {
    lVar24 = (long)iVar9 << 6;
    puVar23 = (undefined8 *)(*(long *)(param_1[0x61] + 0x830) + 0x20);
    do {
      puVar15 = &DAT_002bc31a;
      if ((undefined4 *)puVar23[-4] != (undefined4 *)0x0) {
        puVar15 = (undefined4 *)puVar23[-4];
      }
      if (*(int *)(puVar23 + 3) == 0) {
        local_508 = *(undefined4 *)(puVar23 + -1);
        local_510 = &DAT_002bc31a;
        if ((undefined4 *)puVar23[-2] != (undefined4 *)0x0) {
          local_510 = (undefined4 *)puVar23[-2];
        }
        local_518 = *(undefined4 *)(puVar23 + 1);
        local_520 = &DAT_002bc31a;
        if ((undefined4 *)*puVar23 != (undefined4 *)0x0) {
          local_520 = (undefined4 *)*puVar23;
        }
                    /* try { // try from 00a0b7e8 to 00a0b87f has its CatchHandler @ 00a0c008 */
        local_500 = puVar15;
        local_4f8 = *(undefined4 *)(puVar23 + -3);
        FUN_00de82ec(param_1[0x180],&local_500,&local_510,&local_520);
      }
      else {
        local_540 = &DAT_002bc31a;
        if ((undefined4 *)puVar23[2] != (undefined4 *)0x0) {
          local_540 = (undefined4 *)puVar23[2];
        }
        local_548 = *(undefined4 *)(puVar23 + -1);
        local_550 = &DAT_002bc31a;
        if ((undefined4 *)puVar23[-2] != (undefined4 *)0x0) {
          local_550 = (undefined4 *)puVar23[-2];
        }
        local_558 = *(undefined4 *)(puVar23 + 1);
        local_560 = &DAT_002bc31a;
        if ((undefined4 *)*puVar23 != (undefined4 *)0x0) {
          local_560 = (undefined4 *)*puVar23;
        }
        local_538 = *(int *)(puVar23 + 3);
        local_530 = puVar15;
        local_528 = *(undefined4 *)(puVar23 + -3);
        FUN_00de86cc(param_1[0x180],&local_530,&local_540,&local_550,&local_560);
      }
      lVar24 = lVar24 + -0x40;
      puVar23 = puVar23 + 8;
    } while (lVar24 != 0);
  }
                    /* try { // try from 00a0b898 to 00a0baa3 has its CatchHandler @ 00a0bfd0 */
  (**(code **)(*(long *)(*(long *)(param_1[7] + 0x130) + 0x380) + 0x18))
            (&local_90,*(long *)(param_1[7] + 0x130) + 0x380);
  uVar13 = (uint)uStack_88;
  if (1 < (int)(uint)uStack_88) {
    uVar13 = 2;
  }
  uVar10 = (ulong)uVar13;
  if (uVar13 == 0) {
LAB_00a0b92c:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_88) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if ((uint)uStack_88 != 2) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_00a0b940;
LAB_00a0b954:
    FUN_00e81b80(param_1[0x15c]);
  }
  else {
    pbVar22 = local_90;
    pbVar20 = &DAT_00278081;
    do {
      uVar10 = uVar10 - 1;
      bVar4 = *pbVar22;
      bVar5 = *pbVar20;
      uVar13 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar13 = (uint)bVar4;
      }
      uVar18 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar18 = (uint)bVar5;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar18 <= uVar13) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar13 != uVar18) {
        pcVar3 = pcVar2;
      }
    } while ((*pcVar3 == '\0') && (pbVar22 = pbVar22 + 1, pbVar20 = pbVar20 + 1, uVar10 != 0));
    if (*pcVar3 == '\0') goto LAB_00a0b92c;
LAB_00a0b940:
    if (((uint)uStack_88 == 1) && (*local_90 == 0x31)) goto LAB_00a0b954;
  }
  (**(code **)(*(long *)(*(long *)(param_1[7] + 0x130) + 0x2ff8) + 0x18))
            (&local_90,*(long *)(param_1[7] + 0x130) + 0x2ff8);
  uVar13 = (uint)uStack_88;
  if (1 < (int)(uint)uStack_88) {
    uVar13 = 2;
  }
  uVar10 = (ulong)uVar13;
  if (uVar13 == 0) {
LAB_00a0b9f0:
    pcVar2 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_88) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if ((uint)uStack_88 != 2) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_00a0ba04;
  }
  else {
    pbVar22 = local_90;
    pbVar20 = &DAT_00278081;
    do {
      uVar10 = uVar10 - 1;
      bVar4 = *pbVar22;
      bVar5 = *pbVar20;
      uVar13 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar13 = (uint)bVar4;
      }
      uVar18 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar18 = (uint)bVar5;
      }
      pcVar2 = &DAT_002cdcd4;
      if (uVar18 <= uVar13) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar13 != uVar18) {
        pcVar3 = pcVar2;
      }
    } while ((*pcVar3 == '\0') && (pbVar22 = pbVar22 + 1, pbVar20 = pbVar20 + 1, uVar10 != 0));
    if (*pcVar3 == '\0') goto LAB_00a0b9f0;
LAB_00a0ba04:
    if (((uint)uStack_88 != 1) || (*local_90 != 0x31)) goto LAB_00a0ba34;
  }
  uVar8 = (**(code **)(*(long *)param_1[7] + 0x3a0))();
  FUN_00a0efd0(param_1,uVar8);
LAB_00a0ba34:
  FUN_00a0f1bc(param_1,0);
  if (param_1[0x15c] != 0) {
    FUN_00ac8604(param_1 + 0x147);
  }
  FUN_00a0f324(param_1);
  FUN_00a0f414(param_1);
  FUN_00a0f56c(param_1);
  uVar10 = (**(code **)(*param_1 + 0x1a8))(param_1);
  if ((uVar10 & 1) != 0) {
    FUN_00e8199c(param_1[0x15c],*(undefined8 *)param_1[0xb0]);
  }
  if ((*(char *)(lVar14 + 0xa74) != '\0') && (param_1[0x15d] == 0)) {
    FUN_00a0f6f0(param_1);
  }
  plVar12 = local_190;
  if (local_119 == '\0') {
    FUN_0121c4d4(&local_130);
    FUN_0121c4d4(&local_140);
    FUN_0121c4d4(&uStack_150);
    FUN_0121c4d4(&local_160);
    plVar12 = local_190;
  }
  if ((plVar12 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,plVar12 + 1), iVar9 == 1)) {
                    /* try { // try from 00a0bb04 to 00a0bb0b has its CatchHandler @ 00a0bed0 */
    (**(code **)(*plVar12 + 0x10))(plVar12);
    iVar9 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
    if (iVar9 == 1) {
      (**(code **)(*plVar12 + 8))(plVar12);
    }
  }
  FUN_00a0dcac(&local_178);
  FUN_0122c6f4(auStack_c8);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_f8);
  plVar12 = local_98;
  if (local_98 != (long *)0x0) {
    FUN_00a01a80(local_98);
    operator_delete(plVar12);
  }
  return;
}

