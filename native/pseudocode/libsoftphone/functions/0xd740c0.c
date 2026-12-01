// rea decompile_all
// name: FUN_00d740c0
// address: 0xd740c0
// body: available
// range: 0xd740c0-0xd74843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d740c0(long *param_1,uint param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  short *psVar21;
  long lVar22;
  undefined2 *puVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  void *pvVar27;
  void *pvVar28;
  short sVar30;
  undefined8 uVar29;
  undefined8 uVar31;
  long local_130;
  undefined4 local_128;
  long local_120;
  long lStack_118;
  long local_108 [6];
  ulong local_d8;
  long local_d0;
  long lStack_c8;
  uint local_b8 [2];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  plVar7 = &local_130;
  if (param_1[2] == 0) {
    return;
  }
  local_b8[0] = param_2;
  if ((char)param_1[0xc] != '\0') {
    iVar15 = (int)param_3[1];
    lVar18 = (long)iVar15;
    if (iVar15 != 0) {
      lVar11 = *param_3;
      lVar14 = *param_4;
      if (2 < iVar15 - 1U) {
        uVar26 = (ulong)(iVar15 - 1U) + 1;
        lVar22 = lVar18 + -2;
        uVar17 = uVar26 & 0x1fffffffc;
        lVar18 = lVar18 - uVar17;
        puVar19 = (undefined8 *)(lVar11 + lVar22 * 4);
        puVar23 = (undefined2 *)(lVar14 + lVar22 * 2);
        uVar24 = uVar17;
        do {
          puVar1 = puVar19 + -1;
          uVar29 = *puVar19;
          uVar24 = uVar24 - 4;
          puVar19 = puVar19 + -2;
          uVar31 = NEON_rev64(*puVar1,4);
          uVar29 = NEON_rev64(uVar29,4);
          uVar31 = NEON_smin(uVar31,0x7fff00007fff,4);
          uVar29 = NEON_smin(uVar29,0x7fff00007fff,4);
          uVar31 = NEON_smax(uVar31,0xffff8000ffff8000,4);
          uVar29 = NEON_smax(uVar29,0xffff8000ffff8000,4);
          uVar31 = NEON_rev64(uVar31,4);
          uVar29 = NEON_rev64(uVar29,4);
          puVar23[-2] = (short)uVar31;
          *puVar23 = (short)uVar29;
          puVar23[1] = (short)((ulong)uVar29 >> 0x20);
          puVar23[-1] = (short)((ulong)uVar31 >> 0x20);
          puVar23 = puVar23 + -4;
        } while (uVar24 != 0);
        if (uVar26 == uVar17) goto LAB_00d74478;
      }
      do {
        iVar15 = *(int *)(lVar11 + -4 + lVar18 * 4);
        lVar22 = lVar18 + -1;
        if (0x7ffe < iVar15) {
          iVar15 = 0x7fff;
        }
        if (iVar15 < -0x7fff) {
          iVar15 = -0x8000;
        }
        *(short *)(lVar14 + -2 + lVar18 * 2) = (short)iVar15;
        lVar18 = lVar22;
      } while ((int)lVar22 != 0);
    }
    goto LAB_00d74478;
  }
  if (*(uint *)(param_1 + 4) == param_2) {
    iVar15 = *(int *)((long)param_1 + 0x3c);
    iVar4 = (int)param_1[8];
    lVar18 = *param_4;
    uVar3 = *(uint *)(param_4 + 1);
    if (*(uint *)(param_1 + 5) < (uint)(iVar4 - iVar15)) {
      iVar15 = iVar4 - *(uint *)(param_1 + 5);
      *(int *)((long)param_1 + 0x3c) = iVar15;
    }
    if (uVar3 == 0) {
      uVar26 = 0;
    }
    else {
      uVar26 = 0;
      uVar9 = *(uint *)(param_1 + 7);
      lVar11 = param_1[6];
      do {
        iVar12 = (int)uVar26;
        if ((iVar15 - iVar4) + iVar12 == 0) goto LAB_00d74370;
        *(undefined2 *)(lVar18 + uVar26 * 2) =
             *(undefined2 *)(lVar11 + (long)(int)(iVar15 + iVar12 & uVar9) * 2);
        uVar26 = uVar26 + 1;
        *(int *)((long)param_1 + 0x3c) = iVar15 + iVar12 + 1;
      } while (uVar3 != uVar26);
      uVar26 = (ulong)uVar3;
    }
LAB_00d74370:
    uVar3 = uVar3 - (int)uVar26;
    if (uVar3 != 0) {
      memset((void *)(lVar18 + (uVar26 & 0xffffffff) * 2),0,
             -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1);
    }
    iVar15 = (int)param_3[1];
    lVar18 = (long)iVar15;
    if (iVar15 != 0) {
      lVar11 = *param_3;
      lVar14 = *param_4;
      if (iVar15 - 1U != 0) {
        uVar26 = (ulong)(iVar15 - 1U) + 1;
        lVar22 = lVar18 + -2;
        uVar17 = uVar26 & 0x1fffffffe;
        lVar18 = lVar18 - uVar17;
        psVar21 = (short *)(lVar14 + lVar22 * 2);
        puVar19 = (undefined8 *)(lVar11 + lVar22 * 4);
        uVar24 = uVar17;
        do {
          uVar24 = uVar24 - 2;
          uVar29 = NEON_rev64(*puVar19,4);
          uVar29 = NEON_smin(CONCAT44((int)((ulong)uVar29 >> 0x20) - (int)*psVar21,
                                      (int)uVar29 - (int)psVar21[1]),0x7fff00007fff,4);
          uVar29 = NEON_smax(uVar29,0xffff8000ffff8000,4);
          uVar29 = NEON_rev64(uVar29,4);
          *psVar21 = (short)uVar29;
          psVar21[1] = (short)((ulong)uVar29 >> 0x20);
          psVar21 = psVar21 + -2;
          puVar19 = puVar19 + -1;
        } while (uVar24 != 0);
        if (uVar26 == uVar17) goto LAB_00d74458;
      }
      lVar14 = lVar14 + -2;
      do {
        lVar22 = lVar18 * 2;
        iVar15 = *(int *)(lVar11 + -4 + lVar18 * 4) - (int)*(short *)(lVar14 + lVar22);
        lVar18 = lVar18 + -1;
        if (0x7ffe < iVar15) {
          iVar15 = 0x7fff;
        }
        if (iVar15 < -0x7fff) {
          iVar15 = -0x8000;
        }
        *(short *)(lVar14 + lVar22) = (short)iVar15;
      } while ((int)lVar18 != 0);
    }
  }
  else {
    iVar15 = (int)param_3[1];
    lVar18 = (long)iVar15;
    if (iVar15 != 0) {
      lVar11 = param_1[0xb];
      lVar22 = *param_3;
      lVar14 = *param_4;
      if (iVar15 - 1U != 0) {
        lVar20 = (~(ulong)(iVar15 - 1) + lVar18) * 2;
        if (((ulong)(lVar11 + lVar18 * 2) <= (ulong)(lVar14 + lVar20)) ||
           ((ulong)(lVar14 + lVar18 * 2) <= (ulong)(lVar11 + lVar20))) {
          uVar26 = (ulong)(iVar15 - 1U) + 1;
          lVar25 = lVar18 + -2;
          uVar17 = uVar26 & 0x1fffffffe;
          lVar20 = lVar25 * 2;
          lVar18 = lVar18 - uVar17;
          puVar23 = (undefined2 *)(lVar14 + lVar20);
          psVar21 = (short *)(lVar11 + lVar20);
          puVar19 = (undefined8 *)(lVar22 + lVar25 * 4);
          uVar24 = uVar17;
          do {
            psVar2 = psVar21 + 1;
            uVar24 = uVar24 - 2;
            uVar29 = NEON_rev64(*puVar19,4);
            sVar30 = *psVar21;
            psVar21 = psVar21 + -2;
            uVar29 = NEON_smin(CONCAT44((int)((ulong)uVar29 >> 0x20) - (int)sVar30,
                                        (int)uVar29 - (int)*psVar2),0x7fff00007fff,4);
            uVar29 = NEON_smax(uVar29,0xffff8000ffff8000,4);
            uVar29 = NEON_rev64(uVar29,4);
            *puVar23 = (short)uVar29;
            puVar23[1] = (short)((ulong)uVar29 >> 0x20);
            puVar23 = puVar23 + -2;
            puVar19 = puVar19 + -1;
          } while (uVar24 != 0);
          if (uVar26 == uVar17) goto LAB_00d74458;
        }
      }
      do {
        lVar20 = lVar18 * 2;
        iVar15 = *(int *)(lVar22 + -4 + lVar18 * 4) - (int)*(short *)(lVar11 + -2 + lVar20);
        lVar18 = lVar18 + -1;
        if (0x7ffe < iVar15) {
          iVar15 = 0x7fff;
        }
        if (iVar15 < -0x7fff) {
          iVar15 = -0x8000;
        }
        *(short *)(lVar14 + -2 + lVar20) = (short)iVar15;
      } while ((int)lVar18 != 0);
    }
  }
LAB_00d74458:
  iVar4 = (int)param_1[8] - *(int *)((long)param_1 + 0x3c);
  iVar15 = (int)param_1[5];
  if (iVar4 <= (int)param_1[5]) {
    iVar15 = iVar4;
  }
  *(bool *)(param_1 + 0xc) = iVar15 == 0;
LAB_00d74478:
  uVar9 = local_b8[0];
  uVar3 = *(uint *)(param_1 + 1);
  if (local_b8[0] == uVar3) {
    pvVar27 = (void *)param_1[3];
    param_1[3] = 0;
    if (pvVar27 != (void *)0x0) {
      FUN_00d7541c(pvVar27);
      operator_delete(pvVar27);
    }
    lStack_c8 = param_4[1];
    local_d0 = *param_4;
    plVar7 = &local_d0;
    plVar6 = (long *)param_1[2];
  }
  else {
    uVar9 = -uVar3;
    if (-1 < (int)uVar3) {
      uVar9 = uVar3;
    }
    uVar10 = -local_b8[0];
    if (-1 < (int)local_b8[0]) {
      uVar10 = local_b8[0];
    }
    if (uVar3 != 0) {
      if (local_b8[0] == 0) {
        uVar10 = uVar9;
      }
      else {
        if (((uVar9 | uVar10) & 1) == 0) {
          uVar13 = 0;
          uVar16 = uVar9;
          uVar8 = uVar10;
          do {
            uVar10 = uVar8 >> 1;
            uVar5 = uVar16 | uVar8;
            uVar13 = uVar13 + 1;
            uVar9 = uVar16 >> 1;
            uVar16 = uVar16 >> 1;
            uVar8 = uVar10;
          } while ((uVar5 >> 1 & 1) == 0);
        }
        else {
          uVar13 = 0;
        }
        do {
          uVar16 = uVar9;
          uVar9 = uVar16 >> 1;
        } while ((uVar16 & 1) == 0);
        do {
          do {
            uVar9 = uVar10;
            uVar10 = uVar9 >> 1;
          } while ((uVar9 & 1) == 0);
          uVar8 = uVar16;
          if (uVar16 <= uVar9) {
            uVar8 = uVar9;
            uVar9 = uVar16;
          }
          uVar16 = uVar9;
          uVar10 = uVar8 - uVar16;
        } while (uVar8 - uVar16 != 0);
        uVar10 = uVar16 << (ulong)(uVar13 & 0x1f);
      }
    }
    uVar9 = 0;
    if (uVar10 != 0) {
      uVar9 = (int)uVar3 / (int)uVar10;
    }
    iVar15 = 0;
    if (uVar10 != 0) {
      iVar15 = (int)local_b8[0] / (int)uVar10;
    }
    uVar26 = (long)iVar15 | (ulong)uVar9 << 0x20;
    local_d8 = uVar26;
    if ((param_1[3] == 0) ||
       (uVar24 = (**(code **)(**(long **)(param_1[3] + 0x18) + 0x18))(), uVar24 != uVar26)) {
      lVar18 = *(long *)(*param_1 + 0x20);
      uVar29 = FUN_0108f990(0);
      FUN_01092b54(local_108,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0xaa000000030,
                   lVar18 + 0x10,0,uVar29);
      lVar18 = local_108[0];
      if (local_108[0] != 0) {
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d745d8 to 00d746c7 has its CatchHandler @ 00d74868 */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar18 = lVar18 + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar18,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x46;
        local_90 = "Rtp::Private::AudioIo::Session::Group::SessionInfo::audioDataSinkWrite";
        local_a0 = local_60;
        FUN_0117d7a0(lVar18,&local_90,&local_a0);
        FUN_0117dc58(lVar18,&local_b0);
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar18 = local_108[0] + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar18,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x23;
        local_90 = "Encoding resampler change required.";
        local_a0 = local_60;
        FUN_0117d7a0(lVar18,&local_90,&local_a0);
        FUN_0117dc58(lVar18,&local_b0);
        local_60 = &DAT_0029b1fb;
        uStack_48 = 0x11;
        local_50 = "Current Bandwidth";
        uStack_58 = 3;
                    /* try { // try from 00d746e8 to 00d746fb has its CatchHandler @ 00d7484c */
        uVar29 = FUN_00d76824(local_108,&local_50,&local_60,local_b8);
        uStack_48 = 0x11;
        local_60 = &DAT_0029b1fb;
        uStack_58 = 3;
        local_50 = "Encoder Bandwidth";
                    /* try { // try from 00d74718 to 00d74723 has its CatchHandler @ 00d74848 */
        uVar29 = FUN_00d76824(uVar29,&local_50,&local_60,param_1 + 1);
        if (param_1[3] == 0) {
          local_70 = (undefined *)0x100000001;
        }
        else {
                    /* try { // try from 00d7473c to 00d74783 has its CatchHandler @ 00d74864 */
          local_70 = (undefined *)(**(code **)(**(long **)(param_1[3] + 0x18) + 0x18))();
        }
        local_60 = &DAT_0029b1fb;
        uStack_48 = 0x18;
        local_50 = "Current Resampling Ratio";
        uStack_58 = 3;
        uVar29 = FUN_00d77ac8(uVar29,&local_50,&local_60,&local_70);
        local_60 = &DAT_0029b1fb;
        uStack_58 = 3;
        uStack_48 = 0x19;
        local_50 = "Required Resampling Ratio";
                    /* try { // try from 00d747a0 to 00d747af has its CatchHandler @ 00d74844 */
        FUN_00d77ac8(uVar29,&local_50,&local_60,&local_d8);
      }
      FUN_0109275c(local_108);
      pvVar27 = operator_new(0x20);
                    /* try { // try from 00d747c8 to 00d747cb has its CatchHandler @ 00d74850 */
      FUN_00d75270(pvVar27,local_d8);
      pvVar28 = (void *)param_1[3];
      param_1[3] = (long)pvVar27;
      if ((pvVar28 != pvVar27) && (pvVar28 != (void *)0x0)) {
        FUN_00d7541c(pvVar28);
        operator_delete(pvVar28);
      }
    }
    lStack_118 = param_4[1];
    local_120 = *param_4;
    FUN_00d6dd8c(param_1[3],&local_120);
    plVar6 = (long *)param_1[2];
    uVar9 = *(uint *)(param_1 + 1);
    local_130 = *(long *)(param_1[3] + 8);
    local_128 = *(undefined4 *)(param_1[3] + 0x10);
  }
  (**(code **)(*plVar6 + 0x10))(plVar6,uVar9,plVar7);
  return;
}

