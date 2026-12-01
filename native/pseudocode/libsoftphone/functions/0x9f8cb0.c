// rea decompile_all
// name: FUN_009f8cb0
// address: 0x9f8cb0
// body: available
// range: 0x9f8cb0-0x9fa37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f8cb0(long *param_1,long param_2)

{
  undefined1 **ppuVar1;
  long *plVar2;
  undefined4 *__s2;
  byte *pbVar3;
  short *psVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  undefined2 uVar8;
  int iVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  long lVar17;
  long lVar18;
  char *pcVar19;
  long lVar20;
  int *piVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  char *local_3a0;
  undefined4 local_398;
  char *local_390;
  undefined4 local_388;
  uint local_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 local_374;
  undefined2 uStack_370;
  undefined2 uStack_36e;
  undefined4 uStack_36c;
  undefined2 uStack_368;
  undefined4 uStack_366;
  undefined2 uStack_362;
  undefined4 uStack_360;
  short sStack_35c;
  undefined2 uStack_35a;
  undefined6 uStack_358;
  undefined1 auStack_350 [72];
  undefined4 *local_308;
  int local_300;
  undefined4 *local_2f8;
  int local_2f0;
  undefined *local_2e8;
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
  undefined1 auStack_288 [16];
  undefined1 *local_278;
  undefined4 local_270;
  undefined1 local_26c [4];
  undefined1 auStack_268 [16];
  char *local_258;
  undefined8 local_250;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  char *local_220;
  int local_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [8];
  int *local_1e8;
  int local_1e0;
  undefined1 local_1dc [4];
  undefined *local_1d8;
  undefined4 local_1d0;
  undefined *local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  undefined4 *local_188;
  int local_180;
  undefined4 *local_178;
  undefined4 local_170;
  int local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined6 local_15c;
  undefined2 uStack_156;
  undefined6 uStack_154;
  undefined4 *local_148;
  undefined4 local_140;
  undefined4 *local_138;
  undefined4 local_130;
  int *local_128;
  int local_120;
  undefined4 *local_118;
  undefined4 local_110;
  undefined1 auStack_108 [16];
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  int local_a0;
  undefined4 *local_98;
  int local_90;
  undefined1 *local_88;
  int local_80;
  undefined1 local_7c [4];
  int *local_78;
  int local_70;
  
  pvVar10 = operator_new(0x708);
                    /* try { // try from 009f8ce4 to 009f8ce7 has its CatchHandler @ 009fa648 */
  FUN_00a015c8();
                    /* try { // try from 009f8cec to 009f8cef has its CatchHandler @ 009fa638 */
  FUN_00d9c5a0((long)pvVar10 + 0x308);
  *(undefined8 *)((long)pvVar10 + 0x700) = 0;
  *param_1 = (long)pvVar10;
                    /* try { // try from 009f8cfc to 009f8dd3 has its CatchHandler @ 009fa698 */
  FUN_0121cbc8(pvVar10,param_2 + 0x58,0,0x7fffffff);
  lVar13 = param_2 + 0x88;
  FUN_0121cbc8(*param_1 + 0x10,lVar13,0,0x7fffffff);
  FUN_0121cbc8(*param_1 + 0x40,param_2 + 0x98,0,0x7fffffff);
  if (*(int *)(param_2 + 0x80) == 0) {
    FUN_0121cbc8(*param_1 + 0x30,lVar13,0,0x7fffffff);
  }
  else {
    FUN_0121cbc8(*param_1 + 0x30,param_2 + 0x78,0,0x7fffffff);
  }
  lVar20 = param_2 + 0xa8;
  FUN_010a51b0(lVar20,*param_1 + 0x20);
  if (*(int *)(param_2 + 0x1a8) != 0) {
    FUN_0121cbc8(*param_1 + 400,param_2 + 0x1a0,0,0x7fffffff);
  }
  if (*(int *)(param_2 + 0x1b8) != 0) {
    FUN_0121cbc8(*param_1 + 0x1a0,param_2 + 0x1b0,0,0x7fffffff);
  }
  local_88 = local_7c;
  local_80 = 0;
  *(undefined4 *)(*param_1 + 0x230) = *(undefined4 *)(param_2 + 0x1c0);
  local_7c[0] = 0;
  if (*(char *)(param_2 + 0x708) != '\0') {
                    /* try { // try from 009f8e08 to 009f8e1b has its CatchHandler @ 009fa5c4 */
    FUN_0121c350(&local_380,param_2 + 0x710,0,0x7fffffff);
    uVar23 = *(undefined8 *)(param_2 + 0x720);
    uVar15 = *(undefined8 *)(param_2 + 0x72e);
    uStack_368 = (undefined2)*(undefined8 *)(param_2 + 0x728);
    uStack_366 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x728) >> 0x10);
    uStack_370 = (undefined2)uVar23;
    uStack_36e = (undefined2)((ulong)uVar23 >> 0x10);
    uStack_36c = (undefined4)((ulong)uVar23 >> 0x20);
    uStack_362 = (undefined2)uVar15;
    uStack_360 = (undefined4)((ulong)uVar15 >> 0x10);
    sStack_35c = (short)((ulong)uVar15 >> 0x30);
                    /* try { // try from 009f8e38 to 009f8e47 has its CatchHandler @ 009fa5b8 */
    FUN_0121c350(&uStack_358,param_2 + 0x738,0,0x7fffffff);
    local_218 = *(int *)(param_2 + 0x750);
    local_220 = "";
    if (*(char **)(param_2 + 0x748) != (char *)0x0) {
      local_220 = *(char **)(param_2 + 0x748);
    }
                    /* try { // try from 009f8e6c to 009f8e7b has its CatchHandler @ 009fa5a4 */
    FUN_00e0c3f0(*param_1 + 0x50,*(undefined4 *)(*param_1 + 0x58),&local_380,&local_220,0x101);
    FUN_0121c4d4(&uStack_358);
    FUN_0121c4d4(&local_380);
  }
  if ((((((*(int *)(param_2 + 0xe8) == 0 && *(int *)(param_2 + 0xf0) == 0) &&
         (*(short *)(param_2 + 0xf4) == 0)) && (*(short *)(param_2 + 0xf6) == 0)) &&
       ((*(short *)(param_2 + 0xf8) == 0 && (*(short *)(param_2 + 0xfa) == 0)))) &&
      ((*(short *)(param_2 + 0xfc) == 0 &&
       ((*(short *)(param_2 + 0xfe) == 0 && (*(short *)(param_2 + 0x100) == 0)))))) &&
     (*(short *)(param_2 + 0x102) == 0)) {
LAB_009f8f38:
                    /* try { // try from 009f8f38 to 009f8f4f has its CatchHandler @ 009fa474 */
    FUN_0121c350(&local_380,lVar20,0,0x7fffffff);
    uVar23 = *(undefined8 *)(param_2 + 0xb8);
    uVar15 = *(undefined8 *)(param_2 + 0xc6);
    uStack_368 = (undefined2)*(undefined8 *)(param_2 + 0xc0);
    uStack_366 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0xc0) >> 0x10);
    uStack_370 = (undefined2)uVar23;
    uStack_36e = (undefined2)((ulong)uVar23 >> 0x10);
    uStack_36c = (undefined4)((ulong)uVar23 >> 0x20);
    uStack_362 = (undefined2)uVar15;
    uStack_360 = (undefined4)((ulong)uVar15 >> 0x10);
    sStack_35c = (short)((ulong)uVar15 >> 0x30);
                    /* try { // try from 009f8f68 to 009f8f77 has its CatchHandler @ 009fa470 */
    FUN_0121c350(&uStack_358,param_2 + 0xd0,0,0x7fffffff);
    if (*(int *)(*param_1 + 0x58) == 0) {
      ppuVar1 = (undefined1 **)(param_2 + 0x1e8);
      if (local_80 != 0) {
        ppuVar1 = &local_88;
      }
      local_a0 = *(int *)(param_2 + 0x1f0);
      if (local_80 != 0) {
        local_a0 = local_80;
      }
      local_a8 = &DAT_002bc31a;
      if ((undefined4 *)*ppuVar1 != (undefined4 *)0x0) {
        local_a8 = (undefined4 *)*ppuVar1;
      }
                    /* try { // try from 009f8fb8 to 009f8fc7 has its CatchHandler @ 009fa410 */
      FUN_00e0c354(*param_1 + 0x50,&local_380,&local_a8,0x100);
    }
  }
  else {
    uVar11 = FUN_009fa6cc(param_2 + 0xe0,lVar20);
    if ((uVar11 & 1) != 0) goto LAB_009f8f38;
                    /* try { // try from 009f8fcc to 009f8fe3 has its CatchHandler @ 009fa468 */
    FUN_0121c350(&local_380,param_2 + 0xe0,0,0x7fffffff);
    uVar23 = *(undefined8 *)(param_2 + 0xf0);
    uVar15 = *(undefined8 *)(param_2 + 0xfe);
    uStack_368 = (undefined2)*(undefined8 *)(param_2 + 0xf8);
    uStack_366 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0xf8) >> 0x10);
    uStack_370 = (undefined2)uVar23;
    uStack_36e = (undefined2)((ulong)uVar23 >> 0x10);
    uStack_36c = (undefined4)((ulong)uVar23 >> 0x20);
    uStack_362 = (undefined2)uVar15;
    uStack_360 = (undefined4)((ulong)uVar15 >> 0x10);
    sStack_35c = (short)((ulong)uVar15 >> 0x30);
                    /* try { // try from 009f8ffc to 009f900b has its CatchHandler @ 009fa464 */
    FUN_0121c350(&uStack_358,param_2 + 0x108,0,0x7fffffff);
    ppuVar1 = (undefined1 **)(param_2 + 0x1e8);
    if (local_80 != 0) {
      ppuVar1 = &local_88;
    }
    local_90 = *(int *)(param_2 + 0x1f0);
    if (local_80 != 0) {
      local_90 = local_80;
    }
    local_98 = &DAT_002bc31a;
    if ((undefined4 *)*ppuVar1 != (undefined4 *)0x0) {
      local_98 = (undefined4 *)*ppuVar1;
    }
                    /* try { // try from 009f9044 to 009f9053 has its CatchHandler @ 009fa458 */
    FUN_00e0c354(*param_1 + 0x50,&local_380,&local_98,0x100);
  }
  FUN_0121c4d4(&uStack_358);
  FUN_0121c4d4(&local_380);
                    /* try { // try from 009f9070 to 009f907f has its CatchHandler @ 009fa630 */
  FUN_00bb51c4(&local_380,DAT_014693a0,param_2,0);
  FUN_0121cd54(*param_1 + 0x70,&local_380,0,0x7fffffff);
  FUN_0121c4d4(&local_380);
  if (*(short *)(param_2 + 0xcc) != 0) {
    local_374 = 0;
    uStack_370 = 0;
    uStack_37c = 0;
    uStack_378 = 0;
    uStack_36e = 0;
    uStack_36c = 0;
    uStack_368 = 0;
    local_380 = 1;
                    /* try { // try from 009f90c0 to 009f90c7 has its CatchHandler @ 009fa59c */
    FUN_0104f968(&local_380);
    local_220 = (char *)((ulong)&local_380 | 4);
    local_218 = local_380 - 1;
                    /* try { // try from 009f90e4 to 009f90eb has its CatchHandler @ 009fa594 */
    FUN_0121cc9c(*param_1 + 0x110,&local_220);
  }
  if (*(int *)(param_2 + 0x70) != 0) {
                    /* try { // try from 009f9100 to 009f910b has its CatchHandler @ 009fa690 */
    FUN_0121cbc8(*param_1 + 0x120,param_2 + 0x68,0,0x7fffffff);
  }
  if (*(int *)(param_2 + 0x1d0) == 8) {
    plVar2 = (long *)&DAT_002bc31a;
    if (*(long **)(param_2 + 0x1c8) != (long *)0x0) {
      plVar2 = *(long **)(param_2 + 0x1c8);
    }
    bVar6 = *plVar2 == 0x6c616e7265747865;
  }
  else {
    bVar6 = false;
  }
  lVar20 = *param_1;
  *(bool *)(lVar20 + 0x235) = bVar6;
  *(undefined1 *)(lVar20 + 0x237) = *(undefined1 *)(param_2 + 0x845);
  if (*(char *)(param_2 + 0x459) != '\0') {
    uStack_378 = 0xc;
    local_380 = 0x2c9850;
    uStack_37c = 0;
                    /* try { // try from 009f9174 to 009f917f has its CatchHandler @ 009fa58c */
    FUN_0121c414(&local_220,&local_380);
    local_c0 = 0xe;
    local_c8 = "<urn:uuid:%{}>";
    if (*(int *)(param_2 + 0x468) == 0) {
                    /* try { // try from 009f91b4 to 009f91df has its CatchHandler @ 009fa42c */
      FUN_00bb3fb4(&local_258);
      local_d8 = local_258;
      local_258 = "";
      local_d0 = (undefined4)local_250;
      local_250 = local_250 & 0xffffffff00000000;
      FUN_009fa7f8(&local_168,&local_d8);
    }
    else {
                    /* try { // try from 009f91a0 to 009f91af has its CatchHandler @ 009fa428 */
      FUN_0121c350(&local_168,param_2 + 0x460,0,0x7fffffff);
    }
                    /* try { // try from 009f91e0 to 009f91ef has its CatchHandler @ 009fa578 */
    FUN_00652d10(&local_380,&local_c8,&local_168);
    local_b8 = &DAT_002bc31a;
    if ((undefined4 *)CONCAT44(uStack_37c,local_380) != (undefined4 *)0x0) {
      local_b8 = (undefined4 *)CONCAT44(uStack_37c,local_380);
    }
    local_b0 = uStack_378;
                    /* try { // try from 009f920c to 009f9217 has its CatchHandler @ 009fa568 */
    FUN_0115e1bc(lVar20 + 0x278,&local_220,&local_b8);
    FUN_0121c4d4(&local_380);
    FUN_0121c4d4(&local_168);
    FUN_0121c4d4(&local_220);
    iVar9 = *(int *)(param_2 + 0x478);
    if (iVar9 != 0) {
      lVar20 = *param_1;
      if (*(int *)(lVar20 + 0x1d8) == iVar9) {
        puVar16 = *(undefined4 **)(param_2 + 0x470);
        __s2 = &DAT_002bc31a;
        if (puVar16 != (undefined4 *)0x0) {
          __s2 = puVar16;
        }
        puVar16 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar20 + 0x1d0) != (undefined4 *)0x0) {
          puVar16 = *(undefined4 **)(lVar20 + 0x1d0);
        }
        iVar9 = memcmp(puVar16,__s2,(long)iVar9);
        if (iVar9 == 0) goto LAB_009f928c;
      }
                    /* try { // try from 009f9270 to 009f928b has its CatchHandler @ 009fa690 */
      FUN_009fa8e0(lVar20 + 0x1d0);
      FUN_0121cbc8(*param_1 + 0x1d0,(undefined8 *)(param_2 + 0x470),0,0x7fffffff);
    }
  }
LAB_009f928c:
  if (*(int *)(param_2 + 0x938) != 0 || *(int *)(param_2 + 0x9b0) != 0) {
    lVar20 = *param_1;
    local_380 = 0x2b13ba;
    uStack_37c = 0;
    uStack_378 = 9;
                    /* try { // try from 009f92b4 to 009f92bf has its CatchHandler @ 009fa450 */
    FUN_0121c414(&local_220,&local_380);
    local_e8 = &DAT_0028dd94;
    local_e0 = 4;
                    /* try { // try from 009f92d8 to 009f92e3 has its CatchHandler @ 009fa44c */
    FUN_0115e1bc(lVar20 + 0x278,&local_220,&local_e8);
    FUN_0121c4d4(&local_220);
  }
  if (*(int *)(param_2 + 0x6b8) != 0) {
    lVar20 = *param_1;
    local_380 = 0x2b735c;
    uStack_37c = 0;
    uStack_378 = 0x19;
                    /* try { // try from 009f930c to 009f9317 has its CatchHandler @ 009fa560 */
    FUN_0121c414(&local_220,&local_380);
    local_f0 = *(undefined4 *)(param_2 + 0x6b8);
    local_f8 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x6b0) != (undefined4 *)0x0) {
      local_f8 = *(undefined4 **)(param_2 + 0x6b0);
    }
                    /* try { // try from 009f9334 to 009f933f has its CatchHandler @ 009fa554 */
    FUN_0115e1bc(lVar20 + 0x278,&local_220,&local_f8);
    FUN_0121c4d4(&local_220);
  }
  lVar20 = *param_1;
  *(undefined1 *)(lVar20 + 0x2c8) = *(undefined1 *)(param_2 + 0x6a9);
  *(undefined1 *)(lVar20 + 0x2c9) = *(undefined1 *)(param_2 + 0x6c0);
  uStack_378 = *(undefined4 *)(param_2 + 0x6d0);
  local_380 = (uint)*(undefined8 *)(param_2 + 0x6c8);
  uStack_37c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x6c8) >> 0x20);
                    /* try { // try from 009f9370 to 009f93f3 has its CatchHandler @ 009fa690 */
  FUN_009ff89c(lVar20 + 0x2a8,&local_380);
  if (*(int *)(param_2 + 0x6d8) != 0) {
    *(int *)(*param_1 + 0x2b8) = *(int *)(param_2 + 0x6d8);
  }
  if (*(int *)(param_2 + 0x6dc) != 0) {
    *(int *)(*param_1 + 700) = *(int *)(param_2 + 0x6dc);
  }
  if (*(int *)(param_2 + 0x6e0) != 0) {
    *(int *)(*param_1 + 0x2c0) = *(int *)(param_2 + 0x6e0);
  }
  lVar20 = *param_1;
  if (*(int *)(param_2 + 0x6e4) != 0) {
    *(int *)(lVar20 + 0x2c4) = *(int *)(param_2 + 0x6e4);
  }
  uStack_378 = *(undefined4 *)(param_2 + 0x6f0);
  local_380 = (uint)*(undefined8 *)(param_2 + 0x6e8);
  uStack_37c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x6e8) >> 0x20);
  FUN_009ffbd4(lVar20 + 0x288,&local_380);
  uStack_378 = *(undefined4 *)(param_2 + 0x700);
  local_380 = (uint)*(undefined8 *)(param_2 + 0x6f8);
  uStack_37c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x6f8) >> 0x20);
  FUN_009ffbd4(*param_1 + 0x298,&local_380);
  if (*(int *)(*param_1 + 0x58) == 0) {
    uStack_378 = 0;
    local_118 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 009f940c to 009f9447 has its CatchHandler @ 009fa688 */
    FUN_00e0d174(&local_118,*param_1 + 0x50,0);
    uStack_378 = local_110;
  }
  local_380 = (uint)local_118;
  uStack_37c = (undefined4)((ulong)local_118 >> 0x20);
  local_118 = (undefined4 *)0x0;
  local_110 = 0;
  FUN_0121c414(auStack_108,&local_380);
                    /* try { // try from 009f944c to 009f945b has its CatchHandler @ 009fa628 */
  FUN_0121c350(&local_128,param_2 + 0x1c8,0,0x7fffffff);
  if (local_120 == 6) {
    piVar21 = &DAT_002bc31a;
    if (local_128 != (int *)0x0) {
      piVar21 = local_128;
    }
    if (*piVar21 != 0x74617473 || (short)piVar21[1] != 0x6369) goto LAB_009f9498;
    if (*(int *)(param_2 + 600) == 0) {
      local_218 = 0x14;
      local_220 = "192.168.100.100:7777";
      FUN_0121c414(&local_168,&local_220);
    }
    else {
                    /* try { // try from 009f94d4 to 009f9507 has its CatchHandler @ 009fa40c */
      FUN_0121c350(&local_168,param_2 + 0x250,0,0x7fffffff);
    }
    local_138 = &DAT_002bc31a;
    if ((undefined4 *)CONCAT44(uStack_164,local_168) != (undefined4 *)0x0) {
      local_138 = (undefined4 *)CONCAT44(uStack_164,local_168);
    }
    local_130 = local_160;
                    /* try { // try from 009f9520 to 009f952f has its CatchHandler @ 009fa3fc */
    FUN_010a4c58(&local_380,&local_138,0);
    FUN_0121c4d4(&local_168);
    local_148 = &DAT_002bc31a;
    local_140 = 0;
                    /* try { // try from 009f9540 to 009f954f has its CatchHandler @ 009fa3e0 */
    FUN_010bbbe0(&local_220,&local_380,&local_148);
    FUN_0121cd54(*param_1 + 0x1b0,&local_220,0,0x7fffffff);
    FUN_0121c4d4(&local_220);
    if (sStack_35c == 0) {
      local_218 = 0;
      local_220 = "";
    }
    else {
      local_15c = 0;
      uStack_164 = 0;
      local_160 = 0;
      uStack_156 = 0;
      uStack_154 = 0;
      local_168 = 1;
                    /* try { // try from 009f9594 to 009f959f has its CatchHandler @ 009fa3c4 */
      FUN_0104f968(&local_168,sStack_35c);
      local_220 = (char *)((ulong)&local_168 | 4);
      local_218 = local_168 + -1;
    }
                    /* try { // try from 009f95cc to 009f95d3 has its CatchHandler @ 009fa3dc */
    FUN_0121cc9c(*param_1 + 0x1c0,&local_220);
    FUN_0121c4d4(&uStack_358);
    FUN_0121c4d4(&local_380);
    iVar9 = *(int *)(param_2 + 0x140);
    if (iVar9 == 0) goto LAB_009f95f0;
LAB_009f94a0:
    local_188 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x138) != (undefined4 *)0x0) {
      local_188 = *(undefined4 **)(param_2 + 0x138);
    }
                    /* try { // try from 009f94bc to 009f94c3 has its CatchHandler @ 009fa6a0 */
    local_180 = iVar9;
    FUN_010a3c6c(*param_1 + 0xe4,&local_188);
  }
  else {
LAB_009f9498:
    iVar9 = *(int *)(param_2 + 0x140);
    if (iVar9 != 0) goto LAB_009f94a0;
LAB_009f95f0:
    if (*(int *)(param_2 + 0x1dc) != 3) {
      pbVar3 = (byte *)&DAT_002bc31a;
      if (*(byte **)(param_2 + 0x1e8) != (byte *)0x0) {
        pbVar3 = *(byte **)(param_2 + 0x1e8);
      }
      if (*(int *)(param_2 + 0x1f0) == 3) {
        bVar7 = pbVar3[2];
        uVar14 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar14 = (uint)bVar7;
        }
        if (uVar14 == 0x70) {
          bVar7 = pbVar3[1];
          uVar14 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar14 = (uint)bVar7;
          }
          if (uVar14 == 100) {
            bVar7 = *pbVar3;
            uVar14 = bVar7 | 0x20;
            if (0x19 < bVar7 - 0x41) {
              uVar14 = (uint)bVar7;
            }
            if (uVar14 == 0x75) {
              local_170 = *(undefined4 *)(param_2 + 0xab0);
              local_178 = &DAT_002bc31a;
              if (*(undefined4 **)(param_2 + 0xaa8) != (undefined4 *)0x0) {
                local_178 = *(undefined4 **)(param_2 + 0xaa8);
              }
                    /* try { // try from 009f9680 to 009f968b has its CatchHandler @ 009fa6a0 */
              uVar8 = FUN_009fa950(param_2,&local_178);
              *(undefined2 *)(*param_1 + 0xe4) = uVar8;
            }
          }
        }
      }
    }
  }
  lVar20 = *param_1;
  local_380 = 0x2bc31a;
  uStack_37c = 0;
  uStack_378 = 0;
  *(undefined1 *)(lVar20 + 0x236) = *(undefined1 *)(param_2 + 0x21c);
                    /* try { // try from 009f96ac to 009f96b3 has its CatchHandler @ 009fa624 */
  FUN_0121cc9c(lVar20 + 0x130,&local_380);
  local_380 = 0x2bc31a;
  uStack_37c = 0;
  uStack_378 = 0;
                    /* try { // try from 009f96c4 to 009f96cb has its CatchHandler @ 009fa620 */
  FUN_0121cc9c(*param_1 + 0x160,&local_380);
  local_380 = 0x2bc31a;
  uStack_37c = 0;
  uStack_378 = 0;
                    /* try { // try from 009f96dc to 009f96e3 has its CatchHandler @ 009fa61c */
  FUN_0121cc9c(*param_1 + 0x150,&local_380);
  local_380 = 0x2bc31a;
  uStack_37c = 0;
  uStack_378 = 0;
                    /* try { // try from 009f96f4 to 009f96fb has its CatchHandler @ 009fa618 */
  FUN_0121cc9c(*param_1 + 0x140,&local_380);
  lVar20 = *param_1;
  *(undefined1 *)(lVar20 + 0x300) = *(undefined1 *)(param_2 + 0x810);
                    /* try { // try from 009f9710 to 009f9733 has its CatchHandler @ 009fa6a0 */
  FUN_0121cbc8(lVar20 + 0x180,param_2 + 0x858,0,0x7fffffff);
  FUN_0121cbc8(*param_1 + 0x170,param_2 + 0x848,0,0x7fffffff);
  local_190 = 10;
  local_198 = "escapeHash";
                    /* try { // try from 009f9748 to 009f9753 has its CatchHandler @ 009fa614 */
  bVar7 = FUN_009f2f44(param_2,&local_198);
  *(byte *)(*param_1 + 0x68) = ~bVar7 & 1;
  if (*(int *)(param_2 + 0x228) == 0) goto LAB_009f9dd8;
  puVar12 = (undefined8 *)(param_2 + 0x1e8);
  if (*(char *)(param_2 + 0x708) != '\0') {
    puVar12 = (undefined8 *)(param_2 + 0x748);
  }
  if (*(int *)(puVar12 + 1) == 3) {
    psVar4 = (short *)&DAT_002bc31a;
    if ((short *)*puVar12 != (short *)0x0) {
      psVar4 = (short *)*puVar12;
    }
    if (*psVar4 != 0x6c74 || (char)psVar4[1] != 's') goto LAB_009f97b8;
    uStack_378 = 4;
    local_380 = 0x27ed85;
  }
  else {
LAB_009f97b8:
    uStack_378 = 3;
    local_380 = 0x2b9d9f;
  }
  uStack_37c = 0;
                    /* try { // try from 009f97cc to 009f97d7 has its CatchHandler @ 009fa550 */
  FUN_0121c414(&local_1a8,&local_380);
  local_218 = 3;
  local_220 = "Uri";
                    /* try { // try from 009f97ec to 009f97f3 has its CatchHandler @ 009fa548 */
  local_258 = (char *)FUN_0121b4a8(&local_220);
                    /* try { // try from 009f97f8 to 009f9803 has its CatchHandler @ 009fa514 */
  FUN_0122c578(&local_380,&local_258);
  if (*(int *)(local_258 + -4) != 0) {
    pcVar19 = local_258 + -8;
    iVar9 = FUN_013a0a00(0xffffffff,pcVar19);
    if (iVar9 == 1) {
      operator_delete__(pcVar19);
    }
  }
  local_1b0 = 6;
  local_1b8 = "scheme";
                    /* try { // try from 009f984c to 009f987b has its CatchHandler @ 009fa680 */
  lVar20 = FUN_008ad5b4(&uStack_360,&local_1b8);
  local_220 = "";
  if (local_1a8 != (char *)0x0) {
    local_220 = local_1a8;
  }
  local_218 = local_1a0;
  uVar15 = FUN_0121b4a8(&local_220);
  lVar17 = *(long *)(lVar20 + 8);
  *(undefined8 *)(lVar20 + 8) = uVar15;
  lVar20 = param_2 + 0x220;
  if (*(int *)(lVar17 + -4) != 0) {
    pvVar10 = (void *)(lVar17 + -8);
    iVar9 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar9 == 1) {
      operator_delete__(pvVar10);
    }
  }
  if (*(int *)(param_2 + 0x228) < 4) {
LAB_009f98dc:
                    /* try { // try from 009f98dc to 009f98ef has its CatchHandler @ 009fa50c */
    FUN_0121c350(&local_258,lVar20,0,0x7fffffff);
  }
  else {
    piVar21 = &DAT_002bc31a;
    if (*(int **)(param_2 + 0x220) != (int *)0x0) {
      piVar21 = *(int **)(param_2 + 0x220);
    }
    if (*piVar21 != 0x3a6c6574) goto LAB_009f98dc;
                    /* try { // try from 009f9b1c to 009f9b2f has its CatchHandler @ 009fa50c */
    FUN_0121c350(&local_258,lVar20,4,0x7fffffff);
  }
  local_1c0 = 4;
  local_1c8 = &DAT_002ab026;
                    /* try { // try from 009f9904 to 009f9933 has its CatchHandler @ 009fa674 */
  lVar17 = FUN_008ad5b4(&uStack_360,&local_1c8);
  local_220 = "";
  if (local_258 != (char *)0x0) {
    local_220 = local_258;
  }
  local_218 = (undefined4)local_250;
  uVar15 = FUN_0121b4a8(&local_220);
  lVar18 = *(long *)(lVar17 + 8);
  *(undefined8 *)(lVar17 + 8) = uVar15;
  if (*(int *)(lVar18 + -4) != 0) {
    pvVar10 = (void *)(lVar18 + -8);
    iVar9 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar9 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_258);
  local_1d0 = 4;
  local_1d8 = &DAT_0029e439;
                    /* try { // try from 009f9980 to 009f99af has its CatchHandler @ 009fa66c */
  lVar17 = FUN_008ad5b4(&uStack_360,&local_1d8);
  local_218 = *(int *)(param_2 + 0xb0);
  local_220 = "";
  if (*(char **)(param_2 + 0xa8) != (char *)0x0) {
    local_220 = *(char **)(param_2 + 0xa8);
  }
  uVar15 = FUN_0121b4a8(&local_220);
  lVar18 = *(long *)(lVar17 + 8);
  *(undefined8 *)(lVar17 + 8) = uVar15;
  if (*(int *)(lVar18 + -4) != 0) {
    pvVar10 = (void *)(lVar18 + -8);
    iVar9 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar9 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_1e8 = (int *)local_1dc;
  local_1e0 = 0;
  local_1dc[0] = 0;
  if (*(int *)(param_2 + 0x228) < 4) {
LAB_009f9a18:
                    /* try { // try from 009f9a18 to 009f9a1f has its CatchHandler @ 009fa490 */
    FUN_0110d114(auStack_1f0);
                    /* try { // try from 009f9a20 to 009f9a27 has its CatchHandler @ 009fa488 */
    FUN_0122c3b8(&local_220);
    local_250 = CONCAT44(local_250._4_4_,4);
    local_258 = "From";
                    /* try { // try from 009f9a3c to 009f9a47 has its CatchHandler @ 009fa484 */
    FUN_0121c414(auStack_230,&local_258);
                    /* try { // try from 009f9a48 to 009f9a5b has its CatchHandler @ 009fa47c */
    FUN_0121c350(auStack_240,lVar20,0,0x7fffffff);
                    /* try { // try from 009f9a5c to 009f9a87 has its CatchHandler @ 009fa5d0 */
    uVar11 = FUN_01110b20(auStack_1f0,&local_220,auStack_230,auStack_240);
    if ((uVar11 & 1) == 0) {
                    /* try { // try from 009f9a8c to 009f9a9f has its CatchHandler @ 009fa424 */
      FUN_0121c350(auStack_268,lVar20,0,0x7fffffff);
                    /* try { // try from 009f9aa0 to 009f9aab has its CatchHandler @ 009fa414 */
      FUN_010832b0(&local_258,auStack_268);
      FUN_0121c4d4(auStack_268);
      if ((int)local_258 == 1) {
                    /* try { // try from 009f9ac8 to 009f9ad7 has its CatchHandler @ 009fa3c8 */
        FUN_0121cbc8(&local_1e8,&local_250,0,0x7fffffff);
        if (((char)*local_1e8 == '+') || (7 < local_1e0)) {
          local_70 = 4;
          local_78 = (int *)&DAT_002c04fc;
                    /* try { // try from 009f9b60 to 009f9b6b has its CatchHandler @ 009fa3ac */
          FUN_0121c414(auStack_288,&local_78);
          local_78 = &DAT_002bc31a;
          if (local_1e8 != (int *)0x0) {
            local_78 = local_1e8;
          }
          local_70 = local_1e0;
                    /* try { // try from 009f9b84 to 009f9b8f has its CatchHandler @ 009fa39c */
          FUN_0121d03c(auStack_288,&local_78);
          local_278 = local_26c;
          local_270 = 0;
          local_26c[0] = 0;
          FUN_0121c688(&local_278,auStack_288);
          FUN_0121cd54(&local_1e8,&local_278,0,0x7fffffff);
          FUN_0121c4d4(&local_278);
          FUN_0121c4d4(auStack_288);
        }
        else {
          local_78 = &DAT_002bc31a;
          local_70 = 0;
                    /* try { // try from 009f9afc to 009f9b07 has its CatchHandler @ 009fa3b0 */
          FUN_0121cc9c(&local_1e8,&local_78);
        }
      }
      FUN_0121c4d4(&local_250);
    }
    else {
      FUN_0121cbc8(&local_1e8,lVar20,0,0x7fffffff);
    }
    FUN_0121c4d4(auStack_240);
    FUN_0121c4d4(auStack_230);
    FUN_0122c6f4(&local_220);
  }
  else {
    piVar21 = &DAT_002bc31a;
    if (*(int **)(param_2 + 0x220) != (int *)0x0) {
      piVar21 = *(int **)(param_2 + 0x220);
    }
    if (*piVar21 != 0x3a6c6574) goto LAB_009f9a18;
                    /* try { // try from 009f9b34 to 009f9b47 has its CatchHandler @ 009fa3bc */
    FUN_0121cbc8(&local_1e8,lVar20,0,0x7fffffff);
  }
  local_250 = CONCAT44(local_250._4_4_,7);
  local_258 = "Contact";
                    /* try { // try from 009f9c0c to 009f9c13 has its CatchHandler @ 009fa504 */
  local_78 = (int *)FUN_0121b4a8(&local_258);
                    /* try { // try from 009f9c18 to 009f9c23 has its CatchHandler @ 009fa4d0 */
  FUN_0122c578(&local_220,&local_78);
  if (local_78[-1] != 0) {
    piVar21 = local_78 + -2;
    iVar9 = FUN_013a0a00(0xffffffff,piVar21);
    if (iVar9 == 1) {
      operator_delete__(piVar21);
    }
  }
  if (*(int *)(param_2 + 0x70) != 0) {
    local_290 = 0xc;
    local_298 = "display-name";
                    /* try { // try from 009f9c74 to 009f9c9f has its CatchHandler @ 009fa5e8 */
    lVar20 = FUN_008ad5b4(auStack_200,&local_298);
    local_258 = "";
    if (*(char **)(param_2 + 0x68) != (char *)0x0) {
      local_258 = *(char **)(param_2 + 0x68);
    }
    local_250 = CONCAT44(local_250._4_4_,*(undefined4 *)(param_2 + 0x70));
    uVar15 = FUN_0121b4a8(&local_258);
    lVar17 = *(long *)(lVar20 + 8);
    *(undefined8 *)(lVar20 + 8) = uVar15;
    if (*(int *)(lVar17 + -4) != 0) {
      pvVar10 = (void *)(lVar17 + -8);
      iVar9 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar9 == 1) {
        operator_delete__(pvVar10);
      }
    }
  }
                    /* try { // try from 009f9cd8 to 009f9d5f has its CatchHandler @ 009fa5cc */
  FUN_0122b374(auStack_210,&local_380);
  piVar21 = &DAT_002bc31a;
  if (*(int **)(param_2 + 0x230) != (int *)0x0) {
    piVar21 = *(int **)(param_2 + 0x230);
  }
  if (*(int *)(param_2 + 0x238) == 4) {
    if (*piVar21 == 0x64697072) {
      if (local_1e0 == 0) {
LAB_009fa1cc:
        local_2a0 = 6;
        local_2a8 = "Params";
                    /* try { // try from 009fa1e0 to 009fa1eb has its CatchHandler @ 009fa398 */
        lVar20 = FUN_0081a9b4(auStack_210,&local_2a8);
        local_2b8 = "privacy";
        local_2b0 = 7;
                    /* try { // try from 009fa204 to 009fa22b has its CatchHandler @ 009fa3b8 */
        lVar20 = FUN_008ad5b4(lVar20 + 0x20,&local_2b8);
        local_258 = "off";
        local_250 = CONCAT44(local_250._4_4_,3);
        uVar15 = FUN_0121b4a8(&local_258);
        lVar17 = *(long *)(lVar20 + 8);
        *(undefined8 *)(lVar20 + 8) = uVar15;
        if (*(int *)(lVar17 + -4) != 0) {
          pvVar10 = (void *)(lVar17 + -8);
          iVar9 = FUN_013a0a00(0xffffffff,pvVar10);
          if (iVar9 == 1) {
            operator_delete__(pvVar10);
          }
        }
        local_2c8 = "Params";
        local_2c0 = 6;
                    /* try { // try from 009fa268 to 009fa273 has its CatchHandler @ 009fa394 */
        lVar20 = FUN_0081a9b4(auStack_210,&local_2c8);
        local_2d0 = 6;
        local_2d8 = "screen";
                    /* try { // try from 009fa288 to 009fa2af has its CatchHandler @ 009fa3b4 */
        lVar20 = FUN_008ad5b4(lVar20 + 0x20,&local_2d8);
        local_258 = "no";
        local_250 = CONCAT44(local_250._4_4_,2);
        uVar15 = FUN_0121b4a8(&local_258);
        lVar17 = *(long *)(lVar20 + 8);
        *(undefined8 *)(lVar20 + 8) = uVar15;
        if (*(int *)(lVar17 + -4) != 0) {
          pvVar10 = (void *)(lVar17 + -8);
          iVar9 = FUN_013a0a00(0xffffffff,pvVar10);
          if (iVar9 == 1) {
            operator_delete__(pvVar10);
          }
        }
        local_258 = (char *)((long)&local_250 + 4);
        local_250 = 0;
                    /* try { // try from 009fa2f4 to 009fa2ff has its CatchHandler @ 009fa384 */
        FUN_0110a214(&local_258,&local_220,*param_1 + 0x68);
        lVar20 = *param_1 + 0x140;
LAB_009fa360:
        FUN_0121cd54(lVar20,&local_258,0,0x7fffffff);
        FUN_0121c4d4(&local_258);
      }
      else {
        if (3 < local_1e0) {
          piVar21 = &DAT_002bc31a;
          if (local_1e8 != (int *)0x0) {
            piVar21 = local_1e8;
          }
          if (*piVar21 == 0x3a6c6574) goto LAB_009fa1cc;
        }
        FUN_0121cbc8(*param_1 + 0x140,&local_1e8,0,0x7fffffff);
      }
      goto LAB_009f9db8;
    }
LAB_009f9d78:
    local_2e8 = &DAT_002ab026;
    local_2e0 = 4;
                    /* try { // try from 009f9d84 to 009f9db7 has its CatchHandler @ 009fa5ec */
    lVar20 = FUN_008ad5b4(&uStack_360,&local_2e8);
    pcVar19 = *(char **)(lVar20 + 8);
    local_258 = "";
    if (pcVar19 != (char *)0x0) {
      local_258 = pcVar19;
    }
    local_250 = CONCAT44(local_250._4_4_,*(undefined4 *)(pcVar19 + -4));
    FUN_0121cc9c(*param_1 + 0x130,&local_258);
  }
  else {
    if (*(int *)(param_2 + 0x238) != 3) goto LAB_009f9d78;
    if ((short)*piVar21 == 0x7070 && *(char *)((long)piVar21 + 2) == 'i') {
      if (local_1e0 == 0) {
        local_258 = (char *)((long)&local_250 + 4);
        local_250 = 0;
                    /* try { // try from 009fa320 to 009fa32b has its CatchHandler @ 009fa380 */
        FUN_0110a214(&local_258,&local_220,*param_1 + 0x68);
        lVar20 = *param_1 + 0x160;
        goto LAB_009fa360;
      }
                    /* try { // try from 009fa174 to 009fa1c7 has its CatchHandler @ 009fa5cc */
      FUN_0121cbc8(*param_1 + 0x160,&local_1e8,0,0x7fffffff);
    }
    else {
      if ((short)*piVar21 != 0x6170 || *(char *)((long)piVar21 + 2) != 'i') goto LAB_009f9d78;
      if (local_1e0 == 0) {
        local_258 = (char *)((long)&local_250 + 4);
        local_250 = 0;
                    /* try { // try from 009fa34c to 009fa357 has its CatchHandler @ 009fa37c */
        FUN_0110a214(&local_258,&local_220,*param_1 + 0x68);
        lVar20 = *param_1 + 0x150;
        goto LAB_009fa360;
      }
      FUN_0121cbc8(*param_1 + 0x150,&local_1e8,0,0x7fffffff);
    }
  }
LAB_009f9db8:
  FUN_0122c6f4(&local_220);
  FUN_0121c4d4(&local_1e8);
  FUN_0122c6f4(&local_380);
  FUN_0121c4d4(&local_1a8);
LAB_009f9dd8:
  if (*(int *)(param_2 + 0xa18) != 0) {
    local_2f8 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0xa10) != (undefined4 *)0x0) {
      local_2f8 = *(undefined4 **)(param_2 + 0xa10);
    }
                    /* try { // try from 009f9dfc to 009f9e7f has its CatchHandler @ 009fa6a0 */
    local_2f0 = *(int *)(param_2 + 0xa18);
    FUN_009faafc(&local_2f8,*param_1 + 0x244);
  }
  if (*(int *)(param_2 + 0xa28) != 0) {
    local_308 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0xa20) != (undefined4 *)0x0) {
      local_308 = *(undefined4 **)(param_2 + 0xa20);
    }
    local_300 = *(int *)(param_2 + 0xa28);
    FUN_009fad18(&local_308,*param_1 + 0x25c);
  }
  uVar14 = *(uint *)(param_2 + 0x1088);
  lVar20 = *param_1;
  if (uVar14 != 2) {
    uVar14 = (uint)(uVar14 == 1);
  }
  *(uint *)(lVar20 + 0x60) = uVar14;
  FUN_0121cbc8(lVar20 + 0x2e0,param_2 + 0x10a0,0,0x7fffffff);
  FUN_0121cbc8(*param_1 + 0x2d0,param_2 + 0x1090,0,0x7fffffff);
  lVar20 = *param_1;
  *(undefined4 *)(lVar20 + 0x2f0) = *(undefined4 *)(param_2 + 0x10b0);
  *(undefined1 *)(lVar20 + 0x2f4) = *(undefined1 *)(param_2 + 0x10b4);
  if (*(char *)(lVar20 + 0x235) != '\0') {
                    /* try { // try from 009f9ea4 to 009f9eb3 has its CatchHandler @ 009fa4cc */
    FUN_009f497c(&local_380,param_2);
    lVar20 = *param_1;
                    /* try { // try from 009f9ec0 to 009f9ef3 has its CatchHandler @ 009fa65c */
    FUN_0121cbc8(lVar20 + 0x80,&uStack_378,0,0x7fffffff);
    *(ulong *)(lVar20 + 0x98) = CONCAT26(uStack_35a,CONCAT24(sStack_35c,uStack_360));
    *(ulong *)(lVar20 + 0x90) = CONCAT26(uStack_362,CONCAT42(uStack_366,uStack_368));
    *(ulong *)(lVar20 + 0x9e) = CONCAT62(uStack_358,uStack_35a);
    FUN_0121cbc8(lVar20 + 0xa8,auStack_350,0,0x7fffffff);
    FUN_00d9f44c(&local_380);
    lVar20 = *param_1;
  }
  *(undefined4 *)(lVar20 + 0x274) = *(undefined4 *)(param_2 + 0x304);
  *(undefined1 *)(lVar20 + 0xb8) = *(undefined1 *)(param_2 + 0x158);
  *(undefined1 *)(lVar20 + 0x108) = *(undefined1 *)(param_2 + 0x4bd);
  *(undefined2 *)(lVar20 + 0x109) = *(undefined2 *)(param_2 + 0x4be);
  *(undefined1 *)(lVar20 + 0x10b) = *(undefined1 *)(param_2 + 0x1028);
  *(undefined4 *)(lVar20 + 0x2fc) = *(undefined4 *)(param_2 + 0xa6c);
  if (*(int *)(param_2 + 0x3e0) == 1) {
    uStack_378 = 0xf;
    local_380 = 0x29658f;
    uStack_37c = 0;
                    /* try { // try from 009f9f54 to 009f9f5f has its CatchHandler @ 009fa448 */
    FUN_0121c414(&local_220,&local_380);
    local_390 = 
    "urn%3Aurn-7%3A3gpp-service.ims.icsi.oma.cpm.msg,urn%3Aurn-7%3A3gpp-service.ims.icsi.oma.cpm.largemsg,urn%3Aurn-7%3A3gpp-service.ims.icsi.mmtel"
    ;
    local_388 = 0x8e;
                    /* try { // try from 009f9f78 to 009f9f83 has its CatchHandler @ 009fa438 */
    FUN_0115e1bc(lVar20 + 0x278,&local_220,&local_390);
    FUN_0121c4d4(&local_220);
    lVar20 = *param_1;
    local_380 = 0x2a8282;
    uStack_37c = 0;
    uStack_378 = 0xf;
                    /* try { // try from 009f9fa4 to 009f9faf has its CatchHandler @ 009fa434 */
    FUN_0121c414(&local_220,&local_380);
    local_3a0 = 
    "urn%3Aurn-7%3A3gpp-application.ims.iari.gsma-is,urn%3Aurn-7%3A3gpp-application.ims.iari.rcse.im,urn%3Aurn-7%3A3gpp-application.ims.iari.rcse.ft,urn%3Aurn-7%3A3gpp-application.ims.iari.rcse.sp,urn%3Aurn-7%3A3gpp-application.ims.iari.rcse.dp"
    ;
    local_398 = 0xef;
                    /* try { // try from 009f9fc8 to 009f9fd3 has its CatchHandler @ 009fa430 */
    FUN_0115e1bc(lVar20 + 0x278,&local_220,&local_3a0);
    FUN_0121c4d4(&local_220);
    lVar20 = *param_1;
  }
                    /* try { // try from 009f9fe4 to 009f9fff has its CatchHandler @ 009fa6a0 */
  FUN_009f6538(param_2,lVar20 + 0x308);
  if (*(int *)(param_2 + 0x410) != 0) {
    lVar20 = *param_1;
    puVar12 = operator_new(0x18);
    *puVar12 = 0;
    puVar12[1] = 0;
    *(undefined1 *)(puVar12 + 2) = 0;
    puVar22 = *(undefined8 **)(lVar20 + 0x700);
    *(undefined8 **)(lVar20 + 0x700) = puVar12;
    if ((puVar22 != puVar12) && (puVar22 != (undefined8 *)0x0)) {
      FUN_00a014f8(puVar22);
      operator_delete(puVar22);
    }
    cVar5 = *(char *)(param_2 + 0x418);
    lVar20 = param_2 + 0x430;
    if (cVar5 != '\0') {
      lVar20 = param_2 + 0x98;
    }
    local_380._0_1_ = 1;
                    /* try { // try from 009fa050 to 009fa063 has its CatchHandler @ 009fa4c8 */
    FUN_0121c350(&uStack_378,param_2 + 0x408,0,0x7fffffff);
    lVar17 = param_2 + 0x420;
    if (cVar5 != '\0') {
      lVar17 = lVar13;
    }
                    /* try { // try from 009fa074 to 009fa083 has its CatchHandler @ 009fa4b8 */
    FUN_0121c350(&uStack_368,lVar17,0,0x7fffffff);
                    /* try { // try from 009fa08c to 009fa09f has its CatchHandler @ 009fa4a8 */
    FUN_0121c350(&uStack_358,lVar20,0,0x7fffffff);
    lVar13 = *(long *)(*param_1 + 0x700);
    local_380 = CONCAT31(local_380._1_3_,*(undefined1 *)(param_2 + 0x440)) ^ 1;
    if (*(int *)(lVar13 + 8) == *(int *)(lVar13 + 0xc)) {
                    /* try { // try from 009fa0c0 to 009fa0db has its CatchHandler @ 009fa498 */
      FUN_00a01e7c(lVar13,*(int *)(lVar13 + 8),0,&local_380,1);
    }
    else {
      FUN_00a01db0(lVar13,&local_380);
    }
    FUN_0121c4d4(&uStack_358);
    FUN_0121c4d4(&uStack_368);
    FUN_0121c4d4(&uStack_378);
  }
  lVar13 = *param_1;
  *(undefined1 *)(lVar13 + 0x23a) = *(undefined1 *)(param_2 + 0x102a);
  *(undefined2 *)(lVar13 + 0x23b) = *(undefined2 *)(param_2 + 0x102b);
  *(undefined1 *)(lVar13 + 0x23d) = *(undefined1 *)(param_2 + 0x104c);
  *(undefined2 *)(lVar13 + 0x23e) = *(undefined2 *)(param_2 + 0x104d);
  *(undefined1 *)(lVar13 + 0x241) = *(undefined1 *)(param_2 + 0x104f);
  *(undefined2 *)(lVar13 + 0x242) = *(undefined2 *)(param_2 + 0x104a);
  FUN_0121c4d4(&local_128);
  FUN_0121c4d4(auStack_108);
  FUN_0121c4d4(&local_88);
  return;
}

