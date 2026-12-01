// rea decompile_all
// name: FUN_002f98a8
// address: 0x2f98a8
// body: available
// range: 0x2f98a8-0x2fa23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f98a8(undefined1 (*param_1) [16],ulong param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  int *piVar16;
  undefined1 (*pauVar17) [16];
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  float fVar22;
  ulong uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 uVar28;
  undefined8 uVar29;
  ulong uVar30;
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 *local_b0;
  long lStack_a8;
  undefined8 **local_98;
  undefined1 *puStack_90;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined8 *apuStack_78 [2];
  long local_68;
  undefined1 auStack_60 [8];
  undefined1 (*local_58) [16];
  long local_48;
  undefined1 auStack_38 [8];
  
  local_80 = (undefined1 *)&local_b0;
  uVar9 = (uint)param_2;
  switch(param_3) {
  case 1:
    if (0 < (int)uVar9) {
      if (uVar9 < 8) {
        uVar13 = 0;
      }
      else {
        uVar13 = param_2 & 0xfffffff8;
        pauVar17 = param_1 + 1;
        puVar15 = param_4 + 2;
        uVar12 = uVar13;
        do {
          pauVar1 = pauVar17 + -1;
          auVar24 = *pauVar17;
          pauVar17 = pauVar17 + 2;
          uVar12 = uVar12 - 8;
          auVar31 = NEON_fmaxnm(*pauVar1,ZEXT816(0),4);
          auVar24 = NEON_fmaxnm(auVar24,ZEXT816(0),4);
          puVar15[-1] = auVar31._8_8_;
          puVar15[-2] = auVar31._0_8_;
          puVar15[1] = auVar24._8_8_;
          *puVar15 = auVar24._0_8_;
          puVar15 = puVar15 + 4;
        } while (uVar12 != 0);
        if (uVar13 == (param_2 & 0xffffffff)) {
          return;
        }
      }
      lVar11 = (param_2 & 0xffffffff) - uVar13;
      pfVar8 = (float *)((long)param_4 + uVar13 * 4);
      pfVar10 = (float *)(*param_1 + uVar13 * 4);
      do {
        fVar22 = *pfVar10;
        lVar11 = lVar11 + -1;
        if (fVar22 <= 0.0) {
          fVar22 = 0.0;
        }
        *pfVar8 = fVar22;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      } while (lVar11 != 0);
    }
    break;
  case 2:
    if (0 < (int)uVar9) {
      if (uVar9 < 4) {
        uVar13 = 0;
      }
      else {
        uVar13 = param_2 & 0xfffffffc;
        puVar15 = (undefined8 *)(*param_1 + 8);
        puVar18 = param_4 + 1;
        uVar5 = NEON_fmov(0x3f800000,4);
        uVar29 = NEON_fmov(0xbf800000,4);
        uVar12 = uVar13;
        do {
          pauVar17 = (undefined1 (*) [16])(puVar15 + -1);
          uVar33 = *puVar15;
          puVar15 = puVar15 + 2;
          uVar12 = uVar12 - 4;
          uVar32 = NEON_fmin(*(undefined8 *)*pauVar17,uVar5,4);
          uVar33 = NEON_fmin(uVar33,uVar5,4);
          uVar32 = NEON_fmaxnm(uVar32,uVar29,4);
          uVar33 = NEON_fmaxnm(uVar33,uVar29,4);
          puVar18[-1] = uVar32;
          *puVar18 = uVar33;
          puVar18 = puVar18 + 2;
        } while (uVar12 != 0);
        if (uVar13 == (param_2 & 0xffffffff)) {
          return;
        }
      }
      lVar11 = (param_2 & 0xffffffff) - uVar13;
      pfVar8 = (float *)((long)param_4 + uVar13 * 4);
      pfVar10 = (float *)(*param_1 + uVar13 * 4);
      do {
        fVar22 = *pfVar10;
        lVar11 = lVar11 + -1;
        if (1.0 < fVar22) {
          fVar22 = 1.0;
        }
        if (fVar22 <= -1.0) {
          fVar22 = -1.0;
        }
        *pfVar8 = fVar22;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      } while (lVar11 != 0);
    }
    break;
  case 3:
    if (0 < (int)uVar9) {
      if (uVar9 < 4) {
        uVar13 = 0;
      }
      else {
        uVar13 = param_2 & 0xfffffffc;
        puVar15 = (undefined8 *)(*param_1 + 8);
        puVar18 = param_4 + 1;
        uVar5 = NEON_fmov(0x40c00000,4);
        uVar12 = uVar13;
        do {
          pauVar17 = (undefined1 (*) [16])(puVar15 + -1);
          uVar32 = *puVar15;
          puVar15 = puVar15 + 2;
          uVar12 = uVar12 - 4;
          uVar29 = NEON_fmin(*(undefined8 *)*pauVar17,uVar5,4);
          uVar32 = NEON_fmin(uVar32,uVar5,4);
          uVar29 = NEON_fmaxnm(uVar29,0,4);
          uVar32 = NEON_fmaxnm(uVar32,0,4);
          puVar18[-1] = uVar29;
          *puVar18 = uVar32;
          puVar18 = puVar18 + 2;
        } while (uVar12 != 0);
        if (uVar13 == (param_2 & 0xffffffff)) {
          return;
        }
      }
      lVar11 = (param_2 & 0xffffffff) - uVar13;
      pfVar8 = (float *)((long)param_4 + uVar13 * 4);
      pfVar10 = (float *)(*param_1 + uVar13 * 4);
      do {
        fVar22 = *pfVar10;
        lVar11 = lVar11 + -1;
        if (6.0 < fVar22) {
          fVar22 = 6.0;
        }
        if (fVar22 <= 0.0) {
          fVar22 = 0.0;
        }
        *pfVar8 = fVar22;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      } while (lVar11 != 0);
    }
    break;
  case 4:
    uVar13 = (ulong)(int)uVar9;
    uVar12 = uVar13;
    if ((((ulong)param_4 & 3) == 0) &&
       (uVar12 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar13 <= (long)uVar12)) {
      uVar12 = uVar13;
    }
    uVar30 = uVar13 - uVar12;
    uVar23 = uVar30 + 3;
    if (-1 < (long)uVar30) {
      uVar23 = uVar30;
    }
    if (0 < (long)uVar12) {
      if (uVar12 < 4) {
        uVar19 = 0;
      }
      else {
        auVar25._8_4_ = 0xc0fcf84f;
        auVar25._0_8_ = 0xc0fcf84fc0fcf84f;
        auVar25._12_4_ = 0xc0fcf84f;
        uVar19 = uVar12 & 0xfffffffffffffffc;
        uVar20 = uVar19;
        pauVar17 = param_1;
        puVar15 = param_4;
        do {
          auVar24 = *pauVar17;
          uVar20 = uVar20 - 4;
          auVar4._8_4_ = 0x40fcf84f;
          auVar4._0_8_ = 0x40fcf84f40fcf84f;
          auVar4._12_4_ = 0x40fcf84f;
          auVar31 = NEON_fmin(auVar24,auVar4,4);
          auVar31 = NEON_fmax(auVar31,auVar25,4);
          fVar22 = auVar31._0_4_;
          fVar41 = fVar22 * fVar22;
          fVar35 = auVar31._4_4_;
          fVar42 = fVar35 * fVar35;
          fVar34 = auVar31._8_4_;
          fVar43 = fVar34 * fVar34;
          fVar40 = auVar31._12_4_;
          fVar44 = fVar40 * fVar40;
          auVar36._0_4_ = -(uint)((float)-(uint)(ABS(auVar24._0_4_) < 0.0004) == 0.0);
          auVar36._4_4_ = -(uint)((float)-(uint)(ABS(auVar24._4_4_) < 0.0004) == 0.0);
          auVar36._8_4_ = -(uint)((float)-(uint)(ABS(auVar24._8_4_) < 0.0004) == 0.0);
          auVar36._12_4_ = -(uint)((float)-(uint)(ABS(auVar24._12_4_) < 0.0004) == 0.0);
          auVar7._4_4_ = (fVar35 * (fVar42 * (fVar42 * (fVar42 * (fVar42 * (fVar42 * (fVar42 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                                   + 0.0048935246)) /
                         (fVar42 * (fVar42 * (fVar42 * 1.1982584e-06 + 0.00011853471) + 0.0022684347
                                   ) + 0.004893525);
          auVar7._0_4_ = (fVar22 * (fVar41 * (fVar41 * (fVar41 * (fVar41 * (fVar41 * (fVar41 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                                   + 0.0048935246)) /
                         (fVar41 * (fVar41 * (fVar41 * 1.1982584e-06 + 0.00011853471) + 0.0022684347
                                   ) + 0.004893525);
          auVar7._8_4_ = (fVar34 * (fVar43 * (fVar43 * (fVar43 * (fVar43 * (fVar43 * (fVar43 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                                   + 0.0048935246)) /
                         (fVar43 * (fVar43 * (fVar43 * 1.1982584e-06 + 0.00011853471) + 0.0022684347
                                   ) + 0.004893525);
          auVar7._12_4_ =
               (fVar40 * (fVar44 * (fVar44 * (fVar44 * (fVar44 * (fVar44 * (fVar44 * -2.7607684e-16
                                                                           + 2.000188e-13) +
                                                                 -8.604672e-11) + 5.1222973e-08) +
                                             1.48572235e-05) + 0.00063726195) + 0.0048935246)) /
               (fVar44 * (fVar44 * (fVar44 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) +
               0.004893525);
          auVar31 = auVar31 ^ (auVar31 ^ auVar7) & auVar36;
          puVar15[1] = auVar31._8_8_;
          *puVar15 = auVar31._0_8_;
          pauVar17 = pauVar17 + 1;
          puVar15 = puVar15 + 2;
        } while (uVar20 != 0);
        if (uVar12 == uVar19) goto LAB_002f9dcc;
      }
      lVar11 = uVar12 - uVar19;
      pfVar8 = (float *)(*param_1 + uVar19 * 4);
      pfVar10 = (float *)((long)param_4 + uVar19 * 4);
      do {
        fVar22 = *pfVar8;
        fVar35 = ABS(fVar22);
        if (7.905311 < fVar22) {
          fVar22 = 7.905311;
        }
        if (fVar22 <= -7.905311) {
          fVar22 = -7.905311;
        }
        fVar34 = -NAN;
        if (0.0004 <= fVar35) {
          fVar34 = 0.0;
        }
        fVar35 = fVar22 * fVar22;
        fVar35 = (fVar22 * (fVar35 * (fVar35 * (fVar35 * (fVar35 * (fVar35 * (fVar35 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                           + 0.0048935246)) /
                 (fVar35 * (fVar35 * (fVar35 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) +
                 0.004893525);
        if (fVar34 != 0.0) {
          fVar35 = fVar22;
        }
        lVar11 = lVar11 + -1;
        *pfVar10 = fVar35;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      } while (lVar11 != 0);
    }
LAB_002f9dcc:
    lVar11 = (uVar23 & 0xfffffffffffffffc) + uVar12;
    if (3 < (long)uVar30) {
      auVar26._8_4_ = 0xc0fcf84f;
      auVar26._0_8_ = 0xc0fcf84fc0fcf84f;
      auVar26._12_4_ = 0xc0fcf84f;
      pauVar17 = (undefined1 (*) [16])(*param_1 + uVar12 * 4);
      puVar15 = (undefined8 *)((long)param_4 + uVar12 * 4);
      uVar20 = uVar12;
      do {
        auVar24 = *pauVar17;
        auVar2._8_4_ = 0x40fcf84f;
        auVar2._0_8_ = 0x40fcf84f40fcf84f;
        auVar2._12_4_ = 0x40fcf84f;
        auVar31 = NEON_fmin(auVar24,auVar2,4);
        auVar31 = NEON_fmax(auVar31,auVar26,4);
        fVar22 = auVar31._0_4_;
        fVar41 = fVar22 * fVar22;
        fVar35 = auVar31._4_4_;
        fVar42 = fVar35 * fVar35;
        fVar34 = auVar31._8_4_;
        fVar43 = fVar34 * fVar34;
        fVar40 = auVar31._12_4_;
        fVar44 = fVar40 * fVar40;
        auVar37._0_4_ = -(uint)(ABS(auVar24._0_4_) < 0.0004);
        auVar37._4_4_ = -(uint)(ABS(auVar24._4_4_) < 0.0004);
        auVar37._8_4_ = -(uint)(ABS(auVar24._8_4_) < 0.0004);
        auVar37._12_4_ = -(uint)(ABS(auVar24._12_4_) < 0.0004);
        auVar38._0_4_ =
             (fVar22 * ((((((fVar41 * -2.7607684e-16 + 2.000188e-13) * fVar41 + -8.604672e-11) *
                           fVar41 + 5.1222973e-08) * fVar41 + 1.48572235e-05) * fVar41 +
                        0.00063726195) * fVar41 + 0.0048935246)) /
             (((fVar41 * 1.1982584e-06 + 0.00011853471) * fVar41 + 0.0022684347) * fVar41 +
             0.004893525);
        auVar38._4_4_ =
             (fVar35 * ((((((fVar42 * -2.7607684e-16 + 2.000188e-13) * fVar42 + -8.604672e-11) *
                           fVar42 + 5.1222973e-08) * fVar42 + 1.48572235e-05) * fVar42 +
                        0.00063726195) * fVar42 + 0.0048935246)) /
             (((fVar42 * 1.1982584e-06 + 0.00011853471) * fVar42 + 0.0022684347) * fVar42 +
             0.004893525);
        auVar38._8_4_ =
             (fVar34 * ((((((fVar43 * -2.7607684e-16 + 2.000188e-13) * fVar43 + -8.604672e-11) *
                           fVar43 + 5.1222973e-08) * fVar43 + 1.48572235e-05) * fVar43 +
                        0.00063726195) * fVar43 + 0.0048935246)) /
             (((fVar43 * 1.1982584e-06 + 0.00011853471) * fVar43 + 0.0022684347) * fVar43 +
             0.004893525);
        auVar38._12_4_ =
             (fVar40 * ((((((fVar44 * -2.7607684e-16 + 2.000188e-13) * fVar44 + -8.604672e-11) *
                           fVar44 + 5.1222973e-08) * fVar44 + 1.48572235e-05) * fVar44 +
                        0.00063726195) * fVar44 + 0.0048935246)) /
             (((fVar44 * 1.1982584e-06 + 0.00011853471) * fVar44 + 0.0022684347) * fVar44 +
             0.004893525);
        uVar20 = uVar20 + 4;
        auVar38 = auVar38 ^ (auVar38 ^ auVar31) & auVar37;
        puVar15[1] = auVar38._8_8_;
        *puVar15 = auVar38._0_8_;
        pauVar17 = pauVar17 + 1;
        puVar15 = puVar15 + 2;
      } while ((long)uVar20 < lVar11);
    }
    if (lVar11 < (long)uVar13) {
      uVar30 = (long)uVar30 % 4;
      if (3 < uVar30) {
        auVar27._8_4_ = 0xc0fcf84f;
        auVar27._0_8_ = 0xc0fcf84fc0fcf84f;
        auVar27._12_4_ = 0xc0fcf84f;
        uVar20 = uVar30 & 0xfffffffffffffffc;
        lVar21 = (uVar12 + (uVar23 & 0xfffffffffffffffc)) * 4;
        lVar11 = lVar11 + uVar20;
        puVar15 = (undefined8 *)((long)param_4 + lVar21);
        pauVar17 = (undefined1 (*) [16])(*param_1 + lVar21);
        uVar12 = uVar20;
        do {
          auVar24 = *pauVar17;
          uVar12 = uVar12 - 4;
          auVar3._8_4_ = 0x40fcf84f;
          auVar3._0_8_ = 0x40fcf84f40fcf84f;
          auVar3._12_4_ = 0x40fcf84f;
          auVar31 = NEON_fmin(auVar24,auVar3,4);
          auVar31 = NEON_fmax(auVar31,auVar27,4);
          fVar22 = auVar31._0_4_;
          fVar41 = fVar22 * fVar22;
          fVar35 = auVar31._4_4_;
          fVar42 = fVar35 * fVar35;
          fVar34 = auVar31._8_4_;
          fVar43 = fVar34 * fVar34;
          fVar40 = auVar31._12_4_;
          fVar44 = fVar40 * fVar40;
          auVar39._0_4_ = -(uint)((float)-(uint)(ABS(auVar24._0_4_) < 0.0004) == 0.0);
          auVar39._4_4_ = -(uint)((float)-(uint)(ABS(auVar24._4_4_) < 0.0004) == 0.0);
          auVar39._8_4_ = -(uint)((float)-(uint)(ABS(auVar24._8_4_) < 0.0004) == 0.0);
          auVar39._12_4_ = -(uint)((float)-(uint)(ABS(auVar24._12_4_) < 0.0004) == 0.0);
          auVar6._4_4_ = (fVar35 * (fVar42 * (fVar42 * (fVar42 * (fVar42 * (fVar42 * (fVar42 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                                   + 0.0048935246)) /
                         (fVar42 * (fVar42 * (fVar42 * 1.1982584e-06 + 0.00011853471) + 0.0022684347
                                   ) + 0.004893525);
          auVar6._0_4_ = (fVar22 * (fVar41 * (fVar41 * (fVar41 * (fVar41 * (fVar41 * (fVar41 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                                   + 0.0048935246)) /
                         (fVar41 * (fVar41 * (fVar41 * 1.1982584e-06 + 0.00011853471) + 0.0022684347
                                   ) + 0.004893525);
          auVar6._8_4_ = (fVar34 * (fVar43 * (fVar43 * (fVar43 * (fVar43 * (fVar43 * (fVar43 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                                   + 0.0048935246)) /
                         (fVar43 * (fVar43 * (fVar43 * 1.1982584e-06 + 0.00011853471) + 0.0022684347
                                   ) + 0.004893525);
          auVar6._12_4_ =
               (fVar40 * (fVar44 * (fVar44 * (fVar44 * (fVar44 * (fVar44 * (fVar44 * -2.7607684e-16
                                                                           + 2.000188e-13) +
                                                                 -8.604672e-11) + 5.1222973e-08) +
                                             1.48572235e-05) + 0.00063726195) + 0.0048935246)) /
               (fVar44 * (fVar44 * (fVar44 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) +
               0.004893525);
          auVar31 = auVar31 ^ (auVar31 ^ auVar6) & auVar39;
          puVar15[1] = auVar31._8_8_;
          *puVar15 = auVar31._0_8_;
          puVar15 = puVar15 + 2;
          pauVar17 = pauVar17 + 1;
        } while (uVar12 != 0);
        if (uVar30 == uVar20) {
          return;
        }
      }
      lVar21 = uVar13 - lVar11;
      pfVar8 = (float *)(*param_1 + lVar11 * 4);
      pfVar10 = (float *)((long)param_4 + lVar11 * 4);
      do {
        fVar22 = *pfVar8;
        fVar35 = ABS(fVar22);
        if (7.905311 < fVar22) {
          fVar22 = 7.905311;
        }
        if (fVar22 <= -7.905311) {
          fVar22 = -7.905311;
        }
        fVar34 = -NAN;
        if (0.0004 <= fVar35) {
          fVar34 = 0.0;
        }
        fVar35 = fVar22 * fVar22;
        fVar35 = (fVar22 * (fVar35 * (fVar35 * (fVar35 * (fVar35 * (fVar35 * (fVar35 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                           + 0.0048935246)) /
                 (fVar35 * (fVar35 * (fVar35 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) +
                 0.004893525);
        if (fVar34 != 0.0) {
          fVar35 = fVar22;
        }
        lVar21 = lVar21 + -1;
        *pfVar10 = fVar35;
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
      } while (lVar21 != 0);
    }
    break;
  case 5:
    if (0 < (int)uVar9) {
      if (uVar9 < 8) {
        uVar13 = 0;
      }
      else {
        uVar13 = param_2 & 0xfffffff8;
        pauVar17 = param_1 + 1;
        puVar15 = param_4 + 2;
        uVar12 = uVar13;
        do {
          auVar24 = pauVar17[-1];
          auVar31 = *pauVar17;
          pauVar17 = pauVar17 + 2;
          uVar12 = uVar12 - 8;
          uVar23 = CONCAT26(-(ushort)(auVar24._8_8_ < 0),
                            CONCAT24(-(ushort)(auVar24._8_4_ < 0),
                                     CONCAT22(-(ushort)(auVar24._4_4_ < 0),
                                              -(ushort)(auVar24._0_4_ < 0)))) & 0x1000100010001;
          uVar30 = CONCAT26(-(ushort)(auVar31._8_8_ < 0),
                            CONCAT24(-(ushort)(auVar31._8_4_ < 0),
                                     CONCAT22(-(ushort)(auVar31._4_4_ < 0),
                                              -(ushort)(auVar31._0_4_ < 0)))) & 0x1000100010001;
          auVar24._2_2_ = 0;
          auVar24._0_2_ = (ushort)uVar23;
          auVar24._4_2_ = (short)(uVar23 >> 0x10);
          auVar24._6_2_ = 0;
          auVar24._8_2_ = (short)(uVar23 >> 0x20);
          auVar24._10_2_ = 0;
          auVar24._12_2_ = (short)(uVar23 >> 0x30);
          auVar24._14_2_ = 0;
          auVar31._2_2_ = 0;
          auVar31._0_2_ = (ushort)uVar30;
          auVar31._4_2_ = (short)(uVar30 >> 0x10);
          auVar31._6_2_ = 0;
          auVar31._8_2_ = (short)(uVar30 >> 0x20);
          auVar31._10_2_ = 0;
          auVar31._12_2_ = (short)(uVar30 >> 0x30);
          auVar31._14_2_ = 0;
          auVar24 = NEON_ucvtf(auVar24,4);
          auVar31 = NEON_ucvtf(auVar31,4);
          puVar15[-1] = auVar24._8_8_;
          puVar15[-2] = auVar24._0_8_;
          puVar15[1] = auVar31._8_8_;
          *puVar15 = auVar31._0_8_;
          puVar15 = puVar15 + 4;
        } while (uVar12 != 0);
        if (uVar13 == (param_2 & 0xffffffff)) {
          return;
        }
      }
      lVar11 = (param_2 & 0xffffffff) - uVar13;
      puVar14 = (undefined4 *)((long)param_4 + uVar13 * 4);
      piVar16 = (int *)(*param_1 + uVar13 * 4);
      do {
        uVar28 = 0x3f800000;
        if (-1 < *piVar16) {
          uVar28 = 0;
        }
        lVar11 = lVar11 + -1;
        *puVar14 = uVar28;
        puVar14 = puVar14 + 1;
        piVar16 = piVar16 + 1;
      } while (lVar11 != 0);
    }
    break;
  case 6:
    lStack_a8 = (long)(int)uVar9;
    local_98 = apuStack_78;
    puStack_90 = auStack_60;
    local_88 = auStack_38;
    local_b0 = param_4;
    apuStack_78[0] = param_4;
    local_68 = lStack_a8;
    local_58 = param_1;
    local_48 = lStack_a8;
    FUN_00261bf4(&local_98);
  }
  return;
}

