// rea decompile_all
// name: FUN_0122f98c
// address: 0x122f98c
// body: available
// range: 0x122f98c-0x12302fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0122f98c(undefined8 *param_1,uint *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7)

{
  undefined1 **ppuVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  void *__s;
  bool bVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  int iVar23;
  uint uVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int local_408;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  void *local_3d8;
  undefined4 local_3d0;
  void *local_3c8;
  undefined4 local_3c0;
  void *local_3b8;
  undefined4 local_3b0;
  void *local_3a8;
  undefined4 local_3a0;
  void *local_398;
  undefined4 local_390;
  undefined1 auStack_388 [352];
  int local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined1 auStack_204 [4];
  undefined1 *local_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1d4 [4];
  undefined1 *local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1a4 [4];
  undefined1 *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 auStack_17c [4];
  undefined1 *local_178;
  undefined4 local_170;
  undefined1 auStack_164 [4];
  undefined1 *local_160;
  undefined4 local_158;
  undefined1 auStack_14c [4];
  undefined1 *local_148;
  undefined4 local_140;
  undefined1 auStack_134 [4];
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 auStack_11c [4];
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 auStack_104 [4];
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 **local_e0;
  undefined8 local_d8;
  uint local_98;
  int iStack_94;
  uint local_90;
  void *local_88;
  undefined1 auStack_7c [4];
  undefined1 *local_78;
  undefined8 local_70;
  
  if (param_2[3] == 1) {
    memset(param_2 + 6,0,0x400);
  }
  local_98 = *param_2;
  local_88 = (void *)0x0;
  iVar16 = local_98 * 4;
  iVar26 = 0;
  if (iVar16 != 0) {
    iVar26 = (int)param_2[1] / iVar16;
  }
  iStack_94 = 0;
  if (local_98 != 0) {
    iStack_94 = (iVar26 * iVar16) / (int)local_98;
  }
  local_90 = iStack_94 * local_98 * 0x80;
  local_90 = local_90 & ((int)local_90 >> 0x1f ^ 0xffffffffU);
  uVar17 = (ulong)local_90;
  if (0 < (int)(iStack_94 * local_98)) {
                    /* try { // try from 0122fa20 to 0122fa27 has its CatchHandler @ 012302fc */
    local_88 = operator_new__(uVar17 << 3);
    memset(local_88,0,uVar17 << 3);
  }
  local_78 = (undefined1 *)0x0;
  local_70 = 0;
  FUN_01232c74(auStack_388,0x40,&local_78);
  local_70._0_4_ = 4;
  local_78 = auStack_7c;
  FUN_0104a6d8(&local_78,0,*param_2,4);
  local_e8 = 4;
  local_f0 = auStack_7c;
  uVar13 = FUN_012332cc(auStack_388,&local_f0);
  local_70._0_4_ = 4;
  local_78 = auStack_104;
  FUN_0104a6d8(&local_78,0,*(undefined4 *)(param_3 + 1),4);
  local_f8 = 4;
  local_100 = auStack_104;
  uVar13 = FUN_012332cc(uVar13,&local_100);
  local_70._0_4_ = 4;
  local_78 = auStack_11c;
  FUN_0104a6d8(&local_78,0,param_2[1],4);
  local_110 = 4;
  local_118 = auStack_11c;
  uVar13 = FUN_012332cc(uVar13,&local_118);
  local_70._0_4_ = 4;
  local_78 = auStack_134;
  FUN_0104a6d8(&local_78,0,param_2[2],4);
  local_128 = 4;
  local_130 = auStack_134;
  uVar13 = FUN_012332cc(uVar13,&local_130);
  local_70._0_4_ = 4;
  local_78 = auStack_14c;
  FUN_0104a6d8(&local_78,0,param_2[4],4);
  local_140 = 4;
  local_148 = auStack_14c;
  uVar13 = FUN_012332cc(uVar13,&local_148);
  local_70._0_4_ = 4;
  local_78 = auStack_164;
  FUN_0104a6d8(&local_78,0,param_2[3],4);
  local_158 = 4;
  local_160 = auStack_164;
  uVar13 = FUN_012332cc(uVar13,&local_160);
  local_70._0_4_ = 4;
  local_78 = auStack_17c;
  FUN_0104a6d8(&local_78,0,*(undefined4 *)(param_4 + 1),4);
  local_170 = 4;
  local_178 = auStack_17c;
  uVar13 = FUN_012332cc(uVar13,&local_178);
  uStack_188 = param_4[1];
  local_190 = *param_4;
  uVar13 = FUN_012332cc(uVar13,&local_190);
  local_70._0_4_ = 4;
  local_78 = auStack_1a4;
  FUN_0104a6d8(&local_78,0,*(undefined4 *)(param_5 + 1),4);
  local_198 = 4;
  local_1a0 = auStack_1a4;
  uVar13 = FUN_012332cc(uVar13,&local_1a0);
  uStack_1b8 = param_5[1];
  local_1c0 = *param_5;
  uVar13 = FUN_012332cc(uVar13,&local_1c0);
  local_70._0_4_ = 4;
  local_78 = auStack_1d4;
  FUN_0104a6d8(&local_78,0,*(undefined4 *)(param_6 + 1),4);
  local_1c8 = 4;
  local_1d0 = auStack_1d4;
  uVar13 = FUN_012332cc(uVar13,&local_1d0);
  uStack_1e8 = param_6[1];
  local_1f0 = *param_6;
  uVar13 = FUN_012332cc(uVar13,&local_1f0);
  local_70 = CONCAT44(local_70._4_4_,4);
  local_78 = auStack_204;
  FUN_0104a6d8(&local_78,0,*(undefined4 *)(param_7 + 1),4);
  local_1f8 = 4;
  local_200 = auStack_204;
  uVar13 = FUN_012332cc(uVar13,&local_200);
  uStack_218 = param_7[1];
  local_220 = *param_7;
  FUN_012332cc(uVar13,&local_220);
  FUN_01233398(&local_e0);
  FUN_01232e8c(auStack_388);
  local_78 = (undefined1 *)0x0;
  local_70 = 0;
  FUN_01232c74(auStack_388,0x40,&local_78);
  local_228 = 0x400;
  FUN_01232de4(auStack_388);
  local_70._0_4_ = 4;
  local_78 = auStack_7c;
  FUN_0104a6d8(&local_78,0,local_228,4);
  local_70 = CONCAT44(local_70._4_4_,4);
  local_78 = auStack_7c;
  FUN_012332cc(auStack_388,&local_78);
  __s = local_88;
  iVar16 = iStack_94;
  uVar10 = local_98;
  uVar17 = (ulong)local_98;
  if (local_98 != 0) {
    uVar25 = 0;
    iVar23 = iStack_94 * 0x80;
    iVar26 = 0x80;
    do {
      local_70._0_4_ = local_e0._0_4_;
      local_78 = (undefined1 *)((ulong)&local_e0 | 4);
      FUN_012332cc(auStack_388,&local_78);
      local_70._0_4_ = 4;
      local_78 = auStack_7c;
      FUN_0104a6d8(&local_78,0,0,4);
      local_70._0_4_ = 4;
      local_78 = auStack_7c;
      FUN_012332cc(auStack_388,&local_78);
      local_70._0_4_ = 4;
      local_78 = auStack_104;
      FUN_0104a6d8(&local_78,0,uVar25 & 0xffffffff,4);
      local_70._0_4_ = 4;
      local_78 = auStack_104;
      FUN_012332cc(auStack_388,&local_78);
      local_390 = 0x400;
      local_398 = (void *)((long)__s + (long)(iVar26 + -0x80) * 8);
                    /* try { // try from 0122fdd8 to 0122fde7 has its CatchHandler @ 01230314 */
      FUN_0122f74c(&local_78,auStack_388,&local_398);
      local_70._0_4_ = local_e0._0_4_;
      local_78 = (undefined1 *)((ulong)&local_e0 | 4);
      FUN_012332cc(auStack_388,&local_78);
      local_70._0_4_ = 4;
      local_78 = auStack_7c;
      FUN_0104a6d8(&local_78,0,1,4);
      local_70._0_4_ = 4;
      local_78 = auStack_7c;
      FUN_012332cc(auStack_388,&local_78);
      local_70._0_4_ = 4;
      local_78 = auStack_104;
      FUN_0104a6d8(&local_78,0,uVar25 & 0xffffffff,4);
      local_70 = CONCAT44(local_70._4_4_,4);
      local_78 = auStack_104;
      FUN_012332cc(auStack_388,&local_78);
      local_3a8 = (void *)((long)__s + (long)iVar26 * 8);
      local_3a0 = 0x400;
                    /* try { // try from 0122fe6c to 0122fe7b has its CatchHandler @ 01230310 */
      FUN_0122f74c(&local_78,auStack_388,&local_3a8);
      uVar25 = uVar25 + 1;
      iVar26 = iVar26 + iVar23;
    } while (uVar17 != uVar25);
  }
  FUN_01232e8c(auStack_388);
  iVar26 = iVar16 + 3;
  if (-1 < iVar16) {
    iVar26 = iVar16;
  }
  if (param_2[2] != 0) {
    iVar26 = iVar26 >> 2;
    uVar24 = 0;
    do {
      iVar23 = iVar26;
      iVar15 = 0;
      do {
        iVar12 = iVar15 + 1;
        if (uVar10 != 0) {
          uVar25 = 0;
          iVar6 = 2;
          if (uVar24 != 0 || iVar15 != 0) {
            iVar6 = iVar26 * iVar15;
          }
          local_408 = iVar6 << 7;
          do {
            if (iVar6 != iVar26 * iVar12) {
              iVar28 = (int)uVar25 * iVar16;
              iVar27 = iVar6;
              iVar15 = local_408;
              do {
                if (param_2[3] == 1) {
                  uVar22 = FUN_01232970(param_2,&local_98,uVar25 & 0xffffffff,iVar27,uVar24);
                  iVar7 = iVar16 + iVar27 + -1;
                  iVar8 = 0;
                  if (iVar16 != 0) {
                    iVar8 = iVar7 / iVar16;
                  }
                  iVar8 = ((iVar7 - iVar8 * iVar16) + iVar28) * 0x80;
                }
                else {
                  iVar7 = 0;
                  if (iVar26 != 0) {
                    iVar7 = iVar27 / iVar26;
                  }
                  iVar18 = iVar16 + iVar27 + -1;
                  uVar22 = uVar25 & 0xffffffff;
                  iVar8 = 0;
                  if (iVar16 != 0) {
                    iVar8 = iVar18 / iVar16;
                  }
                  iVar8 = ((iVar18 - iVar8 * iVar16) + iVar28) * 0x80;
                  uVar19 = *(ulong *)((long)__s + (long)iVar8 * 8);
                  if (iVar7 != 0 || uVar24 != 0) {
                    uVar9 = 0;
                    uVar20 = (uint)(uVar19 >> 0x20);
                    if (uVar10 != 0) {
                      uVar9 = uVar20 / uVar10;
                    }
                    uVar22 = (ulong)(uVar20 - uVar9 * uVar10);
                  }
                  iVar18 = iVar27 - iVar7 * iVar26;
                  if (uVar24 == 0) {
                    iVar4 = iVar7 * iVar26 - (uint)(iVar18 == 0);
                    if (uVar25 == uVar22) {
                      iVar4 = iVar18 + iVar7 * iVar26 + -1;
                    }
                    iVar21 = iVar27 + -1;
                    if (iVar7 != 0) {
                      iVar21 = iVar4;
                    }
                    uVar19 = (uVar19 & 0xffffffff) * (uVar19 & 0xffffffff);
                    iVar18 = 0;
                  }
                  else {
                    iVar21 = iVar26 * 3 - (uint)(iVar18 == 0);
                    if (uVar25 == uVar22) {
                      iVar21 = iVar18 + iVar26 * 3 + -1;
                    }
                    uVar19 = (uVar19 & 0xffffffff) * (uVar19 & 0xffffffff);
                    iVar18 = 0;
                    if (iVar7 != 3) {
                      iVar18 = iVar26 + iVar26 * iVar7;
                    }
                  }
                  iVar7 = iVar18 + iVar21 + ~(uint)((uVar19 >> 0x20) * (long)iVar21 >> 0x20);
                  iVar18 = 0;
                  if (iVar16 != 0) {
                    iVar18 = iVar7 / iVar16;
                  }
                  uVar22 = uVar22 | (ulong)(uint)(iVar7 - iVar18 * iVar16) << 0x20;
                }
                local_3b8 = (void *)((long)__s + (long)iVar15 * 8);
                local_3c8 = (void *)((long)__s + (long)iVar8 * 8);
                local_3b0 = 0x80;
                local_3d8 = (void *)((long)__s +
                                    (long)(((int)(uVar22 >> 0x20) + iVar16 * (int)uVar22) * 0x80) *
                                    8);
                local_3c0 = 0x80;
                local_3d0 = 0x80;
                FUN_01230354(param_2,&local_3b8,&local_3c8,&local_3d8);
                iVar15 = iVar15 + 0x80;
                iVar27 = iVar27 + 1;
              } while (iVar23 != iVar27);
            }
            uVar25 = uVar25 + 1;
            local_408 = local_408 + iVar16 * 0x80;
          } while (uVar25 != uVar17);
        }
        iVar23 = iVar23 + iVar26;
        iVar15 = iVar12;
      } while (iVar12 != 4);
      uVar24 = uVar24 + 1;
    } while (uVar24 != param_2[2]);
  }
  iVar26 = uVar10 - 1;
  iVar23 = (iVar16 + iVar16 * iVar26) * 0x80 + -0x80;
  ppuVar1 = (undefined1 **)((long)__s + (long)iVar23 * 8);
  if (iVar26 != 0) {
    uVar25 = (long)iVar23 * 8;
    iVar23 = 0;
    uVar17 = (long)__s + (uVar25 | 0x3f8);
    iVar15 = iVar16 * iVar26 * 0x80 + -0x80;
    iVar12 = iVar15;
    do {
      iVar26 = iVar26 + -1;
      if (((uVar17 < uVar17 - 0x3f8) ||
          (iVar6 = iVar15 + iVar16 * -0x80 * iVar23, uVar22 = (long)__s + (long)iVar6 * 8 + 0x3f8,
          uVar22 < uVar22 - 0x3f8)) ||
         ((lVar14 = (long)iVar6 * 8, ppuVar1 < (undefined1 **)((long)__s + lVar14 + 0x400) &&
          ((void *)((long)__s + lVar14) < (void *)((long)__s + uVar25 + 0x400))))) {
        lVar14 = 0x3f8;
        do {
          *(ulong *)((long)ppuVar1 + lVar14) =
               *(ulong *)((long)ppuVar1 + lVar14) ^
               *(ulong *)((long)__s + lVar14 + (long)iVar12 * 8);
          bVar11 = lVar14 != 0;
          lVar14 = lVar14 + -8;
        } while (bVar11);
      }
      else {
        lVar14 = 0x3e0;
        do {
          puVar2 = (undefined8 *)((long)__s + lVar14 + (long)iVar12 * 8);
          puVar3 = (undefined8 *)((long)ppuVar1 + lVar14);
          bVar11 = lVar14 != 0;
          uVar31 = puVar2[1];
          uVar30 = *puVar2;
          uVar29 = puVar2[3];
          uVar13 = puVar2[2];
          uVar35 = puVar3[1];
          uVar34 = *puVar3;
          uVar33 = puVar3[3];
          uVar32 = puVar3[2];
          puVar3[1] = CONCAT17((byte)((ulong)uVar35 >> 0x38) ^ (byte)((ulong)uVar31 >> 0x38),
                               CONCAT16((byte)((ulong)uVar35 >> 0x30) ^
                                        (byte)((ulong)uVar31 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar35 >> 0x28) ^
                                                 (byte)((ulong)uVar31 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar35 >> 0x20) ^
                                                          (byte)((ulong)uVar31 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar35 >> 0x18) ^
                                                                   (byte)((ulong)uVar31 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar35 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar31 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar35 >> 8) ^ (byte)((ulong)uVar31 >> 8),
                                                  (byte)uVar35 ^ (byte)uVar31)))))));
          *puVar3 = CONCAT17((byte)((ulong)uVar34 >> 0x38) ^ (byte)((ulong)uVar30 >> 0x38),
                             CONCAT16((byte)((ulong)uVar34 >> 0x30) ^ (byte)((ulong)uVar30 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar34 >> 0x28) ^
                                               (byte)((ulong)uVar30 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar34 >> 0x20) ^
                                                        (byte)((ulong)uVar30 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar34 >> 0x18) ^
                                                                 (byte)((ulong)uVar30 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar34 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)uVar30 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar34 >> 8) ^ (byte)((ulong)uVar30 >> 8),
                                                  (byte)uVar34 ^ (byte)uVar30)))))));
          puVar3[3] = CONCAT17((byte)((ulong)uVar33 >> 0x38) ^ (byte)((ulong)uVar29 >> 0x38),
                               CONCAT16((byte)((ulong)uVar33 >> 0x30) ^
                                        (byte)((ulong)uVar29 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar33 >> 0x28) ^
                                                 (byte)((ulong)uVar29 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar33 >> 0x20) ^
                                                          (byte)((ulong)uVar29 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar33 >> 0x18) ^
                                                                   (byte)((ulong)uVar29 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar33 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar29 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar33 >> 8) ^ (byte)((ulong)uVar29 >> 8),
                                                  (byte)uVar33 ^ (byte)uVar29)))))));
          puVar3[2] = CONCAT17((byte)((ulong)uVar32 >> 0x38) ^ (byte)((ulong)uVar13 >> 0x38),
                               CONCAT16((byte)((ulong)uVar32 >> 0x30) ^
                                        (byte)((ulong)uVar13 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar32 >> 0x28) ^
                                                 (byte)((ulong)uVar13 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar32 >> 0x20) ^
                                                          (byte)((ulong)uVar13 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar32 >> 0x18) ^
                                                                   (byte)((ulong)uVar13 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar32 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar13 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar32 >> 8) ^ (byte)((ulong)uVar13 >> 8),
                                                  (byte)uVar32 ^ (byte)uVar13)))))));
          lVar14 = lVar14 + -0x20;
        } while (bVar11);
      }
      iVar23 = iVar23 + 1;
      iVar12 = iVar12 + iVar16 * -0x80;
    } while (iVar26 != 0);
  }
  local_e0 = (undefined1 **)0x0;
  local_d8 = 0;
  iVar26 = *(int *)(param_3 + 1);
  iVar16 = iVar26;
  if (0x3f < iVar26) {
    iVar16 = 0x40;
  }
  FUN_01232c74(auStack_388,iVar16,&local_e0);
  local_228 = iVar26;
  FUN_01232de4(auStack_388);
  local_d8._0_4_ = 4;
  local_e0 = &local_78;
  FUN_0104a6d8(&local_e0,0,local_228,4);
  local_d8._0_4_ = 4;
  local_e0 = &local_78;
  FUN_012332cc(auStack_388,&local_e0);
  local_d8 = CONCAT44(local_d8._4_4_,0x400);
  local_e0 = ppuVar1;
  FUN_012332cc(auStack_388,&local_e0);
  uStack_3e8 = param_3[1];
  local_3f0 = *param_3;
                    /* try { // try from 01230284 to 01230293 has its CatchHandler @ 0123030c */
  FUN_0122f74c(&local_e0,auStack_388,&local_3f0);
  FUN_01232e8c(auStack_388);
  uVar13 = *param_3;
  *param_3 = 0;
  uVar5 = *(undefined4 *)(param_3 + 1);
  *(undefined4 *)(param_3 + 1) = 0;
  *param_1 = uVar13;
  *(undefined4 *)(param_1 + 1) = uVar5;
  if (local_90 != 0) {
    memset(__s,0,(long)(int)local_90 << 3);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  return;
}

