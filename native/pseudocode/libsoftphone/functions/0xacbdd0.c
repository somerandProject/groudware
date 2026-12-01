// rea decompile_all
// name: FUN_00acbdd0
// address: 0xacbdd0
// body: available
// range: 0xacbdd0-0xacc92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acbdd0(long *param_1,long *param_2)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint *puVar14;
  byte *pbVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined1 auStack_510 [192];
  undefined4 *local_450;
  int local_448;
  undefined4 *local_440;
  int local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  uint *local_428;
  uint local_420;
  uint uStack_41c;
  uint *local_418;
  undefined4 local_410;
  uint uStack_40c;
  undefined1 *local_408;
  undefined4 local_400;
  undefined1 local_3fc [4];
  undefined1 *local_3f8;
  undefined4 local_3f0;
  undefined1 local_3ec [4];
  undefined1 *local_3e8;
  undefined4 local_3e0;
  undefined1 local_3dc [4];
  undefined1 *local_3d8;
  undefined4 local_3d0;
  undefined1 local_3cc [4];
  undefined1 *local_3c8;
  undefined4 local_3c0;
  undefined1 local_3bc [4];
  undefined1 *local_3b8;
  undefined4 local_3b0;
  undefined1 local_3ac [4];
  undefined1 *local_3a8;
  undefined4 local_3a0;
  undefined1 local_39c [4];
  undefined1 *local_398;
  undefined4 local_390;
  undefined1 local_38c [4];
  undefined1 *local_388;
  undefined4 local_380;
  undefined1 local_37c [4];
  undefined8 local_378;
  undefined8 uStack_370;
  undefined4 *local_368;
  int local_360;
  undefined4 *local_358;
  int local_350;
  undefined1 local_34c [4];
  undefined4 *local_348;
  undefined4 local_340;
  uint *local_338;
  uint local_330;
  uint *local_328;
  uint local_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined4 local_2e8;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined1 auStack_270 [16];
  undefined4 *local_260;
  undefined4 local_258;
  undefined1 auStack_250 [8];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [24];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [48];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined4 *local_1a0;
  undefined4 local_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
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
  undefined4 *local_c0;
  int local_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  
  if (*param_1 == 0) {
    return;
  }
  lVar9 = (**(code **)(*param_2 + 0x38))(param_2);
  if (lVar9 == 0) {
    return;
  }
  FUN_0092e498(auStack_d0,*(undefined8 *)(lVar9 + 0x518));
  local_198 = (undefined4)param_2[0x12];
  local_1a8 = 0;
  local_1a0 = &DAT_002bc31a;
  if ((undefined4 *)param_2[0x11] != (undefined4 *)0x0) {
    local_1a0 = (undefined4 *)param_2[0x11];
  }
  lVar17 = *(long *)(*param_1 + 0x80);
  local_1b0 = 0;
                    /* try { // try from 00acbe5c to 00acbe6b has its CatchHandler @ 00acca2c */
  FUN_0097c564(auStack_190,&local_1a0,*(undefined8 *)(lVar9 + 0x518),&local_1b0);
  local_260 = &DAT_002bc31a;
  if ((undefined4 *)param_2[0x11] != (undefined4 *)0x0) {
    local_260 = (undefined4 *)param_2[0x11];
  }
  local_258 = (undefined4)param_2[0x12];
                    /* try { // try from 00acbe98 to 00acbf07 has its CatchHandler @ 00acca38 */
  (**(code **)(*DAT_014693a0 + 600))(auStack_250,DAT_014693a0,&local_260,auStack_190);
  FUN_0121c4d4(auStack_1c0);
  FUN_0121c4d4(auStack_1d0);
  FUN_0122c6f4(auStack_200);
  FUN_006772d4(auStack_210);
  FUN_0121c4d4(auStack_220);
  FUN_0121c4d4(auStack_238);
  FUN_0121c4d4(auStack_248);
  local_320 = *(uint *)(param_2 + 0x12);
  local_328 = &DAT_002bc31a;
  if ((uint *)param_2[0x11] != (uint *)0x0) {
    local_328 = (uint *)param_2[0x11];
  }
  FUN_0096bb34(auStack_190,&local_328);
                    /* try { // try from 00acbf08 to 00acbf13 has its CatchHandler @ 00acca24 */
  FUN_0096b578(&local_328,auStack_190);
  local_2e8 = *(undefined4 *)(lVar17 + 0x40);
                    /* try { // try from 00acbf1c to 00acbf53 has its CatchHandler @ 00acca4c */
  FUN_0096b804(&local_328);
  local_288 = *(undefined8 *)(lVar17 + 0xa0);
  FUN_0096b804(&local_328);
  local_280 = *(undefined8 *)(lVar17 + 0xa8);
  FUN_0096b804(&local_328);
  local_290 = *(undefined8 *)(lVar17 + 0x98);
  FUN_0096b804(&local_328);
  if (0 < *(int *)(lVar17 + 0xc0)) {
    lVar9 = 0;
    lVar18 = 0x10;
    do {
      puVar12 = (undefined4 *)(*(long *)(lVar17 + 0xb8) + lVar18);
                    /* try { // try from 00acbf7c to 00acbf8b has its CatchHandler @ 00acca70 */
      FUN_0121c350(&local_428,puVar12 + -4,0,0x7fffffff);
      local_418 = (uint *)CONCAT44(local_418._4_4_,*puVar12);
                    /* try { // try from 00acbf94 to 00acbfa7 has its CatchHandler @ 00acca60 */
      FUN_0121c350(&local_410,puVar12 + 2,0,0x7fffffff);
      local_338 = &DAT_002bc31a;
      if (local_428 != (uint *)0x0) {
        local_338 = local_428;
      }
      local_348 = &DAT_002bc31a;
      if ((undefined4 *)CONCAT44(uStack_40c,local_410) != (undefined4 *)0x0) {
        local_348 = (undefined4 *)CONCAT44(uStack_40c,local_410);
      }
      local_330 = local_420;
      local_340 = local_408._0_4_;
                    /* try { // try from 00acbfd8 to 00acbfe7 has its CatchHandler @ 00acca50 */
      FUN_006ddcb4(&local_328,&local_338,&local_348);
      FUN_0121c4d4(&local_410);
      FUN_0121c4d4(&local_428);
      lVar9 = lVar9 + 1;
      lVar18 = lVar18 + 0x28;
    } while (lVar9 < *(int *)(lVar17 + 0xc0));
  }
  local_358 = (undefined4 *)local_34c;
  local_350 = 0;
  local_34c[0] = 0;
  if (*(int *)(*param_1 + 0x38) == 2) {
                    /* try { // try from 00acc034 to 00acc083 has its CatchHandler @ 00acca34 */
    piVar10 = (int *)FUN_0073a84c(*param_1 + 0x10,&PTR_s_rewrittenTransportUri_013cf3e8);
    if (*piVar10 != 1) {
      if (*piVar10 - 1U < 3) {
        FUN_01096c14(piVar10);
      }
      *piVar10 = 1;
      *(int **)(piVar10 + 2) = piVar10 + 5;
      piVar10[4] = 0;
      piVar10[5] = 0;
    }
    FUN_0121cbc8(&local_358,piVar10 + 2,0,0x7fffffff);
  }
  else {
                    /* try { // try from 00acc090 to 00acc0a3 has its CatchHandler @ 00acca0c */
    FUN_0121c350(&local_440,lVar17,0,0x7fffffff);
                    /* try { // try from 00acc0a4 to 00acc0b3 has its CatchHandler @ 00acca08 */
    FUN_010832b0(&local_428,&local_440);
    FUN_0121c4d4(&local_440);
                    /* try { // try from 00acc0c0 to 00acc0cf has its CatchHandler @ 00acc9f4 */
    FUN_0121cbc8(&local_358,&local_420,0,0x7fffffff);
    FUN_0121c4d4(&local_420);
  }
  if ((local_350 != 0) && (local_320 != 0)) {
                    /* try { // try from 00acc0ec to 00acc0ff has its CatchHandler @ 00acc9f0 */
    FUN_0121c350(&local_440,&local_328,0,0x7fffffff);
                    /* try { // try from 00acc100 to 00acc10b has its CatchHandler @ 00acc9ec */
    FUN_010832b0(&local_428,&local_440);
    FUN_0121c4d4(&local_440);
    puVar12 = &DAT_002bc31a;
    if (local_358 != (undefined4 *)0x0) {
      puVar12 = local_358;
    }
    puVar4 = &DAT_002bc31a;
    if ((undefined4 *)CONCAT44(uStack_41c,local_420) != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)CONCAT44(uStack_41c,local_420);
    }
    if (local_350 != (int)local_418) {
      FUN_0121c4d4(&local_420);
LAB_00acc168:
      lVar9 = *param_1;
      uVar19 = *(undefined8 *)(*(long *)(lVar9 + 0x80) + 0xa0);
      FUN_006bd44c((long *)(lVar9 + 0x80),*(undefined4 *)(lVar9 + 0x88));
                    /* try { // try from 00acc180 to 00acc1e3 has its CatchHandler @ 00acca40 */
      FUN_0096db5c(lVar9);
      lVar9 = *param_1;
      if (*(int *)(lVar9 + 0x38) == 1) {
        local_428 = &DAT_002bc31a;
        if (local_328 != (uint *)0x0) {
          local_428 = local_328;
        }
        local_420 = local_320;
        FUN_0121cc9c(lVar9 + 0x48,&local_428);
        FUN_0096db5c(lVar9);
      }
      (**(code **)(*(long *)(DAT_014693a0[0x26] + 0x3090) + 0x18))
                (&local_428,DAT_014693a0[0x26] + 0x3090);
      uVar13 = local_420;
      if (1 < (int)local_420) {
        uVar13 = 2;
      }
      uVar11 = (ulong)uVar13;
      if (uVar13 == 0) {
LAB_00acc270:
        pcVar2 = &DAT_002cdcd4;
        if (1 < (int)local_420) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (local_420 != 2) {
          pcVar3 = pcVar2;
        }
        if (*pcVar3 != '\0') goto LAB_00acc284;
      }
      else {
        puVar14 = local_428;
        pbVar15 = &DAT_00278081;
        do {
          uVar11 = uVar11 - 1;
          bVar5 = (byte)*puVar14;
          bVar6 = *pbVar15;
          uVar13 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar13 = (uint)bVar5;
          }
          uVar16 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar16 = (uint)bVar6;
          }
          pcVar2 = &DAT_002cdcd4;
          if (uVar16 <= uVar13) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar13 != uVar16) {
            pcVar3 = pcVar2;
          }
        } while ((*pcVar3 == '\0') &&
                (puVar14 = (uint *)((long)puVar14 + 1), pbVar15 = pbVar15 + 1, uVar11 != 0));
        if (*pcVar3 == '\0') goto LAB_00acc270;
LAB_00acc284:
        if ((local_420 != 1) || ((byte)*local_428 != 0x31)) {
                    /* try { // try from 00acc2a0 to 00acc2af has its CatchHandler @ 00acc9cc */
          FUN_0121c350(&local_368,*param_1 + 0x28,0,0x7fffffff);
          local_420 = 0;
          local_428 = &uStack_41c;
          uStack_41c = uStack_41c & 0xffffff00;
          local_410 = 0;
          uStack_40c = uStack_40c & 0xffffff00;
          local_418 = &uStack_40c;
          local_400 = 0;
          local_3fc[0] = 0;
          local_408 = local_3fc;
          local_3f0 = 0;
          local_3ec[0] = 0;
          local_3f8 = local_3ec;
          local_3e0 = 0;
          local_3dc[0] = 0;
          local_3e8 = local_3dc;
          local_3d0 = 0;
          local_3cc[0] = 0;
          local_3d8 = local_3cc;
          local_3c0 = 0;
          local_3bc[0] = 0;
          local_3c8 = local_3bc;
          local_3b0 = 0;
          local_3ac[0] = 0;
          local_3b8 = local_3ac;
          local_3a0 = 0;
          local_39c[0] = 0;
          local_3a8 = local_39c;
          local_390 = 0;
          local_38c[0] = 0;
          local_398 = local_38c;
          local_380 = 0;
          local_37c[0] = 0;
          local_388 = local_37c;
          local_378 = 0;
          uStack_370 = 0;
                    /* try { // try from 00acc368 to 00acc37b has its CatchHandler @ 00acc9c8 */
          FUN_0121c350(&local_70,&local_328,0,0x7fffffff);
                    /* try { // try from 00acc37c to 00acc387 has its CatchHandler @ 00acc9b8 */
          FUN_010832b0(&local_440,&local_70);
          FUN_0121c4d4(&local_70);
          local_70 = &DAT_002bc31a;
          if ((undefined4 *)CONCAT44(uStack_434,local_438) != (undefined4 *)0x0) {
            local_70 = (undefined4 *)CONCAT44(uStack_434,local_438);
          }
          local_68 = local_430;
                    /* try { // try from 00acc3ac to 00acc3b7 has its CatchHandler @ 00acc9a4 */
          FUN_0121cc9c(&local_388,&local_70);
          FUN_0121c4d4(&local_438);
                    /* try { // try from 00acc3d0 to 00acc407 has its CatchHandler @ 00acc9d4 */
          FUN_0121cbc8(&local_418,&local_c0,0,0x7fffffff);
          puVar12 = *(undefined4 **)(*param_1 + 0x58);
          local_438 = *(int *)(*param_1 + 0x60);
          local_440 = &DAT_002bc31a;
          if (puVar12 != (undefined4 *)0x0) {
            local_440 = puVar12;
          }
          FUN_0096bb34(&local_428,&local_440);
                    /* try { // try from 00acc408 to 00acc417 has its CatchHandler @ 00acc9a0 */
          FUN_0096c414(&local_70,&local_428,1);
                    /* try { // try from 00acc41c to 00acc42b has its CatchHandler @ 00acc990 */
          FUN_0121c350(&local_440,local_70,0,0x7fffffff);
          puVar12 = &DAT_002bc31a;
          if (local_368 != (undefined4 *)0x0) {
            puVar12 = local_368;
          }
          puVar4 = &DAT_002bc31a;
          if (local_440 != (undefined4 *)0x0) {
            puVar4 = local_440;
          }
          if ((local_360 != local_438) ||
             ((local_360 != 0 && (iVar7 = memcmp(puVar12,puVar4,(long)local_360), iVar7 != 0)))) {
                    /* try { // try from 00acc470 to 00acc47b has its CatchHandler @ 00acc980 */
            (**(code **)(*(long *)DAT_014693a0[0xd8] + 0x50))
                      ((long *)DAT_014693a0[0xd8],&local_368,&local_440);
          }
          FUN_0121c4d4(&local_440);
          puVar12 = local_70;
          if (local_70 != (undefined4 *)0x0) {
            if (local_70[0x19] == 2) {
                    /* try { // try from 00acc498 to 00acc49f has its CatchHandler @ 00acc96c */
              FUN_0096bf10(local_70);
            }
            iVar7 = puVar12[0x1a];
            iVar8 = iVar7 + -1;
            puVar12[0x1a] = iVar8;
            if (iVar8 == 0 || iVar7 < 1) {
              FUN_0096cc04(puVar12);
              operator_delete(puVar12);
            }
          }
          FUN_006b7208(&local_378);
          FUN_0121c4d4(&local_388);
          FUN_0121c4d4(&local_398);
          FUN_0121c4d4(&local_3a8);
          FUN_0121c4d4(&local_3b8);
          FUN_0121c4d4(&local_3c8);
          FUN_0121c4d4(&local_3d8);
          FUN_0121c4d4(&local_3e8);
          FUN_0121c4d4(&local_3f8);
          FUN_0121c4d4(&local_408);
          FUN_0121c4d4(&local_418);
          FUN_0121c4d4(&local_428);
          FUN_0121c4d4(&local_368);
        }
      }
      lVar9 = *param_1;
      iVar7 = *(int *)(lVar9 + 0x88);
      plVar1 = (long *)(lVar9 + 0x80);
      if (iVar7 == *(int *)(lVar9 + 0x8c)) {
                    /* try { // try from 00acc54c to 00acc5b7 has its CatchHandler @ 00acca40 */
        FUN_006bceb8(plVar1,(long)iVar7,0,&local_328);
        iVar7 = *(int *)(lVar9 + 0x88);
      }
      else {
        FUN_006bcd60(*plVar1 + (long)iVar7 * 200,&local_328);
        iVar7 = *(int *)(lVar9 + 0x88) + 1;
        *(int *)(lVar9 + 0x88) = iVar7;
      }
      FUN_0096b804(*plVar1 + (long)(iVar7 + -1) * 200);
      FUN_0096db5c(lVar9);
      *(undefined8 *)(*(long *)(*param_1 + 0x80) + 0xa0) = uVar19;
      FUN_0096b804();
      FUN_0096ea60(*param_1);
      goto LAB_00acc61c;
    }
    if (local_350 == 0) {
      FUN_0121c4d4(&local_420);
    }
    else {
      iVar7 = memcmp(puVar12,puVar4,(long)local_350);
      FUN_0121c4d4(&local_420);
      if (iVar7 != 0) goto LAB_00acc168;
    }
  }
                    /* try { // try from 00acc5c8 to 00acc5db has its CatchHandler @ 00acca20 */
  FUN_0121c350(&local_440,lVar17,0,0x7fffffff);
                    /* try { // try from 00acc5dc to 00acc5eb has its CatchHandler @ 00acca10 */
  FUN_010832b0(&local_428,&local_440);
  FUN_0121c4d4(&local_440);
  iVar7 = (int)local_428;
  FUN_0121c4d4(&local_420);
  if (iVar7 != 0) {
    if ((*(int *)(lVar17 + 0x60) == 0) && (*(int *)(lVar17 + 0x80) == 0)) {
      iVar7 = *(int *)(lVar17 + 0x28);
    }
    else {
      iVar7 = 0;
      if (*(int *)(lVar17 + 0x28) != 0) goto LAB_00acc61c;
    }
    puVar12 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar17 + 0x20) != (undefined4 *)0x0) {
      puVar12 = *(undefined4 **)(lVar17 + 0x20);
    }
    puVar4 = &DAT_002bc31a;
    if (local_c0 != (undefined4 *)0x0) {
      puVar4 = local_c0;
    }
    iVar8 = local_b8;
    if (iVar7 == local_b8) {
      if (iVar7 == 0) goto LAB_00acc61c;
      iVar8 = memcmp(puVar12,puVar4,(long)iVar7);
    }
    if (iVar8 != 0) {
      local_448 = local_b8;
                    /* try { // try from 00acc78c to 00acc7b3 has its CatchHandler @ 00acc9d0 */
      local_450 = puVar4;
      FUN_00acca94(lVar17,&local_450);
      FUN_0096ea60(*param_1);
      uVar11 = FUN_00916c38(DAT_014693a0[0x26] + 0x3090);
      if ((uVar11 & 1) == 0) {
        local_420 = 0;
        local_428 = &uStack_41c;
        uStack_41c = uStack_41c & 0xffffff00;
        local_410 = 0;
        uStack_40c = uStack_40c & 0xffffff00;
        local_418 = &uStack_40c;
        local_400 = 0;
        local_3fc[0] = 0;
        local_408 = local_3fc;
        local_3f0 = 0;
        local_3ec[0] = 0;
        local_3f8 = local_3ec;
        local_3e0 = 0;
        local_3dc[0] = 0;
        local_3e8 = local_3dc;
        local_3d0 = 0;
        local_3cc[0] = 0;
        local_3d8 = local_3cc;
        local_3c0 = 0;
        local_3bc[0] = 0;
        local_3c8 = local_3bc;
        local_3b0 = 0;
        local_3ac[0] = 0;
        local_3b8 = local_3ac;
        local_3a0 = 0;
        local_39c[0] = 0;
        local_3a8 = local_39c;
        local_390 = 0;
        local_38c[0] = 0;
        local_398 = local_38c;
        local_380 = 0;
        local_37c[0] = 0;
        local_388 = local_37c;
        local_378 = 0;
        uStack_370 = 0;
                    /* try { // try from 00acc870 to 00acc87b has its CatchHandler @ 00acc968 */
        FUN_00918660(&local_440,lVar17);
        local_70 = &DAT_002bc31a;
        if ((undefined4 *)CONCAT44(uStack_434,local_438) != (undefined4 *)0x0) {
          local_70 = (undefined4 *)CONCAT44(uStack_434,local_438);
        }
        local_68 = local_430;
                    /* try { // try from 00acc898 to 00acc89f has its CatchHandler @ 00acc954 */
        FUN_0121cc9c(&local_388,&local_70);
        FUN_0121c4d4(&local_438);
        puVar12 = *(undefined4 **)(*param_1 + 0x58);
        local_438 = *(int *)(*param_1 + 0x60);
        local_440 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          local_440 = puVar12;
        }
                    /* try { // try from 00acc8c8 to 00acc8eb has its CatchHandler @ 00acc970 */
        FUN_0096bb34(&local_428,&local_440);
        FUN_0121cbc8(&local_418,&local_c0,0,0x7fffffff);
                    /* try { // try from 00acc8f0 to 00acc8f7 has its CatchHandler @ 00acc950 */
        FUN_0091fc34(&local_440,*param_1);
        puVar12 = local_440;
                    /* try { // try from 00acc8fc to 00acc907 has its CatchHandler @ 00acc940 */
        FUN_00788c6c(auStack_510,&local_428);
                    /* try { // try from 00acc908 to 00acc913 has its CatchHandler @ 00acc930 */
        FUN_0096c898(puVar12,auStack_510);
        FUN_006cedb8(auStack_510);
        FUN_006b2acc(&local_440);
        FUN_006cedb8(&local_428);
      }
    }
  }
LAB_00acc61c:
  FUN_0121c4d4(&local_358);
  FUN_006b7208(auStack_270);
  FUN_0121c4d4(auStack_2a0);
  FUN_0121c4d4(auStack_2b0);
  FUN_0121c4d4(auStack_2c0);
  FUN_0121c4d4(auStack_2d0);
  FUN_0121c4d4(auStack_2e0);
  FUN_0121c4d4(auStack_2f8);
  FUN_0121c4d4(auStack_308);
  FUN_0121c4d4(auStack_318);
  FUN_0121c4d4(&local_328);
  FUN_006b7208(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_150);
  FUN_0121c4d4(auStack_160);
  FUN_0121c4d4(auStack_170);
  FUN_0121c4d4(auStack_180);
  FUN_0121c4d4(auStack_190);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(auStack_d0);
  return;
}

