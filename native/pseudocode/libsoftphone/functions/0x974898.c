// rea decompile_all
// name: FUN_00974898
// address: 0x974898
// body: available
// range: 0x974898-0x975783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00974898(long *param_1,long param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  byte *pbVar2;
  char *pcVar3;
  char *pcVar4;
  long *plVar5;
  byte bVar6;
  byte bVar7;
  undefined4 uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined4 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined1 *puVar20;
  long lVar21;
  uint *puVar22;
  long *plVar23;
  byte *pbVar24;
  byte *pbVar25;
  int *piVar26;
  undefined4 *local_440;
  undefined4 local_438;
  uint *local_430;
  undefined8 uStack_428;
  undefined1 *local_420;
  undefined4 local_418;
  undefined1 local_414 [4];
  undefined1 *local_410;
  undefined4 local_408;
  undefined1 local_404 [4];
  undefined1 *local_400;
  undefined4 local_3f8;
  undefined1 local_3f4 [4];
  undefined1 *local_3f0;
  undefined4 local_3e8;
  undefined1 local_3e4 [4];
  undefined1 *local_3e0;
  undefined4 local_3d8;
  undefined1 local_3d4 [4];
  undefined1 *local_3d0;
  undefined4 local_3c8;
  undefined1 local_3c4 [4];
  undefined1 *local_3c0;
  undefined4 local_3b8;
  undefined1 local_3b4 [4];
  undefined1 *local_3b0;
  undefined4 local_3a8;
  undefined1 local_3a4 [4];
  undefined1 *local_3a0;
  undefined4 local_398;
  undefined1 local_394 [4];
  undefined1 *local_390;
  undefined4 local_388;
  undefined1 local_384 [4];
  undefined8 local_380;
  undefined8 uStack_378;
  uint local_370;
  undefined8 local_360;
  undefined8 uStack_358;
  uint *local_350;
  undefined4 local_348;
  undefined1 auStack_340 [16];
  undefined1 *local_330;
  undefined4 local_328;
  undefined1 local_324 [4];
  undefined1 auStack_320 [16];
  uint *local_310;
  undefined4 local_308;
  undefined1 *local_300;
  undefined4 local_2f8;
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined4 *local_2d0;
  undefined4 local_2c8;
  undefined *local_2c0;
  undefined4 local_2b8;
  undefined1 auStack_2b0 [8];
  int local_2a8;
  uint *local_2a0;
  ulong uStack_298;
  void *local_290;
  undefined8 local_288;
  byte *local_280;
  uint local_278;
  char *local_270;
  undefined8 uStack_268;
  uint *local_260;
  undefined4 local_258;
  byte *local_250;
  uint local_248;
  uint *local_240;
  undefined4 local_238;
  uint *local_230;
  int local_228;
  undefined1 auStack_220 [16];
  int local_210 [2];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  uint *local_1b8;
  undefined4 local_1b0;
  undefined1 auStack_1a8 [24];
  byte *local_190;
  uint local_188;
  byte local_184 [4];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  undefined4 local_80;
  uint *local_78;
  uint uStack_70;
  uint auStack_6c [3];
  
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  FUN_0097446c(&local_88,param_2,&local_a0,param_4);
  local_b0 = &DAT_002bc31a;
  if (local_88 != (undefined4 *)0x0) {
    local_b0 = local_88;
  }
  local_a8 = local_80;
                    /* try { // try from 00974908 to 0097496f has its CatchHandler @ 00975918 */
  iVar10 = FUN_00979b80(param_1 + 1,&local_b0);
  lVar21 = param_1[1] + (long)iVar10 * 0xd8;
  if (iVar10 != (int)param_1[2]) {
    FUN_006cff5c(param_2,lVar21 + 0x10);
    uVar11 = *(uint *)(lVar21 + 0xd0);
    goto LAB_00975750;
  }
  if ((*(int *)(param_2 + 0xa8) == 0) && (*(int *)(param_2 + 0x88) != 0)) {
    uVar11 = (**(code **)(*param_1 + 0x28))(param_1,param_2);
    uVar11 = uVar11 & 1;
    goto LAB_00975750;
  }
                    /* try { // try from 00974978 to 00974983 has its CatchHandler @ 00975898 */
  FUN_00788c6c(auStack_170,param_2);
  uStack_178 = param_3[1];
  local_180 = *param_3;
                    /* try { // try from 009749a0 to 009749a7 has its CatchHandler @ 00975890 */
  lVar21 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_180);
  local_190 = local_184;
  local_188 = 0;
  local_184[0] = 0;
  if (lVar21 != 0) {
    local_430 = (uint *)&DAT_0029e439;
    uStack_428 = CONCAT44(uStack_428._4_4_,4);
                    /* try { // try from 009749dc to 00974a2b has its CatchHandler @ 009758a0 */
    uVar11 = FUN_0122bc3c((long *)(lVar21 + 0x10),&local_430,0xffffffff);
    if (((int)uVar11 < 0) ||
       (lVar15 = *(long *)(*(long *)(lVar21 + 0x10) + (ulong)uVar11 * 8), lVar15 == 0)) {
      lVar15 = FUN_0122c33c();
    }
    puVar22 = *(uint **)(lVar15 + 8);
    local_430 = &DAT_002bc31a;
    if (puVar22 != (uint *)0x0) {
      local_430 = puVar22;
    }
    uStack_428 = CONCAT44(uStack_428._4_4_,puVar22[-1]);
    FUN_0121cc9c(&local_190,&local_430);
  }
  iVar10 = FUN_0121de88(&local_190,0x3a,0);
  if (iVar10 != 0x7fffffff) {
                    /* try { // try from 00974a4c to 00974a5b has its CatchHandler @ 00975838 */
    FUN_0121c350(&local_430,&local_190,0,iVar10);
    FUN_0121cd54(&local_190,&local_430,0,0x7fffffff);
    FUN_0121c4d4(&local_430);
  }
  lVar15 = param_2 + 0xa0;
                    /* try { // try from 00974a7c to 00974a8f has its CatchHandler @ 00975888 */
  FUN_0121c350(auStack_220,lVar15,0,0x7fffffff);
                    /* try { // try from 00974a98 to 00974aa7 has its CatchHandler @ 00975878 */
  FUN_00960418(local_210,auStack_220,*(undefined8 *)(DAT_014693a0 + 0x6f0),0);
  FUN_0121c4d4(auStack_220);
                    /* try { // try from 00974ab0 to 00974adf has its CatchHandler @ 009758cc */
  FUN_010836e8(&local_240,local_210);
  local_430 = local_240;
  local_240 = (uint *)0x0;
  local_238 = 0;
  FUN_0121c414(&local_230,&local_430);
                    /* try { // try from 00974ae0 to 00974b13 has its CatchHandler @ 009758c4 */
  FUN_01083800(&local_260,local_210);
  uVar8 = local_258;
  local_430 = local_260;
  local_260 = (uint *)0x0;
  local_258 = 0;
  uStack_428 = CONCAT44(uStack_428._4_4_,uVar8);
  FUN_0121c414(&local_250,&local_430);
  uVar11 = local_248;
  pbVar2 = (byte *)&DAT_002bc31a;
  if (local_250 != (byte *)0x0) {
    pbVar2 = local_250;
  }
  uVar14 = local_248 - 0xb;
  if ((int)local_248 < 0xb) {
LAB_00974b34:
    uVar14 = local_248;
  }
  else {
    uVar17 = 0xb;
    do {
      uVar18 = (long)(int)uVar17 - 1;
      bVar6 = (&UNK_002c0163)[(int)uVar17];
      bVar7 = pbVar2[(long)(int)uVar18 + (long)(int)uVar14];
      uVar12 = bVar7 | 0x20;
      if (0x19 < bVar7 - 0x41) {
        uVar12 = (uint)bVar7;
      }
      uVar13 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar13 = (uint)bVar6;
      }
      if (uVar12 != uVar13) {
        if (uVar14 == 0) goto LAB_00974b34;
        uVar14 = uVar14 - 1;
        uVar18 = 0xb;
      }
      uVar17 = uVar18 & 0xffffffff;
    } while ((int)uVar18 != 0);
  }
  local_430 = (uint *)((ulong)local_430 & 0xffffffff00000000);
  uStack_268 = 0x10;
  local_270 = "fullTransportUri";
  uStack_70 = *(uint *)(param_2 + 0xa8);
  local_78 = &DAT_002bc31a;
  if (*(uint **)(param_2 + 0xa0) != (uint *)0x0) {
    local_78 = *(uint **)(param_2 + 0xa0);
  }
                    /* try { // try from 00974b74 to 00974b7f has its CatchHandler @ 009758a8 */
  FUN_0121c414(&uStack_428,&local_78);
                    /* try { // try from 00974b84 to 00974b8b has its CatchHandler @ 00975868 */
  puVar16 = (undefined4 *)FUN_006b6b18(param_2 + 0xb0,&local_270);
  *puVar16 = local_430._0_4_;
  FUN_0121cd54(puVar16 + 2,&uStack_428,0,0x7fffffff);
  FUN_0121c4d4(&uStack_428);
  if (local_248 != 0) {
    iVar10 = FUN_0121de88(&local_250,0x3a,0);
    if (iVar10 != 0x7fffffff) {
                    /* try { // try from 00974bd8 to 00974be7 has its CatchHandler @ 00975820 */
      FUN_0121c350(&local_430,&local_250,0,iVar10);
      FUN_0121cd54(&local_250,&local_430,0,0x7fffffff);
      FUN_0121c4d4(&local_430);
    }
    iVar10 = FUN_0121de88(&local_250,0x3b,0);
    if (iVar10 != 0x7fffffff) {
                    /* try { // try from 00974c24 to 00974c33 has its CatchHandler @ 00975818 */
      FUN_0121c350(&local_430,&local_250,0,iVar10);
      FUN_0121cd54(&local_250,&local_430,0,0x7fffffff);
      FUN_0121c4d4(&local_430);
    }
  }
  if (local_210[0] == 1) {
    local_430 = &DAT_002bc31a;
    if (local_1b8 != (uint *)0x0) {
      local_430 = local_1b8;
    }
    uStack_428 = CONCAT44(uStack_428._4_4_,local_1b0);
                    /* try { // try from 00974d4c to 00974d6f has its CatchHandler @ 009758a8 */
    FUN_0121cc9c(lVar15,&local_430);
    FUN_0121cbc8(&local_230,&local_1b8,0,0x7fffffff);
  }
  else if (local_210[0] == 2) {
    if (lVar21 == 0) {
      bVar9 = false;
LAB_00974e0c:
      iVar10 = 6;
    }
    else {
      plVar23 = (long *)(lVar21 + 0x10);
      local_430 = (uint *)0x2bd009;
      uStack_428 = CONCAT44(uStack_428._4_4_,0x16);
                    /* try { // try from 00974c80 to 00974ca3 has its CatchHandler @ 00975828 */
      uVar12 = FUN_0122bc3c(plVar23,&local_430,0xffffffff);
      if (((int)uVar12 < 0) || (lVar21 = *(long *)(*plVar23 + (ulong)uVar12 * 8), lVar21 == 0)) {
        lVar21 = FUN_0122c33c();
      }
      if (*(int *)(*(char **)(lVar21 + 8) + -4) == 1) {
        bVar9 = **(char **)(lVar21 + 8) == '0';
      }
      else {
        bVar9 = false;
      }
      uStack_428 = CONCAT44(uStack_428._4_4_,0x27);
      local_430 = (uint *)0x298f85;
                    /* try { // try from 00974d94 to 00974dfb has its CatchHandler @ 00975840 */
      uVar12 = FUN_0122bc3c(plVar23,&local_430,0xffffffff);
      if (((int)uVar12 < 0) || (lVar21 = *(long *)(*plVar23 + (ulong)uVar12 * 8), lVar21 == 0)) {
        lVar21 = FUN_0122c33c();
      }
      puVar22 = *(uint **)(lVar21 + 8);
      local_430 = &DAT_002bc31a;
      if (puVar22 != (uint *)0x0) {
        local_430 = puVar22;
      }
      uStack_70 = puVar22[-1];
      local_290 = (void *)0x0;
      uStack_428 = CONCAT44(auStack_6c[0],uStack_70);
      local_78 = local_430;
      uVar17 = FUN_01051e1c(&local_290,0xffffffff80000000,0x7fffffff,&local_430,&local_78);
      bVar9 = (bool)(bVar9 ^ 1);
      if (((uVar17 & 1) == 0) || (uStack_70 != 0)) goto LAB_00974e0c;
      iVar10 = (int)local_290;
    }
                    /* try { // try from 00974e10 to 00974e17 has its CatchHandler @ 00975848 */
    uVar17 = FUN_010834c4(&local_230);
    if ((uVar17 & 1) == 0) {
      param_4 = 1;
    }
    if ((bVar9) && ((iVar10 == 0 || (((uVar17 & 1) != 0 && (iVar10 <= local_228)))))) {
      uStack_428 = CONCAT44(uStack_428._4_4_,local_228);
      local_430 = &DAT_002bc31a;
      if (local_230 != (uint *)0x0) {
        local_430 = local_230;
      }
      FUN_0121cc9c(lVar15,&local_430);
    }
    else {
      pbVar2 = (byte *)&DAT_002bc31a;
      if (local_250 != (byte *)0x0) {
        pbVar2 = local_250;
      }
      pbVar24 = (byte *)&DAT_002bc31a;
      if (local_190 != (byte *)0x0) {
        pbVar24 = local_190;
      }
      uVar12 = local_188;
      if ((int)local_248 <= (int)local_188) {
        uVar12 = local_248;
      }
      uVar17 = (ulong)uVar12;
      if (uVar12 == 0) {
LAB_00974ed8:
        pcVar3 = &DAT_002cdcd4;
        if ((int)local_188 <= (int)local_248) {
          pcVar3 = "\x01";
        }
        pcVar4 = "";
        if (local_248 != local_188) {
          pcVar4 = pcVar3;
        }
        if (*pcVar4 != '\0') goto LAB_00974eec;
      }
      else {
        pbVar25 = pbVar2;
        do {
          uVar17 = uVar17 - 1;
          bVar6 = *pbVar25;
          bVar7 = *pbVar24;
          uVar12 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar12 = (uint)bVar6;
          }
          uVar13 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar13 = (uint)bVar7;
          }
          pcVar3 = &DAT_002cdcd4;
          if (uVar13 <= uVar12) {
            pcVar3 = "\x01";
          }
          pcVar4 = "";
          if (uVar12 != uVar13) {
            pcVar4 = pcVar3;
          }
        } while ((*pcVar4 == '\0') && (pbVar24 = pbVar24 + 1, pbVar25 = pbVar25 + 1, uVar17 != 0));
        if (*pcVar4 == '\0') goto LAB_00974ed8;
LAB_00974eec:
        local_278 = local_248;
                    /* try { // try from 00974ef4 to 00974f07 has its CatchHandler @ 00975810 */
        local_280 = pbVar2;
        FUN_010a4c58(&local_430,&local_280,0);
        iVar10 = (int)uStack_428;
        FUN_0121c4d4(&local_408);
        FUN_0121c4d4(&local_430);
        if ((uVar14 != uVar11) || (iVar10 != 0)) goto LAB_00974f84;
      }
      local_430 = &DAT_002bc31a;
      if (local_230 != (uint *)0x0) {
        local_430 = local_230;
      }
      uStack_428 = CONCAT44(uStack_428._4_4_,local_228);
                    /* try { // try from 00974f48 to 00974f83 has its CatchHandler @ 00975848 */
      FUN_0121cc9c(lVar15,&local_430);
    }
  }
LAB_00974f84:
                    /* try { // try from 00974f94 to 00974f9b has its CatchHandler @ 00975860 */
  FUN_006e7750(&local_2a0,*(long *)(DAT_014693a0 + 0x130) + 0x3870);
  local_290 = (void *)0x0;
  local_288 = 0;
  uStack_428 = uStack_298;
  local_430 = local_2a0;
  local_78 = (uint *)&DAT_0028a274;
  uStack_70 = 1;
                    /* try { // try from 00974fbc to 00974fd3 has its CatchHandler @ 00975858 */
  FUN_0121bea4(&local_290,&local_430,&local_78,0x7fffffff,1);
  lVar21 = param_2 + 0x10;
                    /* try { // try from 00974fd8 to 00974feb has its CatchHandler @ 00975850 */
  FUN_0121c350(auStack_2b0,lVar21,0,0x7fffffff);
  if ((int)local_288 < 1) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    uVar17 = (local_288 & 0xffffffff) + 1;
    do {
      puVar1 = (undefined8 *)((long)local_290 + (ulong)((int)uVar17 - 2) * 0x10);
      plVar23 = (long *)*puVar1;
      piVar26 = (int *)(puVar1 + 1);
      iVar10 = *piVar26;
      if (iVar10 == 8) {
        plVar5 = (long *)&DAT_002bc31a;
        if (plVar23 != (long *)0x0) {
          plVar5 = plVar23;
        }
        if (*plVar5 == 0x73746361746e6f63) {
                    /* try { // try from 009750ec to 009750ff has its CatchHandler @ 009758d8 */
          uVar14 = (**(code **)(*param_1 + 0x10))(param_1,param_2,&local_190,param_4);
          iVar10 = *piVar26;
          uVar11 = uVar11 | uVar14 & 1;
          plVar23 = (long *)*puVar1;
          goto joined_r0x00975114;
        }
      }
      else {
joined_r0x00975114:
        if (iVar10 == 0xd) {
          plVar5 = (long *)&DAT_002bc31a;
          if (plVar23 != (long *)0x0) {
            plVar5 = plVar23;
          }
          if (*plVar5 != 0x6e6f437472616d73 || *(long *)((long)plVar5 + 5) != 0x73746361746e6f43)
          goto LAB_00975044;
                    /* try { // try from 009750a8 to 009750bb has its CatchHandler @ 009758d4 */
          uVar18 = (**(code **)(*param_1 + 0x20))(param_1,param_2,&local_190,param_4);
          plVar23 = (long *)*puVar1;
          uVar14 = uVar11 | 2;
          if ((uVar18 & 1) == 0) {
            uVar14 = uVar11;
          }
          iVar10 = *piVar26;
          uVar11 = uVar14;
        }
        if (iVar10 == 2) {
          plVar5 = (long *)&DAT_002bc31a;
          if (plVar23 != (long *)0x0) {
            plVar5 = plVar23;
          }
          if ((short)*plVar5 != 0x6471) goto LAB_00975044;
                    /* try { // try from 00975148 to 00975157 has its CatchHandler @ 009758b0 */
          uVar18 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4);
          iVar10 = *piVar26;
          uVar14 = uVar11 | 8;
          if ((uVar18 & 1) == 0) {
            uVar14 = uVar11;
          }
          plVar23 = (long *)*puVar1;
          uVar11 = uVar14;
        }
        if (iVar10 == 0xb) {
          plVar5 = (long *)&DAT_002bc31a;
          if (plVar23 != (long *)0x0) {
            plVar5 = plVar23;
          }
          if ((*plVar5 == 0x4e79616c70736964 && *(long *)((long)plVar5 + 3) == 0x656d614e79616c70)
              && local_2a8 != 0) {
                    /* try { // try from 009751c8 to 009751db has its CatchHandler @ 0097589c */
            FUN_0121cbc8(lVar21,auStack_2b0,0,0x7fffffff);
          }
        }
      }
LAB_00975044:
      uVar17 = uVar17 - 1;
    } while (1 < uVar17);
  }
  if (*(int *)(param_2 + 0x18) == 0) {
                    /* try { // try from 009751ec to 009751ff has its CatchHandler @ 00975830 */
    FUN_0121cbc8(lVar21,lVar15,0,0x7fffffff);
  }
  if (*(int *)(param_2 + 8) == 0) {
    if (*(int *)(param_2 + 0x68) == 0) {
      if (*(int *)(param_2 + 0x38) != 0) {
                    /* try { // try from 00975274 to 0097527f has its CatchHandler @ 0097580c */
        (**(code **)(*param_1 + 0x38))(&local_430,param_1,param_2 + 0x30);
        if ((int)uStack_428 != 0) {
                    /* try { // try from 0097528c to 0097529b has its CatchHandler @ 009757e8 */
          FUN_0121c350(auStack_2f0,param_2 + 0x40,0,0x7fffffff);
          local_2f8 = 1;
          local_300 = &DAT_002c6263;
                    /* try { // try from 009752b0 to 009752bf has its CatchHandler @ 009757d8 */
          FUN_0097592c(auStack_2e0,auStack_2f0,&local_300);
          local_310 = &DAT_002bc31a;
          if (local_430 != (uint *)0x0) {
            local_310 = local_430;
          }
          local_308 = (int)uStack_428;
                    /* try { // try from 009752e0 to 009752ef has its CatchHandler @ 009757c8 */
          FUN_0097592c(&local_78,auStack_2e0,&local_310);
          FUN_0121cd54(param_2,&local_78,0,0x7fffffff);
          FUN_0121c4d4(&local_78);
          FUN_0121c4d4(auStack_2e0);
          FUN_0121c4d4(auStack_2f0);
        }
        FUN_0121c4d4(&local_430);
      }
    }
    else {
      local_2b8 = 3;
      local_2c0 = &DAT_00278693;
                    /* try { // try from 00975228 to 0097525b has its CatchHandler @ 00975834 */
      uVar19 = FUN_0121cc9c(param_2,&local_2c0);
      local_2d0 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x60) != (undefined4 *)0x0) {
        local_2d0 = *(undefined4 **)(param_2 + 0x60);
      }
      local_2c8 = *(undefined4 *)(param_2 + 0x68);
      FUN_0121d03c(uVar19,&local_2d0);
    }
    if (*(int *)(param_2 + 8) == 0) {
      if (*(int *)(param_2 + 0x78) == 0) {
        uStack_428 = CONCAT44(uStack_428._4_4_,3);
        local_430 = (uint *)&DAT_002b6d1f;
                    /* try { // try from 009753d8 to 009753e3 has its CatchHandler @ 009757c4 */
        FUN_0121c414(auStack_340,&local_430);
                    /* try { // try from 009753e8 to 009753f7 has its CatchHandler @ 009757b4 */
        FUN_0121c350(&local_78,param_2 + 0xa0,0,0x7fffffff);
                    /* try { // try from 009753f8 to 00975403 has its CatchHandler @ 009757a4 */
        FUN_010832b0(&local_430,&local_78);
        FUN_0121c4d4(&local_78);
        uStack_358 = param_3[1];
        local_360 = *param_3;
                    /* try { // try from 00975420 to 00975433 has its CatchHandler @ 00975794 */
        (**(code **)(*param_1 + 0x30))(&local_350,param_1,&local_430,&local_360);
        local_78 = &DAT_002bc31a;
        if (local_350 != (uint *)0x0) {
          local_78 = local_350;
        }
        uStack_70 = local_348;
                    /* try { // try from 00975454 to 0097545f has its CatchHandler @ 00975784 */
        FUN_0121d03c(auStack_340,&local_78);
        local_330 = local_324;
        local_328 = 0;
        local_324[0] = 0;
        FUN_0121c688(&local_330,auStack_340);
        FUN_0121cd54(param_2,&local_330,0,0x7fffffff);
        FUN_0121c4d4(&local_330);
        FUN_0121c4d4(&local_350);
        FUN_0121c4d4(&uStack_428);
        puVar20 = auStack_340;
      }
      else {
        uStack_428._0_4_ = 3;
        local_430 = (uint *)&DAT_0029ee22;
                    /* try { // try from 00975348 to 00975353 has its CatchHandler @ 00975808 */
        FUN_0121c414(auStack_320,&local_430);
        local_430 = &DAT_002bc31a;
        if (*(uint **)(param_2 + 0x70) != (uint *)0x0) {
          local_430 = *(uint **)(param_2 + 0x70);
        }
        uStack_428 = CONCAT44(uStack_428._4_4_,*(undefined4 *)(param_2 + 0x78));
                    /* try { // try from 00975374 to 0097537f has its CatchHandler @ 009757f8 */
        FUN_0121d03c(auStack_320,&local_430);
        local_78 = auStack_6c;
        uStack_70 = 0;
        auStack_6c[0] = auStack_6c[0] & 0xffffff00;
        FUN_0121c688(&local_78,auStack_320);
        FUN_0121cd54(param_2,&local_78,0,0x7fffffff);
        FUN_0121c4d4(&local_78);
        puVar20 = auStack_320;
      }
      FUN_0121c4d4(puVar20);
    }
  }
  local_430 = (uint *)((long)&uStack_428 + 4);
  uStack_428 = uStack_428 & 0xffffff0000000000;
  local_418 = 0;
  local_414[0] = 0;
  local_420 = local_414;
  local_408 = 0;
  local_404[0] = 0;
  local_410 = local_404;
  local_3f8 = 0;
  local_3f4[0] = 0;
  local_400 = local_3f4;
  local_3e8 = 0;
  local_3e4[0] = 0;
  local_3f0 = local_3e4;
  local_3d8 = 0;
  local_3d4[0] = 0;
  local_3e0 = local_3d4;
  local_3c8 = 0;
  local_3c4[0] = 0;
  local_3d0 = local_3c4;
  local_3b8 = 0;
  local_3b4[0] = 0;
  local_3c0 = local_3b4;
  local_3a8 = 0;
  local_3a4[0] = 0;
  local_3b0 = local_3a4;
  local_398 = 0;
  local_394[0] = 0;
  local_3a0 = local_394;
  local_390 = local_384;
  local_388 = 0;
  local_384[0] = 0;
  local_380 = 0;
  uStack_378 = 0;
  local_370 = 0;
                    /* try { // try from 00975574 to 009755b7 has its CatchHandler @ 009758b4 */
  FUN_006cff5c(&local_430,param_2);
  local_440 = &DAT_002bc31a;
  if (local_88 != (undefined4 *)0x0) {
    local_440 = local_88;
  }
  local_438 = local_80;
  local_370 = uVar11;
  FUN_00974260(param_1 + 1,&local_440,&local_430);
  FUN_006b7208(&local_380);
  FUN_0121c4d4(&local_390);
  FUN_0121c4d4(&local_3a0);
  FUN_0121c4d4(&local_3b0);
  FUN_0121c4d4(&local_3c0);
  FUN_0121c4d4(&local_3d0);
  FUN_0121c4d4(&local_3e0);
  FUN_0121c4d4(&local_3f0);
  FUN_0121c4d4(&local_400);
  FUN_0121c4d4(&local_410);
  FUN_0121c4d4(&local_420);
  FUN_0121c4d4(&local_430);
  FUN_0121c4d4(auStack_2b0);
  if ((int)local_288 != 0) {
    iVar10 = (int)local_288 + -1;
    local_288 = CONCAT44(local_288._4_4_,iVar10);
    FUN_0121c4d4((void *)((long)local_290 + (long)iVar10 * 0x10));
    for (; iVar10 != 0; iVar10 = iVar10 + -1) {
      lVar21 = (long)(int)local_288;
      local_288._4_4_ = (int)(local_288 >> 0x20);
      local_288 = CONCAT44(local_288._4_4_,(int)(lVar21 + -1));
      FUN_0121c4d4((void *)((long)local_290 + (lVar21 + -1) * 0x10));
    }
  }
  if (local_288._4_4_ != 0) {
    memset(local_290,0,(long)local_288._4_4_ << 4);
  }
  if (local_290 != (void *)0x0) {
    operator_delete__(local_290);
  }
  FUN_0121c4d4(&local_250);
  FUN_0121c4d4(&local_230);
  FUN_0121c4d4(auStack_1a8);
  FUN_0121c4d4(&local_1b8);
  FUN_0121c4d4(auStack_1c8);
  FUN_0121c4d4(auStack_1d8);
  FUN_0121c4d4(auStack_1e8);
  FUN_0121c4d4(auStack_1f8);
  FUN_0121c4d4(auStack_208);
  FUN_0121c4d4(&local_190);
  FUN_006b7208(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_150);
  FUN_0121c4d4(auStack_160);
  FUN_0121c4d4(auStack_170);
LAB_00975750:
  FUN_0121c4d4(&local_88);
  return uVar11;
}

