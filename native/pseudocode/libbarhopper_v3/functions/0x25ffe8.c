// rea decompile_all
// name: FUN_0025ffe8
// address: 0x25ffe8
// body: available
// range: 0x25ffe8-0x260433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025ffe8(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  float *pfVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar15;
  float fVar16;
  undefined1 auVar14 [16];
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  
  uVar6 = *(ulong *)param_1[3];
  uVar1 = ((ulong *)param_1[3])[1];
  uVar4 = uVar1;
  if (((uVar6 & 3) == 0) && (uVar4 = (ulong)-((uint)uVar6 >> 2) & 3, (long)uVar1 <= (long)uVar4)) {
    uVar4 = uVar1;
  }
  uVar5 = uVar1 - uVar4;
  uVar6 = uVar5 + 3;
  if (-1 < (long)uVar5) {
    uVar6 = uVar5;
  }
  if (0 < (long)uVar4) {
    uVar7 = 0;
    do {
      lVar8 = param_1[1];
      lVar9 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      fVar12 = *(float *)(*(long *)(lVar8 + 0x50) + lVar9) * *(float *)(lVar8 + 0x68);
      if (4.0 < fVar12) {
        fVar12 = 4.0;
      }
      if (fVar12 <= -4.0) {
        fVar12 = -4.0;
      }
      fVar13 = fVar12 * fVar12;
      *(float *)(*(long *)*param_1 + lVar9) =
           *(float *)(lVar8 + 0xc) * *(float *)(*(long *)(lVar8 + 0x18) + lVar9) *
           (*(float *)(lVar8 + 0x34) +
           (fVar12 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * -2.7261424e-10 +
                                                                       2.7706815e-08) +
                                                             -2.101024e-06) + -5.6925062e-05) +
                                         -0.00073499064) + -0.0029546) + -0.016096033)) /
           (fVar13 * (fVar13 * (fVar13 * (fVar13 * -1.45660715e-05 + -0.00021337405) + -0.001682827)
                     + -0.0073733293) + -0.014264739));
    } while (uVar4 != uVar7);
  }
  uVar6 = (uVar6 & 0xfffffffffffffffc) + uVar4;
  if (3 < (long)uVar5) {
    lVar8 = uVar4 << 2;
    auVar10 = NEON_fmov(0x40800000,4);
    auVar11 = NEON_fmov(0xc0800000,4);
    do {
      lVar9 = param_1[1];
      fVar12 = *(float *)(lVar9 + 0x68);
      puVar2 = (undefined8 *)(*(long *)(lVar9 + 0x50) + lVar8);
      uVar22 = puVar2[1];
      uVar19 = *puVar2;
      uVar4 = uVar4 + 4;
      auVar14._0_4_ = (float)uVar19 * fVar12;
      auVar14._4_4_ = (float)((ulong)uVar19 >> 0x20) * fVar12;
      auVar14._8_4_ = (float)uVar22 * fVar12;
      auVar14._12_4_ = (float)((ulong)uVar22 >> 0x20) * fVar12;
      auVar14 = NEON_fmin(auVar14,auVar10,4);
      auVar14 = NEON_fmax(auVar14,auVar11,4);
      fVar13 = auVar14._0_4_;
      fVar18 = fVar13 * fVar13;
      fVar15 = auVar14._4_4_;
      fVar20 = fVar15 * fVar15;
      fVar16 = auVar14._8_4_;
      fVar21 = fVar16 * fVar16;
      fVar17 = auVar14._12_4_;
      fVar23 = fVar17 * fVar17;
      fVar24 = *(float *)(lVar9 + 0xc);
      puVar2 = (undefined8 *)(*(long *)(lVar9 + 0x18) + lVar8);
      uVar22 = puVar2[1];
      uVar19 = *puVar2;
      fVar12 = *(float *)(lVar9 + 0x34);
      pfVar3 = (float *)(*(long *)*param_1 + lVar8);
      pfVar3[2] = (float)uVar22 * fVar24 *
                  (fVar12 + (fVar16 * ((((((fVar21 * -2.7261424e-10 + 2.7706815e-08) * fVar21 +
                                          -2.101024e-06) * fVar21 + -5.6925062e-05) * fVar21 +
                                        -0.00073499064) * fVar21 + -0.0029546) * fVar21 +
                                      -0.016096033)) /
                            ((((fVar21 * -1.45660715e-05 + -0.00021337405) * fVar21 + -0.001682827)
                              * fVar21 + -0.0073733293) * fVar21 + -0.014264739));
      pfVar3[3] = (float)((ulong)uVar22 >> 0x20) * fVar24 *
                  (fVar12 + (fVar17 * ((((((fVar23 * -2.7261424e-10 + 2.7706815e-08) * fVar23 +
                                          -2.101024e-06) * fVar23 + -5.6925062e-05) * fVar23 +
                                        -0.00073499064) * fVar23 + -0.0029546) * fVar23 +
                                      -0.016096033)) /
                            ((((fVar23 * -1.45660715e-05 + -0.00021337405) * fVar23 + -0.001682827)
                              * fVar23 + -0.0073733293) * fVar23 + -0.014264739));
      *pfVar3 = (float)uVar19 * fVar24 *
                (fVar12 + (fVar13 * ((((((fVar18 * -2.7261424e-10 + 2.7706815e-08) * fVar18 +
                                        -2.101024e-06) * fVar18 + -5.6925062e-05) * fVar18 +
                                      -0.00073499064) * fVar18 + -0.0029546) * fVar18 + -0.016096033
                                    )) /
                          ((((fVar18 * -1.45660715e-05 + -0.00021337405) * fVar18 + -0.001682827) *
                            fVar18 + -0.0073733293) * fVar18 + -0.014264739));
      pfVar3[1] = (float)((ulong)uVar19 >> 0x20) * fVar24 *
                  (fVar12 + (fVar15 * ((((((fVar20 * -2.7261424e-10 + 2.7706815e-08) * fVar20 +
                                          -2.101024e-06) * fVar20 + -5.6925062e-05) * fVar20 +
                                        -0.00073499064) * fVar20 + -0.0029546) * fVar20 +
                                      -0.016096033)) /
                            ((((fVar20 * -1.45660715e-05 + -0.00021337405) * fVar20 + -0.001682827)
                              * fVar20 + -0.0073733293) * fVar20 + -0.014264739));
      lVar8 = lVar8 + 0x10;
    } while ((long)uVar4 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar1) {
    do {
      lVar8 = param_1[1];
      lVar9 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      fVar12 = *(float *)(*(long *)(lVar8 + 0x50) + lVar9) * *(float *)(lVar8 + 0x68);
      if (4.0 < fVar12) {
        fVar12 = 4.0;
      }
      if (fVar12 <= -4.0) {
        fVar12 = -4.0;
      }
      fVar13 = fVar12 * fVar12;
      *(float *)(*(long *)*param_1 + lVar9) =
           *(float *)(lVar8 + 0xc) * *(float *)(*(long *)(lVar8 + 0x18) + lVar9) *
           (*(float *)(lVar8 + 0x34) +
           (fVar12 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * -2.7261424e-10 +
                                                                       2.7706815e-08) +
                                                             -2.101024e-06) + -5.6925062e-05) +
                                         -0.00073499064) + -0.0029546) + -0.016096033)) /
           (fVar13 * (fVar13 * (fVar13 * (fVar13 * -1.45660715e-05 + -0.00021337405) + -0.001682827)
                     + -0.0073733293) + -0.014264739));
    } while (uVar1 != uVar6);
  }
  return;
}

