// rea decompile_all
// name: FUN_00edca74
// address: 0xedca74
// body: available
// range: 0xedca74-0xedda3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edca74(int param_1,long param_2,int param_3,int param_4,long param_5,long param_6,
                 long param_7,long param_8,long param_9,int param_10,int param_11,int param_12,
                 uint param_13,long param_14,int param_15,int param_16,long *param_17,uint param_18,
                 int param_19,undefined4 *param_20,int param_21,undefined4 param_22,uint param_23)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *__src;
  undefined1 *puVar4;
  short sVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  undefined1 *puVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  void *pvVar26;
  ulong uVar27;
  undefined8 *puVar28;
  short *psVar29;
  int iVar30;
  ulong uVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  long lVar36;
  uint uVar37;
  uint uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  float fVar46;
  float fVar47;
  undefined1 *apuStack_8f0 [3];
  long local_8d8;
  undefined1 *local_8d0;
  int local_8c4;
  void *local_8c0;
  size_t local_8b8;
  void *pvStack_8b0;
  long local_8a8;
  void *local_8a0;
  void *local_898;
  int local_88c;
  undefined1 *local_888;
  long local_880;
  long local_878;
  long *local_870;
  undefined8 *local_868;
  undefined1 *local_860;
  uint local_854;
  long local_850;
  ulong local_848;
  long local_840;
  undefined1 *local_838;
  uint local_830;
  uint local_82c;
  undefined1 *local_828;
  ulong local_820;
  void *local_818;
  void *local_810;
  uint local_804;
  undefined8 *local_800;
  long local_7f8;
  int local_7ec;
  uint local_7e8;
  int local_7e4;
  long local_7e0;
  uint local_7d4;
  long local_7d0;
  undefined8 *local_7c8;
  uint local_7bc;
  long local_7b8;
  long local_7b0;
  long local_7a8;
  long local_7a0;
  long local_798;
  uint local_78c;
  long *local_788;
  undefined8 *local_780;
  ulong local_778;
  long local_770;
  long local_768;
  long local_760;
  undefined8 *local_758;
  int local_750;
  int local_74c;
  long local_748;
  long local_740;
  ulong local_738;
  long local_730;
  undefined1 *local_728;
  long local_720;
  ulong local_718;
  uint local_710;
  undefined1 auStack_70c [1276];
  ulong local_210;
  long lStack_208;
  long local_200;
  undefined8 uStack_1f8;
  long *plStack_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined8 uStack_1d8;
  ulong uStack_1d0;
  ulong uStack_1c8;
  ulong local_1c0;
  long lStack_1b8;
  long local_1b0;
  undefined8 uStack_1a8;
  long *plStack_1a0;
  undefined8 uStack_198;
  long local_190;
  undefined8 uStack_188;
  ulong uStack_180;
  ulong uStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long lStack_150;
  long lStack_148;
  long local_140;
  long local_130;
  long lStack_128;
  long local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  ulong local_100;
  long lStack_f8;
  long local_f0;
  undefined8 uStack_e8;
  long *local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  ulong local_b8;
  
  apuStack_8f0[2] = (undefined1 *)apuStack_8f0;
  lVar36 = *(long *)(param_2 + 0x20);
  iVar17 = (int)*(short *)(lVar36 + (long)param_3 * 2) << (ulong)(param_18 & 0x1f);
  local_82c = 1;
  if (param_6 != 0) {
    local_82c = 2;
  }
  local_780 = (undefined8 *)
              ((long)apuStack_8f0 -
              ((ulong)((((int)*(short *)(lVar36 + (long)*(int *)(param_2 + 8) * 2 + -2) <<
                        (ulong)(param_18 & 0x1f)) - iVar17) * local_82c) * 4 + 0xf & 0x7fffffff0));
  local_7bc = 1 << (ulong)(param_18 & 0x1f);
  bVar1 = ((param_1 != 0 && param_6 != 0) && param_12 == 0) && 7 < param_21;
  local_78c = (uint)bVar1;
  if (param_10 == 0) {
    local_7bc = 1;
  }
  bVar1 = bVar1 || param_1 == 0;
  local_7d4 = (uint)bVar1;
  iVar32 = (int)*(short *)(lVar36 + (long)*(int *)(param_2 + 8) * 2 + -2);
  iVar20 = iVar32 << (ulong)(param_18 & 0x1f);
  lVar24 = (long)iVar20;
  local_738 = CONCAT44(local_738._4_4_,param_12);
  if (local_78c == 1) {
    uVar31 = (ulong)(uint)(*(short *)(lVar36 + (long)*(int *)(param_2 + 8) * 2) - iVar32 <<
                          (ulong)(param_18 & 0x1f));
    local_728 = (undefined1 *)((long)local_780 - (uVar31 * 4 + 0xf & 0x7fffffff0));
    puVar9 = (undefined8 *)local_728;
  }
  else {
    local_728 = (undefined1 *)(param_5 + lVar24 * 4);
    uVar31 = 1;
    puVar9 = local_780;
  }
  uVar31 = uVar31 * 4 + 0xf & 0x7fffffff0;
  local_810 = (void *)((long)puVar9 - uVar31);
  local_818 = (void *)((long)local_810 - uVar31);
  local_e0 = param_17;
  local_100 = (ulong)CONCAT14(bVar1,param_1);
  local_f0 = (ulong)param_13 << 0x20;
  uStack_e8 = CONCAT44(uStack_e8._4_4_,param_11);
  uStack_c8._0_4_ = *param_20;
  local_c0 = (ulong)param_23 << 0x20;
  uStack_c8 = CONCAT44(param_22,(undefined4)uStack_c8);
  local_b8 = CONCAT44(local_b8._4_4_,(uint)(1 < (int)local_7bc));
  if (param_3 < param_4) {
    local_740 = (long)param_3;
    local_798 = param_9;
    local_7e4 = param_15;
    local_7a8 = (long)iVar17;
    local_7e0 = param_14;
    local_838 = (undefined1 *)((long)local_780 + (long)iVar17 * -4 + (long)iVar20 * 4);
    local_8c0 = (void *)((long)local_818 - uVar31);
    apuStack_8f0[1] = (undefined1 *)param_20;
    local_898 = (void *)((long)local_8c0 - uVar31);
    pvVar26 = (void *)((long)local_898 - uVar31);
    local_730 = local_740 + 1;
    local_840 = local_740 + 2;
    local_770 = (long)(int)param_13;
    local_7a0 = (long)param_19;
    local_850 = lVar36 + -2;
    local_854 = ~local_82c;
    local_8c4 = local_82c << 1;
    local_800 = local_780;
    if (param_6 == 0) {
      local_800 = (undefined8 *)0x0;
    }
    local_828 = (undefined1 *)((long)local_780 + local_7a8 * -4);
    local_7e8 = local_7d4 ^ 1;
    local_7f8 = (long)param_4;
    local_8d0 = local_838 + local_7a8 * -4;
    local_7ec = local_82c - 1;
    local_720 = (long)(param_4 + -1);
    local_868 = (undefined8 *)((long)param_17 + 0xc);
    local_768 = lVar24 * 4 + local_7a8 * -4;
    local_870 = param_17 + 4;
    local_804 = ~(-1 << (ulong)(local_7bc & 0x1f));
    local_778 = (ulong)local_82c;
    local_860 = (undefined1 *)((long)local_780 + (lVar24 - local_7a8) * 4);
    local_8d8 = local_778 << 1;
    local_830 = (uint)(param_11 != 3 || 1 < (int)local_7bc);
    bVar1 = true;
    local_718 = 0;
    local_788 = param_17;
    lVar24 = local_740;
    local_8a8 = param_8;
    local_8a0 = pvVar26;
    local_7d0 = param_5;
    local_7b8 = param_6;
    local_7b0 = lVar36;
    local_760 = param_2;
    lStack_f8 = param_2;
    local_d0 = param_8;
    do {
      lVar18 = local_7d0;
      uVar37 = (uint)lVar24;
      local_f0 = CONCAT44(local_f0._4_4_,uVar37);
      local_748 = lVar24 + 1;
      sVar5 = *(short *)(lVar36 + local_748 * 2);
      uVar6 = (int)*(short *)(lVar36 + lVar24 * 2) << (ulong)(param_18 & 0x1f);
      uVar31 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2;
      local_758 = (undefined8 *)(local_7b8 + uVar31);
      if (local_7b8 == 0) {
        local_758 = (undefined8 *)0x0;
      }
      local_74c = FUN_00ee3bec(local_788);
      local_710 = 0;
      local_750 = 0;
      if (lVar24 != local_740) {
        local_750 = local_74c;
      }
      local_750 = param_16 - local_750;
      uVar38 = local_7e4 - local_74c;
      local_d8 = CONCAT44(local_d8._4_4_,uVar38 - 1);
      if (lVar24 < local_7a0) {
        iVar17 = (int)(local_7a0 - lVar24);
        if (2 < local_7a0 - lVar24) {
          iVar17 = 3;
        }
        iVar20 = 0;
        if (iVar17 != 0) {
          iVar20 = local_750 / iVar17;
        }
        uVar16 = *(int *)(local_798 + lVar24 * 4) + iVar20;
        if ((int)uVar16 <= (int)uVar38) {
          uVar38 = uVar16;
        }
        if ((int)uVar38 < 0x4000) {
          local_710 = uVar38 & ((int)uVar38 >> 0x1f ^ 0xffffffffU);
        }
        else {
          local_710 = 0x3fff;
        }
      }
      uVar6 = ((int)sVar5 << (ulong)(param_18 & 0x1f)) - uVar6;
      uVar13 = (ulong)uVar6;
      if ((local_7d4 != 0) &&
         ((lVar24 == local_730 ||
          ((int)*(short *)(local_7b0 + local_740 * 2) << (ulong)(param_18 & 0x1f) <=
           (int)(((int)*(short *)(local_7b0 + lVar24 * 2) << (ulong)(param_18 & 0x1f)) - uVar6)))))
      {
        uVar38 = uVar37;
        if ((uint)local_718 != 0 && !bVar1) {
          uVar38 = (uint)local_718;
        }
        local_718 = (ulong)uVar38;
      }
      if (lVar24 == local_730) {
        lVar36 = *(long *)(local_760 + 0x20);
        iVar20 = (int)*(short *)(lVar36 + local_730 * 2);
        iVar17 = iVar20 - *(short *)(lVar36 + local_740 * 2) << (ulong)(param_18 & 0x1f);
        iVar20 = *(short *)(lVar36 + local_840 * 2) - iVar20 << (ulong)(param_18 & 0x1f);
        uVar38 = iVar20 - iVar17;
        iVar20 = iVar17 * 2 - iVar20;
        uVar35 = -(ulong)(uVar38 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar38 << 2;
        memcpy((undefined1 *)((long)local_780 + (long)iVar17 * 4),
               (undefined1 *)((long)local_780 + (long)iVar20 * 4),uVar35);
        if ((int)local_738 != 0) {
          memcpy(local_838 + (long)iVar17 * 4,local_838 + (long)iVar20 * 4,uVar35);
        }
      }
      puVar8 = local_780;
      lVar36 = local_7b0;
      iVar17 = *(int *)(local_7e0 + lVar24 * 4);
      uStack_e8 = CONCAT44(iVar17,(undefined4)uStack_e8);
      lVar21 = (long)*(int *)(local_760 + 0xc);
      uVar38 = 0xffffffff;
      puVar9 = local_758;
      if (lVar21 <= lVar24) {
        puVar9 = local_800;
      }
      __src = (undefined8 *)(lVar18 + uVar31);
      if (lVar21 <= lVar24) {
        __src = local_780;
      }
      puVar4 = local_728;
      if (((local_78c | lVar24 != local_720) & (uint)(lVar24 < lVar21)) == 0) {
        puVar4 = (undefined1 *)0x0;
      }
      iVar20 = (int)local_718;
      iVar32 = (int)local_7a8;
      uVar34 = local_804;
      uVar16 = local_804;
      if (iVar20 == 0) {
      }
      else if (local_830 != 0 || iVar17 < 0) {
        uVar35 = -(local_718 >> 0x1f & 1) & 0xfffffffe00000000 | (local_718 & 0xffffffff) << 1;
        lVar18 = (long)iVar20;
        uVar38 = (((int)*(short *)(local_7b0 + uVar35) << (ulong)(param_18 & 0x1f)) - iVar32) -
                 uVar6;
        uVar38 = uVar38 & ((int)uVar38 >> 0x1f ^ 0xffffffffU);
        lVar21 = local_718 << 0x20;
        uVar31 = local_718;
        psVar29 = (short *)(local_850 + uVar35);
        uVar16 = local_854;
        do {
          uVar23 = uVar16;
          sVar5 = *psVar29;
          lVar21 = lVar21 + -0x100000000;
          uVar15 = (int)uVar31 - 1;
          uVar31 = (ulong)uVar15;
          psVar29 = psVar29 + -1;
          uVar16 = uVar23 - local_82c;
        } while ((int)(uVar38 + iVar32) < (int)sVar5 << (ulong)(param_18 & 0x1f));
        lVar25 = (local_718 << 0x20) + -0x100000000;
        iVar17 = iVar20 + -1;
        do {
          iVar30 = iVar17;
          lVar22 = lVar25;
          if (lVar24 <= lVar18) break;
          lVar2 = lVar18 * 2;
          lVar18 = lVar18 + 1;
          lVar25 = lVar22 + 0x100000000;
          iVar17 = iVar30 + 1;
        } while ((int)*(short *)(local_7b0 + lVar2) << (ulong)(param_18 & 0x1f) <
                 (int)(uVar38 + iVar32 + uVar6));
        lVar21 = lVar21 >> 0x20;
        lVar22 = lVar22 >> 0x20;
        lVar18 = lVar21;
        if (lVar21 <= lVar22) {
          lVar18 = lVar22;
        }
        uVar31 = (lVar18 + 1) - lVar21;
        if (uVar31 < 2) {
          uVar16 = 0;
          uVar34 = 0;
        }
        else {
          uVar16 = 0;
          lVar18 = lVar21;
          if (lVar21 <= lVar22) {
            lVar18 = lVar22;
          }
          if ((local_7b8 == 0) && ((int)uVar15 <= (int)(uVar15 + (int)(lVar18 - lVar21)))) {
            uVar34 = 0;
            if ((ulong)(lVar18 - lVar21) >> 0x20 == 0) {
              lVar25 = (long)(int)uVar15;
              lVar21 = lVar21 + (uVar31 & 0xfffffffffffffffe);
              lVar18 = lVar25;
              if (lVar25 <= iVar30) {
                lVar18 = (long)iVar30;
              }
              uVar15 = 0;
              uVar33 = 0;
              uVar34 = 0;
              uVar35 = (1 - lVar25) + lVar18 & 0xfffffffffffffffe;
              uVar16 = 0;
              lVar18 = param_7;
              do {
                iVar17 = local_82c * (iVar20 + 1) + uVar23;
                iVar30 = local_82c * (iVar20 + 2) + uVar23;
                uVar23 = uVar23 + local_8c4;
                uVar35 = uVar35 - 2;
                uVar15 = uVar15 | *(byte *)(lVar18 + local_778 * lVar25);
                uVar16 = uVar16 | *(byte *)(lVar18 + local_778 * (lVar25 + 1));
                uVar33 = uVar33 | *(byte *)(param_7 + iVar17);
                uVar34 = uVar34 | *(byte *)(param_7 + iVar30);
                lVar18 = lVar18 + local_8d8;
              } while (uVar35 != 0);
              uVar34 = uVar34 | uVar33;
              uVar16 = uVar16 | uVar15;
              local_820 = (ulong)uVar38;
              local_7c8 = __src;
              local_758 = puVar9;
              if (uVar31 == (uVar31 & 0xfffffffffffffffe)) goto LAB_00edd248;
            }
          }
          else {
            uVar34 = 0;
          }
        }
        lVar25 = 0;
        lVar18 = lVar21 + -1;
        do {
          lVar18 = lVar18 + 1;
          uVar16 = uVar16 | *(byte *)(param_7 + local_778 * lVar21 + lVar25);
          uVar34 = uVar34 | *(byte *)(param_7 +
                                     (int)(local_82c * ((int)lVar21 + 1) + -1 + (int)lVar25));
          lVar25 = lVar25 + local_778;
        } while (lVar18 < lVar22);
      }
LAB_00edd248:
      local_728 = puVar4;
      if ((lVar24 == local_770 && (int)local_738 != 0) && (local_7e8 & 1) == 0) {
        iVar17 = (int)*(short *)(local_7b0 + lVar24 * 2) << (ulong)(param_18 & 0x1f);
        if (iVar17 <= iVar32) goto LAB_00edd3a0;
        uVar31 = iVar17 - local_7a8;
        if ((long)uVar31 < 2) {
          uVar31 = 1;
        }
        if (uVar31 < 8) {
LAB_00edd36c:
          uVar35 = 0;
        }
        else {
          lVar18 = iVar17 - local_7a8;
          if (lVar18 < 2) {
            lVar18 = 1;
          }
          if ((local_780 < local_860 + lVar18 * 4) &&
             (local_838 < (undefined1 *)((long)local_780 + lVar18 * 4))) goto LAB_00edd36c;
          uVar35 = uVar31 & 0x7ffffffffffffff8;
          uVar27 = uVar35;
          puVar28 = local_780;
          do {
            puVar3 = (undefined8 *)((long)puVar28 + local_768);
            uVar43 = *puVar3;
            uVar45 = puVar3[3];
            uVar44 = puVar3[2];
            uVar27 = uVar27 - 8;
            puVar28[1] = CONCAT44(((float)((ulong)puVar28[1] >> 0x20) +
                                  (float)((ulong)puVar3[1] >> 0x20)) * 0.5,
                                  ((float)puVar28[1] + (float)puVar3[1]) * 0.5);
            *puVar28 = CONCAT44(((float)((ulong)*puVar28 >> 0x20) + (float)((ulong)uVar43 >> 0x20))
                                * 0.5,((float)*puVar28 + (float)uVar43) * 0.5);
            puVar28[3] = CONCAT44(((float)((ulong)puVar28[3] >> 0x20) +
                                  (float)((ulong)uVar45 >> 0x20)) * 0.5,
                                  ((float)puVar28[3] + (float)uVar45) * 0.5);
            puVar28[2] = CONCAT44(((float)((ulong)puVar28[2] >> 0x20) +
                                  (float)((ulong)uVar44 >> 0x20)) * 0.5,
                                  ((float)puVar28[2] + (float)uVar44) * 0.5);
            puVar28 = puVar28 + 4;
          } while (uVar27 != 0);
          if (uVar31 == uVar35) goto LAB_00edd3a0;
        }
        do {
          lVar18 = uVar35 * 4;
          uVar35 = uVar35 + 1;
          *(float *)((long)local_780 + lVar18) =
               (*(float *)((long)local_780 + lVar18) + *(float *)(local_860 + lVar18)) * 0.5;
        } while ((long)uVar35 < (long)(iVar17 - iVar32));
LAB_00edd3a0:
        if (puVar9 == (undefined8 *)0x0) {
          puVar19 = (undefined1 *)0x0;
          if (uVar38 != 0xffffffff) {
            puVar19 = (undefined1 *)((long)local_780 + (long)(int)uVar38 * 4);
          }
          puVar14 = (undefined1 *)0x0;
          if (lVar24 != local_720) {
            puVar14 = local_828 +
                      (long)((int)*(short *)(local_7b0 + lVar24 * 2) << (ulong)(param_18 & 0x1f)) *
                      4;
          }
          *(undefined1 **)((long)pvVar26 + -0x10) = puVar4;
          uVar38 = local_710;
          uVar37 = local_7bc;
          *(uint *)((long)pvVar26 + -8) = uVar34 | uVar16;
          uVar10 = FUN_00edda40(0x3f800000,&local_100,__src,uVar13,uVar38,uVar37,puVar19,param_18,
                                puVar14);
        }
        else {
          if (((local_78c ^ 1) & 1) == 0 && lVar24 < local_770) {
            local_880 = *local_788;
            fVar46 = *(float *)(local_8a8 + lVar24 * 4);
            uVar31 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
            local_88c = (int)local_788[1];
            fVar47 = *(float *)(local_8a8 + (long)(int)(*(int *)(local_760 + 8) + uVar37) * 4);
            uVar34 = uVar34 | uVar16;
            uStack_108 = local_868[1];
            local_110 = *local_868;
            local_738 = (ulong)*(uint *)((long)local_788 + 0x1c);
            lStack_128 = local_870[1];
            local_130 = *local_870;
            local_120 = local_870[2];
            uStack_188 = uStack_c8;
            local_190 = local_d0;
            uStack_178 = local_b8;
            uStack_180 = local_c0;
            uStack_1a8 = uStack_e8;
            local_1b0 = local_f0;
            uStack_198 = local_d8;
            plStack_1a0 = local_e0;
            lStack_1b8 = lStack_f8;
            local_1c0 = local_100;
            fVar39 = fVar46;
            if (fVar47 <= fVar46) {
              fVar39 = fVar47;
            }
            local_7c8 = __src;
            memcpy(local_810,__src,uVar31);
            local_848 = uVar31;
            local_758 = puVar9;
            memcpy(local_818,puVar9,uVar31);
            puVar4 = (undefined1 *)0x0;
            if (uVar38 != 0xffffffff) {
              puVar4 = (undefined1 *)((long)puVar8 + (long)(int)uVar38 * 4);
            }
            local_878 = CONCAT44(local_878._4_4_,uVar34);
            local_c0 = CONCAT44(local_c0._4_4_,0xffffffff);
            local_888 = puVar4;
            if (lVar24 == local_720) {
              *(uint *)((long)pvVar26 + -0x10) = uVar34;
              *(undefined8 *)((long)pvVar26 + -0x20) = 0;
            }
            else {
              puVar19 = local_828 +
                        (long)((int)*(short *)(lVar36 + lVar24 * 2) << (ulong)(param_18 & 0x1f)) * 4
              ;
              *(uint *)((long)pvVar26 + -0x10) = uVar34;
              *(undefined1 **)((long)pvVar26 + -0x20) = puVar19;
            }
            uVar38 = local_710;
            puVar8 = local_758;
            uVar37 = local_7bc;
            puVar9 = local_7c8;
            *(undefined1 **)((long)pvVar26 + -0x18) = local_728;
            uVar12 = FUN_00ede2e0(&local_100,puVar9,puVar8,uVar13,uVar38,uVar37,puVar4,param_18);
            local_820 = CONCAT44(local_820._4_4_,uVar12);
            fVar46 = fVar46 + fVar39 / 3.0;
            fVar47 = fVar47 + fVar39 / 3.0;
            iVar17 = (int)local_738;
            fVar39 = (float)FUN_00edbce8(local_810,puVar9,uVar13);
            fVar40 = (float)FUN_00edbce8(local_818,puVar8,uVar13);
            plVar7 = local_788;
            uVar31 = local_848;
            lStack_158 = local_788[3];
            local_160 = local_788[2];
            lStack_148 = local_788[5];
            lStack_150 = local_788[4];
            lStack_168 = local_788[1];
            local_170 = *local_788;
            local_140 = local_788[6];
            uStack_1d8 = uStack_c8;
            local_1e0 = local_d0;
            uStack_1c8 = local_b8;
            uStack_1d0 = local_c0;
            uStack_1f8 = uStack_e8;
            local_200 = local_f0;
            uStack_1e8 = local_d8;
            plStack_1f0 = local_e0;
            lStack_208 = lStack_f8;
            local_210 = local_100;
            memcpy(local_8a0,puVar9,local_848);
            memcpy(local_898,puVar8,uVar31);
            if (lVar24 != local_720) {
              memcpy(local_8c0,
                     local_828 +
                     (long)((int)*(short *)(lVar36 + lVar24 * 2) << (ulong)(param_18 & 0x1f)) * 4,
                     uVar31);
            }
            lVar18 = local_880;
            iVar20 = local_88c;
            pvStack_8b0 = (void *)(local_880 + iVar17);
            iVar17 = (int)local_738;
            local_8b8 = (size_t)(local_88c - iVar17);
            __memcpy_chk(auStack_70c,pvStack_8b0,local_8b8,0x4fb);
            *plVar7 = lVar18;
            *(int *)(plVar7 + 1) = iVar20;
            local_868[1] = uStack_108;
            *local_868 = local_110;
            *(int *)((long)plVar7 + 0x1c) = iVar17;
            local_870[2] = local_120;
            local_870[1] = lStack_128;
            *local_870 = local_130;
            uStack_c8 = uStack_188;
            local_d0 = local_190;
            local_b8 = uStack_178;
            local_c0 = uStack_180;
            uStack_e8 = uStack_1a8;
            local_f0 = local_1b0;
            local_d8 = uStack_198;
            local_e0 = plStack_1a0;
            lStack_f8 = lStack_1b8;
            local_100 = local_1c0;
            memcpy(local_7c8,local_810,uVar31);
            memcpy(local_758,local_818,uVar31);
            if (lVar24 == local_730) {
              lVar18 = *(long *)(local_760 + 0x20);
              iVar20 = (int)*(short *)(lVar18 + local_730 * 2);
              iVar17 = iVar20 - *(short *)(lVar18 + local_740 * 2) << (ulong)(param_18 & 0x1f);
              iVar20 = *(short *)(lVar18 + local_840 * 2) - iVar20 << (ulong)(param_18 & 0x1f);
              uVar37 = iVar20 - iVar17;
              memcpy((undefined1 *)((long)local_780 + (long)iVar17 * 4),
                     (undefined1 *)((long)local_780 + (long)(iVar17 * 2 - iVar20) * 4),
                     -(ulong)(uVar37 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar37 << 2);
            }
            uVar38 = local_710;
            puVar8 = local_758;
            puVar9 = local_7c8;
            puVar4 = local_888;
            local_c0 = CONCAT44(local_c0._4_4_,1);
            if (lVar24 == local_720) {
              puVar19 = (undefined1 *)0x0;
            }
            else {
              puVar19 = local_828 +
                        (long)((int)*(short *)(lVar36 + lVar24 * 2) << (ulong)(param_18 & 0x1f)) * 4
              ;
            }
            uVar12 = (undefined4)local_878;
            *(undefined1 **)((long)pvVar26 + -0x20) = puVar19;
            puVar19 = local_728;
            uVar37 = local_7bc;
            *(undefined4 *)((long)pvVar26 + -0x10) = uVar12;
            *(undefined1 **)((long)pvVar26 + -0x18) = puVar19;
            uVar12 = FUN_00ede2e0(&local_100,puVar9,puVar8,uVar13,uVar38,uVar37,puVar4,param_18);
            local_738 = CONCAT44(local_738._4_4_,uVar12);
            fVar41 = (float)FUN_00edbce8(local_810,puVar9,uVar13);
            fVar42 = (float)FUN_00edbce8(local_818,puVar8,uVar13);
            uVar31 = local_848;
            if (fVar46 * fVar41 + fVar47 * fVar42 <= fVar46 * fVar39 + fVar47 * fVar40) {
              local_788[6] = local_140;
              local_788[3] = lStack_158;
              local_788[2] = local_160;
              local_788[5] = lStack_148;
              local_788[4] = lStack_150;
              local_788[1] = lStack_168;
              *local_788 = local_170;
              uStack_c8 = uStack_1d8;
              local_d0 = local_1e0;
              local_b8 = uStack_1c8;
              local_c0 = uStack_1d0;
              uStack_e8 = uStack_1f8;
              local_f0 = local_200;
              local_d8 = uStack_1e8;
              local_e0 = plStack_1f0;
              lStack_f8 = lStack_208;
              local_100 = local_210;
              memcpy(puVar9,local_8a0,local_848);
              memcpy(puVar8,local_898,uVar31);
              if (lVar24 != local_720) {
                memcpy(local_828 +
                       (long)((int)*(short *)(lVar36 + lVar24 * 2) << (ulong)(param_18 & 0x1f)) * 4,
                       local_8c0,uVar31);
              }
              memcpy(pvStack_8b0,auStack_70c,local_8b8);
              uVar10 = (undefined1)local_820;
            }
            else {
              uVar10 = (undefined1)local_738;
            }
            local_738 = local_738 & 0xffffffff00000000;
            uVar11 = uVar10;
            goto LAB_00edd9b8;
          }
          puVar19 = (undefined1 *)0x0;
          if (uVar38 != 0xffffffff) {
            puVar19 = (undefined1 *)((long)local_780 + (long)(int)uVar38 * 4);
          }
          puVar14 = (undefined1 *)0x0;
          local_c0 = local_c0 & 0xffffffff00000000;
          if (lVar24 != local_720) {
            puVar14 = local_828 +
                      (long)((int)*(short *)(local_7b0 + lVar24 * 2) << (ulong)(param_18 & 0x1f)) *
                      4;
          }
          *(undefined1 **)((long)pvVar26 + -0x20) = puVar14;
          *(undefined1 **)((long)pvVar26 + -0x18) = puVar4;
          uVar38 = local_710;
          uVar37 = local_7bc;
          *(uint *)((long)pvVar26 + -0x10) = uVar34 | uVar16;
          uVar10 = FUN_00ede2e0(&local_100,__src,puVar9,uVar13,uVar38,uVar37,puVar19,param_18);
        }
        local_738 = local_738 & 0xffffffff00000000;
        uVar11 = uVar10;
      }
      else {
        if (((int)local_738 == 0) || (lVar24 == local_770)) goto LAB_00edd3a0;
        uVar37 = local_710 >> 1;
        puVar19 = (undefined1 *)((long)local_780 + (long)(int)uVar38 * 4);
        if (uVar38 == 0xffffffff) {
          puVar19 = (undefined1 *)0x0;
        }
        local_848 = CONCAT44(local_848._4_4_,uVar37);
        local_878 = (long)(int)uVar38;
        if (lVar24 == local_720) {
          local_758 = puVar9;
          *(undefined1 **)((long)pvVar26 + -0x10) = puVar4;
          uVar23 = local_7bc;
          *(uint *)((long)pvVar26 + -8) = uVar16;
          uVar12 = FUN_00edda40(0x3f800000,&local_100,__src,uVar13,uVar37,uVar23,puVar19,param_18,0)
          ;
          local_820 = CONCAT44(local_820._4_4_,uVar12);
          puVar14 = (undefined1 *)0x0;
          puVar19 = local_838 + local_878 * 4;
          if (uVar38 == 0xffffffff) {
            puVar19 = (undefined1 *)0x0;
          }
        }
        else {
          puVar14 = local_828 +
                    (long)((int)*(short *)(local_7b0 + lVar24 * 2) << (ulong)(param_18 & 0x1f)) * 4;
          local_758 = puVar9;
          *(undefined1 **)((long)pvVar26 + -0x10) = puVar4;
          uVar23 = local_7bc;
          *(uint *)((long)pvVar26 + -8) = uVar16;
          uVar12 = FUN_00edda40(0x3f800000,&local_100,__src,uVar13,uVar37,uVar23,puVar19,param_18,
                                puVar14);
          local_820 = CONCAT44(local_820._4_4_,uVar12);
          puVar19 = local_838 + local_878 * 4;
          if (uVar38 == 0xffffffff) {
            puVar19 = (undefined1 *)0x0;
          }
          puVar14 = local_8d0 +
                    (long)((int)*(short *)(lVar36 + lVar24 * 2) << (ulong)(param_18 & 0x1f)) * 4;
        }
        *(undefined1 **)((long)pvVar26 + -0x10) = puVar4;
        puVar9 = local_758;
        uVar31 = local_848 & 0xffffffff;
        *(uint *)((long)pvVar26 + -8) = uVar34;
        uVar11 = FUN_00edda40(0x3f800000,&local_100,puVar9,uVar13,uVar31,uVar23,puVar19,param_18,
                              puVar14);
        uVar38 = local_710;
        uVar10 = (undefined1)local_820;
      }
LAB_00edd9b8:
      *(undefined1 *)(param_7 + lVar24 * local_778) = uVar10;
      bVar1 = (int)(uVar6 * 8) < (int)uVar38;
      *(undefined1 *)(param_7 + (local_7ec + (int)(lVar24 * local_778))) = uVar11;
      local_b8 = local_b8 & 0xffffffff00000000;
      param_16 = local_750 + local_74c + *(int *)(local_798 + lVar24 * 4);
      lVar24 = local_748;
    } while (local_748 != local_7f8);
    param_20 = (undefined4 *)apuStack_8f0[1];
  }
  *param_20 = (undefined4)uStack_c8;
  return;
}

