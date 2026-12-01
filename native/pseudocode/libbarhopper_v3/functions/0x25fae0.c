// rea decompile_all
// name: FUN_0025fae0
// address: 0x25fae0
// body: available
// range: 0x25fae0-0x25ffe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025fae0(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  undefined1 auVar22 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  
  uVar8 = *(ulong *)param_1[3];
  uVar1 = ((ulong *)param_1[3])[1];
  uVar6 = uVar1;
  if (((uVar8 & 3) == 0) && (uVar6 = (ulong)-((uint)uVar8 >> 2) & 3, (long)uVar1 <= (long)uVar6)) {
    uVar6 = uVar1;
  }
  uVar7 = uVar1 - uVar6;
  uVar8 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar8 = uVar7;
  }
  if (0 < (long)uVar6) {
    uVar10 = 0;
    do {
      lVar9 = param_1[1];
      lVar11 = uVar10 * 4;
      fVar12 = *(float *)(*(long *)(lVar9 + 0x90) + lVar11);
      fVar13 = *(float *)(lVar9 + 0x4c) *
               (*(float *)(*(long *)(lVar9 + 0x60) + lVar11) +
               *(float *)(lVar9 + 0x7c) * fVar12 * fVar12 * fVar12);
      fVar12 = fVar13;
      if (7.905311 < fVar13) {
        fVar12 = 7.905311;
      }
      if (fVar12 <= -7.905311) {
        fVar12 = -7.905311;
      }
      fVar14 = -NAN;
      if (0.0004 <= ABS(fVar13)) {
        fVar14 = 0.0;
      }
      fVar13 = fVar12 * fVar12;
      fVar13 = (fVar12 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * -2.7607684e-16
                                                                           + 2.000188e-13) +
                                                                 -8.604672e-11) + 5.1222973e-08) +
                                             1.48572235e-05) + 0.00063726195) + 0.0048935246)) /
               (fVar13 * (fVar13 * (fVar13 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) +
               0.004893525);
      if (fVar14 != 0.0) {
        fVar13 = fVar12;
      }
      uVar10 = uVar10 + 1;
      *(float *)(*(long *)*param_1 + lVar11) =
           *(float *)(lVar9 + 0xc) * *(float *)(*(long *)(lVar9 + 0x18) + lVar11) *
           (*(float *)(lVar9 + 0x34) + fVar13);
    } while (uVar6 != uVar10);
  }
  uVar8 = (uVar8 & 0xfffffffffffffffc) + uVar6;
  if (3 < (long)uVar7) {
    lVar9 = uVar6 << 2;
    do {
      lVar11 = param_1[1];
      uVar6 = uVar6 + 4;
      fVar20 = *(float *)(lVar11 + 0xc);
      fVar25 = *(float *)(lVar11 + 0x7c);
      puVar2 = (undefined8 *)(*(long *)(lVar11 + 0x18) + lVar9);
      uVar16 = puVar2[1];
      uVar15 = *puVar2;
      puVar2 = (undefined8 *)(*(long *)(lVar11 + 0x90) + lVar9);
      uVar27 = puVar2[1];
      fVar18 = (float)uVar27;
      fVar19 = (float)((ulong)uVar27 >> 0x20);
      uVar27 = *puVar2;
      fVar12 = (float)uVar27;
      fVar14 = (float)((ulong)uVar27 >> 0x20);
      fVar21 = *(float *)(lVar11 + 0x4c);
      puVar2 = (undefined8 *)(*(long *)(lVar11 + 0x60) + lVar9);
      uVar30 = puVar2[1];
      uVar27 = *puVar2;
      fVar13 = ((float)uVar27 + fVar12 * fVar12 * fVar12 * fVar25) * fVar21;
      fVar14 = ((float)((ulong)uVar27 >> 0x20) + fVar14 * fVar14 * fVar14 * fVar25) * fVar21;
      fVar18 = ((float)uVar30 + fVar18 * fVar18 * fVar18 * fVar25) * fVar21;
      fVar21 = ((float)((ulong)uVar30 >> 0x20) + fVar19 * fVar19 * fVar19 * fVar25) * fVar21;
      auVar22._8_4_ = 0x40fcf84f;
      auVar22._0_8_ = 0x40fcf84f40fcf84f;
      auVar22._12_4_ = 0x40fcf84f;
      auVar4._4_4_ = fVar14;
      auVar4._0_4_ = fVar13;
      auVar4._8_4_ = fVar18;
      auVar4._12_4_ = fVar21;
      auVar22 = NEON_fmin(auVar4,auVar22,4);
      auVar3._8_4_ = 0xc0fcf84f;
      auVar3._0_8_ = 0xc0fcf84fc0fcf84f;
      auVar3._12_4_ = 0xc0fcf84f;
      auVar22 = NEON_fmax(auVar22,auVar3,4);
      fVar19 = auVar22._0_4_;
      fVar26 = fVar19 * fVar19;
      fVar25 = auVar22._4_4_;
      fVar28 = fVar25 * fVar25;
      fVar23 = auVar22._8_4_;
      fVar29 = fVar23 * fVar23;
      fVar24 = auVar22._12_4_;
      fVar31 = fVar24 * fVar24;
      fVar12 = *(float *)(lVar11 + 0x34);
      lVar11 = *(long *)*param_1;
      auVar17._0_4_ =
           (fVar19 * ((((((fVar26 * -2.7607684e-16 + 2.000188e-13) * fVar26 + -8.604672e-11) *
                         fVar26 + 5.1222973e-08) * fVar26 + 1.48572235e-05) * fVar26 + 0.00063726195
                      ) * fVar26 + 0.0048935246)) /
           (((fVar26 * 1.1982584e-06 + 0.00011853471) * fVar26 + 0.0022684347) * fVar26 +
           0.004893525);
      auVar17._4_4_ =
           (fVar25 * ((((((fVar28 * -2.7607684e-16 + 2.000188e-13) * fVar28 + -8.604672e-11) *
                         fVar28 + 5.1222973e-08) * fVar28 + 1.48572235e-05) * fVar28 + 0.00063726195
                      ) * fVar28 + 0.0048935246)) /
           (((fVar28 * 1.1982584e-06 + 0.00011853471) * fVar28 + 0.0022684347) * fVar28 +
           0.004893525);
      auVar17._8_4_ =
           (fVar23 * ((((((fVar29 * -2.7607684e-16 + 2.000188e-13) * fVar29 + -8.604672e-11) *
                         fVar29 + 5.1222973e-08) * fVar29 + 1.48572235e-05) * fVar29 + 0.00063726195
                      ) * fVar29 + 0.0048935246)) /
           (((fVar29 * 1.1982584e-06 + 0.00011853471) * fVar29 + 0.0022684347) * fVar29 +
           0.004893525);
      auVar17._12_4_ =
           (fVar24 * ((((((fVar31 * -2.7607684e-16 + 2.000188e-13) * fVar31 + -8.604672e-11) *
                         fVar31 + 5.1222973e-08) * fVar31 + 1.48572235e-05) * fVar31 + 0.00063726195
                      ) * fVar31 + 0.0048935246)) /
           (((fVar31 * 1.1982584e-06 + 0.00011853471) * fVar31 + 0.0022684347) * fVar31 +
           0.004893525);
      auVar5._4_4_ = -(uint)(ABS(fVar14) < 0.0004);
      auVar5._0_4_ = -(uint)(ABS(fVar13) < 0.0004);
      auVar5._8_4_ = -(uint)(ABS(fVar18) < 0.0004);
      auVar5._12_4_ = -(uint)(ABS(fVar21) < 0.0004);
      auVar17 = auVar17 ^ (auVar17 ^ auVar22) & auVar5;
      ((undefined8 *)(lVar11 + lVar9))[1] =
           CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar20 * (fVar12 + auVar17._12_4_),
                    (float)uVar16 * fVar20 * (fVar12 + auVar17._8_4_));
      *(undefined8 *)(lVar11 + lVar9) =
           CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar20 * (fVar12 + auVar17._4_4_),
                    (float)uVar15 * fVar20 * (fVar12 + auVar17._0_4_));
      lVar9 = lVar9 + 0x10;
    } while ((long)uVar6 < (long)uVar8);
  }
  if ((long)uVar8 < (long)uVar1) {
    do {
      lVar9 = param_1[1];
      lVar11 = uVar8 * 4;
      fVar12 = *(float *)(*(long *)(lVar9 + 0x90) + lVar11);
      fVar13 = *(float *)(lVar9 + 0x4c) *
               (*(float *)(*(long *)(lVar9 + 0x60) + lVar11) +
               *(float *)(lVar9 + 0x7c) * fVar12 * fVar12 * fVar12);
      fVar12 = fVar13;
      if (7.905311 < fVar13) {
        fVar12 = 7.905311;
      }
      if (fVar12 <= -7.905311) {
        fVar12 = -7.905311;
      }
      fVar14 = -NAN;
      if (0.0004 <= ABS(fVar13)) {
        fVar14 = 0.0;
      }
      fVar13 = fVar12 * fVar12;
      fVar13 = (fVar12 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * -2.7607684e-16
                                                                           + 2.000188e-13) +
                                                                 -8.604672e-11) + 5.1222973e-08) +
                                             1.48572235e-05) + 0.00063726195) + 0.0048935246)) /
               (fVar13 * (fVar13 * (fVar13 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) +
               0.004893525);
      if (fVar14 != 0.0) {
        fVar13 = fVar12;
      }
      uVar8 = uVar8 + 1;
      *(float *)(*(long *)*param_1 + lVar11) =
           *(float *)(lVar9 + 0xc) * *(float *)(*(long *)(lVar9 + 0x18) + lVar11) *
           (*(float *)(lVar9 + 0x34) + fVar13);
    } while (uVar1 != uVar8);
  }
  return;
}

