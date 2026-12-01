// rea decompile_all
// name: FUN_00f06204
// address: 0xf06204
// body: available
// range: 0xf06204-0xf07043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f06204(long param_1,undefined8 *param_2,int param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,ushort *param_9,short *param_10,
                 short *param_11,int param_12,uint param_13,short param_14,uint param_15,
                 int param_16,uint param_17,uint param_18,uint param_19,int param_20,uint param_21,
                 int param_22,short param_23,uint param_24,int *param_25,uint param_26)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  int iVar17;
  int *piVar18;
  undefined8 *puVar19;
  int iVar20;
  int *piVar21;
  short *psVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  ulong extraout_x14;
  int iVar27;
  uint uVar28;
  ulong uVar29;
  ulong extraout_x15;
  uint *puVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  long lVar34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined1 auStack_230 [8];
  undefined1 local_228 [8];
  ulong local_220;
  long local_218;
  undefined8 *local_210;
  short *local_208;
  long local_200;
  undefined8 local_1f8;
  long local_1f0;
  long local_1e8;
  ulong local_1e0;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  int *local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  int *local_1a8;
  int local_19c;
  undefined8 *local_198;
  ulong local_190;
  int local_184;
  int local_180;
  int local_17c;
  long local_178;
  int *local_170;
  uint *local_168;
  ulong local_160;
  long local_158;
  int local_150;
  uint local_14c;
  int local_148;
  int local_144;
  short *local_140;
  int local_134;
  uint local_130;
  int local_12c;
  uint local_128;
  int local_124;
  long local_120;
  int local_114;
  long local_110;
  long local_108;
  long local_100;
  uint local_f4;
  ulong local_f0;
  uint local_e8;
  int local_e4;
  long local_e0;
  long local_d8;
  int local_cc;
  undefined1 *local_c8;
  ulong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  local_228 = (undefined1  [8])auStack_230;
  uVar36 = (ulong)param_24;
  local_220 = (ulong)param_19;
  lVar37 = -(uVar36 * 0x38 + 0xf & 0x7ffffffff0);
  local_c8 = auStack_230 + lVar37;
  uVar38 = NEON_rev64((ulong)CONCAT24(param_9[1],(uint)*param_9),4);
  local_80 = CONCAT44((int)(short)((ulong)uVar38 >> 0x20) << 0xf,(int)(short)uVar38 << 0xf);
  local_b0 = 0;
  uVar38 = NEON_rev64((ulong)CONCAT24(param_9[3],(uint)param_9[2]),4);
  local_88 = CONCAT44((int)(short)((ulong)uVar38 >> 0x20) << 0xf,(int)(short)uVar38 << 0xf);
  local_e4 = param_22;
  uVar38 = NEON_rev64((ulong)CONCAT24(param_9[5],(uint)param_9[4]),4);
  local_90 = CONCAT44((int)(short)((ulong)uVar38 >> 0x20) << 0xf,(int)(short)uVar38 << 0xf);
  uVar38 = NEON_rev64((ulong)CONCAT24(param_9[7],(uint)param_9[6]),4);
  local_98 = CONCAT44((int)(short)((ulong)uVar38 >> 0x20) << 0xf,(int)(short)uVar38 << 0xf);
  local_b8 = 0;
  uVar38 = NEON_rev64((ulong)CONCAT24(param_9[9],(uint)param_9[8]),4);
  local_a0 = CONCAT44((int)(short)((ulong)uVar38 >> 0x20) << 0xf,(int)(short)uVar38 << 0xf);
  uStack_a8 = 0;
  if (param_22 == 0x10) {
    uVar38 = NEON_rev64((ulong)CONCAT24(param_9[0xb],(uint)param_9[10]),4);
    uVar39 = NEON_rev64((ulong)CONCAT24(param_9[0xd],(uint)param_9[0xc]),4);
    uVar40 = NEON_rev64((ulong)CONCAT24(param_9[0xf],(uint)param_9[0xe]),4);
    uStack_a8 = CONCAT44((int)(short)((ulong)uVar38 >> 0x20) << 0xf,(int)(short)uVar38 << 0xf);
    local_b0 = CONCAT44((int)(short)((ulong)uVar39 >> 0x20) << 0xf,(int)(short)uVar39 << 0xf);
    local_b8 = CONCAT44((int)(short)((ulong)uVar40 >> 0x20) << 0xf,(int)(short)uVar40 << 0xf);
  }
  if (0 < (int)param_19) {
    local_1e0 = uVar36 & 0xfffffffe;
    local_208 = param_10;
    local_198 = (undefined8 *)(param_1 + 0x10ec);
    local_184 = param_20;
    local_180 = param_12;
    local_19c = param_16 >> 6;
    local_1b8 = (long)(short)param_13;
    local_1c0 = (long)((ulong)param_13 << 0x20) >> 0x30;
    local_100 = (long)param_14;
    local_108 = (long)(short)param_15;
    local_110 = (long)((ulong)param_15 << 0x20) >> 0x30;
    local_12c = (param_17 >> 1) - 0x200;
    local_150 = 0x200 - (param_17 >> 1);
    lVar35 = (long)param_23;
    local_128 = (uint)(short)param_17;
    uVar26 = (ulong)local_128;
    local_124 = (int)(short)param_18 * local_128;
    local_130 = param_18 + 0x3b0;
    uVar29 = (ulong)local_130;
    local_1a8 = (int *)(param_7 + (long)((2 - param_12) + *(int *)(param_1 + 0x10ec)) * 4);
    local_134 = (int)(short)local_130 * local_128;
    local_148 = ((int)(param_18 * -0x10000 + 0x3b00000) >> 0x10) * local_128;
    local_170 = (int *)(param_1 + (long)((1 - param_12) + *(int *)(param_1 + 0x10f0)) * 4 + 0x500);
    local_1c8 = (int *)((long)param_2 + 0x4a4);
    local_f0 = (ulong)param_21;
    local_160 = (ulong)param_26;
    local_168 = (uint *)((long)&local_1f8 + lVar37 + 4);
    local_210 = param_2 + 0x30;
    local_218 = (long)&local_210 + lVar37;
    local_1d0 = (undefined8 *)(local_228 + lVar37 + 4);
    local_1d8 = param_2 + 0x58;
    local_114 = (int)param_21 >> 1;
    local_144 = param_18 - 0x50;
    local_14c = param_18 - 0x3b0;
    local_1b0 = (long)(int)param_26;
    local_140 = param_11 + 2;
    lVar37 = 0;
    local_120 = (long)(int)param_21 + -1;
    local_c0 = 0;
    local_f4 = param_17;
    local_e8 = param_18;
    local_200 = param_5;
    local_1f8 = param_6;
    local_1f0 = param_1;
    local_1e8 = param_7;
    local_190 = local_220;
    local_17c = param_3;
    local_158 = param_8;
    local_e0 = param_4;
    do {
      if (local_17c == 2) {
        uVar29 = (ulong)local_1a8[-3];
        uVar26 = (ulong)local_1a8[-4];
        iVar33 = ((int)(((ulong)(uint)((int)((ulong)((long)local_208[1] * (long)local_1a8[-1]) >>
                                            0x10) +
                                       (int)((ulong)((long)*local_208 * (long)*local_1a8) >> 0x10) +
                                       (int)((ulong)((long)local_208[2] * (long)local_1a8[-2]) >>
                                            0x10) + (int)((long)local_208[3] * uVar29 >> 0x10)) <<
                        0x20) + 0x200000000 >> 0x20) + (int)((long)local_208[4] * uVar26 >> 0x10)) *
                 2;
        local_1a8 = local_1a8 + 1;
        if (0 < local_180) goto LAB_00f06700;
LAB_00f066d8:
        local_cc = 0;
        if (0 < (int)param_24) goto LAB_00f06754;
LAB_00f066e4:
        iVar17 = *param_25;
      }
      else {
        iVar33 = 0;
        if (local_180 < 1) goto LAB_00f066d8;
LAB_00f06700:
        piVar18 = local_170 + -1;
        iVar20 = *local_170;
        piVar21 = local_170 + -2;
        local_170 = local_170 + 1;
        local_cc = iVar33 + ((int)((ulong)(local_1b8 * ((long)*piVar21 + (long)iVar20)) >> 0x10) +
                            (int)((ulong)(*piVar18 * local_1c0) >> 0x10)) * -4;
        if ((int)param_24 < 1) goto LAB_00f066e4;
LAB_00f06754:
        uVar23 = 0;
        local_d8 = local_c0 + 0xf;
        piVar21 = local_1c8;
        local_178 = lVar37;
        do {
          *(int *)((long)param_2 + uVar23 * 0x514 + 0x508) =
               *(int *)((long)param_2 + uVar23 * 0x514 + 0x508) * 0xbb38435 + 0x3619636b;
          iVar13 = FUN_00f04300((long)param_2 + local_d8 * 4 + uVar23 * 0x514,&local_b8,local_e4);
          iVar25 = *(int *)((long)param_2 + uVar23 * 0x514 + 0x4a0);
          iVar13 = iVar13 * 0x10;
          iVar20 = *(int *)((long)param_2 + uVar23 * 0x514 + 0x504) +
                   (int)((ulong)(lVar35 * iVar25) >> 0x10);
          *(int *)((long)param_2 + uVar23 * 0x514 + 0x4a0) = iVar20;
          iVar25 = iVar25 + (int)((ulong)(lVar35 * ((long)*(int *)((long)param_2 +
                                                                  uVar23 * 0x514 + 0x4a4) -
                                                   (long)iVar20)) >> 0x10);
          iVar20 = local_114 + (int)((ulong)((long)iVar20 * (long)*param_11) >> 0x10);
          if (2 < (int)local_f0) {
            lVar37 = 2;
            psVar22 = local_140;
            piVar18 = piVar21;
            do {
              iVar27 = *piVar18;
              iVar17 = piVar18[1];
              *piVar18 = iVar25;
              sVar9 = psVar22[-1];
              lVar34 = (long)iVar25;
              iVar27 = iVar27 + (int)((ulong)(lVar35 * (iVar17 - iVar25)) >> 0x10);
              piVar18[1] = iVar27;
              lVar37 = lVar37 + 2;
              iVar25 = iVar17 + (int)((ulong)(lVar35 * ((long)piVar18[2] - (long)iVar27)) >> 0x10);
              iVar20 = iVar20 + (int)((ulong)(sVar9 * lVar34) >> 0x10) +
                       (int)((ulong)((long)iVar27 * (long)*psVar22) >> 0x10);
              psVar22 = psVar22 + 2;
              piVar18 = piVar18 + 2;
            } while (lVar37 < (int)param_21);
          }
          *(int *)((long)param_2 + local_120 * 4 + uVar23 * 0x514 + 0x4a0) = iVar25;
          lVar37 = (long)*(int *)((long)param_2 + uVar23 * 0x514 + 0x500);
          iVar17 = *param_25;
          iVar20 = (int)((ulong)(local_100 * lVar37) >> 0x10) +
                   (iVar20 + (int)((ulong)((long)param_11[local_120] * (long)iVar25) >> 0x10)) * 2;
          iVar25 = (int)((ulong)(local_108 *
                                *(int *)((long)param_2 + (long)iVar17 * 4 + uVar23 * 0x514 + 0x400))
                        >> 0x10) + (int)((ulong)(lVar37 * local_110) >> 0x10);
          iVar8 = *(int *)(local_e0 + local_c0 * 4);
          iVar5 = *(int *)((long)param_2 + uVar23 * 0x514 + 0x508);
          iVar14 = iVar8 - ((iVar13 + local_cc + iVar20 * -4 + iVar25 * -4 >> 3) + 1 >> 1);
          iVar27 = -iVar14;
          if (-1 < iVar5) {
            iVar27 = iVar14;
          }
          if (iVar27 < -0x7bff) {
            iVar27 = -0x7c00;
          }
          if (0x77ff < iVar27) {
            iVar27 = 0x7800;
          }
          uVar28 = iVar27 - local_e8;
          uVar15 = uVar28;
          if (((int)local_f4 < 0x801) ||
             (uVar15 = uVar28 - local_12c, uVar15 != 0 && local_12c <= (int)uVar28)) {
            if ((int)uVar15 < 0x400) {
LAB_00f069e8:
              iVar14 = (int)uVar15 >> 10;
              goto LAB_00f069f4;
            }
LAB_00f06994:
            uVar28 = local_144 + (uVar15 & 0xfffffc00);
            uVar15 = uVar28 + 0x400;
            iVar31 = (int)(short)uVar28 * local_128;
            iVar32 = (int)(short)(uVar28 + 0x400) * local_128;
          }
          else {
            if ((int)uVar28 < local_150) {
              uVar15 = uVar28 + local_12c;
              if ((int)uVar15 < 0x400) goto LAB_00f069e8;
              goto LAB_00f06994;
            }
            iVar14 = (int)uVar28 >> 0x1f;
LAB_00f069f4:
            uVar28 = local_e8;
            uVar15 = local_130;
            iVar31 = local_124;
            iVar32 = local_134;
            if (iVar14 != 0) {
              uVar28 = local_14c;
              uVar15 = local_e8;
              iVar31 = local_148;
              iVar32 = local_124;
              if (iVar14 != -1) {
                uVar28 = (iVar14 << 10 | 0x50U) + local_e8;
                uVar15 = uVar28 + 0x400;
                iVar31 = ((int)(uVar28 * -0x10000) >> 0x10) * local_128;
                iVar32 = ((int)(uVar28 * -0x10000 + -0x4000000) >> 0x10) * local_128;
              }
            }
          }
          iVar14 = (int)(short)((short)iVar27 - (short)uVar28);
          iVar12 = (int)(short)((short)iVar27 - (short)uVar15);
          iVar27 = iVar31 + iVar14 * iVar14 >> 10;
          iVar14 = iVar32 + iVar12 * iVar12 >> 10;
          uVar6 = uVar15;
          iVar31 = iVar14;
          if (iVar14 <= iVar27) {
            uVar6 = uVar28;
            uVar28 = uVar15;
            iVar31 = iVar27;
            iVar27 = iVar14;
          }
          iVar14 = *(int *)((long)param_2 + uVar23 * 0x514 + 0x510);
          puVar30 = (uint *)(local_c8 + uVar23 * 0x38);
          *puVar30 = uVar28;
          puVar30[1] = iVar27 + iVar14;
          iVar27 = uVar28 * -0x10;
          if (-1 < iVar5) {
            iVar27 = uVar28 * 0x10;
          }
          iVar32 = uVar6 * -0x10;
          if (-1 < iVar5) {
            iVar32 = uVar6 * 0x10;
          }
          puVar30[6] = iVar27 + iVar33;
          puVar30[7] = uVar6;
          uVar15 = iVar27 + iVar33 + iVar13;
          uVar26 = (ulong)uVar15;
          uVar28 = iVar32 + iVar33 + iVar13;
          uVar6 = uVar15 + iVar8 * -0x10;
          uVar29 = (ulong)uVar6;
          uVar10 = uVar28 + iVar8 * -0x10;
          uVar23 = uVar23 + 1;
          puVar30[8] = iVar31 + iVar14;
          puVar30[9] = uVar28;
          uVar28 = uVar6 + iVar20 * -4;
          uVar11 = uVar10 + iVar20 * -4;
          puVar30[2] = uVar15;
          puVar30[3] = uVar28;
          piVar21 = piVar21 + 0x145;
          puVar30[10] = uVar11;
          puVar30[0xb] = uVar10;
          puVar30[4] = uVar6;
          puVar30[5] = uVar28 + iVar25 * -4;
          puVar30[0xc] = uVar11 + iVar25 * -4;
          puVar30[0xd] = iVar32 + iVar33;
        } while (uVar23 != uVar36);
        lVar37 = local_178;
      }
      iVar20 = (iVar17 + -1) % 0x28;
      iVar33 = iVar20 + 0x28;
      if (-1 < iVar20) {
        iVar33 = iVar20;
      }
      *param_25 = iVar33;
      iVar20 = 0;
      uVar15 = *(uint *)(local_c8 + 4);
      iVar33 = (iVar33 + (int)local_160) % 0x28;
      if (1 < (int)param_24) {
        uVar23 = 1;
        puVar30 = local_168;
        uVar28 = uVar15;
        do {
          uVar6 = *puVar30;
          iVar25 = (int)uVar23;
          if ((int)uVar28 <= (int)*puVar30) {
            uVar6 = uVar28;
            iVar25 = iVar20;
          }
          iVar20 = iVar25;
          uVar23 = uVar23 + 1;
          puVar30 = puVar30 + 0xe;
          uVar28 = uVar6;
        } while (uVar36 != uVar23);
      }
      lVar34 = (long)iVar33;
      if (0 < (int)param_24) {
        iVar33 = *(int *)((long)param_2 + (long)iVar33 * 4 + (long)iVar20 * 0x514 + 0x180);
        if (param_24 == 1) {
          uVar23 = 0;
LAB_00f06ce8:
          piVar18 = (int *)(local_218 + uVar23 * 0x38);
          lVar24 = uVar36 - uVar23;
          piVar21 = (int *)((long)local_210 + (lVar34 + uVar23 * 0x145) * 4);
          do {
            if (*piVar21 != iVar33) {
              piVar18[-7] = piVar18[-7] + 0x7ffffff;
              *piVar18 = *piVar18 + 0x7ffffff;
            }
            piVar21 = piVar21 + 0x145;
            lVar24 = lVar24 + -1;
            piVar18 = piVar18 + 0xe;
          } while (lVar24 != 0);
        }
        else {
          lVar24 = (long)param_2 + lVar34 * 4;
          puVar30 = local_168;
          uVar23 = local_1e0;
          do {
            while( true ) {
              iVar25 = *(int *)(lVar24 + 0x180);
              iVar13 = *(int *)(lVar24 + 0x694);
              if (iVar25 != iVar33) break;
              if (iVar13 != iVar33) goto LAB_00f06c6c;
LAB_00f06c1c:
              iVar27 = (int)uVar26;
              if (iVar25 != iVar33) goto LAB_00f06c78;
LAB_00f06c24:
              if (iVar13 != iVar33) goto LAB_00f06c88;
LAB_00f06c2c:
              if (iVar25 != iVar33) goto LAB_00f06c98;
LAB_00f06c34:
              if (iVar13 != iVar33) goto LAB_00f06ca4;
LAB_00f06c3c:
              if (iVar25 != iVar33) goto LAB_00f06cb0;
LAB_00f06c44:
              if (iVar13 != iVar33) goto LAB_00f06cc0;
LAB_00f06c4c:
              lVar24 = lVar24 + 0xa28;
              uVar23 = uVar23 - 2;
              puVar30 = puVar30 + 0x1c;
              if (uVar23 == 0) goto LAB_00f06cd8;
            }
            uVar26 = (ulong)puVar30[-0xe];
            if (iVar13 == iVar33) goto LAB_00f06c1c;
LAB_00f06c6c:
            iVar27 = (int)uVar26;
            uVar29 = (ulong)*puVar30;
            if (iVar25 == iVar33) goto LAB_00f06c24;
LAB_00f06c78:
            uVar26 = (ulong)(iVar27 + 0x7ffffffU);
            puVar30[-0xe] = iVar27 + 0x7ffffffU;
            if (iVar13 == iVar33) goto LAB_00f06c2c;
LAB_00f06c88:
            uVar15 = (int)uVar29 + 0x7ffffff;
            uVar26 = (ulong)uVar15;
            *puVar30 = uVar15;
            if (iVar25 == iVar33) goto LAB_00f06c34;
LAB_00f06c98:
            uVar26 = (ulong)puVar30[-7];
            if (iVar13 == iVar33) goto LAB_00f06c3c;
LAB_00f06ca4:
            uVar29 = (ulong)puVar30[7];
            if (iVar25 == iVar33) goto LAB_00f06c44;
LAB_00f06cb0:
            puVar30[-7] = (int)uVar26 + 0x7ffffff;
            if (iVar13 == iVar33) goto LAB_00f06c4c;
LAB_00f06cc0:
            puVar30[7] = (int)uVar29 + 0x7ffffff;
            lVar24 = lVar24 + 0xa28;
            uVar23 = uVar23 - 2;
            puVar30 = puVar30 + 0x1c;
          } while (uVar23 != 0);
LAB_00f06cd8:
          uVar23 = local_1e0;
          if (local_1e0 != uVar36) goto LAB_00f06ce8;
        }
        uVar15 = *(uint *)(local_c8 + 4);
      }
      if ((int)param_24 < 2) {
        iVar33 = 0;
        iVar25 = 0;
        if ((int)*(uint *)(local_c8 + 0x20) < (int)uVar15) goto LAB_00f06da8;
      }
      else {
        iVar25 = 0;
        iVar33 = 0;
        uVar23 = 1;
        puVar30 = local_168;
        uVar28 = *(uint *)(local_c8 + 0x20);
        do {
          uVar6 = *puVar30;
          puVar1 = puVar30 + 7;
          puVar30 = puVar30 + 0xe;
          iVar13 = (int)uVar23;
          if ((int)uVar6 <= (int)uVar15) {
            uVar6 = uVar15;
            iVar13 = iVar33;
          }
          iVar33 = iVar13;
          uVar10 = *puVar1;
          iVar13 = (int)uVar23;
          if ((int)uVar28 <= (int)*puVar1) {
            uVar10 = uVar28;
            iVar13 = iVar25;
          }
          iVar25 = iVar13;
          uVar23 = uVar23 + 1;
          uVar15 = uVar6;
          uVar28 = uVar10;
        } while (uVar36 != uVar23);
        if ((int)uVar10 < (int)uVar6) {
LAB_00f06da8:
          memcpy((void *)((long)param_2 + local_c0 * 4 + (long)iVar33 * 0x514),
                 (void *)((long)param_2 + local_c0 * 4 + (long)iVar25 * 0x514),local_c0 * -4 + 0x514
                );
          uVar38 = *(undefined8 *)(local_c8 + (long)iVar25 * 0x38 + 0x28);
          uVar40 = *(undefined8 *)(local_c8 + (long)iVar25 * 0x38 + 0x24);
          uVar39 = *(undefined8 *)(local_c8 + (long)iVar25 * 0x38 + 0x1c);
          puVar16 = (undefined8 *)(local_c8 + (long)iVar33 * 0x38);
          *(undefined8 *)((long)puVar16 + 0x14) =
               *(undefined8 *)(local_c8 + (long)iVar25 * 0x38 + 0x30);
          *(undefined8 *)((long)puVar16 + 0xc) = uVar38;
          puVar16[1] = uVar40;
          *puVar16 = uVar39;
          uVar26 = extraout_x14;
          uVar29 = extraout_x15;
        }
      }
      if ((0 < local_184) || (local_1b0 <= (long)local_c0)) {
        lVar24 = lVar34 * 4 + (long)iVar20 * 0x514;
        iVar25 = (int)local_160;
        iVar33 = (int)local_c0 - iVar25;
        *(char *)(local_200 + iVar33) =
             (char)((*(uint *)((long)param_2 + lVar24 + 0x220) >> 9) + 1 >> 1);
        uVar23 = (long)*(int *)(local_158 + lVar34 * 4) *
                 (long)*(int *)((long)param_2 + lVar24 + 0x2c0);
        iVar20 = (int)(uVar23 >> 0x10);
        uVar3 = 0x8000;
        if (-0x800081 < iVar20) {
          uVar3 = (short)((int)(uVar23 >> 0x17) + 1U >> 1);
        }
        uVar4 = 0x7fff;
        if (iVar20 < 0x7fff80) {
          uVar4 = uVar3;
        }
        *(undefined2 *)(local_1f8 + (long)iVar33 * 2) = uVar4;
        *(undefined4 *)(local_1f0 + (long)(*(int *)(local_1f0 + 0x10f0) - iVar25) * 4 + 0x500) =
             *(undefined4 *)((long)param_2 + lVar24 + 0x400);
        *(undefined4 *)(local_1e8 + (long)(*(int *)(local_1f0 + 0x10ec) - iVar25) * 4) =
             *(undefined4 *)((long)param_2 + lVar24 + 0x360);
      }
      *local_198 = CONCAT44((int)((ulong)*local_198 >> 0x20) + 1,(int)*local_198 + 1);
      if (0 < (int)param_24) {
        uVar23 = uVar36;
        puVar19 = local_1d8;
        puVar16 = local_1d0;
        do {
          uVar23 = uVar23 - 1;
          puVar19[0x48] = *puVar16;
          uVar7 = *(undefined4 *)((long)puVar16 + -4);
          *(undefined4 *)((long)puVar19 + lVar37 + -0x280) = uVar7;
          *(undefined4 *)((long)puVar19 + (long)*param_25 * 4) = uVar7;
          iVar33 = *(int *)((long)puVar16 + -0xc);
          *(int *)((long)puVar19 + (long)*param_25 * 4 + -0xa0) = iVar33;
          *(int *)((long)puVar19 + (long)*param_25 * 4 + 0xa0) = *(int *)((long)puVar16 + 0xc) << 1;
          *(undefined4 *)((long)puVar19 + (long)*param_25 * 4 + 0x140) =
               *(undefined4 *)(puVar16 + 1);
          iVar33 = *(int *)(puVar19 + 0x49) + ((iVar33 >> 9) + 1 >> 1);
          *(int *)(puVar19 + 0x49) = iVar33;
          *(int *)((long)puVar19 + (long)*param_25 * 4 + -0x140) = iVar33;
          puVar2 = puVar16 + -1;
          puVar16 = puVar16 + 7;
          *(undefined4 *)(puVar19 + 0x4a) = *(undefined4 *)puVar2;
          puVar19 = (undefined8 *)((long)puVar19 + 0x514);
        } while (uVar23 != 0);
      }
      local_c0 = local_c0 + 1;
      lVar37 = lVar37 + 4;
      *(int *)(local_158 + (long)*param_25 * 4) = local_19c;
    } while (local_c0 != local_190);
  }
  if (0 < (int)param_24) {
    do {
      puVar16 = (undefined8 *)
                ((long)param_2 +
                (-(local_220 >> 0x1f & 1) & 0xfffffffc00000000 | (local_220 & 0xffffffff) << 2));
      uVar38 = puVar16[4];
      uVar40 = puVar16[7];
      uVar39 = puVar16[6];
      uVar42 = puVar16[1];
      uVar41 = *puVar16;
      uVar44 = puVar16[3];
      uVar43 = puVar16[2];
      uVar36 = uVar36 - 1;
      param_2[5] = puVar16[5];
      param_2[4] = uVar38;
      param_2[7] = uVar40;
      param_2[6] = uVar39;
      param_2[1] = uVar42;
      *param_2 = uVar41;
      param_2[3] = uVar44;
      param_2[2] = uVar43;
      param_2 = (undefined8 *)((long)param_2 + 0x514);
    } while (uVar36 != 0);
  }
  return;
}

