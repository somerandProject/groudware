// rea decompile_all
// name: FUN_00a823a8
// address: 0xa823a8
// body: available
// range: 0xa823a8-0xa83077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a825a8) */
/* WARNING: Removing unreachable block (ram,0x00a825c4) */
/* WARNING: Removing unreachable block (ram,0x00a825d0) */
/* WARNING: Removing unreachable block (ram,0x00a825d8) */
/* WARNING: Removing unreachable block (ram,0x00a825f0) */
/* WARNING: Removing unreachable block (ram,0x00a82e08) */
/* WARNING: Removing unreachable block (ram,0x00a82e20) */

uint FUN_00a823a8(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4)

{
  undefined **__s1;
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 **ppuVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined **ppuVar15;
  byte *pbVar16;
  byte *pbVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  int iVar21;
  void *pvVar22;
  uint uVar23;
  undefined8 *puVar24;
  int iVar25;
  undefined4 *local_278;
  uint local_270;
  undefined **local_268;
  uint local_260;
  undefined4 *local_258;
  uint local_250;
  undefined4 *local_248;
  undefined4 local_240;
  undefined1 auStack_238 [16];
  undefined1 *local_228;
  undefined4 local_220;
  undefined1 local_21c [4];
  undefined4 *local_218;
  uint local_210;
  undefined4 *local_208;
  undefined4 local_200;
  undefined **local_1f8;
  uint local_1f0 [4];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 *local_1c0;
  undefined4 local_1b8;
  undefined1 local_1b4 [4];
  undefined **local_1b0;
  uint local_1a8;
  undefined *local_1a0;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 local_178;
  undefined1 local_174 [4];
  undefined4 *local_170;
  uint local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined **local_150;
  uint local_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined **local_100;
  uint local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  long local_e0;
  ulong local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  int local_b8;
  long local_b0;
  ulong local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_80;
  int local_78;
  
  iVar4 = (int)param_2[1];
  if (3 < iVar4) {
    iVar25 = 0;
    uVar20 = 4;
    do {
      uVar18 = (long)(int)uVar20 - 1;
      if (*(char *)(*param_2 + (long)(int)uVar18 + (long)iVar25) !=
          "xsd:string"[(long)(int)uVar20 + 10]) {
        if (iVar25 == iVar4 + -4) goto LAB_00a8243c;
        iVar25 = iVar25 + 1;
        uVar18 = 4;
      }
      uVar20 = uVar18 & 0xffffffff;
    } while ((int)uVar18 != 0);
    if (iVar25 != iVar4) {
      local_80 = *param_2;
      local_98 = 0;
      local_90 = 0;
      uStack_88 = 0;
      local_a8 = 0;
      local_a0 = (void *)0x0;
      local_b0 = 0;
      local_1f8 = (undefined **)0x2ba6d8;
      local_1f0[0] = 0x1d;
                    /* try { // try from 00a82498 to 00a824a3 has its CatchHandler @ 00a83170 */
      local_78 = iVar25;
      FUN_0121c414(&local_c0,&local_1f8);
      iVar4 = local_b8;
      ppuVar15 = local_c0;
      local_d0 = (long)&local_c8 + 4;
      local_e0 = 0;
      local_d8 = 0;
      local_c8 = 0;
      local_1f8 = (undefined **)&DAT_002bc31a;
      local_1f0[0] = 0;
                    /* try { // try from 00a824d0 to 00a824d7 has its CatchHandler @ 00a8316c */
      uVar9 = FUN_0121b4a8(&local_1f8);
      local_1f8 = (undefined **)&DAT_002bc31a;
      if (ppuVar15 != (undefined **)0x0) {
        local_1f8 = ppuVar15;
      }
      local_1f0[0] = iVar4;
                    /* try { // try from 00a824ec to 00a824f7 has its CatchHandler @ 00a8313c */
      lVar10 = FUN_008ad5b4(&local_e0,&local_1f8);
      lVar12 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar9;
      if (*(int *)(lVar12 + -4) != 0) {
        pvVar22 = (void *)(lVar12 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar22);
        if (iVar4 == 1) {
          operator_delete__(pvVar22);
        }
      }
      local_1f0[0] = 4;
      local_1f8 = (undefined **)&DAT_0027c062;
                    /* try { // try from 00a8253c to 00a82543 has its CatchHandler @ 00a83128 */
      uVar9 = FUN_0121b4a8(&local_1f8);
      local_1f8 = (undefined **)0x287dd5;
      local_1f0[0] = 0x14;
                    /* try { // try from 00a8255c to 00a82567 has its CatchHandler @ 00a830e8 */
      lVar10 = FUN_008ad5b4(&local_e0,&local_1f8);
      lVar12 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar9;
      if (*(int *)(lVar12 + -4) != 0) {
        pvVar22 = (void *)(lVar12 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar22);
        if (iVar4 == 1) {
          operator_delete__(pvVar22);
        }
      }
LAB_00a82688:
      local_e8 = 2;
      local_f0 = &DAT_00273027;
                    /* try { // try from 00a82698 to 00a826a7 has its CatchHandler @ 00a83244 */
      uVar5 = FUN_0121c1f4(&local_90,&local_80,&local_f0);
      if ((uVar5 & 1) == 0) {
        pvVar22 = (void *)*param_3;
        *param_3 = (long)local_a0;
        uVar20 = param_3[1];
        param_3[1] = local_98;
        local_1f8 = (undefined **)(*param_2 + (long)(iVar25 + 4));
        local_1f0[0] = (int)param_2[1] - (iVar25 + 4);
                    /* try { // try from 00a82fc8 to 00a82fcf has its CatchHandler @ 00a830d0 */
        local_a0 = pvVar22;
        local_98 = uVar20;
        FUN_0121cc9c(param_4,&local_1f8);
      }
      else {
        local_120 = &local_110;
        uStack_128 = CONCAT44(uStack_84,uStack_88);
        local_110 = 0;
        uStack_108 = 0;
        local_100 = (undefined **)0x0;
        local_f8 = 0;
        local_118 = 2;
        local_140 = &DAT_002c6263;
        local_130 = local_90;
        local_138 = 1;
                    /* try { // try from 00a826e8 to 00a826fb has its CatchHandler @ 00a83240 */
        iVar4 = FUN_0121c0a4(&local_120,&local_130,&local_140,1);
        if (iVar4 == 2) {
          uStack_158 = CONCAT44(uStack_104,uStack_108);
          local_160 = local_110;
                    /* try { // try from 00a8270c to 00a8271b has its CatchHandler @ 00a8323c */
          FUN_00a818d0(&local_150,&local_160,0);
          local_1f8 = local_100;
          local_1f0[0] = local_f8;
                    /* try { // try from 00a8272c to 00a82737 has its CatchHandler @ 00a8322c */
          FUN_0121c414(&local_170,&local_1f8);
          lVar10 = local_b0;
          uVar5 = local_148;
          uVar23 = local_168;
          ppuVar15 = (undefined **)&DAT_002bc31a;
          if (local_150 != (undefined **)0x0) {
            ppuVar15 = local_150;
          }
          uVar20 = (ulong)local_148;
          if (local_148 == 0) {
LAB_00a82788:
            uVar23 = (uint)uVar20;
            if (uVar23 == local_148) {
LAB_00a82790:
              if ((int)local_c8 == 0) {
                local_260 = local_148;
                local_278 = &DAT_002bc31a;
                if (local_170 != (undefined4 *)0x0) {
                  local_278 = local_170;
                }
                local_270 = local_168;
                    /* try { // try from 00a82934 to 00a82943 has its CatchHandler @ 00a831c4 */
                local_268 = ppuVar15;
                FUN_00a81cbc(&local_1f8,&local_268,&local_278);
                pvVar22 = local_a0;
                lVar10 = (long)(int)local_98;
                if ((int)local_98 == local_98._4_4_) {
                    /* try { // try from 00a82954 to 00a82967 has its CatchHandler @ 00a831a0 */
                  FUN_00a84108(&local_a0,local_98 & 0xffffffff,0,&local_1f8);
                }
                else {
                  puVar24 = (undefined8 *)((long)local_a0 + lVar10 * 0x28);
                  *puVar24 = &PTR_FUN_013d4dc0;
                    /* try { // try from 00a82adc to 00a82aef has its CatchHandler @ 00a831a0 */
                  FUN_0121c350(puVar24 + 1,local_1f0,0,0x7fffffff);
                    /* try { // try from 00a82afc to 00a82b0b has its CatchHandler @ 00a83180 */
                  FUN_0121c350((long)pvVar22 + lVar10 * 0x28 + 0x18,auStack_1e0,0,0x7fffffff);
                  local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
                }
                local_1f8 = &PTR_FUN_013d4dc0;
                FUN_0121c4d4(auStack_1e0);
                ppuVar11 = (undefined4 **)local_1f0;
              }
              else {
                    /* try { // try from 00a82798 to 00a827ab has its CatchHandler @ 00a8321c */
                FUN_0121c350(auStack_238,&local_d0,0,0x7fffffff);
                local_1f8 = (undefined **)&DAT_00271aca;
                local_1f0[0] = 1;
                    /* try { // try from 00a827c0 to 00a827cb has its CatchHandler @ 00a8320c */
                FUN_0121d03c(auStack_238,&local_1f8);
                local_220 = 0;
                local_21c[0] = 0;
                local_228 = local_21c;
                FUN_0121c688(&local_228,auStack_238);
                local_1f8 = (undefined **)&DAT_002bc31a;
                if (local_150 != (undefined **)0x0) {
                  local_1f8 = local_150;
                }
                local_1f0[0] = local_148;
                    /* try { // try from 00a82800 to 00a8280b has its CatchHandler @ 00a831fc */
                FUN_0121d03c(&local_228,&local_1f8);
                local_178 = 0;
                local_174[0] = 0;
                local_180 = (undefined4 *)local_174;
                FUN_0121c688(&local_180,&local_228);
                FUN_0121c4d4(&local_228);
                FUN_0121c4d4(auStack_238);
                local_248 = &DAT_002bc31a;
                if (local_180 != (undefined4 *)0x0) {
                  local_248 = local_180;
                }
                local_258 = &DAT_002bc31a;
                if (local_170 != (undefined4 *)0x0) {
                  local_258 = local_170;
                }
                local_240 = local_178;
                local_250 = local_168;
                    /* try { // try from 00a82868 to 00a82877 has its CatchHandler @ 00a831ec */
                FUN_00a81cbc(&local_1f8,&local_248,&local_258);
                pvVar22 = local_a0;
                lVar10 = (long)(int)local_98;
                if ((int)local_98 == local_98._4_4_) {
                    /* try { // try from 00a82888 to 00a8289b has its CatchHandler @ 00a831c8 */
                  FUN_00a84108(&local_a0,local_98 & 0xffffffff,0,&local_1f8);
                }
                else {
                  puVar24 = (undefined8 *)((long)local_a0 + lVar10 * 0x28);
                  *puVar24 = &PTR_FUN_013d4dc0;
                    /* try { // try from 00a82984 to 00a82997 has its CatchHandler @ 00a831c8 */
                  FUN_0121c350(puVar24 + 1,local_1f0,0,0x7fffffff);
                    /* try { // try from 00a829a4 to 00a829b3 has its CatchHandler @ 00a83190 */
                  FUN_0121c350((long)pvVar22 + lVar10 * 0x28 + 0x18,auStack_1e0,0,0x7fffffff);
                  local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
                }
                local_1f8 = &PTR_FUN_013d4dc0;
                FUN_0121c4d4(auStack_1e0);
                FUN_0121c4d4(local_1f0);
                ppuVar11 = &local_180;
              }
              FUN_0121c4d4(ppuVar11);
              goto LAB_00a82678;
            }
            iVar4 = (int)local_a8;
            uVar20 = local_a8 & 0xffffffff;
            local_178 = 0;
            local_174[0] = 0;
            local_180 = (undefined4 *)local_174;
            if ((int)local_a8 != 0) {
              uVar18 = 0;
              do {
                pvVar22 = (void *)**(undefined8 **)(lVar10 + uVar18 * 8);
                uVar1 = *(uint *)((long)pvVar22 + -4);
                uVar19 = uVar23;
                if ((int)uVar1 <= (int)uVar23) {
                  uVar19 = uVar1;
                }
                if (uVar19 == 0) {
                  if (uVar1 == uVar23) goto LAB_00a82908;
                }
                else {
                  iVar6 = memcmp(pvVar22,ppuVar15,(long)(int)uVar19);
                  if (iVar6 == 0 && uVar1 == uVar23) {
LAB_00a82908:
                    lVar12 = local_e0;
                    if (((int)uVar18 != iVar4) &&
                       (lVar10 = *(long *)(lVar10 + (long)(int)uVar18 * 8), lVar10 != 0)) {
                      puVar13 = *(undefined4 **)(lVar10 + 8);
                      iVar4 = (int)local_d8;
                      uVar20 = local_d8 & 0xffffffff;
                      ppuVar15 = (undefined **)((long)ppuVar15 + (long)(int)(uVar23 + 1));
                      uVar5 = uVar5 - (uVar23 + 1);
                      puVar14 = &DAT_002bc31a;
                      if (puVar13 != (undefined4 *)0x0) {
                        puVar14 = puVar13;
                      }
                      if ((int)local_d8 == 0) goto LAB_00a82be0;
                      uVar18 = 0;
                      iVar6 = puVar13[-1];
                      goto LAB_00a82a88;
                    }
                    break;
                  }
                }
                uVar18 = uVar18 + 1;
              } while (uVar20 != uVar18);
            }
            goto LAB_00a82668;
          }
          if ((local_148 != 2) || (*(short *)ppuVar15 != 0x534e)) {
            uVar20 = 0;
            do {
              if (*(char *)((long)ppuVar15 + uVar20) == '.') goto LAB_00a82788;
              uVar20 = uVar20 + 1;
            } while (local_148 != uVar20);
            goto LAB_00a82790;
          }
          puVar14 = &DAT_002bc31a;
          if (local_170 != (undefined4 *)0x0) {
            puVar14 = local_170;
          }
          if (local_168 != 0) {
            iVar4 = 0;
            uVar20 = 0;
            iVar6 = -1;
            do {
              if (*(char *)((long)puVar14 + uVar20) == '<') {
                uVar5 = (uint)uVar20;
                if (uVar5 != local_168) {
                  if (uVar5 == 0) {
                    uVar18 = 0;
                    goto LAB_00a82d0c;
                  }
                  uVar18 = 0;
                  goto LAB_00a82b48;
                }
                break;
              }
              uVar20 = uVar20 + 1;
              iVar6 = iVar6 + -1;
              iVar4 = iVar4 + 1;
            } while (uVar20 != local_168);
          }
          goto LAB_00a82678;
        }
      }
      FUN_00805638(&local_e0);
      FUN_0121c4d4(&local_d0);
      FUN_0121c4d4(&local_c0);
      FUN_00805638(&local_b0);
      if ((int)local_98 != 0) {
        iVar4 = (int)local_98 + -1;
        local_98 = CONCAT44(local_98._4_4_,iVar4);
        (*(code *)**(undefined8 **)((long)local_a0 + (long)iVar4 * 0x28))();
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          lVar10 = (long)(int)local_98;
          local_98._4_4_ = (int)(local_98 >> 0x20);
          local_98 = CONCAT44(local_98._4_4_,(int)(lVar10 + -1));
          (*(code *)**(undefined8 **)((long)local_a0 + (lVar10 + -1) * 0x28))();
        }
      }
      if (local_98._4_4_ != 0) {
        memset(local_a0,0,(long)local_98._4_4_ * 0x28);
      }
      uVar5 = uVar5 ^ 1;
      if (local_a0 != (void *)0x0) {
        operator_delete__(local_a0);
      }
      goto LAB_00a82440;
    }
  }
LAB_00a8243c:
  uVar5 = 0;
LAB_00a82440:
  return uVar5 & 1;
LAB_00a82a88:
  do {
    pvVar22 = (void *)**(undefined8 **)(lVar12 + uVar18 * 8);
    iVar8 = *(int *)((long)pvVar22 + -4);
    iVar7 = iVar6;
    if (iVar8 <= iVar6) {
      iVar7 = iVar8;
    }
    if (iVar7 == 0) {
      if (iVar8 == iVar6) goto LAB_00a82ab8;
    }
    else {
      iVar7 = memcmp(pvVar22,puVar14,(long)iVar7);
      if (iVar7 == 0 && iVar8 == iVar6) {
LAB_00a82ab8:
        if (((int)uVar18 != iVar4) &&
           (lVar10 = *(long *)(lVar12 + (long)(int)uVar18 * 8), lVar10 != 0)) {
          puVar14 = *(undefined4 **)(lVar10 + 8);
          local_190 = &DAT_002bc31a;
          if (puVar14 != (undefined4 *)0x0) {
            local_190 = puVar14;
          }
          local_188 = puVar14[-1];
                    /* try { // try from 00a82b9c to 00a82ba7 has its CatchHandler @ 00a830b8 */
          uVar9 = FUN_0121cc9c(&local_180,&local_190);
          local_1a0 = &DAT_00271aca;
          local_198 = 1;
                    /* try { // try from 00a82bbc to 00a82bdb has its CatchHandler @ 00a830bc */
          uVar9 = FUN_0121d03c(uVar9,&local_1a0);
          local_1b0 = ppuVar15;
          local_1a8 = uVar5;
          FUN_0121d03c(uVar9,&local_1b0);
          goto LAB_00a82c5c;
        }
        break;
      }
    }
    uVar18 = uVar18 + 1;
  } while (uVar20 != uVar18);
LAB_00a82be0:
  local_1f8 = (undefined **)0x2ab116;
  local_1f0[0] = 8;
                    /* try { // try from 00a82bf4 to 00a82bff has its CatchHandler @ 00a830e4 */
  FUN_0121c414(auStack_1d0,&local_1f8);
                    /* try { // try from 00a82c0c to 00a82c17 has its CatchHandler @ 00a830d4 */
  local_1f8 = ppuVar15;
  local_1f0[0] = uVar5;
  FUN_0121d03c(auStack_1d0,&local_1f8);
  local_1b8 = 0;
  local_1b4[0] = 0;
  local_1c0 = local_1b4;
  FUN_0121c688(&local_1c0,auStack_1d0);
  FUN_0121cd54(&local_180,&local_1c0,0,0x7fffffff);
  FUN_0121c4d4(&local_1c0);
  FUN_0121c4d4(auStack_1d0);
LAB_00a82c5c:
  local_208 = &DAT_002bc31a;
  if (local_180 != (undefined4 *)0x0) {
    local_208 = local_180;
  }
  local_218 = &DAT_002bc31a;
  if (local_170 != (undefined4 *)0x0) {
    local_218 = local_170;
  }
  local_200 = local_178;
  local_210 = local_168;
                    /* try { // try from 00a82c8c to 00a82c9b has its CatchHandler @ 00a8317c */
  FUN_00a81cbc(&local_1f8,&local_208,&local_218);
  pvVar22 = local_a0;
  lVar10 = (long)(int)local_98;
  if ((int)local_98 == local_98._4_4_) {
                    /* try { // try from 00a82638 to 00a8264b has its CatchHandler @ 00a83178 */
    FUN_00a84108(&local_a0,local_98 & 0xffffffff,0,&local_1f8);
  }
  else {
    puVar24 = (undefined8 *)((long)local_a0 + lVar10 * 0x28);
    *puVar24 = &PTR_FUN_013d4dc0;
                    /* try { // try from 00a82cc4 to 00a82cd7 has its CatchHandler @ 00a83178 */
    FUN_0121c350(puVar24 + 1,local_1f0,0,0x7fffffff);
                    /* try { // try from 00a82ce4 to 00a82cf3 has its CatchHandler @ 00a830c0 */
    FUN_0121c350((long)pvVar22 + lVar10 * 0x28 + 0x18,auStack_1e0,0,0x7fffffff);
    local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
  }
  local_1f8 = &PTR_FUN_013d4dc0;
  FUN_0121c4d4(auStack_1e0);
  FUN_0121c4d4(local_1f0);
LAB_00a82668:
  FUN_0121c4d4(&local_180);
LAB_00a82678:
  FUN_0121c4d4(&local_170);
  FUN_0121c4d4(&local_150);
  goto LAB_00a82688;
  while (uVar18 = uVar18 + 1, uVar20 != uVar18) {
LAB_00a82b48:
    uVar19 = (uint)*(byte *)((long)puVar14 + uVar18);
    if ((uVar19 != 0x20 && 3 < uVar19 - 9) && (uVar19 == 0x20 || uVar19 - 9 != 4))
    goto LAB_00a82d0c;
  }
  uVar18 = uVar20 & 0xffffffff;
LAB_00a82d0c:
  iVar7 = (int)uVar18;
  iVar6 = iVar7 + iVar6;
  lVar10 = (long)iVar7 - (long)iVar4;
  pbVar16 = (byte *)((long)puVar14 + (long)iVar4 + -1);
  do {
    if (lVar10 == 0) {
      uVar19 = 0;
      goto LAB_00a82d58;
    }
    pbVar17 = pbVar16 + -1;
    bVar3 = *pbVar16;
    iVar6 = iVar6 + 1;
    lVar10 = lVar10 + 1;
    pbVar16 = pbVar17;
  } while ((bVar3 == 0x20) || (bVar3 - 9 < 5));
  uVar19 = -iVar6;
LAB_00a82d58:
  lVar10 = 0;
  iVar4 = local_168 - 1;
  do {
    if (-lVar10 == (long)(int)local_168) goto LAB_00a82678;
    lVar12 = lVar10 + (long)(int)local_168 + -1;
    lVar10 = lVar10 + -1;
    iVar4 = iVar4 + -1;
  } while (*(char *)((long)puVar14 + lVar12) != '>');
  iVar6 = (int)lVar10;
  if (iVar6 != 0) {
    iVar4 = iVar4 - uVar5;
    ppuVar15 = (undefined **)((long)puVar14 + (long)(int)(uVar5 + 1));
    if (uVar19 == 0) {
      __s1 = (undefined **)&DAT_002bc31a;
      if (local_c0 != (undefined **)0x0) {
        __s1 = local_c0;
      }
      if (((local_b8 - local_168) + uVar5 + 1 != iVar6) ||
         (((1 - local_168) + uVar5 != iVar6 &&
          (iVar7 = memcmp(__s1,ppuVar15,(long)iVar4), iVar7 != 0)))) {
                    /* try { // try from 00a82e8c to 00a82e97 has its CatchHandler @ 00a83080 */
        local_1f8 = ppuVar15;
        local_1f0[0] = iVar4;
        FUN_0121cc9c(&local_c0,&local_1f8);
        lVar10 = local_e0;
        iVar7 = (int)local_d8;
        uVar20 = local_d8 & 0xffffffff;
        if ((int)local_d8 == 0) {
          uVar18 = 0;
LAB_00a82f20:
          if (((int)uVar18 != iVar7) &&
             (lVar10 = *(long *)(lVar10 + (long)(int)uVar18 * 8), lVar10 != 0)) {
            ppuVar15 = *(undefined ***)(lVar10 + 8);
            local_1f8 = (undefined **)&DAT_002bc31a;
            if (ppuVar15 != (undefined **)0x0) {
              local_1f8 = ppuVar15;
            }
            local_1f0[0] = *(uint *)((long)ppuVar15 + -4);
                    /* try { // try from 00a82f50 to 00a82f5b has its CatchHandler @ 00a83078 */
            FUN_0121cc9c(&local_d0,&local_1f8);
            goto LAB_00a82678;
          }
        }
        else {
          uVar18 = 0;
          do {
            pvVar22 = (void *)**(undefined8 **)(lVar10 + uVar18 * 8);
            iVar2 = *(int *)((long)pvVar22 + -4);
            iVar21 = (1 - uVar23) + uVar5 + iVar2;
            iVar8 = iVar4;
            if (iVar2 <= iVar4) {
              iVar8 = iVar2;
            }
            if (iVar8 == 0) {
              if (iVar21 == iVar6) goto LAB_00a82f20;
            }
            else {
              iVar8 = memcmp(pvVar22,ppuVar15,(long)iVar8);
              if (iVar8 == 0 && iVar21 == iVar6) goto LAB_00a82f20;
            }
            uVar18 = uVar18 + 1;
          } while (uVar20 != uVar18);
        }
        local_1f8 = (undefined **)0x295d27;
        local_1f0[0] = 7;
                    /* try { // try from 00a82f74 to 00a82f7f has its CatchHandler @ 00a8307c */
        FUN_0121cc9c(&local_d0,&local_1f8);
      }
    }
    else {
                    /* try { // try from 00a82da8 to 00a82daf has its CatchHandler @ 00a830b4 */
      local_1f8 = ppuVar15;
      local_1f0[0] = iVar4;
      uVar9 = FUN_0121b4a8(&local_1f8);
                    /* try { // try from 00a82dbc to 00a82dc7 has its CatchHandler @ 00a83084 */
      local_1f8 = (undefined **)((long)puVar14 + (long)iVar7);
      local_1f0[0] = uVar19;
      lVar10 = FUN_008ad5b4(&local_b0,&local_1f8);
      lVar12 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar9;
      if (*(int *)(lVar12 + -4) != 0) {
        pvVar22 = (void *)(lVar12 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar22);
        if (iVar4 == 1) {
          operator_delete__(pvVar22);
        }
      }
    }
  }
  goto LAB_00a82678;
}

