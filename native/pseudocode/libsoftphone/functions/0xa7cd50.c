// rea decompile_all
// name: FUN_00a7cd50
// address: 0xa7cd50
// body: available
// range: 0xa7cd50-0xa7ed57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a7cd50(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  long *plVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int *piVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  undefined4 *puVar19;
  char *pcVar20;
  undefined **ppuVar21;
  ulong uVar22;
  long lVar23;
  undefined1 *puVar24;
  ulong uVar25;
  size_t __n;
  undefined8 *puVar26;
  char cVar27;
  long lVar28;
  void *pvVar29;
  long *plVar30;
  char cVar31;
  undefined4 uVar32;
  uint5 uVar33;
  undefined8 in_d3;
  ulong uVar34;
  undefined4 uVar35;
  uint5 uVar36;
  undefined8 in_d4;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  long local_5f8;
  undefined4 *local_5f0;
  undefined4 local_5e8;
  char *local_5e0;
  undefined8 uStack_5d8;
  char *local_5d0;
  undefined4 local_5c8;
  char *local_5c0;
  undefined8 uStack_5b8;
  long local_5b0;
  char *local_5a8;
  undefined4 local_5a0;
  char *local_598;
  undefined4 local_590;
  undefined6 local_588;
  undefined2 uStack_582;
  undefined6 uStack_580;
  undefined1 auStack_578 [32];
  undefined8 local_558;
  undefined4 local_550;
  undefined1 auStack_538 [16];
  char *local_528;
  undefined4 local_520;
  char *local_518;
  undefined4 local_510;
  char *local_508;
  undefined4 local_500;
  char *local_4f8;
  undefined4 local_4f0;
  char *local_4e8;
  undefined4 local_4e0;
  char *local_4d8;
  undefined4 local_4d0;
  undefined4 *local_4c8;
  undefined4 local_4c0;
  char *local_4b8;
  undefined4 local_4b0;
  undefined4 *local_4a8;
  undefined4 local_4a0;
  char *local_498;
  undefined4 local_490;
  char *local_488;
  undefined4 local_480;
  undefined *local_478;
  undefined4 local_470;
  undefined4 *local_468;
  undefined4 local_460;
  undefined *local_458;
  undefined4 local_450;
  undefined4 *local_448;
  undefined4 local_440;
  undefined *local_438;
  undefined4 local_430;
  undefined4 *local_428;
  undefined4 local_420;
  undefined4 *local_418;
  undefined4 local_410;
  undefined4 *local_408;
  undefined4 local_400;
  undefined1 *local_3f8;
  undefined4 local_3f0;
  undefined1 local_3ec [4];
  undefined **local_3e8;
  undefined4 local_3e0;
  undefined1 local_3dc [4];
  undefined1 *local_3d8;
  undefined4 local_3d0;
  undefined1 local_3cc [4];
  undefined **local_3c8;
  undefined4 local_3c0;
  undefined1 local_3bc [4];
  char *local_3b8;
  undefined4 local_3b0;
  long local_3a8;
  int local_3a0;
  char *local_398;
  undefined4 local_390;
  char *local_388;
  undefined4 local_380;
  undefined *local_378;
  undefined4 local_370;
  undefined *local_368;
  undefined4 local_360;
  undefined *local_358;
  undefined4 local_350;
  char *local_348;
  undefined4 local_340;
  char *local_338;
  int local_330;
  char *local_328;
  undefined4 local_320;
  undefined **local_318;
  undefined4 local_310;
  long local_308;
  char *local_300;
  undefined4 local_2f8;
  undefined8 local_2f0;
  undefined4 local_2e8;
  long *local_2e0;
  char *local_2d8;
  undefined4 local_2d0;
  undefined **local_2c8;
  undefined1 local_2c0 [8];
  undefined1 *local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  char *local_298;
  undefined4 local_290;
  undefined **local_288;
  undefined4 local_280;
  long *local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  long *local_260;
  undefined8 uStack_258;
  undefined **local_250;
  undefined1 local_248 [8];
  undefined4 *local_240;
  undefined4 local_238;
  undefined4 *local_230;
  int local_228;
  char *local_220;
  undefined8 uStack_218;
  char *local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined **local_1e0;
  undefined4 local_1d8;
  undefined1 local_1d4 [4];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  long *local_120;
  undefined4 *local_118;
  undefined4 local_110;
  long local_108;
  undefined8 local_100;
  long *local_f8;
  int local_f0;
  undefined1 local_ec [4];
  undefined1 *puStack_e8;
  undefined8 uStack_e0;
  byte *local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  ulong local_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [23];
  char local_81;
  char *local_80;
  undefined4 local_78;
  
  FUN_0097e04c(auStack_b8,*param_2);
  if (local_81 == '\0') {
                    /* try { // try from 00a7cdd0 to 00a7cde7 has its CatchHandler @ 00a7f200 */
    FUN_0121c350(&puStack_e8,auStack_b8,0,0x7fffffff);
                    /* try { // try from 00a7cdf0 to 00a7cdff has its CatchHandler @ 00a7f1f8 */
    FUN_0121c350(&local_d8,auStack_a8,0,0x7fffffff);
                    /* try { // try from 00a7ce0c to 00a7ce0f has its CatchHandler @ 00a7f1ec */
    FUN_0072fb34(&local_c8,auStack_98);
  }
  else {
    local_c8 = (undefined **)0x0;
    local_c0 = 0;
    local_d8 = (byte *)((long)&local_d0 + 4);
    puStack_e8 = (undefined1 *)((long)&uStack_e0 + 4);
    local_d0 = 0;
    uStack_e0 = 0;
    uStack_1f8 = CONCAT44(uStack_1f8._4_4_,10);
    local_200 = "text/plain";
                    /* try { // try from 00a7cdbc to 00a7cdc7 has its CatchHandler @ 00a7f20c */
    FUN_0109fa80(&puStack_e8,&local_200);
  }
  local_108 = (long)&local_100 + 4;
  local_100 = 0;
                    /* try { // try from 00a7ce1c to 00a7ce27 has its CatchHandler @ 00a7f250 */
  FUN_0109fea0(&puStack_e8,&local_108);
  lVar23 = (long)(int)local_100;
  if ((int)local_100 != 0) {
    lVar18 = lVar23;
    if (2 < (int)local_100 - 1U) {
      uVar15 = (ulong)((int)local_100 - 1U) + 1;
      uVar22 = uVar15 & 0x1fffffffc;
      lVar18 = lVar23 - uVar22;
      puVar24 = (undefined1 *)(lVar23 + local_108 + -2);
      uVar25 = uVar22;
      do {
        uVar25 = uVar25 - 4;
        uVar32 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar24[1]);
        uVar33 = CONCAT14(*puVar24,uVar32);
        uVar34 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar33);
        uVar35 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar24[-1]);
        uVar36 = CONCAT14(puVar24[-2],uVar35);
        uVar37 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar36);
        uVar38 = (ulong)uVar33 & 0xff000000ff;
        uVar39 = (ulong)uVar36 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar34 ^ (uVar34 ^ (CONCAT44((int)(uVar34 >> 0x20),uVar32) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar38 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar38 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar37 ^ (uVar37 ^ (CONCAT44((int)(uVar37 >> 0x20),uVar35) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar39 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar39 - 0x41U < 0x1a)),4);
        *puVar24 = (char)in_d3;
        puVar24[-2] = (char)in_d4;
        puVar24[1] = (char)((ulong)in_d3 >> 0x20);
        puVar24[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar24 = puVar24 + -4;
      } while (uVar25 != 0);
      if (uVar15 == uVar22) goto LAB_00a7cf1c;
    }
    do {
      bVar4 = *(byte *)(local_108 + -1 + lVar18);
      lVar23 = lVar18 + -1;
      bVar3 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        bVar3 = bVar4;
      }
      *(byte *)(local_108 + -1 + lVar18) = bVar3;
      lVar18 = lVar23;
    } while ((int)lVar23 != 0);
  }
LAB_00a7cf1c:
  local_f8 = (long *)local_ec;
  local_f0 = 0;
  local_ec[0] = 0;
  FUN_0121c688(&local_f8,&local_108);
  FUN_0121c4d4(&local_108);
  lVar18 = *param_2;
  uStack_1f8 = 4;
  local_200 = "body";
                    /* try { // try from 00a7cf5c to 00a7cfa7 has its CatchHandler @ 00a7f25c */
  iVar9 = FUN_006b734c(lVar18 + 0x70,&local_200);
  bVar8 = iVar9 != *(int *)(lVar18 + 0x78);
  lVar23 = 0;
  if (bVar8) {
    lVar23 = *(long *)(lVar18 + 0x70) + (long)iVar9 * 0x28 + 0x10;
  }
  puVar26 = &DAT_0145a308;
  if (bVar8) {
    puVar26 = (undefined8 *)(lVar23 + 8);
  }
  FUN_0121c350(&local_118,puVar26,0,0x7fffffff);
  local_120 = (long *)*param_2;
  if (local_120 != (long *)0x0) {
    *(int *)((long)local_120 + 0xa4) = *(int *)((long)local_120 + 0xa4) + 1;
  }
  local_130 = &DAT_002bc31a;
  if (local_118 != (undefined4 *)0x0) {
    local_130 = local_118;
  }
  local_128 = local_110;
                    /* try { // try from 00a7cfe8 to 00a7cfff has its CatchHandler @ 00a7f234 */
  (**(code **)(*param_1 + 0x60))(&local_200,param_1,&local_120,&puStack_e8,&local_130);
  plVar30 = local_120;
  cVar27 = local_200._1_1_;
  cVar31 = (char)local_200;
  if (local_200._1_1_ == '\0') {
    local_200._0_2_ = CONCAT11(1,(char)local_200);
    cVar7 = (char)local_200;
  }
  else {
    cVar7 = '\0';
  }
  if (local_120 != (long *)0x0) {
    if ((int)local_120[0x14] - 1U < 2) {
                    /* try { // try from 00a7d040 to 00a7d047 has its CatchHandler @ 00a7f1d8 */
      FUN_0096ea60(local_120);
    }
    iVar9 = *(int *)((long)plVar30 + 0xa4);
    iVar10 = iVar9 + -1;
    *(int *)((long)plVar30 + 0xa4) = iVar10;
    if (iVar10 == 0 || iVar9 < 1) {
      (**(code **)(*plVar30 + 8))(plVar30);
    }
  }
  if (cVar27 != '\0') {
    plVar30 = (long *)&DAT_002bc31a;
    if (local_f8 != (long *)0x0) {
      plVar30 = local_f8;
    }
    if (local_f0 == 0xc) {
      if (*plVar30 != 0x2f6567617373656d || (int)plVar30[1] != 0x6d697063) goto LAB_00a7d9ec;
      lVar23 = *param_2;
      uStack_1f8 = 4;
      local_200 = &DAT_002a1d07;
                    /* try { // try from 00a7d2d8 to 00a7d2e3 has its CatchHandler @ 00a7f1a8 */
      iVar9 = FUN_006b734c(lVar23 + 0x70,&local_200);
      local_1e0 = (undefined **)local_1d4;
      local_1d8 = 0;
      bVar8 = iVar9 != *(int *)(lVar23 + 0x78);
      local_1d4[0] = 0;
      puVar19 = (undefined4 *)0x0;
      if (bVar8) {
        puVar19 = (undefined4 *)(*(long *)(lVar23 + 0x70) + (long)iVar9 * 0x28 + 0x10);
      }
      uStack_1f8 = 0;
      local_200 = (char *)0x0;
      local_1e8 = 0;
      local_1f0 = (void *)0x0;
      puVar5 = &DAT_0145a300;
      if (bVar8) {
        puVar5 = puVar19;
      }
      local_238 = puVar5[4];
      local_240 = &DAT_002bc31a;
      if (*(undefined4 **)(puVar5 + 2) != (undefined4 *)0x0) {
        local_240 = *(undefined4 **)(puVar5 + 2);
      }
                    /* try { // try from 00a7d340 to 00a7d34b has its CatchHandler @ 00a7f184 */
      uVar15 = FUN_00a82104(&local_200,&local_240);
      if ((uVar15 & 1) == 0) {
        cVar31 = '\0';
        cVar27 = '\x01';
      }
      else {
                    /* try { // try from 00a7d350 to 00a7d35f has its CatchHandler @ 00a7f168 */
        FUN_00a83520(&local_270,&local_200);
        FUN_0121cd54(&puStack_e8,&local_270,0,0x7fffffff);
        FUN_0121cd54(&local_d8,&local_260,0,0x7fffffff);
        local_2c0 = (undefined1  [8])local_c0;
        local_2c8 = local_c8;
        local_c0 = (ulong)local_248;
        local_c8 = local_250;
        local_250 = (undefined **)0x0;
        local_248 = (undefined1  [8])0x0;
        FUN_006a769c(&local_2c8);
        FUN_006a769c(&local_250);
        FUN_0121c4d4(&local_260);
        FUN_0121c4d4(&local_270);
                    /* try { // try from 00a7d3dc to 00a7d3e3 has its CatchHandler @ 00a7f164 */
        uVar15 = FUN_0109f868(&puStack_e8);
        if ((uVar15 & 1) != 0) {
          pbVar2 = (byte *)&DAT_002bc31a;
          if (local_d8 != (byte *)0x0) {
            pbVar2 = local_d8;
          }
          if ((int)local_d0 == 8) {
            bVar3 = pbVar2[7];
            uVar17 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar17 = (uint)bVar3;
            }
            if (uVar17 == 0x6c) {
              bVar3 = pbVar2[6];
              uVar17 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar17 = (uint)bVar3;
              }
              if (uVar17 == 0x6d) {
                bVar3 = pbVar2[5];
                uVar17 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar17 = (uint)bVar3;
                }
                if (uVar17 == 0x78) {
                  bVar3 = pbVar2[4];
                  uVar17 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar17 = (uint)bVar3;
                  }
                  if (uVar17 == 0x2b) {
                    bVar3 = pbVar2[3];
                    uVar17 = bVar3 | 0x20;
                    if (0x19 < bVar3 - 0x41) {
                      uVar17 = (uint)bVar3;
                    }
                    if (uVar17 == 0x6e) {
                      bVar3 = pbVar2[2];
                      uVar17 = bVar3 | 0x20;
                      if (0x19 < bVar3 - 0x41) {
                        uVar17 = (uint)bVar3;
                      }
                      if (uVar17 == 100) {
                        bVar3 = pbVar2[1];
                        uVar17 = bVar3 | 0x20;
                        if (0x19 < bVar3 - 0x41) {
                          uVar17 = (uint)bVar3;
                        }
                        if (uVar17 == 0x6d) {
                          bVar3 = *pbVar2;
                          uVar17 = bVar3 | 0x20;
                          if (0x19 < bVar3 - 0x41) {
                            uVar17 = (uint)bVar3;
                          }
                          if (uVar17 == 0x69) {
                            local_278 = (long *)*param_2;
                            if (local_278 != (long *)0x0) {
                              *(int *)((long)local_278 + 0xa4) =
                                   *(int *)((long)local_278 + 0xa4) + 1;
                            }
                            local_288 = (undefined **)&DAT_002bc31a;
                            if (local_1e0 != (undefined **)0x0) {
                              local_288 = local_1e0;
                            }
                            local_280 = local_1d8;
                    /* try { // try from 00a7d518 to 00a7d52f has its CatchHandler @ 00a7ed70 */
                            (**(code **)(*param_1 + 0x60))
                                      (&local_270,param_1,&local_278,&puStack_e8,&local_288);
                            plVar30 = local_278;
                            cVar31 = (char)local_270;
                            if (local_270._1_1_ != '\0') {
                              cVar31 = cVar7;
                            }
                            if (local_270._1_1_ == '\0') {
                              local_270._0_2_ = CONCAT11(1,(char)local_270);
                              cVar27 = '\0';
                            }
                            if (local_278 != (long *)0x0) {
                              if ((int)local_278[0x14] - 1U < 2) {
                    /* try { // try from 00a7d568 to 00a7d56f has its CatchHandler @ 00a7ed6c */
                                FUN_0096ea60(local_278);
                              }
                              iVar9 = *(int *)((long)plVar30 + 0xa4);
                              iVar10 = iVar9 + -1;
                              *(int *)((long)plVar30 + 0xa4) = iVar10;
                              if (iVar10 == 0 || iVar9 < 1) {
                                (**(code **)(*plVar30 + 8))(plVar30);
                              }
                            }
                            goto LAB_00a7d8c4;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
                    /* try { // try from 00a7d680 to 00a7d687 has its CatchHandler @ 00a7f160 */
        uVar15 = FUN_0109f958(&puStack_e8);
        if ((uVar15 & 1) != 0) {
          pbVar2 = (byte *)&DAT_002bc31a;
          if (local_d8 != (byte *)0x0) {
            pbVar2 = local_d8;
          }
          if ((int)local_d0 == 5) {
            bVar3 = pbVar2[4];
            uVar17 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar17 = (uint)bVar3;
            }
            if (uVar17 == 100) {
              bVar3 = pbVar2[3];
              uVar17 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar17 = (uint)bVar3;
              }
              if (uVar17 == 0x65) {
                bVar3 = pbVar2[2];
                uVar17 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar17 = (uint)bVar3;
                }
                if (uVar17 == 0x78) {
                  bVar3 = pbVar2[1];
                  uVar17 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar17 = (uint)bVar3;
                  }
                  if (uVar17 == 0x69) {
                    bVar3 = *pbVar2;
                    uVar17 = bVar3 | 0x20;
                    if (0x19 < bVar3 - 0x41) {
                      uVar17 = (uint)bVar3;
                    }
                    if (uVar17 == 0x6d) {
                      local_290 = 8;
                      local_298 = "boundary";
                    /* try { // try from 00a7d74c to 00a7d753 has its CatchHandler @ 00a7eefc */
                      lVar23 = FUN_00a7f284(&local_c8,&local_298);
                      if (lVar23 == 0) {
                        cVar31 = '\0';
                        goto LAB_00a7d8c4;
                      }
                      uStack_258 = 0;
                      local_260 = (long *)0x0;
                      local_248 = (undefined1  [8])0x0;
                      local_250 = (undefined **)0x0;
                      local_2c8 = (undefined **)&DAT_002bc31a;
                      if (local_1e0 != (undefined **)0x0) {
                        local_2c8 = local_1e0;
                      }
                      uStack_268 = 0;
                      local_270 = (char *)0x0;
                      ppuVar21 = *(undefined ***)(lVar23 + 8);
                      local_558 = (char *)&DAT_002bc31a;
                      if (ppuVar21 != (undefined **)0x0) {
                        local_558 = (char *)ppuVar21;
                      }
                      local_550 = *(undefined4 *)((long)ppuVar21 + -4);
                      local_2c0._0_4_ = local_1d8;
                    /* try { // try from 00a7d794 to 00a7d7a3 has its CatchHandler @ 00a7ed84 */
                      uVar15 = FUN_010a0104(&local_270,&local_2c8,&local_558);
                      if ((uVar15 & 1) == 0) {
LAB_00a7e874:
                        cVar31 = '\0';
                      }
                      else {
                        if ((int)uStack_258 == 0) goto LAB_00a7e874;
                        cVar31 = '\0';
                        lVar23 = (long)(int)uStack_258 << 3;
                        plVar30 = local_260;
                        do {
                          local_2d8 = "Content-type";
                          local_2d0 = 0xc;
                    /* try { // try from 00a7e61c to 00a7e623 has its CatchHandler @ 00a7f064 */
                          lVar18 = FUN_00a5efbc(*plVar30,&local_2d8);
                          ppuVar21 = *(undefined ***)(lVar18 + 8);
                          local_550 = *(undefined4 *)((long)ppuVar21 + -4);
                          local_558 = (char *)&DAT_002bc31a;
                          if (ppuVar21 != (undefined **)0x0) {
                            local_558 = (char *)ppuVar21;
                          }
                          local_2c0 = (undefined1  [8])0x0;
                          local_2b0 = 0;
                          local_2a8 = 0;
                          uStack_2a0 = 0;
                    /* try { // try from 00a7e650 to 00a7e65b has its CatchHandler @ 00a7f044 */
                          local_2c8 = (undefined **)(local_2c0 + 4);
                          local_2b8 = (undefined1 *)((long)&local_2b0 + 4);
                          FUN_0109fa80(&local_2c8,&local_558);
                    /* try { // try from 00a7e65c to 00a7e663 has its CatchHandler @ 00a7f034 */
                          uVar15 = FUN_0109f868(&puStack_e8);
                          if ((uVar15 & 1) != 0) {
                            pbVar2 = (byte *)&DAT_002bc31a;
                            if (local_d8 != (byte *)0x0) {
                              pbVar2 = local_d8;
                            }
                            if ((int)local_d0 == 8) {
                              bVar3 = pbVar2[7];
                              uVar17 = bVar3 | 0x20;
                              if (0x19 < bVar3 - 0x41) {
                                uVar17 = (uint)bVar3;
                              }
                              if (uVar17 == 0x6c) {
                                bVar3 = pbVar2[6];
                                uVar17 = bVar3 | 0x20;
                                if (0x19 < bVar3 - 0x41) {
                                  uVar17 = (uint)bVar3;
                                }
                                if (uVar17 == 0x6d) {
                                  bVar3 = pbVar2[5];
                                  uVar17 = bVar3 | 0x20;
                                  if (0x19 < bVar3 - 0x41) {
                                    uVar17 = (uint)bVar3;
                                  }
                                  if (uVar17 == 0x78) {
                                    bVar3 = pbVar2[4];
                                    uVar17 = bVar3 | 0x20;
                                    if (0x19 < bVar3 - 0x41) {
                                      uVar17 = (uint)bVar3;
                                    }
                                    if (uVar17 == 0x2b) {
                                      bVar3 = pbVar2[3];
                                      uVar17 = bVar3 | 0x20;
                                      if (0x19 < bVar3 - 0x41) {
                                        uVar17 = (uint)bVar3;
                                      }
                                      if (uVar17 == 0x6e) {
                                        bVar3 = pbVar2[2];
                                        uVar17 = bVar3 | 0x20;
                                        if (0x19 < bVar3 - 0x41) {
                                          uVar17 = (uint)bVar3;
                                        }
                                        if (uVar17 == 100) {
                                          bVar3 = pbVar2[1];
                                          uVar17 = bVar3 | 0x20;
                                          if (0x19 < bVar3 - 0x41) {
                                            uVar17 = (uint)bVar3;
                                          }
                                          if (uVar17 == 0x6d) {
                                            bVar3 = *pbVar2;
                                            uVar17 = bVar3 | 0x20;
                                            if (0x19 < bVar3 - 0x41) {
                                              uVar17 = (uint)bVar3;
                                            }
                                            if (uVar17 == 0x69) {
                                              local_2e0 = (long *)*param_2;
                                              if (local_2e0 != (long *)0x0) {
                                                *(int *)((long)local_2e0 + 0xa4) =
                                                     *(int *)((long)local_2e0 + 0xa4) + 1;
                                              }
                                              local_2f0 = *(undefined8 *)(*plVar30 + 0x10);
                                              local_2e8 = *(undefined4 *)(*plVar30 + 0x18);
                    /* try { // try from 00a7e794 to 00a7e7ab has its CatchHandler @ 00a7ed5c */
                                              (**(code **)(*param_1 + 0x60))
                                                        (&local_558,param_1,&local_2e0,&puStack_e8,
                                                         &local_2f0);
                                              plVar6 = local_2e0;
                                              if (cVar27 == '\0') {
                                                cVar27 = '\x01';
                                              }
                                              cVar7 = (char)local_558;
                                              if (local_558._1_1_ != '\0') {
                                                cVar7 = cVar31;
                                              }
                                              cVar31 = cVar7;
                                              if (local_558._1_1_ == '\0') {
                                                local_558._0_2_ = CONCAT11(1,(char)local_558);
                                                cVar27 = '\0';
                                              }
                                              if (local_2e0 != (long *)0x0) {
                                                if ((int)local_2e0[0x14] - 1U < 2) {
                    /* try { // try from 00a7e7f4 to 00a7e7fb has its CatchHandler @ 00a7ed58 */
                                                  FUN_0096ea60(local_2e0);
                                                }
                                                iVar9 = *(int *)((long)plVar6 + 0xa4);
                                                iVar10 = iVar9 + -1;
                                                *(int *)((long)plVar6 + 0xa4) = iVar10;
                                                if (iVar10 == 0 || iVar9 < 1) {
                                                  (**(code **)(*plVar6 + 8))();
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          FUN_006a769c(&local_2a8);
                          FUN_0121c4d4(&local_2b8);
                          FUN_0121c4d4(&local_2c8);
                          plVar30 = plVar30 + 1;
                          lVar23 = lVar23 + -8;
                        } while (lVar23 != 0);
                      }
                      FUN_00a5f208(&local_270);
                      goto LAB_00a7d8c4;
                    }
                  }
                }
              }
            }
          }
        }
        local_2f8 = 0xf;
        local_300 = "imdn.Message-ID";
                    /* try { // try from 00a7d7ec to 00a7d7f7 has its CatchHandler @ 00a7f15c */
        lVar23 = FUN_00a83468(&local_200,&local_300);
        if (lVar23 != 0) {
          lVar18 = *param_2;
                    /* try { // try from 00a7d804 to 00a7d80f has its CatchHandler @ 00a7f140 */
          FUN_00a81f44(&local_558,lVar23);
          local_2c8 = (undefined **)&DAT_002bc31a;
          if ((undefined **)local_558 != (undefined **)0x0) {
            local_2c8 = (undefined **)local_558;
          }
          uStack_268 = 6;
          local_270 = "imdnId";
          local_2c0._0_4_ = local_550;
                    /* try { // try from 00a7d838 to 00a7d847 has its CatchHandler @ 00a7f130 */
          FUN_006b67d8(lVar18,&local_270,&local_2c8);
          FUN_0121c4d4(&local_558);
        }
        local_308 = *param_2;
        if (local_308 != 0) {
          *(int *)(local_308 + 0xa4) = *(int *)(local_308 + 0xa4) + 1;
        }
        local_318 = (undefined **)&DAT_002bc31a;
        if (local_1e0 != (undefined **)0x0) {
          local_318 = local_1e0;
        }
        local_310 = local_1d8;
                    /* try { // try from 00a7d888 to 00a7d89f has its CatchHandler @ 00a7f14c */
        (**(code **)(*param_1 + 0x60))(&local_270,param_1,&local_308,&puStack_e8,&local_318);
        cVar31 = (char)local_270;
        if (local_270._1_1_ == '\0') {
          local_270._0_2_ = CONCAT11(1,(char)local_270);
          FUN_006bcbd0(&local_308);
          if (cVar31 == '\0') {
            cVar31 = '\0';
            cVar27 = '\0';
          }
          else {
            local_320 = 0x1d;
            local_328 = "imdn.Disposition-Notification";
                    /* try { // try from 00a7dc1c to 00a7dc27 has its CatchHandler @ 00a7f0b8 */
            lVar18 = FUN_00a83468(&local_200,&local_328);
            cVar27 = '\0';
            if ((lVar23 != 0) && (lVar18 != 0)) {
                    /* try { // try from 00a7dc34 to 00a7dc3b has its CatchHandler @ 00a7f0ac */
              FUN_00a81f44(&local_270);
              local_348 = "";
              if (local_270 != (char *)0x0) {
                local_348 = local_270;
              }
              local_358 = &DAT_0028a274;
              local_340 = (undefined4)uStack_268;
              local_350 = 1;
                    /* try { // try from 00a7dc68 to 00a7dc7f has its CatchHandler @ 00a7f09c */
              FUN_00a7f37c(&local_338,&local_348,&local_358,0x7fffffff,1);
              FUN_0121c4d4(&local_270);
              local_270 = local_338;
              local_2c8 = (undefined **)0x27ee73;
              local_2c0._0_4_ = 0x11;
              iVar10 = FUN_00a7f3dc(&local_270,&local_2c8);
              iVar9 = local_330;
              local_270 = local_338;
              uStack_268 = CONCAT44(uStack_268._4_4_,local_330);
              local_2c8 = (undefined **)0x29c371;
              local_2c0._0_4_ = 7;
              iVar11 = FUN_00a7f3dc(&local_270,&local_2c8);
              if ((iVar10 != iVar9) || (iVar11 != local_330)) {
                local_250 = (undefined **)(local_248 + 4);
                local_248 = (undefined1  [8])((ulong)local_248 & 0xffffff0000000000);
                uStack_268 = 0;
                local_270 = (char *)0x0;
                uStack_258 = 0;
                local_260 = (long *)0x0;
                local_368 = &DAT_0027ede6;
                local_360 = 4;
                    /* try { // try from 00a7dd38 to 00a7dd43 has its CatchHandler @ 00a7f094 */
                lVar23 = FUN_00a83468(&local_200,&local_368);
                local_378 = &DAT_0027ef35;
                local_370 = 2;
                    /* try { // try from 00a7dd5c to 00a7dd67 has its CatchHandler @ 00a7f08c */
                uVar13 = FUN_00a83468(&local_200,&local_378);
                local_388 = "imdn.Original-To";
                local_380 = 0x10;
                    /* try { // try from 00a7dd80 to 00a7dd8f has its CatchHandler @ 00a7f084 */
                lVar18 = FUN_00a83468(&local_200,&local_388);
                local_390 = 8;
                local_398 = "DateTime";
                    /* try { // try from 00a7dda4 to 00a7ddb3 has its CatchHandler @ 00a7f07c */
                lVar16 = FUN_00a83468(&local_200,&local_398);
                local_3b0 = 0x16;
                local_3b8 = "imdn.IMDN-Record-Route";
                    /* try { // try from 00a7ddc8 to 00a7ddd7 has its CatchHandler @ 00a7f074 */
                FUN_00a835e0(&local_3a8,&local_200,&local_3b8);
                local_3d0 = 0;
                local_3d8 = local_3cc;
                local_3c8 = (undefined **)local_3bc;
                local_3cc[0] = 0;
                local_3c0 = 0;
                local_3f8 = local_3ec;
                local_3bc[0] = 0;
                local_3f0 = 0;
                local_3e8 = (undefined **)local_3dc;
                local_3ec[0] = 0;
                local_3e0 = 0;
                local_3dc[0] = 0;
                    /* try { // try from 00a7de20 to 00a7de83 has its CatchHandler @ 00a7f0b0 */
                puVar26 = (undefined8 *)FUN_00a81f88(uVar13);
                local_400 = *(undefined4 *)(puVar26 + 1);
                local_408 = &DAT_002bc31a;
                if ((undefined4 *)*puVar26 != (undefined4 *)0x0) {
                  local_408 = (undefined4 *)*puVar26;
                }
                uVar15 = FUN_00a8122c(&local_3d8,&local_408);
                if ((uVar15 & 1) == 0) {
LAB_00a7e824:
                  FUN_0121c4d4(&local_3e8);
                  FUN_0121c4d4(&local_3f8);
                  FUN_0121c4d4(&local_3c8);
                  FUN_0121c4d4(&local_3d8);
                  FUN_00a7fb14(&local_3a8);
                  FUN_00a7a448(&local_270);
                  FUN_0065a1a8(&local_338);
                  FUN_00a7a448(&local_200);
                  bVar8 = false;
                  goto LAB_00a7db7c;
                }
                if (lVar18 != 0) {
                  puVar26 = (undefined8 *)FUN_00a81f88(lVar18);
                  local_410 = *(undefined4 *)(puVar26 + 1);
                  local_418 = &DAT_002bc31a;
                  if ((undefined4 *)*puVar26 != (undefined4 *)0x0) {
                    local_418 = (undefined4 *)*puVar26;
                  }
                  uVar15 = FUN_00a8122c(&local_3f8,&local_418);
                  if ((uVar15 & 1) == 0) goto LAB_00a7e824;
                }
                if (lVar23 != 0) {
                    /* try { // try from 00a7de8c to 00a7de97 has its CatchHandler @ 00a7efec */
                  FUN_00a57f54(&local_428,8);
                  local_438 = &DAT_0027ef35;
                  local_430 = 2;
                    /* try { // try from 00a7dea4 to 00a7ded3 has its CatchHandler @ 00a7f030 */
                  puVar26 = (undefined8 *)FUN_00a81f88(lVar23);
                  local_440 = *(undefined4 *)(puVar26 + 1);
                  local_448 = &DAT_002bc31a;
                  if ((undefined4 *)*puVar26 != (undefined4 *)0x0) {
                    local_448 = (undefined4 *)*puVar26;
                  }
                  FUN_00a81c34(&local_2c8,&local_438,&local_448);
                    /* try { // try from 00a7ded4 to 00a7dee3 has its CatchHandler @ 00a7efc8 */
                  FUN_00a837a4(&local_270,&local_2c8);
                  local_2c8 = &PTR_FUN_013d4dc0;
                  FUN_0121c4d4(&local_2b0);
                  FUN_0121c4d4(local_2c0);
                  local_458 = &DAT_0027ede6;
                  local_450 = 4;
                    /* try { // try from 00a7df0c to 00a7df3b has its CatchHandler @ 00a7f02c */
                  puVar26 = (undefined8 *)FUN_00a81f88(uVar13);
                  local_460 = *(undefined4 *)(puVar26 + 1);
                  local_468 = &DAT_002bc31a;
                  if ((undefined4 *)*puVar26 != (undefined4 *)0x0) {
                    local_468 = (undefined4 *)*puVar26;
                  }
                  FUN_00a81c34(&local_2c8,&local_458,&local_468);
                    /* try { // try from 00a7df3c to 00a7df4b has its CatchHandler @ 00a7efc4 */
                  FUN_00a837a4(&local_270,&local_2c8);
                  local_2c8 = &PTR_FUN_013d4dc0;
                  FUN_0121c4d4(&local_2b0);
                  FUN_0121c4d4(local_2c0);
                  local_478 = &DAT_002a563b;
                  local_470 = 2;
                  local_488 = "imdn <urn:ietf:params:imdn>";
                  local_480 = 0x1b;
                    /* try { // try from 00a7df90 to 00a7df9f has its CatchHandler @ 00a7efc0 */
                  FUN_00a81c34(&local_2c8,&local_478,&local_488);
                    /* try { // try from 00a7dfa0 to 00a7dfaf has its CatchHandler @ 00a7efbc */
                  FUN_00a837a4(&local_270,&local_2c8);
                  local_2c8 = &PTR_FUN_013d4dc0;
                  FUN_0121c4d4(&local_2b0);
                  FUN_0121c4d4(local_2c0);
                  local_498 = "imdn.Message-ID";
                  local_490 = 0xf;
                  local_4a8 = &DAT_002bc31a;
                  if (local_428 != (undefined4 *)0x0) {
                    local_4a8 = local_428;
                  }
                  local_4a0 = local_420;
                    /* try { // try from 00a7dff0 to 00a7dfff has its CatchHandler @ 00a7efb8 */
                  FUN_00a81c34(&local_2c8,&local_498,&local_4a8);
                    /* try { // try from 00a7e000 to 00a7e00f has its CatchHandler @ 00a7efb4 */
                  FUN_00a837a4(&local_270,&local_2c8);
                  local_2c8 = &PTR_FUN_013d4dc0;
                  FUN_0121c4d4(&local_2b0);
                  FUN_0121c4d4(local_2c0);
                  if (local_3a0 != 0) {
                    lVar28 = (long)local_3a0 * 0x28;
                    lVar23 = local_3a8;
                    do {
                      local_4b8 = "imdn.IMDN-Route";
                      local_4b0 = 0xf;
                    /* try { // try from 00a7e060 to 00a7e08f has its CatchHandler @ 00a7f0e0 */
                      puVar26 = (undefined8 *)FUN_00a81f88(lVar23);
                      local_4c0 = *(undefined4 *)(puVar26 + 1);
                      local_4c8 = &DAT_002bc31a;
                      if ((undefined4 *)*puVar26 != (undefined4 *)0x0) {
                        local_4c8 = (undefined4 *)*puVar26;
                      }
                      FUN_00a81c34(&local_2c8,&local_4b8,&local_4c8);
                    /* try { // try from 00a7e090 to 00a7e09b has its CatchHandler @ 00a7f0bc */
                      FUN_00a837a4(&local_270,&local_2c8);
                      local_2c8 = &PTR_FUN_013d4dc0;
                      FUN_0121c4d4(&local_2b0);
                      FUN_0121c4d4(local_2c0);
                      lVar23 = lVar23 + 0x28;
                      lVar28 = lVar28 + -0x28;
                    } while (lVar28 != 0);
                  }
                  local_4d8 = "Content-type";
                  local_4d0 = 0xc;
                  local_4e8 = "message/imdn+xml";
                  local_4e0 = 0x10;
                    /* try { // try from 00a7e0ec to 00a7e0fb has its CatchHandler @ 00a7efb0 */
                  FUN_00a81c34(&local_2c8,&local_4d8,&local_4e8);
                    /* try { // try from 00a7e0fc to 00a7e10b has its CatchHandler @ 00a7efac */
                  FUN_00a837a4(&local_270,&local_2c8);
                  local_2c8 = &PTR_FUN_013d4dc0;
                  FUN_0121c4d4(&local_2b0);
                  FUN_0121c4d4(local_2c0);
                  local_4f8 = "Content-Disposition";
                  local_4f0 = 0x13;
                  local_508 = "notification";
                  local_500 = 0xc;
                    /* try { // try from 00a7e154 to 00a7e163 has its CatchHandler @ 00a7efa8 */
                  FUN_00a81c34(&local_2c8,&local_4f8,&local_508);
                    /* try { // try from 00a7e164 to 00a7e173 has its CatchHandler @ 00a7efa4 */
                  FUN_00a837a4(&local_270,&local_2c8);
                  local_2c8 = &PTR_FUN_013d4dc0;
                  FUN_0121c4d4(&local_2b0);
                  FUN_0121c4d4(local_2c0);
                  local_550 = 4;
                  local_558 = &DAT_0027c062;
                    /* try { // try from 00a7e1a4 to 00a7e1ab has its CatchHandler @ 00a7efa0 */
                  uVar13 = FUN_0121b4a8(&local_558);
                  local_588 = (undefined6)uVar13;
                  uStack_582 = (undefined2)((ulong)uVar13 >> 0x30);
                    /* try { // try from 00a7e1b0 to 00a7e1bb has its CatchHandler @ 00a7ef6c */
                  FUN_0122c578(&local_2c8,&local_588);
                  if (*(int *)(CONCAT26(uStack_582,local_588) + -4) != 0) {
                    pvVar29 = (void *)(CONCAT26(uStack_582,local_588) + -8);
                    iVar12 = FUN_013a0a00(0xffffffff,pvVar29);
                    if (iVar12 == 1) {
                      operator_delete__(pvVar29);
                    }
                  }
                  local_518 = "xmlns";
                  local_510 = 5;
                  local_558 = "urn:ietf:params:xml:ns:imdn";
                  local_550 = 0x1b;
                    /* try { // try from 00a7e210 to 00a7e217 has its CatchHandler @ 00a7ef64 */
                  uVar13 = FUN_0121b4a8(&local_558);
                  local_588 = (undefined6)uVar13;
                  uStack_582 = (undefined2)((ulong)uVar13 >> 0x30);
                    /* try { // try from 00a7e224 to 00a7e233 has its CatchHandler @ 00a7ef60 */
                  uVar13 = FUN_00a7bb1c(&local_2a8,&local_518,&local_588);
                  local_528 = "xmlns:acro";
                  local_520 = 10;
                  local_558 = "http://acrobits.cz/imdn";
                  local_550 = 0x17;
                    /* try { // try from 00a7e260 to 00a7e267 has its CatchHandler @ 00a7ef5c */
                  local_80 = (char *)FUN_0121b4a8(&local_558);
                    /* try { // try from 00a7e26c to 00a7e27b has its CatchHandler @ 00a7ef28 */
                  FUN_00a7bb1c(uVar13,&local_528,&local_80);
                  if (*(int *)(local_80 + -4) != 0) {
                    pcVar20 = local_80 + -8;
                    iVar12 = FUN_013a0a00(0xffffffff,pcVar20);
                    if (iVar12 == 1) {
                      operator_delete__(pcVar20);
                    }
                  }
                  if (*(int *)(CONCAT26(uStack_582,local_588) + -4) != 0) {
                    pvVar29 = (void *)(CONCAT26(uStack_582,local_588) + -8);
                    iVar12 = FUN_013a0a00(0xffffffff,pvVar29);
                    if (iVar12 == 1) {
                      operator_delete__(pvVar29);
                    }
                  }
                  local_550 = 10;
                  local_558 = "message-id";
                    /* try { // try from 00a7e2e8 to 00a7e2ef has its CatchHandler @ 00a7ef24 */
                  uVar13 = FUN_0121b4a8(&local_558);
                  local_588 = (undefined6)uVar13;
                  uStack_582 = (undefined2)((ulong)uVar13 >> 0x30);
                    /* try { // try from 00a7e2f8 to 00a7e31f has its CatchHandler @ 00a7eff0 */
                  puVar26 = (undefined8 *)FUN_00a7a3d4(*param_2);
                  local_550 = *(undefined4 *)(puVar26 + 1);
                  local_558 = (char *)&DAT_002bc31a;
                  if ((undefined4 *)*puVar26 != (undefined4 *)0x0) {
                    local_558 = (char *)*puVar26;
                  }
                  local_80 = (char *)FUN_0121b4a8(&local_558);
                    /* try { // try from 00a7e32c to 00a7e33b has its CatchHandler @ 00a7ef20 */
                  FUN_0122b29c(&local_2b8,&local_588,&local_80);
                  if (*(int *)(local_80 + -4) != 0) {
                    pcVar20 = local_80 + -8;
                    iVar12 = FUN_013a0a00(0xffffffff,pcVar20);
                    if (iVar12 == 1) {
                      operator_delete__(pcVar20);
                    }
                  }
                  if (*(int *)(CONCAT26(uStack_582,local_588) + -4) != 0) {
                    pvVar29 = (void *)(CONCAT26(uStack_582,local_588) + -8);
                    iVar12 = FUN_013a0a00(0xffffffff,pvVar29);
                    if (iVar12 == 1) {
                      operator_delete__(pvVar29);
                    }
                  }
                  if (lVar16 != 0) {
                    local_550 = 8;
                    local_558 = "datetime";
                    /* try { // try from 00a7e3b0 to 00a7e3b7 has its CatchHandler @ 00a7eef8 */
                    uVar13 = FUN_0121b4a8(&local_558);
                    local_588 = (undefined6)uVar13;
                    uStack_582 = (undefined2)((ulong)uVar13 >> 0x30);
                    /* try { // try from 00a7e3bc to 00a7e3c7 has its CatchHandler @ 00a7eef4 */
                    FUN_00a81f44(&local_558,lVar16);
                    /* try { // try from 00a7e3c8 to 00a7e3cf has its CatchHandler @ 00a7eee4 */
                    local_80 = (char *)FUN_0121b69c(&local_558);
                    /* try { // try from 00a7e3d4 to 00a7e3e3 has its CatchHandler @ 00a7eeb0 */
                    FUN_0122b29c(&local_2b8,&local_588,&local_80);
                    if (*(int *)(local_80 + -4) != 0) {
                      pcVar20 = local_80 + -8;
                      iVar12 = FUN_013a0a00(0xffffffff,pcVar20);
                      if (iVar12 == 1) {
                        operator_delete__(pcVar20);
                      }
                    }
                    FUN_0121c4d4(&local_558);
                    if (*(int *)(CONCAT26(uStack_582,local_588) + -4) != 0) {
                      pvVar29 = (void *)(CONCAT26(uStack_582,local_588) + -8);
                      iVar12 = FUN_013a0a00(0xffffffff,pvVar29);
                      if (iVar12 == 1) {
                        operator_delete__(pvVar29);
                      }
                    }
                  }
                  local_550 = 0xd;
                  local_558 = "recipient-uri";
                    /* try { // try from 00a7e458 to 00a7e45f has its CatchHandler @ 00a7ef1c */
                  uVar13 = FUN_0121b4a8(&local_558);
                  local_588 = (undefined6)uVar13;
                  uStack_582 = (undefined2)((ulong)uVar13 >> 0x30);
                  local_558 = (char *)&DAT_002bc31a;
                  if (local_3c8 != (undefined **)0x0) {
                    local_558 = (char *)local_3c8;
                  }
                  local_550 = local_3c0;
                    /* try { // try from 00a7e47c to 00a7e483 has its CatchHandler @ 00a7ef18 */
                  local_80 = (char *)FUN_0121b4a8(&local_558);
                    /* try { // try from 00a7e488 to 00a7e497 has its CatchHandler @ 00a7ef14 */
                  FUN_0122b29c(&local_2b8,&local_588,&local_80);
                  if (*(int *)(local_80 + -4) != 0) {
                    pcVar20 = local_80 + -8;
                    iVar12 = FUN_013a0a00(0xffffffff,pcVar20);
                    if (iVar12 == 1) {
                      operator_delete__(pcVar20);
                    }
                  }
                  if (*(int *)(CONCAT26(uStack_582,local_588) + -4) != 0) {
                    pvVar29 = (void *)(CONCAT26(uStack_582,local_588) + -8);
                    iVar12 = FUN_013a0a00(0xffffffff,pvVar29);
                    if (iVar12 == 1) {
                      operator_delete__(pvVar29);
                    }
                  }
                  if (lVar18 != 0) {
                    local_550 = 0x16;
                    local_558 = "original-recipient-uri";
                    /* try { // try from 00a7e50c to 00a7e513 has its CatchHandler @ 00a7eeac */
                    uVar13 = FUN_0121b4a8(&local_558);
                    local_588 = (undefined6)uVar13;
                    uStack_582 = (undefined2)((ulong)uVar13 >> 0x30);
                    local_558 = (char *)&DAT_002bc31a;
                    if (local_3e8 != (undefined **)0x0) {
                      local_558 = (char *)local_3e8;
                    }
                    local_550 = local_3e0;
                    /* try { // try from 00a7e530 to 00a7e537 has its CatchHandler @ 00a7eea8 */
                    local_80 = (char *)FUN_0121b4a8(&local_558);
                    /* try { // try from 00a7e53c to 00a7e54b has its CatchHandler @ 00a7eea4 */
                    FUN_0122b29c(&local_2b8,&local_588,&local_80);
                    if (*(int *)(local_80 + -4) != 0) {
                      pcVar20 = local_80 + -8;
                      iVar12 = FUN_013a0a00(0xffffffff,pcVar20);
                      if (iVar12 == 1) {
                        operator_delete__(pcVar20);
                      }
                    }
                    if (*(int *)(CONCAT26(uStack_582,local_588) + -4) != 0) {
                      pvVar29 = (void *)(CONCAT26(uStack_582,local_588) + -8);
                      iVar12 = FUN_013a0a00(0xffffffff,pvVar29);
                      if (iVar12 == 1) {
                        operator_delete__(pvVar29);
                      }
                    }
                  }
                  if (iVar11 != local_330) {
                    if (iVar10 == iVar9) {
                      FUN_00a7f5a8(&local_558,&local_270);
                    /* try { // try from 00a7e5c4 to 00a7e5cf has its CatchHandler @ 00a7ee9c */
                      FUN_0122c4d0(&local_588,&local_2c8);
                    }
                    else {
                    /* try { // try from 00a7e884 to 00a7e88f has its CatchHandler @ 00a7ed80 */
                      FUN_00a7f47c(&local_558,&local_270);
                    /* try { // try from 00a7e890 to 00a7e89b has its CatchHandler @ 00a7ee9c */
                      FUN_0122c3d4(&local_588,&local_2c8);
                    }
                    local_590 = 0x14;
                    local_598 = "display-notification";
                    /* try { // try from 00a7e8b8 to 00a7e8bf has its CatchHandler @ 00a7ee84 */
                    lVar23 = FUN_0081a9b4(auStack_578,&local_598);
                    local_5a8 = "status";
                    local_5a0 = 6;
                    /* try { // try from 00a7e8d8 to 00a7e8df has its CatchHandler @ 00a7ee80 */
                    lVar23 = FUN_0081a9b4(lVar23 + 0x10,&local_5a8);
                    local_80 = "displayed";
                    local_78 = 9;
                    /* try { // try from 00a7e8f8 to 00a7e8ff has its CatchHandler @ 00a7ee7c */
                    local_5b0 = FUN_0121b4a8(&local_80);
                    /* try { // try from 00a7e908 to 00a7e913 has its CatchHandler @ 00a7ee48 */
                    FUN_0122afdc(lVar23 + 0x10,&local_5b0);
                    if (*(int *)(local_5b0 + -4) != 0) {
                      pvVar29 = (void *)(local_5b0 + -8);
                      iVar11 = FUN_013a0a00(0xffffffff,pvVar29);
                      if (iVar11 == 1) {
                        operator_delete__(pvVar29);
                      }
                    }
                    local_78 = 0xd;
                    local_80 = "acro:datetime";
                    /* try { // try from 00a7e954 to 00a7e95b has its CatchHandler @ 00a7ee44 */
                    local_5b0 = FUN_0121b4a8(&local_80);
                    /* try { // try from 00a7e960 to 00a7e96b has its CatchHandler @ 00a7ee40 */
                    FUN_0122afdc(lVar23 + 0x10,&local_5b0);
                    if (*(int *)(local_5b0 + -4) != 0) {
                      pvVar29 = (void *)(local_5b0 + -8);
                      iVar11 = FUN_013a0a00(0xffffffff,pvVar29);
                      if (iVar11 == 1) {
                        operator_delete__(pvVar29);
                      }
                    }
                    /* try { // try from 00a7e998 to 00a7e9a3 has its CatchHandler @ 00a7ee3c */
                    FUN_0122c814(&local_80,&local_588);
                    FUN_0121cd54(auStack_538,&local_80,0,0x7fffffff);
                    FUN_0121c4d4(&local_80);
                    lVar23 = *param_2;
                    uStack_5b8 = 0xf;
                    local_5c0 = "displayedDnInfo";
                    /* try { // try from 00a7e9d8 to 00a7e9e3 has its CatchHandler @ 00a7ee38 */
                    FUN_00a83860(&local_80,&local_558);
                    local_5d0 = "";
                    if (local_80 != (char *)0x0) {
                      local_5d0 = local_80;
                    }
                    local_5c8 = local_78;
                    /* try { // try from 00a7e9fc to 00a7ea0b has its CatchHandler @ 00a7ee28 */
                    FUN_006b67d8(lVar23,&local_5c0,&local_5d0);
                    FUN_0121c4d4(&local_80);
                    FUN_0122c6f4(&local_588);
                    FUN_00a7a448(&local_558);
                  }
                  if (iVar10 != iVar9) {
                    local_550 = 0x15;
                    local_558 = "delivery-notification";
                    /* try { // try from 00a7ea40 to 00a7ea47 has its CatchHandler @ 00a7ee24 */
                    uVar13 = FUN_0121b4a8(&local_558);
                    local_588 = (undefined6)uVar13;
                    uStack_582 = (undefined2)((ulong)uVar13 >> 0x30);
                    /* try { // try from 00a7ea4c to 00a7ea57 has its CatchHandler @ 00a7ee20 */
                    lVar23 = FUN_0122afdc(&local_2b8,&local_588);
                    local_558 = "status";
                    local_550 = 6;
                    /* try { // try from 00a7ea70 to 00a7ea77 has its CatchHandler @ 00a7ee1c */
                    local_80 = (char *)FUN_0121b4a8(&local_558);
                    /* try { // try from 00a7ea80 to 00a7ea8b has its CatchHandler @ 00a7ee18 */
                    lVar23 = FUN_0122afdc(lVar23 + 0x10,&local_80);
                    if (*(int *)(local_80 + -4) != 0) {
                      pcVar20 = local_80 + -8;
                      iVar9 = FUN_013a0a00(0xffffffff,pcVar20);
                      if (iVar9 == 1) {
                        operator_delete__(pcVar20);
                      }
                    }
                    if (*(int *)(CONCAT26(uStack_582,local_588) + -4) != 0) {
                      pvVar29 = (void *)(CONCAT26(uStack_582,local_588) + -8);
                      iVar9 = FUN_013a0a00(0xffffffff,pvVar29);
                      if (iVar9 == 1) {
                        operator_delete__(pvVar29);
                      }
                    }
                    local_550 = 9;
                    local_558 = "delivered";
                    /* try { // try from 00a7eafc to 00a7eb03 has its CatchHandler @ 00a7ee14 */
                    uVar13 = FUN_0121b4a8(&local_558);
                    local_588 = (undefined6)uVar13;
                    uStack_582 = (undefined2)((ulong)uVar13 >> 0x30);
                    /* try { // try from 00a7eb0c to 00a7eb17 has its CatchHandler @ 00a7ee00 */
                    FUN_0122afdc(lVar23 + 0x10,&local_588);
                    if (*(int *)(CONCAT26(uStack_582,local_588) + -4) != 0) {
                      pvVar29 = (void *)(CONCAT26(uStack_582,local_588) + -8);
                      iVar9 = FUN_013a0a00(0xffffffff,pvVar29);
                      if (iVar9 == 1) {
                        operator_delete__(pvVar29);
                      }
                    }
                    uStack_580 = 0;
                    local_588 = 0;
                    uStack_582 = 0;
                    /* try { // try from 00a7eb4c to 00a7eb57 has its CatchHandler @ 00a7ef10 */
                    FUN_012374b4();
                    FUN_012370e8(&local_588);
                    local_550 = 0xd;
                    local_558 = "acro:datetime";
                    /* try { // try from 00a7eb6c to 00a7eb73 has its CatchHandler @ 00a7edfc */
                    local_80 = (char *)FUN_0121b4a8(&local_558);
                    /* try { // try from 00a7eb7c to 00a7eb87 has its CatchHandler @ 00a7edf0 */
                    FUN_01221fa0(&local_558,&local_588);
                    /* try { // try from 00a7eb88 to 00a7eb8f has its CatchHandler @ 00a7eddc */
                    local_5b0 = FUN_0121b69c(&local_558);
                    /* try { // try from 00a7eb94 to 00a7eba3 has its CatchHandler @ 00a7eda8 */
                    FUN_0122b29c(lVar23 + 0x10,&local_80,&local_5b0);
                    if (*(int *)(local_5b0 + -4) != 0) {
                      pvVar29 = (void *)(local_5b0 + -8);
                      iVar9 = FUN_013a0a00(0xffffffff,pvVar29);
                      if (iVar9 == 1) {
                        operator_delete__(pvVar29);
                      }
                    }
                    FUN_0121c4d4(&local_558);
                    if (*(int *)(local_80 + -4) != 0) {
                      pcVar20 = local_80 + -8;
                      iVar9 = FUN_013a0a00(0xffffffff,pcVar20);
                      if (iVar9 == 1) {
                        operator_delete__(pcVar20);
                      }
                    }
                    /* try { // try from 00a7ec04 to 00a7ec0f has its CatchHandler @ 00a7eda4 */
                    FUN_0122c814(&local_558,&local_2c8);
                    FUN_0121cd54(&local_250,&local_558,0,0x7fffffff);
                    FUN_0121c4d4(&local_558);
                    /* try { // try from 00a7ec2c to 00a7ec33 has its CatchHandler @ 00a7eda0 */
                    FUN_00a80d5c(&local_80);
                    local_550 = 0xc;
                    local_558 = "Message/CPIM";
                    /* try { // try from 00a7ec50 to 00a7ec57 has its CatchHandler @ 00a7ed9c */
                    FUN_0121cc9c(local_80 + 0x78,&local_558);
                    /* try { // try from 00a7ec58 to 00a7ec63 has its CatchHandler @ 00a7ed98 */
                    FUN_00a83860(&local_558,&local_270);
                    FUN_0121cd54(local_80 + 200,&local_558,0,0x7fffffff);
                    FUN_0121c4d4(&local_558);
                    local_5e8 = *(undefined4 *)(local_80 + 0xd0);
                    local_5f0 = &DAT_002bc31a;
                    if (*(undefined4 **)(local_80 + 200) != (undefined4 *)0x0) {
                      local_5f0 = *(undefined4 **)(local_80 + 200);
                    }
                    uStack_5d8 = 0x16;
                    local_5e0 = "pendingDeliveredDnInfo";
                    /* try { // try from 00a7ecb4 to 00a7ecc3 has its CatchHandler @ 00a7ef00 */
                    FUN_006b67d8(*param_2,&local_5e0,&local_5f0);
                    uVar13 = FUN_00bb8808();
                    local_5f8 = *param_2;
                    if (local_5f8 != 0) {
                      *(int *)(local_5f8 + 0xa4) = *(int *)(local_5f8 + 0xa4) + 1;
                    }
                    /* try { // try from 00a7ecdc to 00a7ece3 has its CatchHandler @ 00a7ed88 */
                    FUN_00ae2a30(uVar13,&local_5f8);
                    FUN_006bcbd0(&local_5f8);
                    FUN_00a229fc(local_80);
                  }
                  FUN_0122c6f4(&local_2c8);
                  FUN_0121c4d4(&local_428);
                }
                FUN_0121c4d4(&local_3e8);
                FUN_0121c4d4(&local_3f8);
                FUN_0121c4d4(&local_3c8);
                FUN_0121c4d4(&local_3d8);
                FUN_00a7fb14(&local_3a8);
                FUN_00a7a448(&local_270);
              }
              FUN_0065a1a8(&local_338);
              cVar27 = '\0';
            }
          }
        }
        else {
          FUN_006bcbd0(&local_308);
          cVar31 = cVar7;
        }
      }
LAB_00a7d8c4:
      FUN_0121c4d4(&local_1e0);
      if ((int)local_1e8 != 0) {
        iVar9 = (int)local_1e8 + -1;
        local_1e8 = CONCAT44(local_1e8._4_4_,iVar9);
        (*(code *)**(undefined8 **)((long)local_1f0 + (long)iVar9 * 0x28))();
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          lVar23 = (long)(int)local_1e8;
          local_1e8._4_4_ = (int)((ulong)local_1e8 >> 0x20);
          local_1e8 = CONCAT44(local_1e8._4_4_,(int)(lVar23 + -1));
          (*(code *)**(undefined8 **)((long)local_1f0 + (lVar23 + -1) * 0x28))();
        }
      }
      if (local_1e8._4_4_ != 0) {
        memset(local_1f0,0,(long)local_1e8._4_4_ * 0x28);
      }
      if (local_1f0 != (void *)0x0) {
        operator_delete__(local_1f0);
      }
      local_1f0 = (void *)0xffffffffffffffff;
      local_1e8 = 0x3fffffff7fffffff;
      if ((int)uStack_1f8 != 0) {
        iVar9 = (int)uStack_1f8 + -1;
        uStack_1f8 = CONCAT44(uStack_1f8._4_4_,iVar9);
        (*(code *)**(undefined8 **)(local_200 + (long)iVar9 * 0x28))();
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          lVar23 = (long)(int)uStack_1f8;
          uStack_1f8._4_4_ = (int)((ulong)uStack_1f8 >> 0x20);
          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,(int)(lVar23 + -1));
          (*(code *)**(undefined8 **)(local_200 + (lVar23 + -1) * 0x28))();
        }
      }
      if (uStack_1f8._4_4_ != 0) {
        memset(local_200,0,(long)uStack_1f8._4_4_ * 0x28);
      }
      if (local_200 != (char *)0x0) {
        operator_delete__(local_200);
      }
      if (cVar27 != '\0') goto LAB_00a7d9ec;
    }
    else {
      if ((local_f0 == 0x1e) &&
         ((*plVar30 == 0x746163696c707061 && plVar30[1] == 0x63612d782f6e6f69) &&
          (plVar30[2] == 0x657373696d2d6f72 && *(long *)((long)plVar30 + 0x16) == 0x6c6c61632d646573
          ))) {
        puVar19 = *(undefined4 **)(*(long *)(param_1[0x16] + 0x308) + 0x58);
        local_138 = *(undefined4 *)(*(long *)(param_1[0x16] + 0x308) + 0x60);
        local_140 = &DAT_002bc31a;
        if (puVar19 != (undefined4 *)0x0) {
          local_140 = puVar19;
        }
                    /* try { // try from 00a7d120 to 00a7d127 has its CatchHandler @ 00a7f1ac */
        FUN_0096b83c(&local_200,*(undefined8 *)(*param_2 + 0x80));
                    /* try { // try from 00a7d128 to 00a7d13b has its CatchHandler @ 00a7f198 */
        FUN_0097b6c8(&local_558,&local_140,&local_200);
        FUN_006b7208(auStack_150);
        FUN_0121c4d4(auStack_160);
        FUN_0121c4d4(auStack_170);
        FUN_0121c4d4(auStack_180);
        FUN_0121c4d4(auStack_190);
        FUN_0121c4d4(auStack_1a0);
        FUN_0121c4d4(auStack_1b0);
        FUN_0121c4d4(auStack_1c0);
        FUN_0121c4d4(auStack_1d0);
        FUN_0121c4d4(&local_1e0);
        FUN_0121c4d4(&local_1f0);
        FUN_0121c4d4(&local_200);
        ppuVar21 = (undefined **)local_558;
        puVar19 = (undefined4 *)**(undefined8 **)((long)local_558 + 0x80);
        local_200 = (char *)&DAT_002bc31a;
        if (puVar19 != (undefined4 *)0x0) {
          local_200 = (char *)puVar19;
        }
                    /* try { // try from 00a7d1c8 to 00a7d1f3 has its CatchHandler @ 00a7f1c8 */
        uStack_1f8._0_4_ = *(undefined4 *)(*(undefined8 **)((long)local_558 + 0x80) + 1);
        FUN_0121cc9c((undefined **)((long)local_558 + 0x48),&local_200);
        FUN_0096db5c(ppuVar21);
        *(undefined4 *)((long)local_558 + 0x38) = 1;
        FUN_0096db5c();
        FUN_0096a6f8(local_558,2);
        *(undefined **)((long)local_558 + 0x40) = *(undefined **)(*param_2 + 0x40);
                    /* try { // try from 00a7d204 to 00a7d207 has its CatchHandler @ 00a7f180 */
        FUN_0096db5c();
        uStack_1f8 = CONCAT44(uStack_1f8._4_4_,10);
        local_200 = "sipHeaders";
                    /* try { // try from 00a7d224 to 00a7d22b has its CatchHandler @ 00a7f17c */
        uVar13 = FUN_0073a84c(*param_2 + 0x10,&local_200);
        local_208 = 9;
        local_210 = "X-Push-ID";
                    /* try { // try from 00a7d240 to 00a7d247 has its CatchHandler @ 00a7f1b0 */
        piVar14 = (int *)FUN_009017d4(uVar13,&local_210);
        if (*piVar14 == 1) {
          if (piVar14[4] != 0) {
            local_230 = &DAT_002bc31a;
            if (*(undefined4 **)(piVar14 + 2) != (undefined4 *)0x0) {
              local_230 = *(undefined4 **)(piVar14 + 2);
            }
            uStack_218 = 10;
            local_220 = "pushCallId";
                    /* try { // try from 00a7d288 to 00a7d293 has its CatchHandler @ 00a7f148 */
            local_228 = piVar14[4];
            FUN_006b67d8(local_558,&local_220,&local_230);
          }
        }
        else {
          if (*piVar14 - 1U < 3) {
                    /* try { // try from 00a7d5a8 to 00a7d5af has its CatchHandler @ 00a7f1b0 */
            FUN_01096c14(piVar14);
          }
          *piVar14 = 1;
          *(int **)(piVar14 + 2) = piVar14 + 5;
          piVar14[4] = 0;
          piVar14[5] = 0;
        }
        local_2c0 = (undefined1  [8])0x0;
        local_2c8 = (undefined **)0x0;
                    /* try { // try from 00a7d5c8 to 00a7d613 has its CatchHandler @ 00a7f1b4 */
        FUN_00a807b8(&local_2c8,0,0,&local_558,1);
        lVar23 = param_1[0x16];
        if (*(long *)(lVar23 + 0x240) != 0) {
          pcVar20 = *(char **)(*(long *)(lVar23 + 0x308) + 0x58);
          local_200 = "";
          if (pcVar20 != (char *)0x0) {
            local_200 = pcVar20;
          }
          uStack_1f8 = CONCAT44(uStack_1f8._4_4_,*(undefined4 *)(*(long *)(lVar23 + 0x308) + 0x60));
          FUN_0121c414(&local_270,&local_200);
                    /* try { // try from 00a7d620 to 00a7d62b has its CatchHandler @ 00a7f16c */
          (**(code **)**(undefined8 **)(lVar23 + 0x240))
                    (*(undefined8 **)(lVar23 + 0x240),&local_270,&local_2c8);
          FUN_0121c4d4(&local_270);
        }
        FUN_00661b88(&local_2c8);
        ppuVar21 = (undefined **)local_558;
        if ((undefined **)local_558 != (undefined **)0x0) {
          if (*(int *)((long)local_558 + 0xa0) - 1U < 2) {
                    /* try { // try from 00a7d654 to 00a7d65b has its CatchHandler @ 00a7f144 */
            FUN_0096ea60(local_558);
          }
          iVar9 = *(int *)((long)ppuVar21 + 0xa4);
          iVar10 = iVar9 + -1;
          *(int *)((long)ppuVar21 + 0xa4) = iVar10;
          if (iVar10 == 0 || iVar9 < 1) {
            (**(code **)(*ppuVar21 + 8))(ppuVar21);
          }
        }
      }
      else {
LAB_00a7d9ec:
        lVar23 = *(long *)(param_1[0x16] + 0x308);
        if (*(int *)(lVar23 + 0x558) == 0) {
                    /* try { // try from 00a7da90 to 00a7da97 has its CatchHandler @ 00a7f1c4 */
          uVar15 = FUN_0109f52c(&puStack_e8);
          if ((uVar15 & 1) != 0) {
            cVar31 = '\x01';
            goto LAB_00a7db74;
          }
        }
        else {
          uStack_1f8 = 0;
          local_200 = (char *)((long)&uStack_1f8 + 4);
                    /* try { // try from 00a7da0c to 00a7da17 has its CatchHandler @ 00a7f1dc */
          FUN_0109fea0(&puStack_e8,&local_200);
          pcVar20 = "";
          if (local_200 != (char *)0x0) {
            pcVar20 = local_200;
          }
          if (*(int *)(lVar23 + 0x558) != 0) {
            puVar26 = *(undefined8 **)(lVar23 + 0x550);
            iVar9 = (int)uStack_1f8;
            __n = (size_t)(int)uStack_1f8;
            puVar1 = puVar26 + (long)*(int *)(lVar23 + 0x558) * 2;
            do {
              puVar19 = &DAT_002bc31a;
              if ((undefined4 *)*puVar26 != (undefined4 *)0x0) {
                puVar19 = (undefined4 *)*puVar26;
              }
              if ((iVar9 == *(int *)(puVar26 + 1)) &&
                 ((iVar9 == 0 || (iVar10 = memcmp(pcVar20,puVar19,__n), iVar10 == 0)))) {
                FUN_0121c4d4(&local_200);
                cVar31 = '\x01';
                goto LAB_00a7db74;
              }
              puVar26 = puVar26 + 2;
            } while (puVar26 != puVar1);
          }
          FUN_0121c4d4(&local_200);
        }
        uStack_1f8 = CONCAT44(uStack_1f8._4_4_,10);
        local_200 = "rejectCode";
                    /* try { // try from 00a7dac0 to 00a7daeb has its CatchHandler @ 00a7f208 */
        piVar14 = (int *)FUN_0073a84c(*param_2 + 0x10,&local_200);
        if (*piVar14 != 5) {
          if (*piVar14 - 1U < 3) {
            FUN_01096c14(piVar14);
          }
          *piVar14 = 5;
        }
        piVar14[2] = 0x19f;
        piVar14[3] = 0;
        uStack_268 = CONCAT44(uStack_268._4_4_,0xc);
        local_270 = "rejectPhrase";
                    /* try { // try from 00a7db18 to 00a7db6f has its CatchHandler @ 00a7f22c */
        piVar14 = (int *)FUN_0073a84c(*param_2 + 0x10,&local_270);
        if (*piVar14 != 1) {
          if (*piVar14 - 1U < 3) {
            FUN_01096c14(piVar14);
          }
          *piVar14 = 1;
          *(int **)(piVar14 + 2) = piVar14 + 5;
          piVar14[4] = 0;
          piVar14[5] = 0;
        }
        local_200 = "Unsupported Media Type";
        uStack_1f8 = CONCAT44(uStack_1f8._4_4_,0x16);
        FUN_0121cc9c(piVar14 + 2,&local_200);
      }
      cVar31 = '\0';
    }
  }
LAB_00a7db74:
  bVar8 = cVar31 != '\0';
LAB_00a7db7c:
  FUN_0121c4d4(&local_118);
  FUN_0121c4d4(&local_f8);
  FUN_006a769c(&local_c8);
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(&puStack_e8);
  if (local_81 == '\0') {
    FUN_006a769c(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
  }
  return bVar8;
}

