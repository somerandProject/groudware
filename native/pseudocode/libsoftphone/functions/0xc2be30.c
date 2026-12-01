// rea decompile_all
// name: FUN_00c2be30
// address: 0xc2be30
// body: available
// range: 0xc2be30-0xc2cad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c2be30(uint param_1,long *param_2,long *param_3,long *param_4)

{
  undefined4 *__s2;
  char cVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 uVar10;
  void *pvVar11;
  char **ppcVar12;
  long lVar13;
  size_t sVar14;
  long *plVar15;
  char *pcVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  undefined1 *puVar22;
  uint uVar23;
  ulong uVar24;
  size_t __n;
  undefined8 *puVar25;
  uint5 uVar26;
  undefined8 in_d3;
  ulong uVar27;
  undefined4 uVar28;
  uint5 uVar29;
  undefined8 in_d4;
  ulong uVar30;
  undefined8 in_d5;
  undefined8 uVar31;
  ulong uVar32;
  ulong uVar33;
  char *local_2f0;
  undefined4 local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  char *local_2d0 [2];
  long *local_2c0;
  long lStack_2b8;
  char *local_2b0 [2];
  char *local_2a0;
  undefined4 local_298;
  undefined *local_290;
  undefined4 local_288;
  ulong local_280;
  int local_278;
  char *local_270;
  undefined4 local_268;
  long local_260;
  int local_258;
  long *local_250;
  int local_248;
  long *local_240;
  int local_238;
  long *local_230;
  undefined4 local_228;
  long *local_220;
  long lStack_218;
  undefined *local_210;
  undefined4 local_208;
  long *local_200;
  int local_1f8;
  long **local_1f0;
  undefined4 local_1e8;
  long *local_1e0;
  int local_1d8;
  long *local_1d0;
  int local_1c8;
  long *local_1c0;
  undefined4 local_1b8;
  long *local_1b0;
  int local_1a8;
  long *local_1a0;
  undefined4 local_198;
  long *local_190;
  undefined8 uStack_188;
  long *local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long *local_100;
  undefined1 auStack_f8 [72];
  undefined8 *local_b0;
  int local_a8;
  undefined8 *local_a0;
  int local_98;
  char *local_90;
  uint local_88;
  long *local_80;
  int local_78;
  long *local_70;
  int local_68;
  
  ppcVar12 = &local_2f0;
  lVar13 = *param_3;
  iVar7 = (int)param_3[1];
  plVar15 = (long *)(lVar13 + 1);
  uVar6 = iVar7 - 2;
  if (uVar6 == 0) {
    uVar24 = 0;
LAB_00c2be94:
    uVar23 = (uint)uVar24;
    if (uVar23 == uVar6) goto LAB_00c2bef4;
    iVar5 = uVar23 + 1;
    uVar18 = (iVar7 - uVar23) - 3;
    lVar19 = (long)iVar5 - (long)(int)uVar6;
    pcVar16 = (char *)(lVar13 + (int)uVar6);
    do {
      if (lVar19 == 0) {
        uVar18 = uVar6 - iVar5;
        break;
      }
      cVar1 = *pcVar16;
      uVar18 = uVar18 - 1;
      lVar19 = lVar19 + 1;
      pcVar16 = pcVar16 + -1;
    } while (cVar1 != ')');
    if ((uVar6 == uVar18 + iVar5) || (uVar18 == 0xfffffffe)) goto LAB_00c2bef4;
    if ((param_1 & 1) == 0) {
      if (uVar23 == 6) {
        bVar4 = *(int *)plVar15 == 0x32616873 && *(short *)(lVar13 + 5) == 0x3635;
      }
      else if (uVar23 == 4) {
        bVar4 = *(int *)plVar15 == 0x31616873;
      }
      else {
        bVar4 = false;
      }
    }
    else {
      bVar4 = true;
    }
    pcVar16 = (char *)((long)plVar15 + (long)(int)uVar23 + 1);
    local_90 = pcVar16;
    local_88 = uVar18;
    FUN_00c2bb14(&local_80,bVar4,0,&local_90,param_4);
    switch(uVar23) {
    case 4:
      if (*(int *)plVar15 == 0x31616873) {
        FUN_0108be20(&local_190);
        local_70 = (long *)&DAT_002bc31a;
        if (local_80 != (long *)0x0) {
          local_70 = local_80;
        }
        local_68 = local_78;
        FUN_0108bf14(&local_190,&local_70);
        FUN_0108d0a8(&local_120);
                    /* try { // try from 00c2c620 to 00c2c633 has its CatchHandler @ 00c2cba8 */
        FUN_0070ea6c(&local_100,&local_120,0);
        puVar25 = (undefined8 *)((ulong)&local_100 | 4);
        local_98 = (int)local_100 + -1;
                    /* try { // try from 00c2c648 to 00c2c653 has its CatchHandler @ 00c2cb8c */
        local_a0 = puVar25;
        FUN_0121d03c(param_2,&local_a0);
        local_120 = (long *)0x0;
        uStack_118 = 0;
        local_110 = (ulong)local_110._4_4_ << 0x20;
        local_100 = (long *)CONCAT44(local_100._4_4_,0x7fffffff);
        *(undefined8 *)((long)puVar25 + 0x21) = 0;
        *(undefined8 *)((long)puVar25 + 0x19) = 0;
        puVar25[1] = 0;
        *puVar25 = 0;
        puVar25[3] = 0;
        puVar25[2] = 0;
        FUN_0108be68(&local_190);
      }
      else {
        if (*(int *)plVar15 != 0x64616f6c) goto switchD_00c2c2d0_caseD_8;
        local_240 = (long *)&DAT_002bc31a;
        if (local_80 != (long *)0x0) {
          local_240 = local_80;
        }
        local_238 = local_78;
                    /* try { // try from 00c2c320 to 00c2c32b has its CatchHandler @ 00c2cb38 */
        FUN_00bbe674(&local_190,param_4[3],&local_240);
        local_230 = (long *)&DAT_002bc31a;
        if (local_190 != (long *)0x0) {
          local_230 = local_190;
        }
        local_228 = *(undefined4 *)((long)local_190 + -4);
                    /* try { // try from 00c2c344 to 00c2c34f has its CatchHandler @ 00c2cb04 */
        FUN_0121d03c(param_2,&local_230);
        plVar15 = local_190;
LAB_00c2ca48:
        if (*(int *)((long)plVar15 + -4) != 0) {
          iVar7 = FUN_013a0a00(0xffffffff,plVar15 + -1);
          if (iVar7 == 1) {
            operator_delete__(plVar15 + -1);
          }
        }
      }
      break;
    case 5:
      if (*(int *)plVar15 == 0x65776f6c && *(char *)(lVar13 + 5) == 'r') {
        lVar13 = (long)local_78;
        if (local_78 == 0) {
          local_78 = 0;
        }
        else {
          lVar19 = lVar13;
          if (2 < local_78 - 1U) {
            uVar24 = (ulong)(local_78 - 1U) + 1;
            uVar20 = uVar24 & 0x1fffffffc;
            lVar19 = lVar13 - uVar20;
            puVar22 = (undefined1 *)((long)local_80 + lVar13 + -2);
            uVar17 = uVar20;
            do {
              uVar17 = uVar17 - 4;
              uVar8 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar22[1]);
              uVar26 = CONCAT14(*puVar22,uVar8);
              uVar27 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar26);
              uVar28 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar22[-1]);
              uVar29 = CONCAT14(puVar22[-2],uVar28);
              uVar30 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar29);
              uVar32 = (ulong)uVar26 & 0xff000000ff;
              uVar33 = (ulong)uVar29 & 0xff000000ff;
              in_d3 = NEON_rev64(uVar27 ^ (uVar27 ^ (CONCAT44((int)(uVar27 >> 0x20),uVar8) |
                                                    0x2000000020)) &
                                          CONCAT44(-(uint)((int)(uVar32 >> 0x20) - 0x41U < 0x1a),
                                                   -(uint)((int)uVar32 - 0x41U < 0x1a)),4);
              in_d4 = NEON_rev64(uVar30 ^ (uVar30 ^ (CONCAT44((int)(uVar30 >> 0x20),uVar28) |
                                                    0x2000000020)) &
                                          CONCAT44(-(uint)((int)(uVar33 >> 0x20) - 0x41U < 0x1a),
                                                   -(uint)((int)uVar33 - 0x41U < 0x1a)),4);
              *puVar22 = (char)in_d3;
              puVar22[-2] = (char)in_d4;
              puVar22[1] = (char)((ulong)in_d3 >> 0x20);
              puVar22[-1] = (char)((ulong)in_d4 >> 0x20);
              puVar22 = puVar22 + -4;
            } while (uVar17 != 0);
            if (uVar24 == uVar20) goto LAB_00c2ca78;
          }
          do {
            bVar3 = *(byte *)((long)local_80 + lVar19 + -1);
            lVar13 = lVar19 + -1;
            bVar2 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              bVar2 = bVar3;
            }
            *(byte *)((long)local_80 + lVar19 + -1) = bVar2;
            lVar19 = lVar13;
          } while ((int)lVar13 != 0);
        }
LAB_00c2ca78:
        local_1d0 = (long *)&DAT_002bc31a;
        if (local_80 != (long *)0x0) {
          local_1d0 = local_80;
        }
                    /* try { // try from 00c2ca90 to 00c2cac7 has its CatchHandler @ 00c2cbc0 */
        local_1c8 = local_78;
        FUN_0121d03c(param_2,&local_1d0);
      }
      else {
        if (*(int *)plVar15 != 0x65707075 || *(char *)(lVar13 + 5) != 'r') {
          if (*(int *)plVar15 == 0x726f7473 && *(char *)(lVar13 + 5) == 'e') {
            local_1f0 = &local_190;
            local_190 = (long *)0x0;
            local_200 = (long *)&DAT_002bc31a;
            if (local_80 != (long *)0x0) {
              local_200 = local_80;
            }
            uStack_188 = (ulong)uStack_188._4_4_ << 0x20;
            local_180 = (long *)0x0;
            local_178 = 0;
            local_1e8 = 2;
            local_1f8 = local_78;
            local_210 = &DAT_0029ee07;
            local_208 = 1;
                    /* try { // try from 00c2ca00 to 00c2ca13 has its CatchHandler @ 00c2caec */
            iVar7 = FUN_0121c0a4(&local_1f0,&local_200,&local_210,1);
            if (iVar7 != 0) {
              auStack_f8._0_8_ = CONCAT44(uStack_174,local_178);
              lStack_218 = uStack_188;
              local_220 = local_190;
              lVar13 = param_4[3];
              local_100 = local_180;
                    /* try { // try from 00c2ca28 to 00c2ca2f has its CatchHandler @ 00c2cadc */
              local_120 = (long *)FUN_0121b4a8(&local_100);
                    /* try { // try from 00c2ca34 to 00c2ca43 has its CatchHandler @ 00c2cad4 */
              FUN_00a7bb1c(lVar13,&local_220,&local_120);
              plVar15 = local_120;
              goto LAB_00c2ca48;
            }
          }
          else {
            if (*(int *)plVar15 != 0x636e6f6e || *(char *)(lVar13 + 5) != 'e')
            goto switchD_00c2c2d0_caseD_8;
            local_250 = (long *)&DAT_002bc31a;
            if (local_80 != (long *)0x0) {
              local_250 = local_80;
            }
            local_100 = (long *)CONCAT44(local_100._4_4_,8);
            local_248 = local_78;
                    /* try { // try from 00c2c408 to 00c2c413 has its CatchHandler @ 00c2cae8 */
            FUN_00a59bb4(&local_100,&local_250);
                    /* try { // try from 00c2c420 to 00c2c42b has its CatchHandler @ 00c2cae4 */
            FUN_0121cf68(param_2,(int)local_100 + (int)param_2[1],0);
            local_270 = "0123456789abcdefghijklmnopqrstuvwyz";
            local_260 = *param_2 + ((long)(int)param_2[1] - (long)(int)local_100);
            local_258 = (int)local_100;
            local_268 = 0x23;
                    /* try { // try from 00c2c460 to 00c2c46f has its CatchHandler @ 00c2cae0 */
            FUN_01202890(&local_190,&local_260,param_4[4],&local_270);
          }
          break;
        }
        lVar13 = (long)local_78;
        if (local_78 == 0) {
          local_78 = 0;
        }
        else {
          lVar19 = lVar13;
          if (2 < local_78 - 1U) {
            uVar24 = (ulong)(local_78 - 1U) + 1;
            uVar20 = uVar24 & 0x1fffffffc;
            lVar19 = lVar13 - uVar20;
            puVar22 = (undefined1 *)((long)local_80 + lVar13 + -2);
            uVar17 = uVar20;
            do {
              uVar17 = uVar17 - 4;
              uVar10 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar22[1]);
              uVar31 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar22[-1]);
              uVar26 = CONCAT14(*puVar22,(int)uVar10);
              uVar27 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar26);
              uVar29 = CONCAT14(puVar22[-2],(int)uVar31);
              uVar30 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar29);
              uVar32 = (ulong)uVar26 & 0xff000000ff;
              uVar33 = (ulong)uVar29 & 0xff000000ff;
              in_d4 = NEON_rev64(uVar27 ^ (uVar27 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                             CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                      CONCAT15((char)((ulong)in_d4
                                                                                     >> 0x28),
                                                                               CONCAT14(*puVar22,
                                                  CONCAT13((char)((ulong)in_d4 >> 0x18),
                                                           CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                                    (short)uVar10)))))) ^
                                                  0x2000000020) &
                                          CONCAT44(-(uint)((int)(uVar32 >> 0x20) - 0x61U < 0x1a),
                                                   -(uint)((int)uVar32 - 0x61U < 0x1a)),4);
              in_d5 = NEON_rev64(uVar30 ^ (uVar30 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                             CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                                      CONCAT15((char)((ulong)in_d5
                                                                                     >> 0x28),
                                                                               CONCAT14(puVar22[-2],
                                                                                        CONCAT13((
                                                  char)((ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar31)))))) ^ 0x2000000020) &
                                          CONCAT44(-(uint)((int)(uVar33 >> 0x20) - 0x61U < 0x1a),
                                                   -(uint)((int)uVar33 - 0x61U < 0x1a)),4);
              *puVar22 = (char)in_d4;
              puVar22[-2] = (char)in_d5;
              puVar22[1] = (char)((ulong)in_d4 >> 0x20);
              puVar22[-1] = (char)((ulong)in_d5 >> 0x20);
              puVar22 = puVar22 + -4;
            } while (uVar17 != 0);
            if (uVar24 == uVar20) goto LAB_00c2caa4;
          }
          do {
            bVar3 = *(byte *)((long)local_80 + lVar19 + -1);
            lVar13 = lVar19 + -1;
            bVar2 = bVar3 ^ 0x20;
            if (0x19 < bVar3 - 0x61) {
              bVar2 = bVar3;
            }
            *(byte *)((long)local_80 + lVar19 + -1) = bVar2;
            lVar19 = lVar13;
          } while ((int)lVar13 != 0);
        }
LAB_00c2caa4:
        local_1e0 = (long *)&DAT_002bc31a;
        if (local_80 != (long *)0x0) {
          local_1e0 = local_80;
        }
        local_1d8 = local_78;
        FUN_0121d03c(param_2,&local_1e0);
      }
      break;
    case 6:
      if (*(int *)plVar15 == 0x32616873 && *(short *)(lVar13 + 5) == 0x3635) {
        FUN_0108d52c(&local_190);
        local_70 = (long *)&DAT_002bc31a;
        if (local_80 != (long *)0x0) {
          local_70 = local_80;
        }
        local_68 = local_78;
        FUN_01084f04(&local_190,&local_70);
        FUN_0108d694(&local_120,&local_190);
                    /* try { // try from 00c2c7b8 to 00c2c7cb has its CatchHandler @ 00c2cb74 */
        FUN_008bf970(&local_100,&local_120,0);
        puVar25 = (undefined8 *)((ulong)&local_100 | 4);
        local_a8 = (int)local_100 + -1;
                    /* try { // try from 00c2c7e0 to 00c2c7eb has its CatchHandler @ 00c2cb54 */
        local_b0 = puVar25;
        FUN_0121d03c(param_2,&local_b0);
        *(undefined1 *)(puVar25 + 8) = 0;
        local_100 = (long *)CONCAT44(local_100._4_4_,0x7fffffff);
        puVar25[5] = 0;
        puVar25[4] = 0;
        puVar25[7] = 0;
        puVar25[6] = 0;
        puVar25[1] = 0;
        *puVar25 = 0;
        puVar25[3] = 0;
        puVar25[2] = 0;
        uStack_118 = 0;
        local_120 = (long *)0x0;
        uStack_108 = 0;
        local_110 = 0;
        FUN_0108d610(&local_190);
      }
      else {
        if (*(int *)plVar15 != 0x65736162 || *(short *)(lVar13 + 5) != 0x3436)
        goto switchD_00c2c2d0_caseD_8;
        local_100 = (long *)(auStack_f8 + 4);
        local_190 = (long *)&DAT_002bc31a;
        if (local_80 != (long *)0x0) {
          local_190 = local_80;
        }
        auStack_f8._0_8_ = 0;
        uStack_188 = CONCAT44(uStack_188._4_4_,local_78);
                    /* try { // try from 00c2c4e8 to 00c2c4f7 has its CatchHandler @ 00c2caf4 */
        FUN_0104d2f0(&local_100,&local_190,0);
        local_1a0 = (long *)&DAT_002bc31a;
        if (local_100 != (long *)0x0) {
          local_1a0 = local_100;
        }
        local_198 = auStack_f8._0_4_;
                    /* try { // try from 00c2c510 to 00c2c51b has its CatchHandler @ 00c2caf0 */
        FUN_0121d03c(param_2,&local_1a0);
        FUN_0121c4d4(&local_100);
      }
      break;
    case 7:
      if (*(int *)plVar15 != 0x6c706572 || *(int *)(lVar13 + 4) != 0x6563616c)
      goto switchD_00c2c2d0_caseD_8;
      if ((uVar18 < 0x7ffffffe) && (*pcVar16 == '%')) {
        uVar8 = (undefined4)param_4[5];
      }
      else {
        uVar8 = 0;
      }
      local_1b0 = (long *)&DAT_002bc31a;
      if (local_80 != (long *)0x0) {
        local_1b0 = local_80;
      }
      local_1a8 = local_78;
                    /* try { // try from 00c2c870 to 00c2c883 has its CatchHandler @ 00c2cb4c */
      FUN_00c2bb14(&local_190,param_1 & 1,uVar8,&local_1b0,param_4);
      local_1c0 = (long *)&DAT_002bc31a;
      if (local_190 != (long *)0x0) {
        local_1c0 = local_190;
      }
      local_1b8 = (undefined4)uStack_188;
                    /* try { // try from 00c2c89c to 00c2c8a7 has its CatchHandler @ 00c2cb3c */
      FUN_0121d03c(param_2,&local_1c0);
      FUN_0121c4d4(&local_190);
      break;
    default:
switchD_00c2c2d0_caseD_8:
      FUN_0121c4d4(&local_80);
      goto LAB_00c2c5c0;
    case 0x12:
      if ((*plVar15 != 0x78696e755f746d67 || *(long *)(lVar13 + 9) != 0x617473656d69745f) ||
          *(short *)(lVar13 + 0x11) != 0x706d) goto switchD_00c2c2d0_caseD_8;
                    /* try { // try from 00c2c814 to 00c2c827 has its CatchHandler @ 00c2cbc4 */
      uVar8 = FUN_012372a8();
      FUN_00c2cd18(&local_190,uVar8);
      local_280 = (ulong)&local_190 | 4;
      local_278 = (int)local_190 + -1;
                    /* try { // try from 00c2c83c to 00c2c847 has its CatchHandler @ 00c2cb50 */
      FUN_0121d03c(param_2,&local_280);
    }
    FUN_0121c4d4(&local_80);
LAB_00c2bf8c:
    uVar10 = 1;
  }
  else {
    uVar24 = 0;
    do {
      if (*(char *)((long)plVar15 + uVar24) == '(') goto LAB_00c2be94;
      uVar24 = uVar24 + 1;
    } while (uVar6 != uVar24);
LAB_00c2bef4:
    puVar25 = (undefined8 *)*param_4;
    pvVar11 = (void *)*puVar25;
    iVar5 = *(int *)((long)pvVar11 + -4);
    __n = (size_t)iVar5;
    if (iVar5 < (int)uVar6) {
      if (iVar5 == 0) {
        sVar14 = 0;
      }
      else {
        iVar5 = memcmp(plVar15,pvVar11,__n);
        sVar14 = __n;
        if (iVar5 != 0) goto LAB_00c2bf64;
      }
      if (*(char *)((long)plVar15 + sVar14) != '[') goto LAB_00c2bf64;
      local_190 = (long *)((long)plVar15 + __n + 1);
      iVar7 = (int)(__n + 1);
      uVar23 = uVar6 - iVar7;
      if (uVar23 != 0) {
        uVar24 = 0;
        do {
          if (*(char *)((long)local_190 + uVar24) == ']') {
            uVar23 = (uint)uVar24;
            break;
          }
          uVar24 = uVar24 + 1;
        } while (uVar23 != uVar24);
      }
      if (uVar23 + iVar7 != uVar6) {
        plVar15 = puVar25 + 2;
        auStack_f8._0_4_ = uVar23;
        uStack_188 = auStack_f8._0_8_;
        local_100 = local_190;
        uVar6 = FUN_0122bc3c(plVar15,&local_190,0xffffffff);
        if (((int)uVar6 < 0) || (lVar13 = *(long *)(*plVar15 + (ulong)uVar6 * 8), lVar13 == 0)) {
          lVar13 = FUN_0122c33c();
        }
        uVar6 = *(uint *)(lVar13 + 0x28);
        lVar13 = *(long *)(lVar13 + 0x20);
        if (uVar6 == 0) {
          uVar24 = 0;
LAB_00c2c1a0:
          if (((uint)uVar24 == uVar6) ||
             (lVar13 = *(long *)(lVar13 + (long)(int)(uint)uVar24 * 8), lVar13 == 0))
          goto LAB_00c2c1d4;
          local_290 = &DAT_002aa829;
          local_288 = 1;
          uVar24 = FUN_0099a5e4(lVar13 + 8,&local_290);
        }
        else {
          uVar24 = 0;
          do {
            pvVar11 = (void *)**(undefined8 **)(lVar13 + uVar24 * 8);
            iVar5 = *(int *)((long)pvVar11 + -4);
            bVar4 = iVar5 == 6;
            iVar7 = iVar5;
            if (5 < iVar5) {
              iVar7 = 6;
            }
            if (iVar7 != 0) {
              iVar7 = memcmp(pvVar11,"secure",(long)iVar7);
              bVar4 = false;
              if (iVar7 == 0) {
                bVar4 = iVar5 == 6;
              }
            }
            if (bVar4) goto LAB_00c2c1a0;
            uVar24 = uVar24 + 1;
          } while (uVar6 != uVar24);
LAB_00c2c1d4:
          local_298 = 8;
          local_2a0 = "password";
          uVar24 = FUN_00c2cd64(&local_100,&local_2a0);
        }
        if (((uVar24 & 1) == 0) || ((param_1 & 1) != 0)) {
          lStack_2b8 = auStack_f8._0_8_;
          local_2c0 = local_100;
          lVar13 = FUN_00915418(*param_4 + 0x10,&local_2c0);
          pcVar16 = *(char **)(lVar13 + 8);
          ppcVar12 = local_2b0;
          local_2b0[0] = "";
          if (pcVar16 != (char *)0x0) {
            local_2b0[0] = pcVar16;
          }
          uVar8 = *(undefined4 *)(pcVar16 + -4);
        }
        else {
          uVar8 = 5;
          ppcVar12 = local_2d0;
          local_2d0[0] = "*****";
        }
        *(undefined4 *)(ppcVar12 + 1) = uVar8;
LAB_00c2c250:
        FUN_0121d03c(param_2,ppcVar12);
        return 1;
      }
    }
    else {
LAB_00c2bf64:
      plVar9 = (long *)param_4[2];
      if (plVar9 != (long *)0x0) {
        uStack_188 = CONCAT44(uStack_188._4_4_,uVar6);
        local_190 = plVar15;
        uVar24 = (**(code **)(*plVar9 + 0x10))(plVar9,param_2,&local_190);
        if ((uVar24 & 1) != 0) goto LAB_00c2bf8c;
      }
      if ((long *)param_4[1] != (long *)0x0) {
        for (lVar13 = *(long *)param_4[1]; lVar13 != 0;
            lVar13 = *(long *)(lVar13 + (ulong)!bVar4 * 8)) {
          uVar18 = *(uint *)(lVar13 + 0x20);
          uVar23 = uVar18;
          if ((int)uVar6 <= (int)uVar18) {
            uVar23 = uVar6;
          }
          if (uVar23 == 0) {
LAB_00c2bfb4:
            bVar4 = (int)uVar6 < (int)uVar18;
            if (uVar6 == uVar18) {
              if ((int)uVar6 < 8) goto LAB_00c2c17c;
              uVar23 = iVar7 - 10;
              uVar24 = 8;
              goto LAB_00c2c044;
            }
          }
          else {
            __s2 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar13 + 0x18) != (undefined4 *)0x0) {
              __s2 = *(undefined4 **)(lVar13 + 0x18);
            }
            iVar5 = memcmp(plVar15,__s2,(long)(int)uVar23);
            bVar4 = iVar5 < 0;
            if (iVar5 == 0) goto LAB_00c2bfb4;
          }
        }
      }
    }
LAB_00c2c5c0:
    uVar10 = 0;
  }
  return uVar10;
LAB_00c2c044:
  do {
    uVar17 = (long)(int)uVar24 - 1;
    bVar2 = "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingModerator.cpp"
            [(long)(int)uVar24 + 0x89];
    bVar3 = *(byte *)((long)plVar15 + (long)(int)uVar17 + (long)(int)uVar23);
    uVar18 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar18 = (uint)bVar3;
    }
    uVar21 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar21 = (uint)bVar2;
    }
    if (uVar18 != uVar21) {
      if (uVar23 == 0) goto LAB_00c2c17c;
      uVar23 = uVar23 - 1;
      uVar17 = 8;
    }
    uVar24 = uVar17 & 0xffffffff;
  } while ((int)uVar17 != 0);
  if ((uVar23 == uVar6) || ((param_1 & 1) != 0)) {
LAB_00c2c17c:
    ppcVar12 = &local_2e0;
    local_2d8 = *(undefined4 *)(lVar13 + 0x30);
    local_2e0 = "";
    if (*(char **)(lVar13 + 0x28) != (char *)0x0) {
      local_2e0 = *(char **)(lVar13 + 0x28);
    }
  }
  else {
    local_2e8 = 5;
    local_2f0 = "*****";
  }
  goto LAB_00c2c250;
}

