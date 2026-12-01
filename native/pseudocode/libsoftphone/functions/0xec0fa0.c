// rea decompile_all
// name: FUN_00ec0fa0
// address: 0xec0fa0
// body: available
// range: 0xec0fa0-0xec1bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ec0fa0(undefined1 param_1 [16],undefined8 param_2,long param_3,long param_4)

{
  ulong uVar1;
  byte *pbVar2;
  int *piVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  uint uVar12;
  long *plVar13;
  byte *pbVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  long lVar19;
  ulong uVar20;
  undefined1 *puVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  void *pvVar25;
  uint5 uVar26;
  undefined8 extraout_d0;
  undefined8 uVar27;
  ulong uVar28;
  undefined8 uVar29;
  uint5 uVar30;
  undefined8 uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  int local_314;
  int local_2d4;
  undefined8 *local_298;
  undefined8 *local_290;
  undefined *local_268;
  undefined4 local_260;
  undefined *local_258;
  undefined4 local_250;
  undefined *local_248;
  undefined4 local_240;
  undefined *local_238;
  undefined4 local_230;
  undefined *local_228;
  undefined4 local_220;
  undefined *local_218;
  undefined4 local_210;
  char *local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  undefined *local_1d8;
  undefined4 local_1d0;
  undefined *local_1c8;
  undefined4 local_1c0;
  undefined *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  char *local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  undefined4 *local_168;
  undefined8 local_160;
  char *local_158;
  undefined8 local_150;
  long local_148;
  undefined8 local_140;
  undefined1 *local_138;
  undefined8 uStack_130;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined1 *local_118;
  undefined8 local_110;
  int *local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  undefined8 local_f0;
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  
  local_a8 = "ufrag";
  local_a0 = 5;
  lVar9 = FUN_008f6710(param_4 + 0x20,&local_a8);
  puVar18 = *(undefined4 **)(lVar9 + 8);
  local_168 = &DAT_002bc31a;
  if (puVar18 != (undefined4 *)0x0) {
    local_168 = puVar18;
  }
  local_160._0_4_ = puVar18[-1];
  FUN_0121cc9c(param_3 + 0xc0,&local_168);
  local_b0 = 3;
  local_b8 = &DAT_0027d13f;
  lVar9 = FUN_008f6710(param_4 + 0x20,&local_b8);
  puVar18 = *(undefined4 **)(lVar9 + 8);
  local_168 = &DAT_002bc31a;
  if (puVar18 != (undefined4 *)0x0) {
    local_168 = puVar18;
  }
  local_160 = CONCAT44(local_160._4_4_,puVar18[-1]);
  FUN_0121cc9c(param_3 + 0xd0,&local_168);
  if (*(int *)(param_4 + 0x18) != 0) {
    uVar23 = 0;
    local_298 = (undefined8 *)0x0;
    local_290 = (undefined8 *)0x0;
    local_314 = -1;
    local_2d4 = -1;
    do {
      puVar24 = *(undefined8 **)(*(long *)(param_4 + 0x10) + uVar23 * 8);
      plVar13 = (long *)*puVar24;
      plVar10 = (long *)&DAT_002bc31a;
      if (plVar13 != (long *)0x0) {
        plVar10 = plVar13;
      }
      if (*(int *)((long)plVar13 + -4) == 0x15) {
        if ((*plVar10 != 0x6d65723a70647569 || plVar10[1] != 0x646e61632d65746f) ||
            *(long *)((long)plVar10 + 0xd) != 0x6574616469646e61) goto LAB_00ec117c;
        puVar24 = puVar24 + 4;
        local_160 = local_160 & 0xffffff0000000000;
        local_150 = local_150 & 0xffffff0000000000;
        local_140 = local_140 & 0xffffff0000000000;
        local_208 = "component";
        local_200 = 9;
                    /* try { // try from 00ec16b8 to 00ec16e7 has its CatchHandler @ 00ec1c34 */
        local_168 = (undefined4 *)((long)&local_160 + 4);
        local_158 = (char *)((long)&local_150 + 4);
        local_148 = (long)&local_140 + 4;
        lVar9 = FUN_008f6710(puVar24,&local_208);
        puVar18 = *(undefined4 **)(lVar9 + 8);
        local_98 = &DAT_002bc31a;
        if (puVar18 != (undefined4 *)0x0) {
          local_98 = puVar18;
        }
        local_90 = puVar18[-1];
        FUN_0121cc9c(&local_168,&local_98);
        local_218 = &DAT_002ac05c;
        local_210 = 2;
                    /* try { // try from 00ec16fc to 00ec172b has its CatchHandler @ 00ec1c30 */
        lVar9 = FUN_008f6710(puVar24,&local_218);
        puVar18 = *(undefined4 **)(lVar9 + 8);
        local_98 = &DAT_002bc31a;
        if (puVar18 != (undefined4 *)0x0) {
          local_98 = puVar18;
        }
        local_90 = puVar18[-1];
        FUN_0121cc9c(&local_158,&local_98);
        local_228 = &DAT_00277c5c;
        local_220 = 4;
                    /* try { // try from 00ec1740 to 00ec176f has its CatchHandler @ 00ec1c2c */
        lVar9 = FUN_008f6710(puVar24,&local_228);
        puVar18 = *(undefined4 **)(lVar9 + 8);
        local_98 = &DAT_002bc31a;
        if (puVar18 != (undefined4 *)0x0) {
          local_98 = puVar18;
        }
        local_90 = puVar18[-1];
        FUN_0121cc9c(&local_148,&local_98);
        if (*(int *)(param_3 + 0xb8) == *(int *)(param_3 + 0xbc)) {
                    /* try { // try from 00ec177c to 00ec179f has its CatchHandler @ 00ec1c28 */
          FUN_00ecef18(param_3 + 0xb0,*(int *)(param_3 + 0xb8),0,&local_168,1);
        }
        else {
          FUN_00ecee64(param_3 + 0xb0,&local_168);
        }
LAB_00ec17a0:
        FUN_0121c4d4(&local_148);
        FUN_0121c4d4(&local_158);
        FUN_0121c4d4(&local_168);
      }
      else if ((*(int *)((long)plVar13 + -4) == 0xe) &&
              (*plVar10 == 0x6e61633a70647569 && *(long *)((long)plVar10 + 6) == 0x6574616469646e61)
              ) {
        puVar11 = puVar24 + 4;
        local_c8 = "protocol";
        local_c0 = 8;
        lVar9 = FUN_008f6710(puVar11,&local_c8);
        pbVar14 = *(byte **)(lVar9 + 8);
        pbVar2 = (byte *)&DAT_002bc31a;
        if (pbVar14 != (byte *)0x0) {
          pbVar2 = pbVar14;
        }
        if (*(int *)(pbVar14 + -4) == 3) {
          bVar5 = pbVar2[2];
          uVar12 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar12 = (uint)bVar5;
          }
          if (uVar12 == 0x70) {
            bVar5 = pbVar2[1];
            uVar12 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar12 = (uint)bVar5;
            }
            if (uVar12 == 100) {
              bVar5 = *pbVar2;
              uVar12 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar12 = (uint)bVar5;
              }
              if (uVar12 == 0x75) {
                local_110 = 0;
                local_100 = 0;
                local_f0 = 0;
                local_160 = 0;
                local_e0 = 0;
                local_150 = 0;
                local_140 = 0;
                uStack_130 = 0;
                uStack_120 = 0;
                local_d8 = 0;
                uStack_d0 = 0;
                local_178 = "foundation";
                local_170 = 10;
                    /* try { // try from 00ec12d0 to 00ec12ff has its CatchHandler @ 00ec1c14 */
                local_168 = (undefined4 *)((long)&local_160 + 4);
                local_158 = (char *)((long)&local_150 + 4);
                local_148 = (long)&local_140 + 4;
                local_138 = (undefined1 *)((long)&uStack_130 + 4);
                local_128 = (undefined1 *)((long)&uStack_120 + 4);
                local_118 = (undefined1 *)((long)&local_110 + 4);
                local_108 = (int *)((long)&local_100 + 4);
                local_f8 = (undefined1 *)((long)&local_f0 + 4);
                local_e8 = (undefined1 *)((long)&local_e0 + 4);
                lVar9 = FUN_008f6710(puVar11,&local_178);
                puVar18 = *(undefined4 **)(lVar9 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  local_98 = puVar18;
                }
                local_90 = puVar18[-1];
                FUN_0121cc9c(&local_168,&local_98);
                local_188 = "component";
                local_180 = 9;
                    /* try { // try from 00ec1314 to 00ec1343 has its CatchHandler @ 00ec1c10 */
                lVar9 = FUN_008f6710(puVar11,&local_188);
                puVar18 = *(undefined4 **)(lVar9 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  local_98 = puVar18;
                }
                local_90 = puVar18[-1];
                FUN_0121cc9c(&local_158,&local_98);
                local_198 = "protocol";
                local_190 = 8;
                    /* try { // try from 00ec1358 to 00ec1387 has its CatchHandler @ 00ec1c0c */
                lVar9 = FUN_008f6710(puVar11,&local_198);
                puVar18 = *(undefined4 **)(lVar9 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  local_98 = puVar18;
                }
                local_90 = puVar18[-1];
                plVar10 = (long *)FUN_0121cc9c(&local_148,&local_98);
                iVar8 = (int)plVar10[1];
                lVar9 = (long)iVar8;
                if (iVar8 != 0) {
                  lVar19 = *plVar10;
                  lVar15 = lVar9;
                  if (2 < iVar8 - 1U) {
                    uVar1 = (ulong)(iVar8 - 1U) + 1;
                    uVar20 = uVar1 & 0x1fffffffc;
                    lVar15 = lVar9 - uVar20;
                    puVar21 = (undefined1 *)(lVar19 + lVar9 + -2);
                    uVar22 = uVar20;
                    uVar29 = extraout_d0;
                    do {
                      uVar22 = uVar22 - 4;
                      uVar27 = CONCAT71((int7)((ulong)uVar29 >> 8),puVar21[1]);
                      uVar31 = CONCAT71((int7)((ulong)param_2 >> 8),puVar21[-1]);
                      uVar26 = CONCAT14(*puVar21,(int)uVar27);
                      uVar28 = CONCAT35((int3)((ulong)uVar29 >> 0x28),uVar26);
                      uVar30 = CONCAT14(puVar21[-2],(int)uVar31);
                      uVar32 = CONCAT35((int3)((ulong)param_2 >> 0x28),uVar30);
                      uVar33 = (ulong)uVar26 & 0xff000000ff;
                      uVar34 = (ulong)uVar30 & 0xff000000ff;
                      uVar29 = NEON_rev64(uVar28 ^ (uVar28 ^ CONCAT17((char)((ulong)uVar29 >> 0x38),
                                                                      CONCAT16((char)((ulong)uVar29
                                                                                     >> 0x30),
                                                                               CONCAT15((char)((
                                                  ulong)uVar29 >> 0x28),
                                                  CONCAT14(*puVar21,CONCAT13((char)((ulong)uVar29 >>
                                                                                   0x18),
                                                                             CONCAT12((char)((ulong)
                                                  uVar29 >> 0x10),(short)uVar27)))))) ^ 0x2000000020
                                                  ) & CONCAT44(-(uint)((int)(uVar33 >> 0x20) - 0x61U
                                                                      < 0x1a),
                                                               -(uint)((int)uVar33 - 0x61U < 0x1a)),
                                          4);
                      param_2 = NEON_rev64(uVar32 ^ (uVar32 ^ CONCAT17((char)((ulong)param_2 >> 0x38
                                                                             ),CONCAT16((char)((
                                                  ulong)param_2 >> 0x30),
                                                  CONCAT15((char)((ulong)param_2 >> 0x28),
                                                           CONCAT14(puVar21[-2],
                                                                    CONCAT13((char)((ulong)param_2
                                                                                   >> 0x18),
                                                                             CONCAT12((char)((ulong)
                                                  param_2 >> 0x10),(short)uVar31)))))) ^
                                                  0x2000000020) &
                                                  CONCAT44(-(uint)((int)(uVar34 >> 0x20) - 0x61U <
                                                                  0x1a),
                                                           -(uint)((int)uVar34 - 0x61U < 0x1a)),4);
                      *puVar21 = (char)uVar29;
                      puVar21[-2] = (char)param_2;
                      puVar21[1] = (char)((ulong)uVar29 >> 0x20);
                      puVar21[-1] = (char)((ulong)param_2 >> 0x20);
                      puVar21 = puVar21 + -4;
                    } while (uVar22 != 0);
                    if (uVar1 == uVar20) goto LAB_00ec1464;
                  }
                  lVar19 = lVar19 + -1;
                  do {
                    bVar6 = *(byte *)(lVar19 + lVar15);
                    lVar9 = lVar15 + -1;
                    bVar5 = bVar6 ^ 0x20;
                    if (0x19 < bVar6 - 0x61) {
                      bVar5 = bVar6;
                    }
                    *(byte *)(lVar19 + lVar15) = bVar5;
                    lVar15 = lVar9;
                  } while ((int)lVar9 != 0);
                }
LAB_00ec1464:
                local_1a8 = "priority";
                local_1a0 = 8;
                    /* try { // try from 00ec1478 to 00ec14a7 has its CatchHandler @ 00ec1c08 */
                lVar9 = FUN_008f6710(puVar11,&local_1a8);
                puVar18 = *(undefined4 **)(lVar9 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  local_98 = puVar18;
                }
                local_90 = puVar18[-1];
                FUN_0121cc9c(&local_138,&local_98);
                local_1b8 = &DAT_002ac05c;
                local_1b0 = 2;
                    /* try { // try from 00ec14bc to 00ec14eb has its CatchHandler @ 00ec1c04 */
                lVar9 = FUN_008f6710(puVar11,&local_1b8);
                puVar18 = *(undefined4 **)(lVar9 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  local_98 = puVar18;
                }
                local_90 = puVar18[-1];
                FUN_0121cc9c(&local_128,&local_98);
                local_1c8 = &DAT_00277c5c;
                local_1c0 = 4;
                    /* try { // try from 00ec1500 to 00ec152f has its CatchHandler @ 00ec1c00 */
                lVar9 = FUN_008f6710(puVar11,&local_1c8);
                puVar18 = *(undefined4 **)(lVar9 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  local_98 = puVar18;
                }
                local_90 = puVar18[-1];
                FUN_0121cc9c(&local_118,&local_98);
                local_1d8 = &DAT_002bf363;
                local_1d0 = 4;
                    /* try { // try from 00ec1544 to 00ec1573 has its CatchHandler @ 00ec1bfc */
                lVar9 = FUN_008f6710(puVar11,&local_1d8);
                puVar18 = *(undefined4 **)(lVar9 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  local_98 = puVar18;
                }
                local_90 = puVar18[-1];
                FUN_0121cc9c(&local_108,&local_98);
                local_1e8 = "rel-addr";
                local_1e0 = 8;
                    /* try { // try from 00ec1588 to 00ec15b7 has its CatchHandler @ 00ec1bf8 */
                lVar9 = FUN_008f6710(puVar11,&local_1e8);
                puVar18 = *(undefined4 **)(lVar9 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  local_98 = puVar18;
                }
                local_90 = puVar18[-1];
                FUN_0121cc9c(&local_f8,&local_98);
                local_1f8 = "rel-port";
                local_1f0 = 8;
                    /* try { // try from 00ec15cc to 00ec15fb has its CatchHandler @ 00ec1bf4 */
                lVar9 = FUN_008f6710(puVar11,&local_1f8);
                puVar18 = *(undefined4 **)(lVar9 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  local_98 = puVar18;
                }
                local_90 = puVar18[-1];
                FUN_0121cc9c(&local_e8,&local_98);
                piVar3 = &DAT_002bc31a;
                if (local_108 != (int *)0x0) {
                  piVar3 = local_108;
                }
                if ((int)local_100 == 5) {
                  if (*piVar3 == 0x6c667273 && (char)piVar3[1] == 'x') {
                    iVar8 = 1;
                  }
                  else if (*piVar3 == 0x616c6572 && (char)piVar3[1] == 'y') {
                    iVar8 = 2;
                  }
                  else {
                    iVar8 = 3;
                    if (*piVar3 != 0x6c667270 || (char)piVar3[1] != 'x') {
                      iVar8 = -1;
                    }
                  }
                }
                else if (((int)local_100 == 4) && (*piVar3 == 0x74736f68)) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = -1;
                }
                pcVar4 = "";
                if (local_158 != (char *)0x0) {
                  pcVar4 = local_158;
                }
                if ((int)local_150 == 1) {
                  if ((*pcVar4 != '1') || (iVar8 <= local_314)) {
                    bVar7 = *pcVar4 == '2';
                    goto LAB_00ec1844;
                  }
                  local_314 = iVar8;
                  local_290 = puVar24;
                }
                else {
                  bVar7 = false;
LAB_00ec1844:
                  if (!(bool)(bVar7 & local_2d4 < iVar8)) {
                    puVar24 = local_298;
                    iVar8 = local_2d4;
                  }
                  local_2d4 = iVar8;
                  local_298 = puVar24;
                }
                iVar8 = *(int *)(param_3 + 0xa8);
                if (iVar8 == *(int *)(param_3 + 0xac)) {
                    /* try { // try from 00ec1878 to 00ec18ab has its CatchHandler @ 00ec1bf0 */
                  FUN_00ece698((long *)(param_3 + 0xa0),(long)iVar8,0,&local_168,1);
                }
                else {
                  FUN_00ece4ec(*(long *)(param_3 + 0xa0) + (long)iVar8 * 0xa0,&local_168);
                  *(int *)(param_3 + 0xa8) = *(int *)(param_3 + 0xa8) + 1;
                }
                FUN_00805638(&local_d8);
                FUN_0121c4d4(&local_e8);
                FUN_0121c4d4(&local_f8);
                FUN_0121c4d4(&local_108);
                FUN_0121c4d4(&local_118);
                FUN_0121c4d4(&local_128);
                FUN_0121c4d4(&local_138);
                goto LAB_00ec17a0;
              }
            }
          }
        }
      }
LAB_00ec117c:
      uVar23 = uVar23 + 1;
    } while (uVar23 != *(uint *)(param_4 + 0x18));
    if (local_290 != (undefined8 *)0x0) {
      local_238 = &DAT_00277c5c;
      local_230 = 4;
      lVar9 = FUN_008f6710(local_290 + 4,&local_238);
      puVar18 = *(undefined4 **)(lVar9 + 8);
      local_168 = &DAT_002bc31a;
      if (puVar18 != (undefined4 *)0x0) {
        local_168 = puVar18;
      }
      local_160 = CONCAT44(local_160._4_4_,puVar18[-1]);
      FUN_0121cc9c(param_3 + 0x10,&local_168);
      puVar24 = (undefined8 *)(param_3 + 0x60);
      puVar11 = (undefined8 *)FUN_00d4a2cc(puVar24,1);
      plVar10 = operator_new(0x30);
      *plVar10 = 0;
      plVar10[1] = 0;
      plVar10[2] = 0;
      plVar10[3] = 0;
      plVar10[4] = 0;
      plVar10[5] = 0;
      *plVar10 = (long)plVar10 + 0xc;
      plVar10[2] = (long)plVar10 + 0x1c;
      plVar10[4] = (long)plVar10 + 0x2c;
      puVar16 = (undefined8 *)*puVar11;
      pvVar25 = (void *)*puVar16;
      if (pvVar25 != (void *)0x0) {
        FUN_0121c4d4((long)pvVar25 + 0x20);
        FUN_0121c4d4((long)pvVar25 + 0x10);
        FUN_0121c4d4(pvVar25);
        operator_delete(pvVar25);
        puVar16 = (undefined8 *)*puVar11;
      }
      *puVar16 = plVar10;
      local_168 = (undefined4 *)&DAT_002a7e70;
      local_160._0_4_ = 2;
      FUN_0121cc9c(*(undefined8 *)*puVar24,&local_168);
      local_168 = (undefined4 *)&DAT_00276b44;
      local_160._0_4_ = 3;
      FUN_0121cc9c(*(long *)*puVar24 + 0x10,&local_168);
      local_248 = &DAT_002ac05c;
      local_240 = 2;
      lVar9 = FUN_008f6710(local_290 + 4,&local_248);
      puVar18 = *(undefined4 **)(lVar9 + 8);
      local_168 = &DAT_002bc31a;
      if (puVar18 != (undefined4 *)0x0) {
        local_168 = puVar18;
      }
      local_160._0_4_ = puVar18[-1];
      FUN_0121cc9c(*(long *)*puVar24 + 0x20,&local_168);
      if (local_298 != (undefined8 *)0x0) {
        local_258 = &DAT_00277c5c;
        local_250 = 4;
        lVar9 = FUN_008f6710(local_298 + 4,&local_258);
        puVar18 = *(undefined4 **)(lVar9 + 8);
        local_168 = &DAT_002bc31a;
        if (puVar18 != (undefined4 *)0x0) {
          local_168 = puVar18;
        }
        local_160 = CONCAT44(local_160._4_4_,puVar18[-1]);
        FUN_0121cc9c(param_3 + 0x270,&local_168);
        local_268 = &DAT_002ac05c;
        local_260 = 2;
        lVar9 = FUN_008f6710(local_298 + 4,&local_268);
        iVar8 = *(int *)((long)*(void **)(lVar9 + 8) + -4);
        if (iVar8 != 0) {
          if (*(int *)(*(long *)*puVar24 + 0x28) == iVar8) {
            puVar17 = *(undefined4 **)(*(long *)*puVar24 + 0x20);
            puVar18 = &DAT_002bc31a;
            if (puVar17 != (undefined4 *)0x0) {
              puVar18 = puVar17;
            }
            iVar8 = memcmp(puVar18,*(void **)(lVar9 + 8),(long)iVar8);
            if (iVar8 == 0) {
              return 1;
            }
          }
          plVar10 = operator_new(0x30);
          plVar13 = *(long **)(param_3 + 0x280);
          *(long **)(param_3 + 0x280) = plVar10;
          *plVar10 = (long)plVar10 + 0xc;
          plVar10[1] = 0;
          plVar10[2] = (long)plVar10 + 0x1c;
          plVar10[3] = 0;
          plVar10[4] = (long)plVar10 + 0x2c;
          plVar10[5] = 0;
          if ((plVar13 != plVar10) && (plVar13 != (long *)0x0)) {
            FUN_0121c4d4(plVar13 + 4);
            FUN_0121c4d4(plVar13 + 2);
            FUN_0121c4d4(plVar13);
            operator_delete(plVar13);
            plVar10 = *(long **)(param_3 + 0x280);
          }
          local_168 = (undefined4 *)&DAT_002a7e70;
          local_160._0_4_ = 2;
          FUN_0121cc9c(plVar10,&local_168);
          local_168 = (undefined4 *)&DAT_00276b44;
          local_160._0_4_ = 3;
          FUN_0121cc9c(*(long *)(param_3 + 0x280) + 0x10,&local_168);
          puVar18 = *(undefined4 **)(lVar9 + 8);
          local_168 = &DAT_002bc31a;
          if (puVar18 != (undefined4 *)0x0) {
            local_168 = puVar18;
          }
          local_160 = CONCAT44(local_160._4_4_,puVar18[-1]);
          FUN_0121cc9c(*(long *)(param_3 + 0x280) + 0x20,&local_168);
        }
      }
      return 1;
    }
  }
  return 0;
}

