// rea decompile_all
// name: FUN_01250360
// address: 0x1250360
// body: available
// range: 0x1250360-0x1250a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01250360(float *param_1,undefined8 param_2,undefined8 *param_3,int *param_4,uint param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  float *pfVar7;
  float *pfVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  ulong uVar21;
  float fVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  float fVar26;
  undefined1 auVar25 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  double dVar43;
  undefined1 auVar44 [16];
  double dVar45;
  int local_150 [4];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  float local_120;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float local_cc;
  float fStack_c8;
  float local_c4;
  undefined8 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  
  uVar33 = *param_3;
  uVar23 = param_3[1];
  auVar44 = NEON_fmov(0x3fd9000000000000,8);
  uVar34 = param_3[2];
  uVar39 = param_3[3];
  auVar27._0_8_ = (long)(int)(short)((ulong)uVar33 >> 0x20);
  auVar27._8_8_ = (long)(int)(short)((ulong)uVar33 >> 0x30);
  auVar32._0_8_ = (long)(int)(short)uVar33;
  auVar32._8_8_ = (long)(int)(short)((ulong)uVar33 >> 0x10);
  auVar35._0_8_ = (long)(int)(short)uVar23;
  auVar35._8_8_ = (long)(int)(short)((ulong)uVar23 >> 0x10);
  auVar36._0_8_ = (long)(int)(short)((ulong)uVar23 >> 0x20);
  auVar36._8_8_ = (long)(int)(short)((ulong)uVar23 >> 0x30);
  auVar24._0_8_ = (long)(int)(short)((ulong)uVar34 >> 0x20);
  auVar24._8_8_ = (long)(int)(short)((ulong)uVar34 >> 0x30);
  auVar42._0_8_ = (long)(int)(short)uVar34;
  auVar42._8_8_ = (long)(int)(short)((ulong)uVar34 >> 0x10);
  auVar31 = NEON_scvtf(auVar32,8);
  auVar27 = NEON_scvtf(auVar27,8);
  auVar32 = NEON_scvtf(auVar35,8);
  auVar41._0_8_ = (long)(int)(short)((ulong)uVar39 >> 0x20);
  auVar41._8_8_ = (long)(int)(short)((ulong)uVar39 >> 0x30);
  auVar36 = NEON_scvtf(auVar36,8);
  auVar42 = NEON_scvtf(auVar42,8);
  auVar24 = NEON_scvtf(auVar24,8);
  auVar35 = NEON_scvtf(auVar41,8);
  auVar40._0_8_ = (long)(int)(short)uVar39;
  auVar40._8_8_ = (long)(int)(short)((ulong)uVar39 >> 0x10);
  auVar41 = NEON_scvtf(auVar40,8);
  dVar43 = auVar44._0_8_;
  dVar45 = auVar44._8_8_;
  dVar9 = (double)(*param_1 + -288.41177) + dVar43 * auVar31._0_8_ * -0.3333333333333333;
  dVar10 = (double)(param_1[1] + -518.1494) + dVar45 * auVar31._8_8_ * -0.3333333333333333;
  auVar31._8_4_ = SUB84(dVar10,0);
  auVar31._0_8_ = dVar9;
  auVar31._12_4_ = (int)((ulong)dVar10 >> 0x20);
  local_100 = (float)dVar9;
  fStack_fc = (float)auVar31._8_8_;
  local_f0 = (float)((double)(param_1[4] + -1795.4188) +
                    dVar43 * auVar32._0_8_ * -0.3333333333333333);
  fStack_ec = (float)((double)(param_1[5] + -2211.5361) +
                     dVar45 * auVar32._8_8_ * -0.3333333333333333);
  local_e0 = (float)((double)((float)*(undefined8 *)(param_1 + 8) + -3417.9897) +
                    dVar43 * auVar42._0_8_ * -0.3333333333333333);
  fStack_dc = (float)((double)((float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20) + -3809.701) +
                     dVar45 * auVar42._8_8_ * -0.3333333333333333);
  fStack_f8 = (float)((double)(param_1[2] + -912.35205) +
                     dVar43 * auVar27._0_8_ * -0.3333333333333333);
  fStack_f4 = (float)((double)(param_1[3] + -1397.7437) +
                     dVar45 * auVar27._8_8_ * -0.3333333333333333);
  fStack_d0 = (float)((double)((float)*(undefined8 *)(param_1 + 0xc) + -5012.82) +
                     dVar43 * auVar41._0_8_ * -0.3333333333333333);
  local_cc = (float)((double)((float)((ulong)*(undefined8 *)(param_1 + 0xc) >> 0x20) + -5457.5215) +
                    dVar45 * auVar41._8_8_ * -0.3333333333333333);
  fStack_e8 = (float)((double)(param_1[6] + -2621.4612) +
                     dVar43 * auVar36._0_8_ * -0.3333333333333333);
  fStack_e4 = (float)((double)(param_1[7] + -3019.6802) +
                     dVar45 * auVar36._8_8_ * -0.3333333333333333);
  fStack_d8 = (float)((double)((float)*(undefined8 *)(param_1 + 10) + -4181.5474) +
                     dVar43 * auVar24._0_8_ * -0.3333333333333333);
  fStack_d4 = (float)((double)((float)((ulong)*(undefined8 *)(param_1 + 10) >> 0x20) + -4581.065) +
                     dVar45 * auVar24._8_8_ * -0.3333333333333333);
  fStack_c8 = (float)((double)((float)*(undefined8 *)(param_1 + 0xe) + -5876.145) +
                     dVar43 * auVar35._0_8_ * -0.3333333333333333);
  local_c4 = (float)((double)((float)((ulong)*(undefined8 *)(param_1 + 0xe) >> 0x20) + -1576.9065) +
                    dVar45 * auVar35._8_8_ * -0.3333333333333333);
  FUN_0124fe6c(&local_100,&DAT_0032b3a8,9,local_150);
  fVar38 = local_e0;
  fVar37 = fStack_e4;
  fVar17 = fStack_e8;
  fVar16 = fStack_ec;
  fVar15 = local_f0;
  fVar14 = fStack_f4;
  fVar13 = fStack_f8;
  fVar12 = fStack_fc;
  fVar11 = local_100;
  if ((int)param_5 < 1) {
    FUN_0124fe6c(&fStack_dc,&DAT_0032d7a8,7,local_150,param_5);
  }
  else {
    uVar21 = 0;
    fVar22 = 1e+30;
    do {
      iVar5 = local_150[uVar21];
      iVar18 = 0;
      lVar6 = (long)iVar5 * 0x24;
      auVar44._0_8_ =
           CONCAT44(fVar12 - *(float *)(&UNK_0032b3ac + lVar6),
                    fVar11 - *(float *)(&DAT_0032b3a8 + lVar6));
      auVar44._8_4_ = fVar13 - *(float *)(&UNK_0032b3b0 + lVar6);
      auVar44._12_4_ = fVar14 - *(float *)(&UNK_0032b3b4 + lVar6);
      local_130 = CONCAT44(fVar16 - (float)((ulong)*(undefined8 *)(&DAT_0032b3b8 + lVar6) >> 0x20),
                           fVar15 - (float)*(undefined8 *)(&DAT_0032b3b8 + lVar6));
      local_128 = CONCAT44(fVar37 - (float)((ulong)*(undefined8 *)(&UNK_0032b3c0 + lVar6) >> 0x20),
                           fVar17 - (float)*(undefined8 *)(&UNK_0032b3c0 + lVar6));
      local_120 = fVar38 - *(float *)(&DAT_0032b3c8 + lVar6);
      fVar26 = 1e+30;
      uStack_138 = auVar44._8_8_;
      pfVar19 = (float *)&DAT_0032f3a8;
      iVar20 = 0;
      do {
        fVar28 = *pfVar19;
        pfVar7 = pfVar19 + 1;
        pfVar1 = pfVar19 + 2;
        pfVar19 = pfVar19 + 3;
        fVar28 = (fVar11 - *(float *)(&DAT_0032b3a8 + lVar6)) - fVar28;
        fVar30 = (fVar12 - *(float *)(&UNK_0032b3ac + lVar6)) - *pfVar7;
        fVar28 = fVar28 * fVar28 + fVar30 * fVar30 +
                 (auVar44._8_4_ - *pfVar1) * (auVar44._8_4_ - *pfVar1);
        iVar3 = iVar18;
        if (fVar26 <= fVar28) {
          iVar3 = iVar20;
          fVar28 = fVar26;
        }
        fVar26 = fVar28;
        iVar18 = iVar18 + 1;
        iVar20 = iVar3;
      } while (iVar18 != 0x40);
      local_a8 = &DAT_0032f3a8 + (long)iVar3 * 3;
      local_b8 = &local_140;
      local_b0 = 3;
      local_a0 = 3;
      local_140 = auVar44._0_8_;
      FUN_01078fa4(&local_b8,&local_a8);
      iVar18 = 0;
      fVar28 = 1e+30;
      pfVar19 = (float *)&DAT_0032f6a8;
      iVar20 = 0;
      do {
        fVar30 = *pfVar19;
        pfVar7 = pfVar19 + 1;
        pfVar1 = pfVar19 + 2;
        pfVar19 = pfVar19 + 3;
        fVar30 = (uStack_138._4_4_ - fVar30) * (uStack_138._4_4_ - fVar30) +
                 ((float)local_130 - *pfVar7) * ((float)local_130 - *pfVar7) +
                 (local_130._4_4_ - *pfVar1) * (local_130._4_4_ - *pfVar1);
        iVar4 = iVar18;
        if (fVar28 <= fVar30) {
          iVar4 = iVar20;
          fVar30 = fVar28;
        }
        fVar28 = fVar30;
        iVar18 = iVar18 + 1;
        iVar20 = iVar4;
      } while (iVar18 != 0x80);
      local_a8 = &DAT_0032f6a8 + (long)iVar4 * 3;
      local_b0 = 3;
      local_a0 = 3;
      local_b8 = (undefined8 *)((ulong)&local_140 | 0xc);
      FUN_01078fa4(&local_b8,&local_a8);
      iVar18 = 0;
      fVar30 = 1e+30;
      pfVar19 = (float *)&DAT_0032fca8;
      iVar20 = 0;
      do {
        fVar29 = *pfVar19;
        pfVar7 = pfVar19 + 1;
        pfVar1 = pfVar19 + 2;
        pfVar19 = pfVar19 + 3;
        fVar29 = ((float)local_128 - fVar29) * ((float)local_128 - fVar29) +
                 (local_128._4_4_ - *pfVar7) * (local_128._4_4_ - *pfVar7) +
                 (local_120 - *pfVar1) * (local_120 - *pfVar1);
        iVar2 = iVar18;
        if (fVar30 <= fVar29) {
          iVar2 = iVar20;
          fVar29 = fVar30;
        }
        fVar30 = fVar29;
        iVar18 = iVar18 + 1;
        iVar20 = iVar2;
      } while (iVar18 != 0x80);
      local_a8 = &DAT_0032fca8 + (long)iVar2 * 3;
      local_b0 = 3;
      local_a0 = 3;
      local_b8 = &local_128;
      FUN_01078fa4(&local_b8,&local_a8);
      fVar30 = fVar26 + fVar28 + fVar30;
      if (fVar30 < fVar22) {
        *param_4 = iVar5;
        param_4[2] = (int)(short)iVar3;
        param_4[3] = (int)(short)iVar4;
        param_4[4] = (int)(short)iVar2;
        fVar22 = fVar30;
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 != param_5);
    FUN_0124fe6c(&fStack_dc,&DAT_0032d7a8,7,local_150,param_5);
    fVar17 = local_c4;
    fVar16 = fStack_c8;
    fVar15 = local_cc;
    fVar14 = fStack_d0;
    fVar13 = fStack_d4;
    fVar12 = fStack_d8;
    fVar11 = fStack_dc;
    if (0 < (int)param_5) {
      uVar21 = 0;
      fVar37 = 1e+30;
      do {
        iVar18 = 0;
        iVar5 = local_150[uVar21];
        lVar6 = (long)iVar5 * 0x1c;
        local_130 = CONCAT44(fVar16 - (float)((ulong)*(undefined8 *)(&DAT_0032d7b8 + lVar6) >> 0x20)
                             ,fVar15 - (float)*(undefined8 *)(&DAT_0032d7b8 + lVar6));
        fVar22 = fVar11 - (float)*(undefined8 *)(&DAT_0032d7a8 + lVar6);
        fVar26 = fVar12 - (float)((ulong)*(undefined8 *)(&DAT_0032d7a8 + lVar6) >> 0x20);
        auVar25._0_8_ = CONCAT44(fVar26,fVar22);
        auVar25._8_4_ = fVar13 - (float)*(undefined8 *)(&UNK_0032d7b0 + lVar6);
        auVar25._12_4_ = fVar14 - (float)((ulong)*(undefined8 *)(&UNK_0032d7b0 + lVar6) >> 0x20);
        fVar38 = 1e+30;
        pfVar19 = (float *)&DAT_003302a8;
        local_128 = CONCAT44(local_128._4_4_,fVar17 - *(float *)(&DAT_0032d7c0 + lVar6));
        uStack_138 = auVar25._8_8_;
        iVar20 = 0;
        do {
          fVar28 = *pfVar19;
          pfVar7 = pfVar19 + 1;
          pfVar1 = pfVar19 + 2;
          pfVar19 = pfVar19 + 3;
          fVar28 = fVar22 - fVar28;
          fVar30 = fVar26 - *pfVar7;
          fVar28 = fVar28 * fVar28 + fVar30 * fVar30 +
                   (auVar25._8_4_ - *pfVar1) * (auVar25._8_4_ - *pfVar1);
          iVar3 = iVar18;
          if (fVar38 <= fVar28) {
            iVar3 = iVar20;
            fVar28 = fVar38;
          }
          fVar38 = fVar28;
          iVar18 = iVar18 + 1;
          iVar20 = iVar3;
        } while (iVar18 != 0x20);
        local_a8 = &DAT_003302a8 + (long)iVar3 * 3;
        local_b0 = 3;
        local_a0 = 3;
        local_140 = auVar25._0_8_;
        local_b8 = &local_140;
        FUN_01078fa4(&local_b8,&local_a8);
        iVar18 = 0;
        fVar22 = 1e+30;
        pfVar19 = (float *)&DAT_00330428;
        iVar20 = 0;
        do {
          fVar26 = *pfVar19;
          pfVar7 = pfVar19 + 1;
          pfVar1 = pfVar19 + 2;
          pfVar8 = pfVar19 + 3;
          pfVar19 = pfVar19 + 4;
          fVar26 = (uStack_138._4_4_ - fVar26) * (uStack_138._4_4_ - fVar26) +
                   ((float)local_130 - *pfVar7) * ((float)local_130 - *pfVar7) +
                   (local_130._4_4_ - *pfVar1) * (local_130._4_4_ - *pfVar1) +
                   ((float)local_128 - *pfVar8) * ((float)local_128 - *pfVar8);
          iVar4 = iVar18;
          if (fVar22 <= fVar26) {
            iVar4 = iVar20;
            fVar26 = fVar22;
          }
          fVar22 = fVar26;
          iVar18 = iVar18 + 1;
          iVar20 = iVar4;
        } while (iVar18 != 0x20);
        local_a8 = &DAT_00330428 + (long)iVar4 * 4;
        local_b0 = 4;
        local_a0 = 4;
        local_b8 = (undefined8 *)((ulong)&local_140 | 0xc);
        FUN_01078fa4(&local_b8,&local_a8);
        if (fVar38 + fVar22 < fVar37) {
          param_4[1] = iVar5;
          param_4[5] = (int)(short)iVar3;
          param_4[6] = (int)(short)iVar4;
          fVar37 = fVar38 + fVar22;
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 != param_5);
    }
  }
  FUN_0124ed58(param_4,param_2,param_3);
  return;
}

