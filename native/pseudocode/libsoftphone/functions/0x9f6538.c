// rea decompile_all
// name: FUN_009f6538
// address: 0x9f6538
// body: available
// range: 0x9f6538-0x9f894b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f6538(long param_1,long param_2)

{
  undefined1 auVar1 [8];
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined1 uVar9;
  int iVar10;
  void *pvVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 *local_390;
  int local_388;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  long *local_2a0;
  undefined4 local_298;
  undefined1 auStack_290 [16];
  long *local_280;
  undefined1 local_278 [8];
  undefined2 local_270;
  long *local_268;
  undefined4 local_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  long *local_238;
  undefined4 local_230;
  undefined1 auStack_228 [16];
  long *local_218;
  undefined1 local_210 [8];
  undefined2 local_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  long *local_1b0;
  undefined1 local_1a8 [8];
  undefined2 local_1a0;
  void *local_198;
  undefined8 local_190;
  void *local_188;
  undefined8 local_180;
  long *local_178;
  undefined8 local_170;
  undefined4 *local_168;
  undefined4 local_160;
  undefined4 *local_158;
  undefined4 local_150;
  undefined4 *local_148;
  undefined4 local_140;
  undefined4 *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  undefined4 *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  long *local_88;
  int local_80;
  long *local_78;
  undefined4 local_70;
  
  FUN_0121cbc8(param_2 + 0x10,param_1 + 0x58,0,0x7fffffff);
  FUN_0121cbc8(param_2,param_1 + 0x58,0,0x7fffffff);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x198);
  *(undefined1 *)(param_2 + 0x2d) = *(undefined1 *)(param_1 + 0x4bb);
  *(undefined1 *)(param_2 + 0x2c) = *(undefined1 *)(param_1 + 0x4bc);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0xa70);
  iVar3 = *(int *)(param_1 + 0x208);
  puVar7 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x200) != (undefined4 *)0x0) {
    puVar7 = *(undefined4 **)(param_1 + 0x200);
  }
  iVar10 = iVar3 + -7;
  if (iVar3 < 7) {
LAB_009f65cc:
    iVar10 = iVar3;
  }
  else {
    uVar15 = 7;
    do {
      uVar14 = (long)(int)uVar15 - 1;
      if (*(char *)((long)puVar7 + (long)(int)uVar14 + (long)iVar10) !=
          "incoming calls global"[(long)(int)uVar15 + 0x15]) {
        if (iVar10 == 0) goto LAB_009f65cc;
        iVar10 = iVar10 + -1;
        uVar14 = 7;
      }
      uVar15 = uVar14 & 0xffffffff;
    } while ((int)uVar14 != 0);
  }
  *(bool *)(param_2 + 0x290) = iVar10 != iVar3;
  *(undefined2 *)(param_2 + 0x291) = *(undefined2 *)(param_1 + 0x568);
  *(undefined4 *)(param_2 + 0x294) = *(undefined4 *)(param_1 + 0x56c);
  FUN_00a07e5c(&local_218,param_1 + 0x920);
  auVar1 = local_210;
  plVar13 = local_218;
  if ((long **)(param_2 + 0x298) != &local_218) {
    local_218 = (long *)0x0;
    local_210 = (undefined1  [8])0x0;
    local_1b0 = *(long **)(param_2 + 0x298);
    local_1a8 = *(undefined1 (*) [8])(param_2 + 0x2a0);
    *(long **)(param_2 + 0x298) = plVar13;
    *(undefined1 (*) [8])(param_2 + 0x2a0) = auVar1;
    FUN_007afbf8(&local_1b0);
  }
  FUN_007afbf8(&local_218);
  FUN_00a07e5c(&local_218,param_1 + 0x998);
  auVar1 = local_210;
  plVar13 = local_218;
  if ((long **)(param_2 + 0x348) != &local_218) {
    local_218 = (long *)0x0;
    local_210 = (undefined1  [8])0x0;
    local_1b0 = *(long **)(param_2 + 0x348);
    local_1a8 = *(undefined1 (*) [8])(param_2 + 0x350);
    *(long **)(param_2 + 0x348) = plVar13;
    *(undefined1 (*) [8])(param_2 + 0x350) = auVar1;
    FUN_007afbf8(&local_1b0);
  }
  FUN_007afbf8(&local_218);
  FUN_00a08054(&local_218,param_1 + 0x930);
  auVar1 = local_210;
  plVar13 = local_218;
  if ((long **)(param_2 + 0x2a8) != &local_218) {
    local_218 = (long *)0x0;
    local_210 = (undefined1  [8])0x0;
    local_1b0 = *(long **)(param_2 + 0x2a8);
    local_1a8 = *(undefined1 (*) [8])(param_2 + 0x2b0);
    *(long **)(param_2 + 0x2a8) = plVar13;
    *(undefined1 (*) [8])(param_2 + 0x2b0) = auVar1;
    FUN_007afbf8(&local_1b0);
  }
  FUN_007afbf8(&local_218);
  FUN_00a08054(&local_218,param_1 + 0x9a8);
  auVar1 = local_210;
  plVar13 = local_218;
  if ((long **)(param_2 + 0x358) != &local_218) {
    local_218 = (long *)0x0;
    local_210 = (undefined1  [8])0x0;
    local_1b0 = *(long **)(param_2 + 0x358);
    local_1a8 = *(undefined1 (*) [8])(param_2 + 0x360);
    *(long **)(param_2 + 0x358) = plVar13;
    *(undefined1 (*) [8])(param_2 + 0x360) = auVar1;
    FUN_007afbf8(&local_1b0);
  }
  FUN_007afbf8(&local_218);
  FUN_009fafa0(param_1,param_2);
  *(undefined1 *)(param_2 + 0x340) = *(undefined1 *)(param_1 + 0x945);
  lVar8 = DAT_014693a0;
  *(undefined1 *)(param_2 + 0x3f0) = *(undefined1 *)(param_1 + 0x9bd);
  (**(code **)(*(long *)(*(long *)(lVar8 + 0x130) + 0x1800) + 0x18))
            (&local_1b0,*(long *)(lVar8 + 0x130) + 0x1800);
  iVar3 = FUN_009cbc30(&local_1b0);
  if (iVar3 < 1) {
    iVar3 = *(int *)(param_1 + 0x940);
    uVar9 = *(undefined1 *)(param_1 + 0x944);
    iVar10 = *(int *)(param_1 + 0x9b8);
    uVar5 = *(undefined1 *)(param_1 + 0x9bc);
  }
  else {
    uVar5 = 1;
    uVar9 = 1;
    *(int *)(param_1 + 0x940) = iVar3;
    *(int *)(param_1 + 0x9b8) = iVar3;
    *(undefined1 *)(param_1 + 0x944) = 1;
    *(undefined1 *)(param_1 + 0x9bc) = 1;
    iVar10 = iVar3;
  }
  *(int *)(param_2 + 0x2cc) = iVar3;
  *(undefined1 *)(param_2 + 0x2d0) = uVar9;
  *(int *)(param_2 + 0x37c) = iVar10;
  *(undefined1 *)(param_2 + 0x380) = uVar5;
  *(undefined4 *)(param_2 + 0x2b8) = *(undefined4 *)(param_1 + 0x948);
  *(undefined4 *)(param_2 + 700) = *(undefined4 *)(param_1 + 0x94c);
  *(undefined4 *)(param_2 + 0x368) = *(undefined4 *)(param_1 + 0x9c0);
  uVar6 = *(undefined4 *)(param_1 + 0x9c4);
  *(undefined4 *)(param_2 + 0x228) = 0;
  *(undefined4 *)(param_2 + 0x140) = 0;
  *(undefined4 *)(param_2 + 0x1d0) = 0;
  *(undefined4 *)(param_2 + 0xe8) = 0;
  *(undefined4 *)(param_2 + 0x160) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x36c) = uVar6;
  uVar9 = *(undefined1 *)(param_1 + 0x300);
  *(undefined1 *)(param_2 + 0x1c8) = uVar9;
  *(undefined1 *)(param_2 + 0xe0) = uVar9;
  uVar9 = *(undefined1 *)(param_1 + 0x570);
  *(undefined1 *)(param_2 + 0x158) = uVar9;
  *(undefined1 *)(param_2 + 0x240) = uVar9;
  lVar8 = param_1 + 0x1e8;
  if (*(char *)(param_1 + 0x708) != '\0') {
    lVar8 = param_1 + 0x748;
  }
  FUN_0121c350(&local_88,lVar8,0,0x7fffffff);
  plVar13 = (long *)&DAT_002bc31a;
  if (local_88 != (long *)0x0) {
    plVar13 = local_88;
  }
  if (local_80 == 8) {
    if (*plVar13 == 0x3a7069732b736c74) goto LAB_009f6900;
  }
  else if ((local_80 == 3) && ((short)*plVar13 == 0x6c74 && *(char *)((long)plVar13 + 2) == 's')) {
LAB_009f6900:
    plVar13 = (long *)&DAT_002bc31a;
    if (*(long **)(param_1 + 0x2a0) != (long *)0x0) {
      plVar13 = *(long **)(param_1 + 0x2a0);
    }
    if (*(int *)(param_1 + 0x2a8) == 8) {
      if (*plVar13 == 0x6465726975716572) {
        uVar6 = 2;
        goto LAB_009f6950;
      }
    }
    else if ((*(int *)(param_1 + 0x2a8) == 7) &&
            ((int)*plVar13 == 0x62616e65 && *(int *)((long)plVar13 + 3) == 0x64656c62)) {
      uVar6 = 1;
LAB_009f6950:
      *(undefined4 *)(param_2 + 0x228) = uVar6;
    }
    plVar13 = (long *)&DAT_002bc31a;
    if (*(long **)(param_1 + 0x290) != (long *)0x0) {
      plVar13 = *(long **)(param_1 + 0x290);
    }
    if (*(int *)(param_1 + 0x298) == 8) {
      if (*plVar13 == 0x6465726975716572) {
        uVar6 = 2;
        goto LAB_009f69a4;
      }
    }
    else if ((*(int *)(param_1 + 0x298) == 7) &&
            ((int)*plVar13 == 0x62616e65 && *(int *)((long)plVar13 + 3) == 0x64656c62)) {
      uVar6 = 1;
LAB_009f69a4:
      *(undefined4 *)(param_2 + 0x140) = uVar6;
    }
  }
  if (*(char *)(param_1 + 0xab8) != '\0') {
    plVar13 = (long *)&DAT_002bc31a;
    if (*(long **)(param_1 + 0x2c0) != (long *)0x0) {
      plVar13 = *(long **)(param_1 + 0x2c0);
    }
    if (*(int *)(param_1 + 0x2c8) == 8) {
      if (*plVar13 == 0x6465726975716572) {
        uVar6 = 2;
        goto LAB_009f6a00;
      }
    }
    else if ((*(int *)(param_1 + 0x2c8) == 7) &&
            ((int)*plVar13 == 0x62616e65 && *(int *)((long)plVar13 + 3) == 0x64656c62)) {
      uVar6 = 1;
LAB_009f6a00:
      *(undefined4 *)(param_2 + 0x1d0) = uVar6;
    }
  }
  plVar13 = (long *)&DAT_002bc31a;
  if (*(long **)(param_1 + 0x2b0) != (long *)0x0) {
    plVar13 = *(long **)(param_1 + 0x2b0);
  }
  if (*(int *)(param_1 + 0x2b8) == 8) {
    if (*plVar13 == 0x6465726975716572) {
      uVar6 = 2;
      goto LAB_009f6a5c;
    }
  }
  else if ((*(int *)(param_1 + 0x2b8) == 7) &&
          ((int)*plVar13 == 0x62616e65 && *(int *)((long)plVar13 + 3) == 0x64656c62)) {
    uVar6 = 1;
LAB_009f6a5c:
    *(undefined4 *)(param_2 + 0xe8) = uVar6;
  }
  uVar19 = *(undefined8 *)(param_1 + 0xac4);
  *(int *)(param_2 + 0x21c) = (int)uVar19;
  *(undefined8 *)(param_2 + 0x134) = uVar19;
  *(undefined4 *)(param_2 + 0x220) = *(undefined4 *)(param_1 + 0xac8);
  uVar9 = *(undefined1 *)(param_1 + 0xac0);
  *(undefined1 *)(param_2 + 0x130) = uVar9;
  *(undefined1 *)(param_2 + 0x218) = uVar9;
  local_90 = *(undefined4 *)(param_1 + 0xad8);
  local_98 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xad0) != (undefined4 *)0x0) {
    local_98 = *(undefined4 **)(param_1 + 0xad0);
  }
  local_a8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xae0) != (undefined4 *)0x0) {
    local_a8 = *(undefined4 **)(param_1 + 0xae0);
  }
  local_a0 = *(undefined4 *)(param_1 + 0xae8);
                    /* try { // try from 009f6ab4 to 009f6c53 has its CatchHandler @ 009f8c30 */
  FUN_009fb300(&local_98,&local_a8,param_2 + 0x148);
  iVar3 = *(int *)(param_2 + 0x150);
  lVar8 = param_2 + 0x230;
  local_1b0 = *(long **)(param_2 + 0x148);
  if (*(int *)(param_2 + 0x238) < iVar3) {
    if (*(int *)(param_2 + 0x23c) < iVar3) {
      local_1a8._0_4_ = iVar3;
      FUN_00a03810(lVar8,&local_1b0);
    }
    else {
      local_1a8._0_4_ = iVar3;
      FUN_00a036f4(lVar8,&local_1b0);
    }
  }
  else {
    local_1a8._0_4_ = iVar3;
    FUN_00a035cc(lVar8,&local_1b0);
  }
  local_b0 = *(undefined4 *)(param_1 + 0xb00);
  local_c0 = *(undefined4 *)(param_1 + 0xb10);
  local_b8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xaf8) != (undefined4 *)0x0) {
    local_b8 = *(undefined4 **)(param_1 + 0xaf8);
  }
  local_c8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xb08) != (undefined4 *)0x0) {
    local_c8 = *(undefined4 **)(param_1 + 0xb08);
  }
  FUN_009fb300(&local_b8,&local_c8,param_2 + 0xc0);
  iVar3 = *(int *)(param_2 + 200);
  lVar8 = param_2 + 0x1a8;
  local_1b0 = *(long **)(param_2 + 0xc0);
  if (*(int *)(param_2 + 0x1b0) < iVar3) {
    if (*(int *)(param_2 + 0x1b4) < iVar3) {
      local_1a8._0_4_ = iVar3;
      FUN_00a03810(lVar8,&local_1b0);
    }
    else {
      local_1a8._0_4_ = iVar3;
      FUN_00a036f4(lVar8,&local_1b0);
    }
  }
  else {
    local_1a8._0_4_ = iVar3;
    FUN_00a035cc(lVar8,&local_1b0);
  }
  local_d0 = *(undefined4 *)(param_1 + 0xb20);
  local_e0 = *(undefined4 *)(param_1 + 0xb30);
  local_d8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xb18) != (undefined4 *)0x0) {
    local_d8 = *(undefined4 **)(param_1 + 0xb18);
  }
  local_e8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xb28) != (undefined4 *)0x0) {
    local_e8 = *(undefined4 **)(param_1 + 0xb28);
  }
  FUN_009fb830(&local_d8,&local_e8,param_2 + 0x98);
  iVar3 = *(int *)(param_2 + 0xa0);
  lVar8 = param_2 + 0x180;
  local_1b0 = *(long **)(param_2 + 0x98);
  if (*(int *)(param_2 + 0x188) < iVar3) {
    if (*(int *)(param_2 + 0x18c) < iVar3) {
      local_1a8._0_4_ = iVar3;
      FUN_00a04234(lVar8,&local_1b0);
    }
    else {
      local_1a8._0_4_ = iVar3;
      FUN_00a04118(lVar8,&local_1b0);
    }
  }
  else {
    local_1a8._0_4_ = iVar3;
    FUN_00a03ff0(lVar8,&local_1b0);
  }
  local_f0 = *(undefined4 *)(param_1 + 0xb50);
  local_f8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xb48) != (undefined4 *)0x0) {
    local_f8 = *(undefined4 **)(param_1 + 0xb48);
  }
                    /* try { // try from 009f6c6c to 009f6c7b has its CatchHandler @ 009f8bf8 */
  uVar2 = FUN_00b6e8c8(&local_f8,&DAT_003194e4);
  *(undefined2 *)(param_2 + 0x82) = uVar2;
  *(undefined2 *)(param_2 + 0x16a) = uVar2;
  local_100 = *(undefined4 *)(param_1 + 0xb40);
  local_108 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xb38) != (undefined4 *)0x0) {
    local_108 = *(undefined4 **)(param_1 + 0xb38);
  }
                    /* try { // try from 009f6c9c to 009f6cab has its CatchHandler @ 009f8bf4 */
  uVar2 = FUN_00b6e8c8(&local_108,&DAT_003194e8);
  *(undefined2 *)(param_2 + 0x86) = uVar2;
  *(undefined2 *)(param_2 + 0x16e) = uVar2;
  uVar6 = *(undefined4 *)(param_1 + 0xaf0);
  *(undefined4 *)(param_2 + 0xac) = uVar6;
  *(undefined4 *)(param_2 + 0x194) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0xaf4);
  *(undefined4 *)(param_2 + 0xb4) = uVar6;
  *(undefined4 *)(param_2 + 0x19c) = uVar6;
  iVar3 = *(int *)(param_1 + 0xabc);
  if (iVar3 == 3) {
    local_110 = *(undefined4 *)(param_1 + 0xb60);
    local_120 = *(undefined4 *)(param_1 + 0xb70);
    local_118 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xb58) != (undefined4 *)0x0) {
      local_118 = *(undefined4 **)(param_1 + 0xb58);
    }
    local_128 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xb68) != (undefined4 *)0x0) {
      local_128 = *(undefined4 **)(param_1 + 0xb68);
    }
                    /* try { // try from 009f6d0c to 009f6dcb has its CatchHandler @ 009f8c30 */
    FUN_009fbd60(&local_118,&local_128,param_2 + 0xf0);
    local_130 = *(undefined4 *)(param_1 + 0xb80);
    local_140 = *(undefined4 *)(param_1 + 0xb90);
    local_138 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xb78) != (undefined4 *)0x0) {
      local_138 = *(undefined4 **)(param_1 + 0xb78);
    }
    local_148 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xb88) != (undefined4 *)0x0) {
      local_148 = *(undefined4 **)(param_1 + 0xb88);
    }
    FUN_009fc290(&local_138,&local_148,param_2 + 0x110);
    local_150 = *(undefined4 *)(param_1 + 0xba0);
    local_160 = *(undefined4 *)(param_1 + 0xbb0);
    local_158 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xb98) != (undefined4 *)0x0) {
      local_158 = *(undefined4 **)(param_1 + 0xb98);
    }
    local_168 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xba8) != (undefined4 *)0x0) {
      local_168 = *(undefined4 **)(param_1 + 0xba8);
    }
    FUN_009fc7c0(&local_158,&local_168,param_2 + 0x100);
    iVar3 = *(int *)(param_2 + 0xf8);
    lVar8 = param_2 + 0x1d8;
    local_1b0 = *(long **)(param_2 + 0xf0);
    if (*(int *)(param_2 + 0x1e0) < iVar3) {
      if (*(int *)(param_2 + 0x1e4) < iVar3) {
        local_1a8._0_4_ = iVar3;
        FUN_00a058c8(lVar8,&local_1b0);
      }
      else {
        local_1a8._0_4_ = iVar3;
                    /* try { // try from 009f6fb0 to 009f706f has its CatchHandler @ 009f8c30 */
        FUN_00a057ac(lVar8,&local_1b0);
      }
    }
    else {
      local_1a8._0_4_ = iVar3;
                    /* try { // try from 009f6e84 to 009f6e8b has its CatchHandler @ 009f8c30 */
      FUN_00a05684(lVar8,&local_1b0);
    }
    iVar3 = *(int *)(param_2 + 0x118);
    lVar8 = param_2 + 0x1f8;
    local_1b0 = *(long **)(param_2 + 0x110);
    if (*(int *)(param_2 + 0x200) < iVar3) {
      if (*(int *)(param_2 + 0x204) < iVar3) {
        local_1a8._0_4_ = iVar3;
        FUN_00a05c60(lVar8,&local_1b0);
      }
      else {
        local_1a8._0_4_ = iVar3;
        FUN_00a05b44(lVar8,&local_1b0);
      }
    }
    else {
      local_1a8._0_4_ = iVar3;
      FUN_00a05a1c(lVar8,&local_1b0);
    }
    iVar3 = *(int *)(param_2 + 0x108);
    lVar8 = param_2 + 0x1e8;
    local_1b0 = *(long **)(param_2 + 0x100);
    if (*(int *)(param_2 + 0x1f0) < iVar3) {
      if (*(int *)(param_2 + 500) < iVar3) {
        local_1a8._0_4_ = iVar3;
        FUN_00a05ff8(lVar8,&local_1b0);
      }
      else {
        local_1a8._0_4_ = iVar3;
        FUN_00a05edc(lVar8,&local_1b0);
      }
    }
    else {
      local_1a8._0_4_ = iVar3;
      FUN_00a05db4(lVar8,&local_1b0);
    }
  }
  else {
    local_170 = 0;
    local_178 = (long *)0x0;
    local_180 = 0;
    local_188 = (void *)0x0;
    local_198 = (void *)0x0;
    local_190 = 0;
    if (iVar3 == 2) {
      if (*(char *)(param_1 + 0xac1) != '\0') {
        local_218 = (long *)CONCAT44(local_218._4_4_,4);
                    /* try { // try from 009f6ea0 to 009f6ecf has its CatchHandler @ 009f8ae8 */
        FUN_00da3f68(&local_280,&local_218);
        local_218 = local_280;
        local_280 = (long *)&DAT_002bc31a;
        uVar6 = local_278._0_4_;
        local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
        local_210._0_4_ = uVar6;
        FUN_0121c414(auStack_330,&local_218);
        local_1b0 = (long *)(local_1a8 + 4);
        local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
        FUN_0121c688(&local_1b0,auStack_330);
        local_1a0 = 0x101;
        if ((int)local_170 == local_170._4_4_) {
                    /* try { // try from 009f6f08 to 009f6f17 has its CatchHandler @ 009f89ac */
          FUN_00a0614c(&local_178,(long)(int)local_170,0,&local_1b0);
        }
        else {
          plVar13 = local_178 + (long)(int)local_170 * 3;
          *(undefined4 *)(plVar13 + 1) = 0;
          *(undefined1 *)((long)plVar13 + 0xc) = 0;
          *plVar13 = (long)plVar13 + 0xc;
          FUN_0121c688(plVar13,&local_1b0);
          *(undefined2 *)(plVar13 + 2) = local_1a0;
          local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
        }
        FUN_0121c4d4(&local_1b0);
        FUN_0121c4d4(auStack_330);
      }
      local_218 = (long *)CONCAT44(local_218._4_4_,1);
                    /* try { // try from 009f71a0 to 009f71cf has its CatchHandler @ 009f8b9c */
      FUN_00da3f68(&local_280,&local_218);
      local_218 = local_280;
      local_280 = (long *)&DAT_002bc31a;
      uVar6 = local_278._0_4_;
      local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
      local_210._0_4_ = uVar6;
      FUN_0121c414(auStack_340,&local_218);
      local_1b0 = (long *)(local_1a8 + 4);
      local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
      FUN_0121c688(&local_1b0,auStack_340);
      local_1a0 = 0x101;
      if ((int)local_170 == local_170._4_4_) {
                    /* try { // try from 009f7208 to 009f7217 has its CatchHandler @ 009f8a9c */
        FUN_00a0614c(&local_178,(long)(int)local_170,0,&local_1b0);
      }
      else {
        plVar13 = local_178 + (long)(int)local_170 * 3;
        *(undefined4 *)(plVar13 + 1) = 0;
        *(undefined1 *)((long)plVar13 + 0xc) = 0;
        *plVar13 = (long)plVar13 + 0xc;
        FUN_0121c688(plVar13,&local_1b0);
        *(undefined2 *)(plVar13 + 2) = local_1a0;
        local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
      }
      FUN_0121c4d4(&local_1b0);
      FUN_0121c4d4(auStack_340);
      local_218 = (long *)CONCAT44(local_218._4_4_,2);
                    /* try { // try from 009f7270 to 009f729f has its CatchHandler @ 009f8b98 */
      FUN_011823b4(&local_280,&local_218);
      local_218 = local_280;
      local_280 = (long *)&DAT_002bc31a;
      uVar6 = local_278._0_4_;
      local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
      local_210._0_4_ = uVar6;
      FUN_0121c414(auStack_350,&local_218);
      local_1b0 = (long *)(local_1a8 + 4);
      local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
      FUN_0121c688(&local_1b0,auStack_350);
      local_1a0 = 0x101;
      if ((int)local_180 == local_180._4_4_) {
                    /* try { // try from 009f72d8 to 009f72e7 has its CatchHandler @ 009f8a84 */
        FUN_00a06530(&local_188,(long)(int)local_180,0,&local_1b0);
      }
      else {
        puVar16 = (undefined8 *)((long)local_188 + (long)(int)local_180 * 0x18);
        *(undefined4 *)(puVar16 + 1) = 0;
        *(undefined1 *)((long)puVar16 + 0xc) = 0;
        *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
        FUN_0121c688(puVar16,&local_1b0);
        *(undefined2 *)(puVar16 + 2) = local_1a0;
        local_180 = CONCAT44(local_180._4_4_,(int)local_180 + 1);
      }
      FUN_0121c4d4(&local_1b0);
      FUN_0121c4d4(auStack_350);
      local_218 = (long *)CONCAT44(local_218._4_4_,3);
                    /* try { // try from 009f7340 to 009f736f has its CatchHandler @ 009f8b94 */
      FUN_01182180(&local_280,&local_218);
      local_218 = local_280;
      local_280 = (long *)&DAT_002bc31a;
      uVar6 = local_278._0_4_;
      local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
      local_210._0_4_ = uVar6;
      FUN_0121c414(auStack_360,&local_218);
      local_1b0 = (long *)(local_1a8 + 4);
      local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
      FUN_0121c688(&local_1b0,auStack_360);
      local_1a0 = 0x101;
      if ((int)local_190 == local_190._4_4_) {
                    /* try { // try from 009f73a8 to 009f73b7 has its CatchHandler @ 009f8a6c */
        FUN_00a06914(&local_198,(long)(int)local_190,0,&local_1b0);
      }
      else {
        puVar16 = (undefined8 *)((long)local_198 + (long)(int)local_190 * 0x18);
        *(undefined4 *)(puVar16 + 1) = 0;
        *(undefined1 *)((long)puVar16 + 0xc) = 0;
        *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
        FUN_0121c688(puVar16,&local_1b0);
        *(undefined2 *)(puVar16 + 2) = local_1a0;
        local_190 = CONCAT44(local_190._4_4_,(int)local_190 + 1);
      }
      FUN_0121c4d4(&local_1b0);
      puVar4 = auStack_360;
LAB_009f800c:
      FUN_0121c4d4(puVar4);
    }
    else {
      if (iVar3 == 1) {
        if (*(char *)(param_1 + 0xac1) != '\0') {
          local_218 = (long *)CONCAT44(local_218._4_4_,3);
                    /* try { // try from 009f6f2c to 009f6f5b has its CatchHandler @ 009f8ae4 */
          FUN_00da3f68(&local_280,&local_218);
          local_218 = local_280;
          local_280 = (long *)&DAT_002bc31a;
          uVar6 = local_278._0_4_;
          local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
          local_210._0_4_ = uVar6;
          FUN_0121c414(auStack_2b0,&local_218);
          local_1b0 = (long *)(local_1a8 + 4);
          local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
          FUN_0121c688(&local_1b0,auStack_2b0);
          local_1a0 = 0x101;
          if ((int)local_170 == local_170._4_4_) {
                    /* try { // try from 009f6f94 to 009f6fa3 has its CatchHandler @ 009f8994 */
            FUN_00a0614c(&local_178,(long)(int)local_170,0,&local_1b0);
          }
          else {
            plVar13 = local_178 + (long)(int)local_170 * 3;
            *(undefined4 *)(plVar13 + 1) = 0;
            *(undefined1 *)((long)plVar13 + 0xc) = 0;
            *plVar13 = (long)plVar13 + 0xc;
            FUN_0121c688(plVar13,&local_1b0);
            *(undefined2 *)(plVar13 + 2) = local_1a0;
            local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
          }
          FUN_0121c4d4(&local_1b0);
          FUN_0121c4d4(auStack_2b0);
        }
        local_218 = (long *)CONCAT44(local_218._4_4_,1);
                    /* try { // try from 009f745c to 009f748b has its CatchHandler @ 009f8b90 */
        FUN_00da3f68(&local_280,&local_218);
        local_218 = local_280;
        local_280 = (long *)&DAT_002bc31a;
        uVar6 = local_278._0_4_;
        local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
        local_210._0_4_ = uVar6;
        FUN_0121c414(auStack_2c0,&local_218);
        local_1b0 = (long *)(local_1a8 + 4);
        local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
        FUN_0121c688(&local_1b0,auStack_2c0);
        local_1a0 = 0x101;
        if ((int)local_170 == local_170._4_4_) {
                    /* try { // try from 009f74c4 to 009f74d3 has its CatchHandler @ 009f8a54 */
          FUN_00a0614c(&local_178,(long)(int)local_170,0,&local_1b0);
        }
        else {
          plVar13 = local_178 + (long)(int)local_170 * 3;
          *(undefined4 *)(plVar13 + 1) = 0;
          *(undefined1 *)((long)plVar13 + 0xc) = 0;
          *plVar13 = (long)plVar13 + 0xc;
          FUN_0121c688(plVar13,&local_1b0);
          *(undefined2 *)(plVar13 + 2) = local_1a0;
          local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
        }
        FUN_0121c4d4(&local_1b0);
        FUN_0121c4d4(auStack_2c0);
        if (*(char *)(param_1 + 0xac1) != '\0') {
          local_218 = (long *)CONCAT44(local_218._4_4_,4);
                    /* try { // try from 009f7534 to 009f7563 has its CatchHandler @ 009f8adc */
          FUN_00da3f68(&local_280,&local_218);
          local_218 = local_280;
          local_280 = (long *)&DAT_002bc31a;
          uVar6 = local_278._0_4_;
          local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
          local_210._0_4_ = uVar6;
          FUN_0121c414(auStack_2d0,&local_218);
          local_1b0 = (long *)(local_1a8 + 4);
          local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
          FUN_0121c688(&local_1b0,auStack_2d0);
          local_1a0 = 0x101;
          if ((int)local_170 == local_170._4_4_) {
                    /* try { // try from 009f759c to 009f75ab has its CatchHandler @ 009f8964 */
            FUN_00a0614c(&local_178,(long)(int)local_170,0,&local_1b0);
          }
          else {
            plVar13 = local_178 + (long)(int)local_170 * 3;
            *(undefined4 *)(plVar13 + 1) = 0;
            *(undefined1 *)((long)plVar13 + 0xc) = 0;
            *plVar13 = (long)plVar13 + 0xc;
            FUN_0121c688(plVar13,&local_1b0);
            *(undefined2 *)(plVar13 + 2) = local_1a0;
            local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
          }
          FUN_0121c4d4(&local_1b0);
          FUN_0121c4d4(auStack_2d0);
        }
        local_218 = (long *)CONCAT44(local_218._4_4_,1);
                    /* try { // try from 009f77ac to 009f77db has its CatchHandler @ 009f8b88 */
        FUN_011823b4(&local_78,&local_218);
        uVar6 = local_70;
        local_218 = local_78;
        local_78 = (long *)&DAT_002bc31a;
        local_70 = 0;
        local_210._0_4_ = uVar6;
        FUN_0121c414(auStack_2e0,&local_218);
        local_1b0 = (long *)(local_1a8 + 4);
        local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
        FUN_0121c688(&local_1b0,auStack_2e0);
        local_1a0 = 0x101;
        if ((int)local_180 == local_180._4_4_) {
                    /* try { // try from 009f7814 to 009f7823 has its CatchHandler @ 009f8a38 */
          FUN_00a06530(&local_188,(long)(int)local_180,0,&local_1b0);
        }
        else {
          puVar16 = (undefined8 *)((long)local_188 + (long)(int)local_180 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_1b0);
          *(undefined2 *)(puVar16 + 2) = local_1a0;
          local_180 = CONCAT44(local_180._4_4_,(int)local_180 + 1);
        }
        local_280 = (long *)CONCAT44(local_280._4_4_,2);
                    /* try { // try from 009f786c to 009f789b has its CatchHandler @ 009f8b70 */
        FUN_011823b4(&local_238,&local_280);
        uVar6 = local_230;
        local_280 = local_238;
        local_238 = (long *)&DAT_002bc31a;
        local_230 = 0;
        local_278._0_4_ = uVar6;
        FUN_0121c414(auStack_2f0,&local_280);
        local_218 = (long *)(local_210 + 4);
        local_210 = (undefined1  [8])((ulong)local_210 & 0xffffff0000000000);
        FUN_0121c688(&local_218,auStack_2f0);
        local_208 = 0x101;
        if ((int)local_180 == local_180._4_4_) {
                    /* try { // try from 009f78d4 to 009f78e3 has its CatchHandler @ 009f8a20 */
          FUN_00a06530(&local_188,(long)(int)local_180,0,&local_218);
        }
        else {
          puVar16 = (undefined8 *)((long)local_188 + (long)(int)local_180 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_218);
          *(undefined2 *)(puVar16 + 2) = local_208;
          local_180 = CONCAT44(local_180._4_4_,(int)local_180 + 1);
        }
        FUN_0121c4d4(&local_218);
        FUN_0121c4d4(auStack_2f0);
        FUN_0121c4d4(&local_1b0);
        FUN_0121c4d4(auStack_2e0);
        local_218 = (long *)CONCAT44(local_218._4_4_,3);
                    /* try { // try from 009f794c to 009f797b has its CatchHandler @ 009f8b6c */
        FUN_01182180(&local_238,&local_218);
        uVar6 = local_230;
        local_218 = local_238;
        local_238 = (long *)&DAT_002bc31a;
        local_230 = 0;
        local_210._0_4_ = uVar6;
        FUN_0121c414(auStack_300,&local_218);
        local_1b0 = (long *)(local_1a8 + 4);
        local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
        FUN_0121c688(&local_1b0,auStack_300);
        local_1a0 = 0x101;
        if ((int)local_190 == local_190._4_4_) {
                    /* try { // try from 009f79b4 to 009f79c3 has its CatchHandler @ 009f8a1c */
          FUN_00a06914(&local_198,(long)(int)local_190,0,&local_1b0);
        }
        else {
          puVar16 = (undefined8 *)((long)local_198 + (long)(int)local_190 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_1b0);
          *(undefined2 *)(puVar16 + 2) = local_1a0;
          local_190 = CONCAT44(local_190._4_4_,(int)local_190 + 1);
        }
        local_280 = (long *)CONCAT44(local_280._4_4_,2);
                    /* try { // try from 009f7a0c to 009f7a3b has its CatchHandler @ 009f8b54 */
        FUN_01182180(&local_268,&local_280);
        uVar6 = local_260;
        local_280 = local_268;
        local_268 = (long *)&DAT_002bc31a;
        local_260 = 0;
        local_278._0_4_ = uVar6;
        FUN_0121c414(auStack_310,&local_280);
        local_218 = (long *)(local_210 + 4);
        local_210 = (undefined1  [8])((ulong)local_210 & 0xffffff0000000000);
        FUN_0121c688(&local_218,auStack_310);
        local_208 = 0x101;
        if ((int)local_190 == local_190._4_4_) {
                    /* try { // try from 009f7a74 to 009f7a83 has its CatchHandler @ 009f8a18 */
          FUN_00a06914(&local_198,(long)(int)local_190,0,&local_218);
        }
        else {
          puVar16 = (undefined8 *)((long)local_198 + (long)(int)local_190 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_218);
          *(undefined2 *)(puVar16 + 2) = local_208;
          local_190 = CONCAT44(local_190._4_4_,(int)local_190 + 1);
        }
        local_78 = (long *)CONCAT44(local_78._4_4_,1);
                    /* try { // try from 009f7acc to 009f7afb has its CatchHandler @ 009f8b3c */
        FUN_01182180(&local_2a0,&local_78);
        local_70 = local_298;
        local_78 = local_2a0;
        local_2a0 = (long *)&DAT_002bc31a;
        local_298 = 0;
        FUN_0121c414(auStack_320,&local_78);
        local_280 = (long *)(local_278 + 4);
        local_278 = (undefined1  [8])((ulong)local_278 & 0xffffff0000000000);
        FUN_0121c688(&local_280,auStack_320);
        local_270 = 0x101;
        if ((int)local_190 == local_190._4_4_) {
                    /* try { // try from 009f7b34 to 009f7b43 has its CatchHandler @ 009f8a00 */
          FUN_00a06914(&local_198,(long)(int)local_190,0,&local_280);
        }
        else {
          puVar16 = (undefined8 *)((long)local_198 + (long)(int)local_190 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_280);
          *(undefined2 *)(puVar16 + 2) = local_270;
          local_190 = CONCAT44(local_190._4_4_,(int)local_190 + 1);
        }
        FUN_0121c4d4(&local_280);
        FUN_0121c4d4(auStack_320);
        FUN_0121c4d4(&local_218);
        FUN_0121c4d4(auStack_310);
        FUN_0121c4d4(&local_1b0);
        puVar4 = auStack_300;
        goto LAB_009f800c;
      }
      if (iVar3 == 0) {
        local_218 = (long *)CONCAT44(local_218._4_4_,2);
                    /* try { // try from 009f6e00 to 009f6e2f has its CatchHandler @ 009f8ba0 */
        FUN_00da3f68(&local_280,&local_218);
        local_218 = local_280;
        local_280 = (long *)&DAT_002bc31a;
        uVar6 = local_278._0_4_;
        local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
        local_210._0_4_ = uVar6;
        FUN_0121c414(auStack_1c0,&local_218);
        local_1b0 = (long *)(local_1a8 + 4);
        local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
        FUN_0121c688(&local_1b0,auStack_1c0);
        local_1a0 = 0x101;
        if ((int)local_170 == local_170._4_4_) {
                    /* try { // try from 009f6e68 to 009f6e77 has its CatchHandler @ 009f8ab4 */
          FUN_00a0614c(&local_178,(long)(int)local_170,0,&local_1b0);
        }
        else {
          plVar13 = local_178 + (long)(int)local_170 * 3;
          *(undefined4 *)(plVar13 + 1) = 0;
          *(undefined1 *)((long)plVar13 + 0xc) = 0;
          *plVar13 = (long)plVar13 + 0xc;
          FUN_0121c688(plVar13,&local_1b0);
          *(undefined2 *)(plVar13 + 2) = local_1a0;
          local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
        }
        FUN_0121c4d4(&local_1b0);
        FUN_0121c4d4(auStack_1c0);
        if (*(char *)(param_1 + 0xac1) != '\0') {
          local_218 = (long *)CONCAT44(local_218._4_4_,3);
                    /* try { // try from 009f70d0 to 009f70ff has its CatchHandler @ 009f8ae0 */
          FUN_00da3f68(&local_280,&local_218);
          local_218 = local_280;
          local_280 = (long *)&DAT_002bc31a;
          uVar6 = local_278._0_4_;
          local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
          local_210._0_4_ = uVar6;
          FUN_0121c414(auStack_1d0,&local_218);
          local_1b0 = (long *)(local_1a8 + 4);
          local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
          FUN_0121c688(&local_1b0,auStack_1d0);
          local_1a0 = 0x101;
          if ((int)local_170 == local_170._4_4_) {
                    /* try { // try from 009f7138 to 009f7147 has its CatchHandler @ 009f897c */
            FUN_00a0614c(&local_178,(long)(int)local_170,0,&local_1b0);
          }
          else {
            plVar13 = local_178 + (long)(int)local_170 * 3;
            *(undefined4 *)(plVar13 + 1) = 0;
            *(undefined1 *)((long)plVar13 + 0xc) = 0;
            *plVar13 = (long)plVar13 + 0xc;
            FUN_0121c688(plVar13,&local_1b0);
            *(undefined2 *)(plVar13 + 2) = local_1a0;
            local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
          }
          FUN_0121c4d4(&local_1b0);
          FUN_0121c4d4(auStack_1d0);
        }
        local_218 = (long *)CONCAT44(local_218._4_4_,1);
                    /* try { // try from 009f7604 to 009f7633 has its CatchHandler @ 009f8b8c */
        FUN_00da3f68(&local_280,&local_218);
        local_218 = local_280;
        local_280 = (long *)&DAT_002bc31a;
        uVar6 = local_278._0_4_;
        local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
        local_210._0_4_ = uVar6;
        FUN_0121c414(auStack_1e0,&local_218);
        local_1b0 = (long *)(local_1a8 + 4);
        local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
        FUN_0121c688(&local_1b0,auStack_1e0);
        local_1a0 = 0x101;
        if ((int)local_170 == local_170._4_4_) {
                    /* try { // try from 009f766c to 009f767b has its CatchHandler @ 009f8a3c */
          FUN_00a0614c(&local_178,(long)(int)local_170,0,&local_1b0);
        }
        else {
          plVar13 = local_178 + (long)(int)local_170 * 3;
          *(undefined4 *)(plVar13 + 1) = 0;
          *(undefined1 *)((long)plVar13 + 0xc) = 0;
          *plVar13 = (long)plVar13 + 0xc;
          FUN_0121c688(plVar13,&local_1b0);
          *(undefined2 *)(plVar13 + 2) = local_1a0;
          local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
        }
        FUN_0121c4d4(&local_1b0);
        FUN_0121c4d4(auStack_1e0);
        if (*(char *)(param_1 + 0xac1) != '\0') {
          local_218 = (long *)CONCAT44(local_218._4_4_,4);
                    /* try { // try from 009f76dc to 009f770b has its CatchHandler @ 009f8ad8 */
          FUN_00da3f68(&local_280,&local_218);
          local_218 = local_280;
          local_280 = (long *)&DAT_002bc31a;
          uVar6 = local_278._0_4_;
          local_278 = (undefined1  [8])((ulong)local_278 & 0xffffffff00000000);
          local_210._0_4_ = uVar6;
          FUN_0121c414(auStack_1f0,&local_218);
          local_1b0 = (long *)(local_1a8 + 4);
          local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
          FUN_0121c688(&local_1b0,auStack_1f0);
          local_1a0 = 0x101;
          if ((int)local_170 == local_170._4_4_) {
                    /* try { // try from 009f7744 to 009f7753 has its CatchHandler @ 009f894c */
            FUN_00a0614c(&local_178,(long)(int)local_170,0,&local_1b0);
          }
          else {
            plVar13 = local_178 + (long)(int)local_170 * 3;
            *(undefined4 *)(plVar13 + 1) = 0;
            *(undefined1 *)((long)plVar13 + 0xc) = 0;
            *plVar13 = (long)plVar13 + 0xc;
            FUN_0121c688(plVar13,&local_1b0);
            *(undefined2 *)(plVar13 + 2) = local_1a0;
            local_170 = CONCAT44(local_170._4_4_,(int)local_170 + 1);
          }
          FUN_0121c4d4(&local_1b0);
          FUN_0121c4d4(auStack_1f0);
        }
        local_218 = (long *)CONCAT44(local_218._4_4_,1);
                    /* try { // try from 009f7c08 to 009f7c37 has its CatchHandler @ 009f8b38 */
        FUN_011823b4(&local_78,&local_218);
        uVar6 = local_70;
        local_218 = local_78;
        local_78 = (long *)&DAT_002bc31a;
        local_70 = 0;
        local_210._0_4_ = uVar6;
        FUN_0121c414(auStack_200,&local_218);
        local_1b0 = (long *)(local_1a8 + 4);
        local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
        FUN_0121c688(&local_1b0,auStack_200);
        local_1a0 = 0x101;
        if ((int)local_180 == local_180._4_4_) {
                    /* try { // try from 009f7c70 to 009f7c7f has its CatchHandler @ 009f89fc */
          FUN_00a06530(&local_188,(long)(int)local_180,0,&local_1b0);
        }
        else {
          puVar16 = (undefined8 *)((long)local_188 + (long)(int)local_180 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_1b0);
          *(undefined2 *)(puVar16 + 2) = local_1a0;
          local_180 = CONCAT44(local_180._4_4_,(int)local_180 + 1);
        }
        local_280 = (long *)CONCAT44(local_280._4_4_,2);
                    /* try { // try from 009f7cc8 to 009f7cf7 has its CatchHandler @ 009f8b20 */
        FUN_011823b4(&local_238,&local_280);
        uVar6 = local_230;
        local_280 = local_238;
        local_238 = (long *)&DAT_002bc31a;
        local_230 = 0;
        local_278._0_4_ = uVar6;
        FUN_0121c414(auStack_228,&local_280);
        local_218 = (long *)(local_210 + 4);
        local_210 = (undefined1  [8])((ulong)local_210 & 0xffffff0000000000);
        FUN_0121c688(&local_218,auStack_228);
        local_208 = 0x101;
        if ((int)local_180 == local_180._4_4_) {
                    /* try { // try from 009f7d30 to 009f7d3f has its CatchHandler @ 009f89e4 */
          FUN_00a06530(&local_188,(long)(int)local_180,0,&local_218);
        }
        else {
          puVar16 = (undefined8 *)((long)local_188 + (long)(int)local_180 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_218);
          *(undefined2 *)(puVar16 + 2) = local_208;
          local_180 = CONCAT44(local_180._4_4_,(int)local_180 + 1);
        }
        FUN_0121c4d4(&local_218);
        FUN_0121c4d4(auStack_228);
        FUN_0121c4d4(&local_1b0);
        FUN_0121c4d4(auStack_200);
        local_218 = (long *)CONCAT44(local_218._4_4_,3);
                    /* try { // try from 009f7da8 to 009f7dd7 has its CatchHandler @ 009f8b1c */
        FUN_01182180(&local_238,&local_218);
        uVar6 = local_230;
        local_218 = local_238;
        local_238 = (long *)&DAT_002bc31a;
        local_230 = 0;
        local_210._0_4_ = uVar6;
        FUN_0121c414(auStack_248,&local_218);
        local_1b0 = (long *)(local_1a8 + 4);
        local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
        FUN_0121c688(&local_1b0,auStack_248);
        local_1a0 = 0x101;
        if ((int)local_190 == local_190._4_4_) {
                    /* try { // try from 009f7e10 to 009f7e1f has its CatchHandler @ 009f89e0 */
          FUN_00a06914(&local_198,(long)(int)local_190,0,&local_1b0);
        }
        else {
          puVar16 = (undefined8 *)((long)local_198 + (long)(int)local_190 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_1b0);
          *(undefined2 *)(puVar16 + 2) = local_1a0;
          local_190 = CONCAT44(local_190._4_4_,(int)local_190 + 1);
        }
        local_280 = (long *)CONCAT44(local_280._4_4_,2);
                    /* try { // try from 009f7e68 to 009f7e97 has its CatchHandler @ 009f8b04 */
        FUN_01182180(&local_268,&local_280);
        uVar6 = local_260;
        local_280 = local_268;
        local_268 = (long *)&DAT_002bc31a;
        local_260 = 0;
        local_278._0_4_ = uVar6;
        FUN_0121c414(auStack_258,&local_280);
        local_218 = (long *)(local_210 + 4);
        local_210 = (undefined1  [8])((ulong)local_210 & 0xffffff0000000000);
        FUN_0121c688(&local_218,auStack_258);
        local_208 = 0x101;
        if ((int)local_190 == local_190._4_4_) {
                    /* try { // try from 009f7ed0 to 009f7edf has its CatchHandler @ 009f89dc */
          FUN_00a06914(&local_198,(long)(int)local_190,0,&local_218);
        }
        else {
          puVar16 = (undefined8 *)((long)local_198 + (long)(int)local_190 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_218);
          *(undefined2 *)(puVar16 + 2) = local_208;
          local_190 = CONCAT44(local_190._4_4_,(int)local_190 + 1);
        }
        local_78 = (long *)CONCAT44(local_78._4_4_,1);
                    /* try { // try from 009f7f28 to 009f7f57 has its CatchHandler @ 009f8aec */
        FUN_01182180(&local_2a0,&local_78);
        local_70 = local_298;
        local_78 = local_2a0;
        local_2a0 = (long *)&DAT_002bc31a;
        local_298 = 0;
        FUN_0121c414(auStack_290,&local_78);
        local_280 = (long *)(local_278 + 4);
        local_278 = (undefined1  [8])((ulong)local_278 & 0xffffff0000000000);
        FUN_0121c688(&local_280,auStack_290);
        local_270 = 0x101;
        if ((int)local_190 == local_190._4_4_) {
                    /* try { // try from 009f7f90 to 009f7f9f has its CatchHandler @ 009f89c4 */
          FUN_00a06914(&local_198,(long)(int)local_190,0,&local_280);
        }
        else {
          puVar16 = (undefined8 *)((long)local_198 + (long)(int)local_190 * 0x18);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined1 *)((long)puVar16 + 0xc) = 0;
          *puVar16 = (undefined1 *)((long)puVar16 + 0xc);
          FUN_0121c688(puVar16,&local_280);
          *(undefined2 *)(puVar16 + 2) = local_270;
          local_190 = CONCAT44(local_190._4_4_,(int)local_190 + 1);
        }
        FUN_0121c4d4(&local_280);
        FUN_0121c4d4(auStack_290);
        FUN_0121c4d4(&local_218);
        FUN_0121c4d4(auStack_258);
        FUN_0121c4d4(&local_1b0);
        puVar4 = auStack_248;
        goto LAB_009f800c;
      }
    }
    plVar13 = *(long **)(param_2 + 0xf0);
    lVar8 = param_2 + 0x1d8;
    uVar19 = *(undefined8 *)(param_2 + 0xf8);
    *(long **)(param_2 + 0xf0) = local_178;
    pvVar11 = *(void **)(param_2 + 0x110);
    *(void **)(param_2 + 0x110) = local_188;
    *(undefined8 *)(param_2 + 0xf8) = local_170;
    uVar20 = *(undefined8 *)(param_2 + 0x118);
    pvVar12 = *(void **)(param_2 + 0x100);
    *(void **)(param_2 + 0x100) = local_198;
    iVar3 = (int)local_170;
    *(undefined8 *)(param_2 + 0x118) = local_180;
    uVar21 = *(undefined8 *)(param_2 + 0x108);
    *(undefined8 *)(param_2 + 0x108) = local_190;
    local_198 = pvVar12;
    local_190 = uVar21;
    local_188 = pvVar11;
    local_180 = uVar20;
    local_170 = uVar19;
    if (*(int *)(param_2 + 0x1e0) < iVar3) {
      if (*(int *)(param_2 + 0x1e4) < iVar3) {
        local_1b0 = local_178;
        local_1a8._0_4_ = iVar3;
                    /* try { // try from 009f8098 to 009f817f has its CatchHandler @ 009f8c00 */
        local_178 = plVar13;
        FUN_00a058c8(lVar8,&local_1b0);
      }
      else {
        local_1b0 = local_178;
        local_1a8._0_4_ = iVar3;
        local_178 = plVar13;
        FUN_00a057ac(lVar8,&local_1b0);
      }
    }
    else {
      local_1b0 = local_178;
      local_1a8._0_4_ = iVar3;
      local_178 = plVar13;
      FUN_00a05684(lVar8,&local_1b0);
    }
    iVar3 = *(int *)(param_2 + 0x118);
    lVar8 = param_2 + 0x1f8;
    local_1b0 = *(long **)(param_2 + 0x110);
    if (*(int *)(param_2 + 0x200) < iVar3) {
      if (*(int *)(param_2 + 0x204) < iVar3) {
        local_1a8._0_4_ = iVar3;
        FUN_00a05c60(lVar8,&local_1b0);
      }
      else {
        local_1a8._0_4_ = iVar3;
        FUN_00a05b44(lVar8,&local_1b0);
      }
    }
    else {
      local_1a8._0_4_ = iVar3;
      FUN_00a05a1c(lVar8,&local_1b0);
    }
    iVar3 = *(int *)(param_2 + 0x108);
    lVar8 = param_2 + 0x1e8;
    local_1b0 = *(long **)(param_2 + 0x100);
    if (*(int *)(param_2 + 0x1f0) < iVar3) {
      if (*(int *)(param_2 + 500) < iVar3) {
        local_1a8._0_4_ = iVar3;
        FUN_00a05ff8(lVar8,&local_1b0);
      }
      else {
        local_1a8._0_4_ = iVar3;
        FUN_00a05edc(lVar8,&local_1b0);
      }
    }
    else {
      local_1a8._0_4_ = iVar3;
      FUN_00a05db4(lVar8,&local_1b0);
    }
    if ((int)local_190 != 0) {
      iVar3 = (int)local_190 + -1;
      local_190 = CONCAT44(local_190._4_4_,iVar3);
      FUN_0121c4d4((void *)((long)local_198 + (long)iVar3 * 0x18));
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar8 = (long)(int)local_190;
        local_190._4_4_ = (int)((ulong)local_190 >> 0x20);
        local_190 = CONCAT44(local_190._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4((void *)((long)local_198 + (lVar8 + -1) * 0x18));
      }
    }
    if (local_190._4_4_ != 0) {
      memset(local_198,0,(long)local_190._4_4_ * 0x18);
    }
    if (local_198 != (void *)0x0) {
      operator_delete__(local_198);
    }
    if ((int)local_180 != 0) {
      iVar3 = (int)local_180 + -1;
      local_180 = CONCAT44(local_180._4_4_,iVar3);
      FUN_0121c4d4((void *)((long)local_188 + (long)iVar3 * 0x18));
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar8 = (long)(int)local_180;
        local_180._4_4_ = (int)((ulong)local_180 >> 0x20);
        local_180 = CONCAT44(local_180._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4((void *)((long)local_188 + (lVar8 + -1) * 0x18));
      }
    }
    if (local_180._4_4_ != 0) {
      memset(local_188,0,(long)local_180._4_4_ * 0x18);
    }
    if (local_188 != (void *)0x0) {
      operator_delete__(local_188);
    }
    if ((int)local_170 != 0) {
      iVar3 = (int)local_170 + -1;
      local_170 = CONCAT44(local_170._4_4_,iVar3);
      FUN_0121c4d4(local_178 + (long)iVar3 * 3);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar8 = (long)(int)local_170;
        local_170._4_4_ = (int)((ulong)local_170 >> 0x20);
        local_170 = CONCAT44(local_170._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4(local_178 + (lVar8 + -1) * 3);
      }
    }
    if (local_170._4_4_ != 0) {
      memset(local_178,0,(long)local_170._4_4_ * 0x18);
    }
    if (local_178 != (long *)0x0) {
      operator_delete__(local_178);
    }
  }
  local_280 = (long *)0x0;
  local_278 = (undefined1  [8])0x0;
  if (*(char *)(param_1 + 0xabb) != '\0') {
    local_218 = (long *)CONCAT44(local_218._4_4_,2);
                    /* try { // try from 009f82e4 to 009f8313 has its CatchHandler @ 009f8bfc */
    FUN_00da4480(&local_78,&local_218);
    uVar6 = local_70;
    local_218 = local_78;
    local_78 = (long *)&DAT_002bc31a;
    local_70 = 0;
    local_210._0_4_ = uVar6;
    FUN_0121c414(auStack_370,&local_218);
    local_1b0 = (long *)(local_1a8 + 4);
    local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
    FUN_0121c688(&local_1b0,auStack_370);
    local_1a0 = 0x101;
    if (local_278._0_4_ == local_278._4_4_) {
                    /* try { // try from 009f834c to 009f835b has its CatchHandler @ 009f8ba4 */
      FUN_00a06cf8(&local_280,(long)(int)local_278._0_4_,0,&local_1b0);
    }
    else {
      plVar13 = local_280 + (long)(int)local_278._0_4_ * 3;
      *(undefined4 *)(plVar13 + 1) = 0;
      *(undefined1 *)((long)plVar13 + 0xc) = 0;
      *plVar13 = (long)plVar13 + 0xc;
      FUN_0121c688(plVar13,&local_1b0);
      *(undefined2 *)(plVar13 + 2) = local_1a0;
      local_278._0_4_ = local_278._0_4_ + 1;
    }
    FUN_0121c4d4(&local_1b0);
    FUN_0121c4d4(auStack_370);
  }
  local_218 = (long *)CONCAT44(local_218._4_4_,1);
                    /* try { // try from 009f83b4 to 009f83e3 has its CatchHandler @ 009f8c20 */
  FUN_00da4480(&local_78,&local_218);
  uVar6 = local_70;
  local_218 = local_78;
  local_78 = (long *)&DAT_002bc31a;
  local_70 = 0;
  local_210._0_4_ = uVar6;
  FUN_0121c414(auStack_380,&local_218);
  local_1b0 = (long *)(local_1a8 + 4);
  local_1a8 = (undefined1  [8])((ulong)local_1a8 & 0xffffff0000000000);
  FUN_0121c688(&local_1b0,auStack_380);
  local_1a0 = 0x101;
  if (local_278._0_4_ == local_278._4_4_) {
                    /* try { // try from 009f841c to 009f842b has its CatchHandler @ 009f8bd0 */
    FUN_00a06cf8(&local_280,(long)(int)local_278._0_4_,0,&local_1b0);
  }
  else {
    plVar13 = local_280 + (long)(int)local_278._0_4_ * 3;
    *(undefined4 *)(plVar13 + 1) = 0;
    *(undefined1 *)((long)plVar13 + 0xc) = 0;
    *plVar13 = (long)plVar13 + 0xc;
    FUN_0121c688(plVar13,&local_1b0);
    *(undefined2 *)(plVar13 + 2) = local_1a0;
    local_278._0_4_ = local_278._0_4_ + 1;
  }
  FUN_0121c4d4(&local_1b0);
  FUN_0121c4d4(auStack_380);
  lVar8 = param_2 + 0x208;
  iVar3 = local_278._0_4_;
  plVar13 = *(long **)(param_2 + 0x120);
  uVar19 = *(undefined8 *)(param_2 + 0x128);
  *(undefined1 (*) [8])(param_2 + 0x128) = local_278;
  *(long **)(param_2 + 0x120) = local_280;
  local_278 = (undefined1  [8])uVar19;
  if (*(int *)(param_2 + 0x210) < iVar3) {
    if (*(int *)(param_2 + 0x214) < iVar3) {
      local_1b0 = local_280;
      local_1a8._0_4_ = iVar3;
                    /* try { // try from 009f84c4 to 009f84f3 has its CatchHandler @ 009f8bf0 */
      local_280 = plVar13;
      FUN_00a07320(lVar8,&local_1b0);
    }
    else {
      local_1b0 = local_280;
      local_1a8._0_4_ = iVar3;
      local_280 = plVar13;
      FUN_00a07204(lVar8,&local_1b0);
    }
  }
  else {
    local_1b0 = local_280;
    local_1a8._0_4_ = iVar3;
    local_280 = plVar13;
    FUN_00a070dc(lVar8,&local_1b0);
  }
  plVar13 = (long *)&DAT_002bc31a;
  if (*(long **)(param_1 + 0x2e0) != (long *)0x0) {
    plVar13 = *(long **)(param_1 + 0x2e0);
  }
  if (*(int *)(param_1 + 0x2e8) == 8) {
    if (*plVar13 == 0x6465726975716572) {
      uVar6 = 2;
      goto LAB_009f8544;
    }
  }
  else if ((*(int *)(param_1 + 0x2e8) == 7) &&
          ((int)*plVar13 == 0x62616e65 && *(int *)((long)plVar13 + 3) == 0x64656c62)) {
    uVar6 = 1;
LAB_009f8544:
    *(undefined4 *)(param_2 + 0x160) = uVar6;
  }
  plVar13 = (long *)&DAT_002bc31a;
  if (*(long **)(param_1 + 0x2d0) != (long *)0x0) {
    plVar13 = *(long **)(param_1 + 0x2d0);
  }
  if (*(int *)(param_1 + 0x2d8) == 8) {
    if (*plVar13 != 0x6465726975716572) goto LAB_009f859c;
    uVar6 = 2;
  }
  else {
    if ((*(int *)(param_1 + 0x2d8) != 7) ||
       ((int)*plVar13 != 0x62616e65 || *(int *)((long)plVar13 + 3) != 0x64656c62))
    goto LAB_009f859c;
    uVar6 = 1;
  }
  *(undefined4 *)(param_2 + 0x78) = uVar6;
LAB_009f859c:
  if ((*(int *)(param_2 + 0x160) != 0 || *(int *)(param_2 + 0x78) != 0) &&
     (iVar3 = *(int *)(param_1 + 0x2f8), iVar3 != 0)) {
                    /* try { // try from 009f85b4 to 009f85bb has its CatchHandler @ 009f8bcc */
    plVar13 = operator_new(0x28);
    plVar13[3] = 0;
    *(undefined8 *)((long)plVar13 + 0x1f) = 0;
    *plVar13 = (long)&PTR_LAB_013d1e30;
    puVar7 = *(undefined4 **)(param_1 + 0x2f0);
    plVar17 = plVar13 + 2;
    *plVar17 = 0;
    plVar13[1] = 0x100000001;
    local_390 = &DAT_002bc31a;
    if (puVar7 != (undefined4 *)0x0) {
      local_390 = puVar7;
    }
    local_388 = iVar3;
    local_1b0 = plVar17;
    local_1a8 = (undefined1  [8])plVar13;
                    /* try { // try from 009f85fc to 009f8607 has its CatchHandler @ 009f8bbc */
    FUN_011e8d38(plVar17,&local_390);
    if (*(int *)(param_2 + 0x160) != 0) {
      FUN_013a0a00(1,plVar13 + 1);
      plVar18 = *(long **)(param_2 + 0x1c0);
      *(long **)(param_2 + 0x1b8) = plVar17;
      *(long **)(param_2 + 0x1c0) = plVar13;
      if ((plVar18 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar18 + 1), iVar3 == 1)) {
                    /* try { // try from 009f8644 to 009f864b has its CatchHandler @ 009f8ad0 */
        (**(code **)(*plVar18 + 0x10))(plVar18);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar18 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar18 + 8))(plVar18);
        }
      }
    }
    auVar1 = local_1a8;
    plVar13 = local_1b0;
    if (*(int *)(param_2 + 0x78) != 0) {
      if (local_1a8 != (undefined1  [8])0x0) {
        FUN_013a0a00(1,(long *)((long)local_1a8 + 8));
      }
      plVar17 = *(long **)(param_2 + 0xd8);
      *(long **)(param_2 + 0xd0) = plVar13;
      *(undefined1 (*) [8])(param_2 + 0xd8) = auVar1;
      if ((plVar17 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar17 + 1), iVar3 == 1)) {
                    /* try { // try from 009f86b4 to 009f86bb has its CatchHandler @ 009f8acc */
        (**(code **)(*plVar17 + 0x10))(plVar17);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar17 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar17 + 8))(plVar17);
        }
      }
    }
    auVar1 = local_1a8;
    if ((local_1a8 != (undefined1  [8])0x0) &&
       (iVar3 = FUN_013a0a00(0xffffffff,(long *)((long)local_1a8 + 8)), iVar3 == 1)) {
                    /* try { // try from 009f8704 to 009f870b has its CatchHandler @ 009f8ad4 */
      (**(code **)(*(long *)auVar1 + 0x10))(auVar1);
      iVar3 = FUN_013a0a00(0xffffffff,(long)auVar1 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*(long *)auVar1 + 8))(auVar1);
      }
    }
  }
  *(ulong *)(param_2 + 0x2dc) =
       CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x950) >> 0x20) * 1000,
                (int)*(undefined8 *)(param_1 + 0x950) * 1000);
  *(ulong *)(param_2 + 0x38c) =
       CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x9c8) >> 0x20) * 1000,
                (int)*(undefined8 *)(param_1 + 0x9c8) * 1000);
                    /* try { // try from 009f8754 to 009f875b has its CatchHandler @ 009f8bec */
  FUN_00d07158(&local_1b0,*(undefined4 *)(param_1 + 0x958));
  *(long **)(param_2 + 0x2d4) = local_1b0;
                    /* try { // try from 009f8768 to 009f876f has its CatchHandler @ 009f8be8 */
  FUN_00d07158(&local_1b0,*(undefined4 *)(param_1 + 0x9d0));
  *(long **)(param_2 + 900) = local_1b0;
  *(undefined4 *)(param_2 + 0x2e4) = *(undefined4 *)(param_1 + 0x95c);
  *(undefined4 *)(param_2 + 0x394) = *(undefined4 *)(param_1 + 0x9d4);
  uVar9 = *(undefined1 *)(param_1 + 0x289);
  *(undefined1 *)(param_2 + 0x132) = uVar9;
  *(undefined1 *)(param_2 + 0x21a) = uVar9;
  *(undefined1 *)(param_2 + 0x270) = *(undefined1 *)(param_1 + 0x28a);
  if ((((((*(int *)(param_1 + 0x1058) == 0 && *(int *)(param_1 + 0x1060) == 0) &&
         (*(short *)(param_1 + 0x1064) == 0)) && (*(short *)(param_1 + 0x1066) == 0)) &&
       ((*(short *)(param_1 + 0x1068) == 0 && (*(short *)(param_1 + 0x106a) == 0)))) &&
      ((*(short *)(param_1 + 0x106c) == 0 &&
       ((*(short *)(param_1 + 0x106e) == 0 && (*(short *)(param_1 + 0x1070) == 0)))))) &&
     (*(short *)(param_1 + 0x1072) == 0)) {
    *(undefined8 *)(param_2 + 0x254) = 0;
  }
  else {
    *(int *)(param_2 + 0x26c) = *(int *)(param_1 + 0x1060);
    *(undefined8 *)(param_2 + 0x254) = 0x100000001;
  }
  uVar20 = *(undefined8 *)(param_1 + 0x970);
  uVar19 = *(undefined8 *)(param_1 + 0x968);
  *(undefined8 *)(param_2 + 0x2f9) = *(undefined8 *)(param_1 + 0x975);
  *(undefined8 *)(param_2 + 0x2f4) = uVar20;
  *(undefined8 *)(param_2 + 0x2ec) = uVar19;
  uVar20 = *(undefined8 *)(param_1 + 0x9e8);
  uVar19 = *(undefined8 *)(param_1 + 0x9e0);
  *(undefined8 *)(param_2 + 0x3a9) = *(undefined8 *)(param_1 + 0x9ed);
  *(undefined8 *)(param_2 + 0x3a4) = uVar20;
  *(undefined8 *)(param_2 + 0x39c) = uVar19;
  *(undefined8 *)(param_2 + 0x334) = *(undefined8 *)(param_1 + 0x984);
  *(undefined8 *)(param_2 + 0x3e4) = *(undefined8 *)(param_1 + 0x9fc);
  *(undefined4 *)(param_2 + 0x330) = *(undefined4 *)(param_1 + 0x980);
  *(undefined4 *)(param_2 + 0x3e0) = *(undefined4 *)(param_1 + 0x9f8);
  *(uint *)(param_2 + 0x20) = (uint)*(byte *)(param_1 + 0x102e);
  *(undefined1 *)(param_2 + 0x2e) = *(undefined1 *)(param_1 + 0x102d);
  if (local_278._0_4_ != 0) {
    iVar3 = local_278._0_4_ + -1;
    local_278._0_4_ = iVar3;
    FUN_0121c4d4(local_280 + (long)iVar3 * 3);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar8 = (long)(int)local_278._0_4_;
      local_278._4_4_ = SUB84((ulong)local_278 >> 0x20,0);
      local_278._0_4_ = (int)(lVar8 + -1);
      FUN_0121c4d4(local_280 + (lVar8 + -1) * 3);
    }
  }
  if (local_278._4_4_ != 0) {
    memset(local_280,0,(long)(int)local_278._4_4_ * 0x18);
  }
  if (local_280 != (long *)0x0) {
    operator_delete__(local_280);
  }
  FUN_0121c4d4(&local_88);
  return;
}

