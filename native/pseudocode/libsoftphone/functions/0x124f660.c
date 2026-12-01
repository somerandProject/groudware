// rea decompile_all
// name: FUN_0124f660
// address: 0x124f660
// body: available
// range: 0x124f660-0x124fe6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0124f660(float *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],int *param_4,
                 uint param_5)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  int iVar22;
  long lVar23;
  float *pfVar24;
  long lVar25;
  ulong uVar26;
  int iVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  undefined1 auVar34 [16];
  short sVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar56;
  double dVar57;
  undefined1 auVar58 [16];
  double dVar59;
  int local_140 [4];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 local_120 [8];
  undefined8 local_118;
  float local_110;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float local_bc;
  float fStack_b8;
  float local_b4;
  undefined8 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  
  uVar42 = *(undefined8 *)*param_3;
  uVar28 = *(undefined8 *)(*param_3 + 8);
  auVar58 = NEON_fmov(0x3fd9000000000000,8);
  uVar43 = *(undefined8 *)param_3[1];
  uVar50 = *(undefined8 *)(param_3[1] + 8);
  auVar39._0_8_ = (long)(int)(short)((ulong)uVar42 >> 0x20);
  auVar39._8_8_ = (long)(int)(short)((ulong)uVar42 >> 0x30);
  auVar44._0_8_ = (long)(int)(short)uVar42;
  auVar44._8_8_ = (long)(int)(short)((ulong)uVar42 >> 0x10);
  auVar45._0_8_ = (long)(int)(short)uVar28;
  auVar45._8_8_ = (long)(int)(short)((ulong)uVar28 >> 0x10);
  auVar55._0_8_ = (long)(int)(short)((ulong)uVar28 >> 0x20);
  auVar55._8_8_ = (long)(int)(short)((ulong)uVar28 >> 0x30);
  auVar29._0_8_ = (long)(int)(short)((ulong)uVar43 >> 0x20);
  auVar29._8_8_ = (long)(int)(short)((ulong)uVar43 >> 0x30);
  auVar54._0_8_ = (long)(int)(short)uVar43;
  auVar54._8_8_ = (long)(int)(short)((ulong)uVar43 >> 0x10);
  auVar36 = NEON_scvtf(auVar44,8);
  auVar34 = NEON_scvtf(auVar39,8);
  auVar39 = NEON_scvtf(auVar45,8);
  auVar52._0_8_ = (long)(int)(short)((ulong)uVar50 >> 0x20);
  auVar52._8_8_ = (long)(int)(short)((ulong)uVar50 >> 0x30);
  auVar45 = NEON_scvtf(auVar55,8);
  auVar55 = NEON_scvtf(auVar54,8);
  auVar29 = NEON_scvtf(auVar29,8);
  auVar44 = NEON_scvtf(auVar52,8);
  auVar51._0_8_ = (long)(int)(short)uVar50;
  auVar51._8_8_ = (long)(int)(short)((ulong)uVar50 >> 0x10);
  auVar52 = NEON_scvtf(auVar51,8);
  dVar57 = auVar58._0_8_;
  dVar59 = auVar58._8_8_;
  dVar11 = (double)(*param_1 + -288.41177) + dVar57 * auVar36._0_8_ * -0.3333333333333333;
  dVar12 = (double)(param_1[1] + -518.1494) + dVar59 * auVar36._8_8_ * -0.3333333333333333;
  auVar36._8_4_ = SUB84(dVar12,0);
  auVar36._0_8_ = dVar11;
  auVar36._12_4_ = (int)((ulong)dVar12 >> 0x20);
  local_f0 = (float)dVar11;
  fStack_ec = (float)auVar36._8_8_;
  dVar11 = (double)((float)*(undefined8 *)(param_1 + 0xc) + -5012.82) +
           dVar57 * auVar52._0_8_ * -0.3333333333333333;
  dVar12 = (double)((float)((ulong)*(undefined8 *)(param_1 + 0xc) >> 0x20) + -5457.5215) +
           dVar59 * auVar52._8_8_ * -0.3333333333333333;
  local_e0 = (float)((double)(param_1[4] + -1795.4188) +
                    dVar57 * auVar39._0_8_ * -0.3333333333333333);
  fStack_dc = (float)((double)(float)(CONCAT26((short)((uint)(param_1[5] + -2211.5361) >> 0x10),
                                               CONCAT24(SUB42(param_1[5] + -2211.5361,0),
                                                        param_1[4] + -1795.4188)) >> 0x20) +
                     dVar59 * auVar39._8_8_ * -0.3333333333333333);
  local_d0 = (float)((double)((float)*(undefined8 *)(param_1 + 8) + -3417.9897) +
                    dVar57 * auVar55._0_8_ * -0.3333333333333333);
  fStack_cc = (float)((double)((float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20) + -3809.701) +
                     dVar59 * auVar55._8_8_ * -0.3333333333333333);
  fStack_e8 = (float)((double)(param_1[2] + -912.35205) +
                     dVar57 * auVar34._0_8_ * -0.3333333333333333);
  fStack_e4 = (float)((double)(param_1[3] + -1397.7437) +
                     dVar59 * auVar34._8_8_ * -0.3333333333333333);
  auVar34._8_4_ = SUB84(dVar12,0);
  auVar34._0_8_ = dVar11;
  auVar34._12_4_ = (int)((ulong)dVar12 >> 0x20);
  fStack_c0 = (float)dVar11;
  local_bc = (float)auVar34._8_8_;
  fStack_d8 = (float)((double)(param_1[6] + -2621.4612) +
                     dVar57 * auVar45._0_8_ * -0.3333333333333333);
  fStack_d4 = (float)((double)(float)(CONCAT26((short)((uint)(param_1[7] + -3019.6802) >> 0x10),
                                               CONCAT24(SUB42(param_1[7] + -3019.6802,0),
                                                        param_1[6] + -2621.4612)) >> 0x20) +
                     dVar59 * auVar45._8_8_ * -0.3333333333333333);
  fStack_c8 = (float)((double)((float)*(undefined8 *)(param_1 + 10) + -4181.5474) +
                     dVar57 * auVar29._0_8_ * -0.3333333333333333);
  fStack_c4 = (float)((double)((float)((ulong)*(undefined8 *)(param_1 + 10) >> 0x20) + -4581.065) +
                     dVar59 * auVar29._8_8_ * -0.3333333333333333);
  fStack_b8 = (float)((double)((float)*(undefined8 *)(param_1 + 0xe) + -5876.145) +
                     dVar57 * auVar44._0_8_ * -0.3333333333333333);
  local_b4 = (float)((double)((float)((ulong)*(undefined8 *)(param_1 + 0xe) >> 0x20) + -1576.9065) +
                    dVar59 * auVar44._8_8_ * -0.3333333333333333);
  FUN_0124fe6c(&local_f0,&DAT_0032b3a8,9,local_140);
  fVar10 = local_d0;
  fVar48 = fStack_d4;
  fVar15 = fStack_d8;
  fVar14 = fStack_dc;
  fVar13 = local_e0;
  fVar56 = fStack_e4;
  fVar49 = fStack_e8;
  fVar38 = fStack_ec;
  fVar33 = local_f0;
  if ((int)param_5 < 1) {
    FUN_0124fe6c(&fStack_cc,&DAT_0032d7a8,7,local_140,param_5);
  }
  else {
    uVar26 = 0;
    fVar46 = 1e+30;
    do {
      iVar6 = local_140[uVar26];
      iVar22 = 0;
      lVar23 = (long)iVar6 * 0x24;
      auVar58._0_8_ =
           CONCAT44(fVar38 - *(float *)(&UNK_0032b3ac + lVar23),
                    fVar33 - *(float *)(&DAT_0032b3a8 + lVar23));
      auVar58._8_4_ = fVar49 - *(float *)(&UNK_0032b3b0 + lVar23);
      auVar58._12_4_ = fVar56 - *(float *)(&UNK_0032b3b4 + lVar23);
      local_110 = fVar10 - *(float *)(&DAT_0032b3c8 + lVar23);
      fVar47 = 1e+30;
      pfVar24 = (float *)&DAT_003308c0;
      uStack_128 = auVar58._8_8_;
      local_118 = CONCAT26((short)((uint)(fVar48 - *(float *)(&UNK_0032b3c4 + lVar23)) >> 0x10),
                           CONCAT24(SUB42(fVar48 - *(float *)(&UNK_0032b3c4 + lVar23),0),
                                    fVar15 - *(float *)(&UNK_0032b3c0 + lVar23)));
      local_120 = (undefined1  [8])
                  CONCAT26((short)((uint)(fVar14 - *(float *)(&DAT_0032b3bc + lVar23)) >> 0x10),
                           CONCAT24(SUB42(fVar14 - *(float *)(&DAT_0032b3bc + lVar23),0),
                                    fVar13 - *(float *)(&DAT_0032b3b8 + lVar23)));
      iVar27 = 0;
      do {
        fVar37 = (fVar33 - *(float *)(&DAT_0032b3a8 + lVar23)) - *pfVar24;
        fVar40 = (fVar38 - *(float *)(&UNK_0032b3ac + lVar23)) - pfVar24[1];
        pfVar2 = pfVar24 + 2;
        pfVar8 = pfVar24 + 3;
        pfVar1 = pfVar24 + 4;
        pfVar24 = pfVar24 + 5;
        fVar41 = (fVar13 - *(float *)(&DAT_0032b3b8 + lVar23)) - *pfVar1;
        fVar37 = fVar37 * fVar37 + fVar40 * fVar40 +
                 (auVar58._8_4_ - *pfVar2) * (auVar58._8_4_ - *pfVar2) +
                 (auVar58._12_4_ - *pfVar8) * (auVar58._12_4_ - *pfVar8) + fVar41 * fVar41;
        iVar4 = iVar22;
        if (fVar47 <= fVar37) {
          iVar4 = iVar27;
          fVar37 = fVar47;
        }
        fVar47 = fVar37;
        iVar22 = iVar22 + 1;
        iVar27 = iVar4;
      } while (iVar22 != 0x80);
      local_98 = &DAT_003308c0 + (long)iVar4 * 5;
      local_a8 = &local_130;
      local_a0 = 5;
      local_90 = 5;
      local_130 = auVar58._0_8_;
      FUN_01078fa4(&local_a8,&local_98);
      iVar22 = 0;
      fVar37 = 1e+30;
      pfVar24 = (float *)&DAT_003312c0;
      iVar27 = 0;
      do {
        fVar40 = *pfVar24;
        pfVar2 = pfVar24 + 1;
        pfVar1 = pfVar24 + 2;
        pfVar8 = pfVar24 + 3;
        pfVar24 = pfVar24 + 4;
        fVar40 = ((float)local_120._4_4_ - fVar40) * ((float)local_120._4_4_ - fVar40) +
                 ((float)local_118 - *pfVar2) * ((float)local_118 - *pfVar2) +
                 (local_118._4_4_ - *pfVar1) * (local_118._4_4_ - *pfVar1) +
                 (local_110 - *pfVar8) * (local_110 - *pfVar8);
        iVar3 = iVar22;
        if (fVar37 <= fVar40) {
          iVar3 = iVar27;
          fVar40 = fVar37;
        }
        fVar37 = fVar40;
        iVar22 = iVar22 + 1;
        iVar27 = iVar3;
      } while (iVar22 != 0x80);
      local_98 = &DAT_003312c0 + (long)iVar3 * 4;
      local_a0 = 4;
      local_90 = 4;
      local_a8 = (undefined8 *)(local_120 + 4);
      FUN_01078fa4(&local_a8,&local_98);
      if (fVar47 + fVar37 < fVar46) {
        *param_4 = iVar6;
        param_4[2] = (int)(short)iVar4;
        param_4[3] = (int)(short)iVar3;
        fVar46 = fVar47 + fVar37;
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 != param_5);
    FUN_0124fe6c(&fStack_cc,&DAT_0032d7a8,7,local_140,param_5);
    fVar15 = local_b4;
    fVar14 = fStack_b8;
    fVar13 = local_bc;
    fVar56 = fStack_c0;
    fVar49 = fStack_c4;
    fVar38 = fStack_c8;
    fVar33 = fStack_cc;
    if (0 < (int)param_5) {
      uVar26 = 0;
      fVar48 = 1e+30;
      do {
        iVar22 = 0;
        iVar6 = local_140[uVar26];
        lVar23 = (long)iVar6 * 0x1c;
        auVar30._0_8_ =
             CONCAT44(fVar38 - *(float *)(&UNK_0032d7ac + lVar23),
                      fVar33 - *(float *)(&DAT_0032d7a8 + lVar23));
        auVar30._8_4_ = fVar49 - *(float *)(&UNK_0032d7b0 + lVar23);
        auVar30._12_4_ = fVar56 - *(float *)(&UNK_0032d7b4 + lVar23);
        fVar10 = fVar13 - (float)*(undefined8 *)(&DAT_0032d7b8 + lVar23);
        fVar46 = fVar14 - (float)((ulong)*(undefined8 *)(&DAT_0032d7b8 + lVar23) >> 0x20);
        fVar47 = 1e+30;
        pfVar24 = (float *)&DAT_00331ac0;
        uStack_128 = auVar30._8_8_;
        local_120 = (undefined1  [8])
                    CONCAT26((short)((uint)fVar46 >> 0x10),CONCAT24(SUB42(fVar46,0),fVar10));
        local_118 = CONCAT44(local_118._4_4_,fVar15 - *(float *)(&DAT_0032d7c0 + lVar23));
        iVar27 = 0;
        do {
          fVar37 = (fVar33 - *(float *)(&DAT_0032d7a8 + lVar23)) - *pfVar24;
          fVar40 = (fVar38 - *(float *)(&UNK_0032d7ac + lVar23)) - pfVar24[1];
          pfVar2 = pfVar24 + 2;
          pfVar8 = pfVar24 + 3;
          pfVar9 = pfVar24 + 5;
          fVar53 = fVar10 - pfVar24[4];
          pfVar1 = pfVar24 + 6;
          pfVar24 = pfVar24 + 7;
          fVar41 = (fVar15 - *(float *)(&DAT_0032d7c0 + lVar23)) - *pfVar1;
          fVar37 = fVar37 * fVar37 + fVar40 * fVar40 +
                   (auVar30._8_4_ - *pfVar2) * (auVar30._8_4_ - *pfVar2) +
                   (auVar30._12_4_ - *pfVar8) * (auVar30._12_4_ - *pfVar8) + fVar53 * fVar53 +
                   (fVar46 - *pfVar9) * (fVar46 - *pfVar9) + fVar41 * fVar41;
          iVar4 = iVar22;
          if (fVar47 <= fVar37) {
            iVar4 = iVar27;
            fVar37 = fVar47;
          }
          fVar47 = fVar37;
          iVar22 = iVar22 + 1;
          iVar27 = iVar4;
        } while (iVar22 != 0x40);
        local_98 = &DAT_00331ac0 + (long)iVar4 * 7;
        local_a0 = 7;
        local_90 = 7;
        local_130 = auVar30._0_8_;
        local_a8 = &local_130;
        FUN_01078fa4(&local_a8,&local_98);
        if (fVar47 < fVar48) {
          param_4[1] = iVar6;
          param_4[4] = (int)(short)iVar4;
          fVar48 = fVar47;
        }
        uVar26 = uVar26 + 1;
      } while (uVar26 != param_5);
    }
  }
  lVar25 = (long)param_4[2];
  lVar23 = (long)*param_4 * 0x24;
  fVar33 = *(float *)(&DAT_0032b3a8 + lVar23);
  fVar38 = *(float *)(&UNK_0032b3ac + lVar23);
  fVar49 = *(float *)(&UNK_0032b3b0 + lVar23);
  fVar56 = *(float *)(&UNK_0032b3b4 + lVar23);
  fVar13 = (float)(&DAT_003308c0)[lVar25 * 5];
  fVar14 = (float)(&DAT_003308c4)[lVar25 * 5];
  fVar15 = (float)(&DAT_003308c8)[lVar25 * 5];
  fVar48 = (float)(&DAT_003308cc)[lVar25 * 5];
  uVar42 = *(undefined8 *)(&UNK_0032b3c4 + lVar23);
  uVar28 = *(undefined8 *)(&DAT_0032b3bc + lVar23);
  lVar7 = (long)param_4[1] * 0x1c;
  *(short *)(*param_2 + 8) =
       (short)(int)((float)(&DAT_003308d0)[lVar25 * 5] * 2.56 + 0.5) +
       (short)(int)(*(float *)(&DAT_0032b3b8 + lVar23) * 2.56 + 0.5);
  *(ulong *)*param_2 =
       CONCAT26((short)(int)(fVar48 * 2.56 + 0.5) + (short)(int)(fVar56 * 2.56 + 0.5),
                CONCAT24((short)(int)(fVar15 * 2.56 + 0.5) + (short)(int)(fVar49 * 2.56 + 0.5),
                         CONCAT22((short)(int)(fVar14 * 2.56 + 0.5) +
                                  (short)(int)(fVar38 * 2.56 + 0.5),
                                  (short)(int)(fVar13 * 2.56 + 0.5) +
                                  (short)(int)(fVar33 * 2.56 + 0.5))));
  lVar23 = (long)param_4[3];
  lVar25 = (long)param_4[4];
  fVar49 = *(float *)(&DAT_0032d7bc + lVar7);
  fVar56 = *(float *)(&DAT_0032d7c0 + lVar7);
  fVar38 = (float)(&DAT_00331ad4)[lVar25 * 7];
  fVar33 = (float)(&DAT_00331ad8)[lVar25 * 7];
  uVar26 = (ulong)CONCAT24((short)(int)((float)(&DAT_003312c4)[lVar23 * 4] * 2.56 + 0.5),
                           (int)((float)(&DAT_003312c0)[lVar23 * 4] * 2.56 + 0.5)) &
           0xffffffff0000ffff;
  auVar31._0_8_ =
       CONCAT26((short)(int)((float)(&DAT_003312cc)[lVar23 * 4] * 2.56 + 0.5) +
                (short)(int)((float)((ulong)uVar42 >> 0x20) * 2.56 + 0.5),
                CONCAT24((short)(int)((float)(&DAT_003312c8)[lVar23 * 4] * 2.56 + 0.5) +
                         (short)(int)((float)uVar42 * 2.56 + 0.5),
                         CONCAT22((short)(uVar26 >> 0x20) +
                                  (short)(int)((float)((ulong)uVar28 >> 0x20) * 2.56 + 0.5),
                                  (short)uVar26 + (short)(int)((float)uVar28 * 2.56 + 0.5))));
  auVar31._8_2_ =
       (short)(int)((float)*(undefined8 *)(&DAT_00331ac0 + lVar25 * 7) * 2.56 + 0.5) +
       (short)(int)(*(float *)(&DAT_0032d7a8 + lVar7) * 2.56 + 0.5);
  auVar31._10_2_ =
       (short)(int)((float)((ulong)*(undefined8 *)(&DAT_00331ac0 + lVar25 * 7) >> 0x20) * 2.56 + 0.5
                   ) + (short)(int)(*(float *)(&UNK_0032d7ac + lVar7) * 2.56 + 0.5);
  auVar31._12_2_ =
       (short)(int)((float)*(undefined8 *)(&DAT_00331ac8 + lVar25 * 7) * 2.56 + 0.5) +
       (short)(int)(*(float *)(&UNK_0032d7b0 + lVar7) * 2.56 + 0.5);
  auVar31._14_2_ =
       (short)(int)((float)((ulong)*(undefined8 *)(&DAT_00331ac8 + lVar25 * 7) >> 0x20) * 2.56 + 0.5
                   ) + (short)(int)(*(float *)(&UNK_0032d7b4 + lVar7) * 2.56 + 0.5);
  *(short *)(param_2[1] + 10) =
       (short)(int)((float)(&DAT_00331ad0)[lVar25 * 7] * 2.56 + 0.5) +
       (short)(int)(*(float *)(&DAT_0032d7b8 + lVar7) * 2.56 + 0.5);
  *(short *)(param_2[1] + 0xc) =
       (short)(int)(fVar38 * 2.56 + 0.5) + (short)(int)(fVar49 * 2.56 + 0.5);
  *(short *)(param_2[1] + 0xe) =
       (short)(int)(fVar33 * 2.56 + 0.5) + (short)(int)(fVar56 * 2.56 + 0.5);
  *(long *)(param_2[1] + 2) = auVar31._8_8_;
  *(undefined8 *)(*param_2 + 10) = auVar31._0_8_;
  if ((param_2 < param_3 + 2) && (param_3 < param_2 + 2)) {
    lVar23 = 0;
    do {
      sVar5 = *(short *)(*param_2 + lVar23);
      sVar35 = *(short *)((long)&DAT_002d125c + lVar23) + sVar5;
      *(short *)(*param_2 + lVar23) = sVar35;
      *(short *)(*param_2 + lVar23) =
           sVar35 + (short)((uint)(*(short *)(*param_3 + lVar23) * 0x2aab) >> 0xf);
      *(short *)(*param_3 + lVar23) = sVar5;
      lVar23 = lVar23 + 2;
    } while (lVar23 != 0x20);
  }
  else {
    auVar34 = *param_3;
    auVar36 = NEON_ext(auVar34,auVar34,8,1);
    sVar35 = *(short *)*param_2;
    sVar5 = *(short *)(*param_2 + 2);
    sVar16 = *(short *)(*param_2 + 4);
    sVar17 = *(short *)(*param_2 + 6);
    sVar18 = *(short *)(*param_2 + 8);
    sVar19 = *(short *)(*param_2 + 10);
    sVar20 = *(short *)(*param_2 + 0xc);
    sVar21 = *(short *)(*param_2 + 0xe);
    *(short *)(*param_2 + 8) = sVar18 + (short)((uint)(auVar36._0_2_ * 0x2aab) >> 0xf) + 0x11f4;
    *(short *)(*param_2 + 10) = sVar19 + (short)((uint)(auVar36._2_2_ * 0x2aab) >> 0xf) + 0x161e;
    *(short *)(*param_2 + 0xc) = sVar20 + (short)((uint)(auVar36._4_2_ * 0x2aab) >> 0xf) + 0x1a37;
    *(short *)(*param_2 + 0xe) = sVar21 + (short)((uint)(auVar36._6_2_ * 0x2aab) >> 0xf) + 0x1e32;
    *(short *)*param_2 = sVar35 + (short)((uint)(auVar34._0_2_ * 0x2aab) >> 0xf) + 0x2e2;
    *(short *)(*param_2 + 2) = sVar5 + (short)((uint)(auVar34._2_2_ * 0x2aab) >> 0xf) + 0x52e;
    *(short *)(*param_2 + 4) = sVar16 + (short)((uint)(auVar34._4_2_ * 0x2aab) >> 0xf) + 0x920;
    *(short *)(*param_2 + 6) = sVar17 + (short)((uint)(auVar34._6_2_ * 0x2aab) >> 0xf) + 0xdfa;
    auVar34 = param_3[1];
    *(short *)(*param_3 + 8) = sVar18;
    *(short *)(*param_3 + 10) = sVar19;
    *(short *)(*param_3 + 0xc) = sVar20;
    *(short *)(*param_3 + 0xe) = sVar21;
    *(short *)*param_3 = sVar35;
    *(short *)(*param_3 + 2) = sVar5;
    *(short *)(*param_3 + 4) = sVar16;
    *(short *)(*param_3 + 6) = sVar17;
    auVar36 = NEON_ext(auVar34,auVar34,8,1);
    sVar35 = auVar36._6_2_;
    uVar42 = *(undefined8 *)(param_2[1] + 8);
    uVar28 = *(undefined8 *)param_2[1];
    auVar32._0_8_ =
         CONCAT26((short)((ulong)uVar28 >> 0x30) + (short)((uint)(auVar34._6_2_ * 0x2aab) >> 0xf) +
                  0x2dd0,CONCAT24((short)((ulong)uVar28 >> 0x20) +
                                  (short)((uint)(auVar34._4_2_ * 0x2aab) >> 0xf) + 0x29d1,
                                  CONCAT22((short)((ulong)uVar28 >> 0x10) +
                                           (short)((uint)(auVar34._2_2_ * 0x2aab) >> 0xf) + 0x2619,
                                           (short)uVar28 +
                                           (short)((uint)(auVar34._0_2_ * 0x2aab) >> 0xf) + 0x222e))
                 );
    auVar32._8_2_ = (short)uVar42 + (short)((uint)(auVar36._0_2_ * 0x2aab) >> 0xf) + 0x3221;
    auVar32._10_2_ =
         (short)((ulong)uVar42 >> 0x10) + (short)((uint)(auVar36._2_2_ * 0x2aab) >> 0xf) + 0x3693;
    auVar32._12_2_ =
         (short)((ulong)uVar42 >> 0x20) + (short)((uint)(auVar36._4_2_ * 0x2aab) >> 0xf) + 0x3ac3;
    auVar32._14_2_ =
         (short)((ulong)uVar42 >> 0x30) +
         (short)(CONCAT22(sVar35 / 6 + (sVar35 >> 0xf),sVar35 * 0x2aab) >> 0xf) + 0xfc5;
    *(long *)(param_2[1] + 8) = auVar32._8_8_;
    *(undefined8 *)param_2[1] = auVar32._0_8_;
    *(undefined8 *)(param_3[1] + 8) = uVar42;
    *(undefined8 *)param_3[1] = uVar28;
  }
  FUN_0124ef80(param_2);
  return;
}

