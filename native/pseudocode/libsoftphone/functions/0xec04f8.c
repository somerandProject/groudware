// rea decompile_all
// name: FUN_00ec04f8
// address: 0xec04f8
// body: available
// range: 0xec04f8-0xec0f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ec04f8(undefined1 param_1 [16],undefined8 param_2,long param_3,long param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  short *psVar3;
  byte *pbVar4;
  int *piVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  uint uVar13;
  long *plVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  long lVar20;
  char *pcVar21;
  ulong uVar22;
  undefined1 *puVar23;
  ulong uVar24;
  long *plVar25;
  ulong uVar26;
  void *pvVar27;
  uint5 uVar28;
  undefined8 extraout_d0;
  undefined8 uVar29;
  ulong uVar30;
  undefined8 uVar31;
  uint5 uVar32;
  undefined8 uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  int local_2e4;
  int local_284;
  long *local_238;
  long *local_230;
  char *local_228;
  undefined4 local_220;
  undefined *local_218;
  undefined4 local_210;
  char *local_208;
  undefined4 local_200;
  undefined *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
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
  char *local_168;
  undefined4 local_160;
  undefined *local_158;
  undefined4 local_150;
  char *local_148;
  undefined8 local_140;
  undefined1 *local_138;
  undefined8 uStack_130;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined1 *local_118;
  undefined8 uStack_110;
  undefined1 *local_108;
  undefined8 uStack_100;
  undefined1 *local_f8;
  undefined8 uStack_f0;
  int *local_e8;
  undefined8 local_e0;
  undefined1 *local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  
  if (*(int *)(param_4 + 0x18) != 0) {
    uVar26 = 0;
    local_238 = (long *)0x0;
    local_230 = (long *)0x0;
    local_2e4 = -1;
    local_284 = -1;
    do {
      plVar25 = *(long **)(*(long *)(param_4 + 0x10) + uVar26 * 8);
      plVar14 = (long *)*plVar25;
      if ((*(int *)((long)plVar14 + -4) == 0xd) &&
         (*plVar14 == 0x646e61633a703270 && *(long *)((long)plVar14 + 5) == 0x6574616469646e61)) {
        plVar14 = plVar25 + 4;
        local_a8 = "protocol";
        local_a0 = 8;
        lVar10 = FUN_008f6710(plVar14,&local_a8);
        pbVar15 = *(byte **)(lVar10 + 8);
        pbVar4 = (byte *)&DAT_002bc31a;
        if (pbVar15 != (byte *)0x0) {
          pbVar4 = pbVar15;
        }
        if (*(int *)(pbVar15 + -4) == 3) {
          bVar6 = pbVar4[2];
          uVar13 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar13 = (uint)bVar6;
          }
          if (uVar13 == 0x70) {
            bVar6 = pbVar4[1];
            uVar13 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar13 = (uint)bVar6;
            }
            if (uVar13 == 100) {
              bVar6 = *pbVar4;
              uVar13 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar13 = (uint)bVar6;
              }
              if (uVar13 == 0x75) {
                local_140 = 0;
                uStack_130 = 0;
                uStack_120 = 0;
                uStack_110 = 0;
                uStack_100 = 0;
                uStack_f0 = 0;
                local_e0 = 0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b0 = 0;
                local_158 = &DAT_0028ce4e;
                local_150 = 4;
                    /* try { // try from 00ec07a0 to 00ec07ab has its CatchHandler @ 00ec0f68 */
                local_148 = (char *)((long)&local_140 + 4);
                local_138 = (undefined1 *)((long)&uStack_130 + 4);
                local_128 = (undefined1 *)((long)&uStack_120 + 4);
                local_118 = (undefined1 *)((long)&uStack_110 + 4);
                local_108 = (undefined1 *)((long)&uStack_100 + 4);
                local_f8 = (undefined1 *)((long)&uStack_f0 + 4);
                local_e8 = (int *)((long)&local_e0 + 4);
                local_d8 = (undefined1 *)((long)&uStack_d0 + 4);
                local_c8 = (undefined1 *)((long)&uStack_c0 + 4);
                local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
                lVar10 = FUN_008f6710(plVar14,&local_158);
                iVar9 = *(int *)(*(long *)(lVar10 + 8) + -4);
                if ((iVar9 < 3) ||
                   (psVar3 = (short *)(*(long *)(lVar10 + 8) + (ulong)(iVar9 - 3)),
                   *psVar3 != 0x7472 || (char)psVar3[1] != 'p')) {
                  local_98 = (undefined4 *)&DAT_0029eded;
                }
                else {
                  local_98 = (undefined4 *)&DAT_002aa829;
                }
                local_90 = 1;
                    /* try { // try from 00ec07f0 to 00ec07fb has its CatchHandler @ 00ec0f64 */
                FUN_0121cc9c(&local_148,&local_98);
                local_160 = 8;
                local_168 = "username";
                    /* try { // try from 00ec080c to 00ec083b has its CatchHandler @ 00ec0f8c */
                lVar10 = FUN_008f6710(plVar14,&local_168);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  local_98 = puVar16;
                }
                local_90 = puVar16[-1];
                FUN_0121cc9c(&local_138,&local_98);
                local_170 = 8;
                local_178 = "password";
                    /* try { // try from 00ec084c to 00ec087b has its CatchHandler @ 00ec0f88 */
                lVar10 = FUN_008f6710(plVar14,&local_178);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  local_98 = puVar16;
                }
                local_90 = puVar16[-1];
                FUN_0121cc9c(&local_128,&local_98);
                local_188 = "protocol";
                local_180 = 8;
                    /* try { // try from 00ec0884 to 00ec08b3 has its CatchHandler @ 00ec0f84 */
                lVar10 = FUN_008f6710(plVar14,&local_188);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  local_98 = puVar16;
                }
                local_90 = puVar16[-1];
                plVar11 = (long *)FUN_0121cc9c(&local_118,&local_98);
                iVar9 = (int)plVar11[1];
                lVar10 = (long)iVar9;
                if (iVar9 != 0) {
                  lVar20 = *plVar11;
                  lVar17 = lVar10;
                  if (2 < iVar9 - 1U) {
                    uVar1 = (ulong)(iVar9 - 1U) + 1;
                    uVar22 = uVar1 & 0x1fffffffc;
                    lVar17 = lVar10 - uVar22;
                    puVar23 = (undefined1 *)(lVar20 + lVar10 + -2);
                    uVar24 = uVar22;
                    uVar31 = extraout_d0;
                    do {
                      uVar24 = uVar24 - 4;
                      uVar29 = CONCAT71((int7)((ulong)uVar31 >> 8),puVar23[1]);
                      uVar33 = CONCAT71((int7)((ulong)param_2 >> 8),puVar23[-1]);
                      uVar28 = CONCAT14(*puVar23,(int)uVar29);
                      uVar30 = CONCAT35((int3)((ulong)uVar31 >> 0x28),uVar28);
                      uVar32 = CONCAT14(puVar23[-2],(int)uVar33);
                      uVar34 = CONCAT35((int3)((ulong)param_2 >> 0x28),uVar32);
                      uVar35 = (ulong)uVar28 & 0xff000000ff;
                      uVar36 = (ulong)uVar32 & 0xff000000ff;
                      uVar31 = NEON_rev64(uVar30 ^ (uVar30 ^ CONCAT17((char)((ulong)uVar31 >> 0x38),
                                                                      CONCAT16((char)((ulong)uVar31
                                                                                     >> 0x30),
                                                                               CONCAT15((char)((
                                                  ulong)uVar31 >> 0x28),
                                                  CONCAT14(*puVar23,CONCAT13((char)((ulong)uVar31 >>
                                                                                   0x18),
                                                                             CONCAT12((char)((ulong)
                                                  uVar31 >> 0x10),(short)uVar29)))))) ^ 0x2000000020
                                                  ) & CONCAT44(-(uint)((int)(uVar35 >> 0x20) - 0x61U
                                                                      < 0x1a),
                                                               -(uint)((int)uVar35 - 0x61U < 0x1a)),
                                          4);
                      param_2 = NEON_rev64(uVar34 ^ (uVar34 ^ CONCAT17((char)((ulong)param_2 >> 0x38
                                                                             ),CONCAT16((char)((
                                                  ulong)param_2 >> 0x30),
                                                  CONCAT15((char)((ulong)param_2 >> 0x28),
                                                           CONCAT14(puVar23[-2],
                                                                    CONCAT13((char)((ulong)param_2
                                                                                   >> 0x18),
                                                                             CONCAT12((char)((ulong)
                                                  param_2 >> 0x10),(short)uVar33)))))) ^
                                                  0x2000000020) &
                                                  CONCAT44(-(uint)((int)(uVar36 >> 0x20) - 0x61U <
                                                                  0x1a),
                                                           -(uint)((int)uVar36 - 0x61U < 0x1a)),4);
                      *puVar23 = (char)uVar31;
                      puVar23[-2] = (char)param_2;
                      puVar23[1] = (char)((ulong)uVar31 >> 0x20);
                      puVar23[-1] = (char)((ulong)param_2 >> 0x20);
                      puVar23 = puVar23 + -4;
                    } while (uVar24 != 0);
                    if (uVar1 == uVar22) goto LAB_00ec0990;
                  }
                  lVar20 = lVar20 + -1;
                  do {
                    bVar7 = *(byte *)(lVar20 + lVar17);
                    lVar10 = lVar17 + -1;
                    bVar6 = bVar7 ^ 0x20;
                    if (0x19 < bVar7 - 0x61) {
                      bVar6 = bVar7;
                    }
                    *(byte *)(lVar20 + lVar17) = bVar6;
                    lVar17 = lVar10;
                  } while ((int)lVar10 != 0);
                }
LAB_00ec0990:
                local_198 = "preference";
                local_190 = 10;
                    /* try { // try from 00ec09a4 to 00ec09d3 has its CatchHandler @ 00ec0f80 */
                lVar10 = FUN_008f6710(plVar14,&local_198);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  local_98 = puVar16;
                }
                local_90 = puVar16[-1];
                FUN_0121cc9c(&local_c8,&local_98);
                local_1a8 = "address";
                local_1a0 = 7;
                    /* try { // try from 00ec09e8 to 00ec0a17 has its CatchHandler @ 00ec0f7c */
                lVar10 = FUN_008f6710(plVar14,&local_1a8);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  local_98 = puVar16;
                }
                local_90 = puVar16[-1];
                FUN_0121cc9c(&local_108,&local_98);
                local_1b8 = &DAT_00277c5c;
                local_1b0 = 4;
                    /* try { // try from 00ec0a2c to 00ec0a5b has its CatchHandler @ 00ec0f78 */
                lVar10 = FUN_008f6710(plVar14,&local_1b8);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  local_98 = puVar16;
                }
                local_90 = puVar16[-1];
                FUN_0121cc9c(&local_f8,&local_98);
                local_1c8 = &DAT_002bf363;
                local_1c0 = 4;
                    /* try { // try from 00ec0a70 to 00ec0a9f has its CatchHandler @ 00ec0f74 */
                lVar10 = FUN_008f6710(plVar14,&local_1c8);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  local_98 = puVar16;
                }
                local_90 = puVar16[-1];
                FUN_0121cc9c(&local_e8,&local_98);
                local_1d8 = "network";
                local_1d0 = 7;
                    /* try { // try from 00ec0ab4 to 00ec0ae3 has its CatchHandler @ 00ec0f70 */
                lVar10 = FUN_008f6710(plVar14,&local_1d8);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  local_98 = puVar16;
                }
                local_90 = puVar16[-1];
                FUN_0121cc9c(&local_d8,&local_98);
                local_1e8 = "generation";
                local_1e0 = 10;
                    /* try { // try from 00ec0af8 to 00ec0b27 has its CatchHandler @ 00ec0f6c */
                lVar10 = FUN_008f6710(plVar14,&local_1e8);
                puVar16 = *(undefined4 **)(lVar10 + 8);
                local_98 = &DAT_002bc31a;
                if (puVar16 != (undefined4 *)0x0) {
                  local_98 = puVar16;
                }
                local_90 = puVar16[-1];
                FUN_0121cc9c(&local_b8,&local_98);
                piVar5 = &DAT_002bc31a;
                if (local_e8 != (int *)0x0) {
                  piVar5 = local_e8;
                }
                if ((int)local_e0 == 4) {
                  iVar9 = -1;
                  if (*piVar5 == 0x6e757473) {
                    iVar9 = 1;
                  }
                }
                else if ((int)local_e0 == 5) {
                  if (*piVar5 == 0x61636f6c && (char)piVar5[1] == 'l') {
                    iVar9 = 0;
                  }
                  else {
                    iVar9 = 2;
                    if (*piVar5 != 0x616c6572 || (char)piVar5[1] != 'y') {
                      iVar9 = -1;
                    }
                  }
                }
                else {
                  iVar9 = -1;
                }
                pcVar21 = "";
                if (local_148 != (char *)0x0) {
                  pcVar21 = local_148;
                }
                if ((int)local_140 == 1) {
                  if ((*pcVar21 != '1') || (iVar9 <= local_2e4)) {
                    bVar8 = *pcVar21 == '2';
                    goto LAB_00ec0c20;
                  }
                  local_2e4 = iVar9;
                  local_238 = plVar25;
                }
                else {
                  bVar8 = false;
LAB_00ec0c20:
                  if (!(bool)(bVar8 & local_284 < iVar9)) {
                    plVar25 = local_230;
                    iVar9 = local_284;
                  }
                  local_284 = iVar9;
                  local_230 = plVar25;
                }
                iVar9 = *(int *)(param_3 + 0x100);
                if (iVar9 == *(int *)(param_3 + 0x104)) {
                    /* try { // try from 00ec0614 to 00ec0627 has its CatchHandler @ 00ec0f60 */
                  FUN_00ecdc8c((long *)(param_3 + 0xf8),(long)iVar9,0,&local_148,1);
                }
                else {
                    /* try { // try from 00ec0c68 to 00ec0c6f has its CatchHandler @ 00ec0f60 */
                  FUN_00ecdad8(*(long *)(param_3 + 0xf8) + (long)iVar9 * 0xa0,&local_148);
                  *(int *)(param_3 + 0x100) = *(int *)(param_3 + 0x100) + 1;
                }
                FUN_0121c4d4(&local_b8);
                FUN_0121c4d4(&local_c8);
                FUN_0121c4d4(&local_d8);
                FUN_0121c4d4(&local_e8);
                FUN_0121c4d4(&local_f8);
                FUN_0121c4d4(&local_108);
                FUN_0121c4d4(&local_118);
                FUN_0121c4d4(&local_128);
                FUN_0121c4d4(&local_138);
                FUN_0121c4d4(&local_148);
              }
            }
          }
        }
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 != *(uint *)(param_4 + 0x18));
    if (local_238 != (long *)0x0) {
      local_1f8 = &DAT_00277c5c;
      local_1f0 = 4;
      lVar10 = FUN_008f6710(local_238 + 4,&local_1f8);
      pcVar21 = *(char **)(lVar10 + 8);
      local_148 = "";
      if (pcVar21 != (char *)0x0) {
        local_148 = pcVar21;
      }
      local_140 = CONCAT44(local_140._4_4_,*(undefined4 *)(pcVar21 + -4));
      FUN_0121cc9c(param_3 + 0x10,&local_148);
      puVar2 = (undefined8 *)(param_3 + 0x60);
      puVar12 = (undefined8 *)FUN_00d4a2cc(puVar2,1);
      plVar25 = operator_new(0x30);
      *plVar25 = 0;
      plVar25[1] = 0;
      plVar25[2] = 0;
      plVar25[3] = 0;
      plVar25[4] = 0;
      plVar25[5] = 0;
      *plVar25 = (long)plVar25 + 0xc;
      plVar25[2] = (long)plVar25 + 0x1c;
      plVar25[4] = (long)plVar25 + 0x2c;
      puVar18 = (undefined8 *)*puVar12;
      pvVar27 = (void *)*puVar18;
      if (pvVar27 != (void *)0x0) {
        FUN_0121c4d4((long)pvVar27 + 0x20);
        FUN_0121c4d4((long)pvVar27 + 0x10);
        FUN_0121c4d4(pvVar27);
        operator_delete(pvVar27);
        puVar18 = (undefined8 *)*puVar12;
      }
      *puVar18 = plVar25;
      local_148 = "IN";
      local_140._0_4_ = 2;
      FUN_0121cc9c(*(undefined8 *)*puVar2,&local_148);
      local_148 = "IP4";
      local_140._0_4_ = 3;
      FUN_0121cc9c(*(long *)*puVar2 + 0x10,&local_148);
      local_208 = "address";
      local_200 = 7;
      lVar10 = FUN_008f6710(local_238 + 4,&local_208);
      pcVar21 = *(char **)(lVar10 + 8);
      local_148 = "";
      if (pcVar21 != (char *)0x0) {
        local_148 = pcVar21;
      }
      local_140._0_4_ = *(int *)(pcVar21 + -4);
      FUN_0121cc9c(*(long *)*puVar2 + 0x20,&local_148);
      if (local_230 != (long *)0x0) {
        local_218 = &DAT_00277c5c;
        local_210 = 4;
        lVar10 = FUN_008f6710(local_230 + 4,&local_218);
        pcVar21 = *(char **)(lVar10 + 8);
        local_148 = "";
        if (pcVar21 != (char *)0x0) {
          local_148 = pcVar21;
        }
        local_140 = CONCAT44(local_140._4_4_,*(undefined4 *)(pcVar21 + -4));
        FUN_0121cc9c(param_3 + 0x270,&local_148);
        local_228 = "address";
        local_220 = 7;
        lVar10 = FUN_008f6710(local_230 + 4,&local_228);
        iVar9 = *(int *)((long)*(void **)(lVar10 + 8) + -4);
        if (iVar9 != 0) {
          if (*(int *)(*(long *)*puVar2 + 0x28) == iVar9) {
            puVar19 = *(undefined4 **)(*(long *)*puVar2 + 0x20);
            puVar16 = &DAT_002bc31a;
            if (puVar19 != (undefined4 *)0x0) {
              puVar16 = puVar19;
            }
            iVar9 = memcmp(puVar16,*(void **)(lVar10 + 8),(long)iVar9);
            if (iVar9 == 0) {
              return 1;
            }
          }
          plVar25 = operator_new(0x30);
          plVar14 = *(long **)(param_3 + 0x280);
          *(long **)(param_3 + 0x280) = plVar25;
          *plVar25 = (long)plVar25 + 0xc;
          plVar25[1] = 0;
          plVar25[2] = (long)plVar25 + 0x1c;
          plVar25[3] = 0;
          plVar25[4] = (long)plVar25 + 0x2c;
          plVar25[5] = 0;
          if ((plVar14 != plVar25) && (plVar14 != (long *)0x0)) {
            FUN_0121c4d4(plVar14 + 4);
            FUN_0121c4d4(plVar14 + 2);
            FUN_0121c4d4(plVar14);
            operator_delete(plVar14);
            plVar25 = *(long **)(param_3 + 0x280);
          }
          local_148 = "IN";
          local_140._0_4_ = 2;
          FUN_0121cc9c(plVar25,&local_148);
          local_148 = "IP4";
          local_140._0_4_ = 3;
          FUN_0121cc9c(*(long *)(param_3 + 0x280) + 0x10,&local_148);
          pcVar21 = *(char **)(lVar10 + 8);
          local_148 = "";
          if (pcVar21 != (char *)0x0) {
            local_148 = pcVar21;
          }
          local_140 = CONCAT44(local_140._4_4_,*(undefined4 *)(pcVar21 + -4));
          FUN_0121cc9c(*(long *)(param_3 + 0x280) + 0x20,&local_148);
        }
      }
      return 1;
    }
  }
  return 0;
}

