// rea decompile_all
// name: FUN_00261bf4
// address: 0x261bf4
// body: available
// range: 0x261bf4-0x2621cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00261cdc) */
/* WARNING: Removing unreachable block (ram,0x002620dc) */

void FUN_00261bf4(undefined8 *param_1)

{
  ulong uVar1;
  undefined1 (*pauVar2) [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  undefined1 auVar11 [16];
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar35;
  int iVar36;
  int iVar37;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  int iVar38;
  int iVar39;
  float fVar40;
  float fVar41;
  int iVar42;
  float fVar43;
  float fVar44;
  int iVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar52 [16];
  float fVar53;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  byte local_110;
  byte bStack_10f;
  byte bStack_10e;
  byte bStack_10d;
  byte bStack_10c;
  byte bStack_10b;
  byte bStack_10a;
  byte bStack_109;
  byte bStack_108;
  byte bStack_107;
  byte bStack_106;
  byte bStack_105;
  byte bStack_104;
  byte bStack_103;
  byte bStack_102;
  byte bStack_101;
  
  uVar14 = *(ulong *)param_1[3];
  uVar1 = ((ulong *)param_1[3])[1];
  uVar12 = uVar1;
  if (((uVar14 & 3) == 0) && (uVar12 = (ulong)-((uint)uVar14 >> 2) & 3, (long)uVar1 <= (long)uVar12)
     ) {
    uVar12 = uVar1;
  }
  uVar13 = uVar1 - uVar12;
  uVar14 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar14 = uVar13;
  }
  if (0 < (long)uVar12) {
    uVar16 = 0;
    do {
      lVar17 = uVar16 * 4;
      fVar21 = *(float *)(*(long *)(param_1[1] + 8) + lVar17);
      fVar20 = fVar21 * fVar21;
      lVar15 = *(long *)*param_1;
      fVar18 = expf(fVar21);
      uVar16 = uVar16 + 1;
      if (-9.0 <= fVar21) {
        fVar18 = (fVar21 * (fVar20 * (fVar20 * (fVar20 * (fVar20 * 4.37031e-11 + 1.1562732e-07) +
                                               6.085749e-05) + 0.008513771) + 0.24828795)) /
                 (fVar20 * (fVar20 * (fVar20 * (fVar20 * (fVar20 * 6.1024737e-13 + 5.7610214e-09) +
                                               6.291068e-06) + 0.0017019882) + 0.11681765) +
                 0.9931519) + 0.5;
      }
      *(float *)(lVar15 + lVar17) = fVar18;
    } while (uVar12 != uVar16);
  }
  uVar14 = (uVar14 & 0xfffffffffffffffc) + uVar12;
  if (3 < (long)uVar13) {
    lVar15 = uVar12 << 2;
    auVar19 = NEON_fmov(0xc1100000,4);
    auVar52 = NEON_fmov(0x3f800000,4);
    do {
      pauVar2 = (undefined1 (*) [12])(*(long *)(param_1[1] + 8) + lVar15);
      fVar21 = (float)*(undefined8 *)(*pauVar2 + 8);
      fVar22 = (float)((ulong)*(undefined8 *)(*pauVar2 + 8) >> 0x20);
      fVar18 = (float)*(undefined8 *)*pauVar2;
      fVar20 = (float)((ulong)*(undefined8 *)*pauVar2 >> 0x20);
      auVar46._8_4_ = 0x417a4ce3;
      auVar46._0_8_ = 0x417a4ce3417a4ce3;
      auVar46._12_4_ = 0x417a4ce3;
      auVar47._12_4_ = fVar22;
      auVar47._0_12_ = *pauVar2;
      auVar46 = NEON_fmin(auVar47,auVar46,4);
      fVar40 = auVar46._0_4_;
      fVar48 = fVar40 * fVar40;
      fVar41 = auVar46._4_4_;
      fVar49 = fVar41 * fVar41;
      fVar43 = auVar46._8_4_;
      fVar50 = fVar43 * fVar43;
      fVar44 = auVar46._12_4_;
      fVar51 = fVar44 * fVar44;
      iVar10 = -(uint)(fVar18 < auVar19._0_4_);
      iVar29 = -(uint)(fVar20 < auVar19._4_4_);
      bVar25 = (byte)iVar29;
      bVar26 = (byte)((uint)iVar29 >> 8);
      bVar27 = (byte)((uint)iVar29 >> 0x10);
      bVar28 = (byte)((uint)iVar29 >> 0x18);
      iVar29 = -(uint)(fVar21 < auVar19._8_4_);
      iVar30 = -(uint)(fVar22 < auVar19._12_4_);
      auVar7[4] = bVar25;
      auVar7._0_4_ = iVar10;
      auVar7[5] = bVar26;
      auVar7[6] = bVar27;
      auVar7[7] = bVar28;
      auVar7._8_4_ = iVar29;
      auVar7._12_4_ = iVar30;
      auVar8[4] = bVar25;
      auVar8._0_4_ = iVar10;
      auVar8[5] = bVar26;
      auVar8[6] = bVar27;
      auVar8[7] = bVar28;
      auVar8._8_4_ = iVar29;
      auVar8._12_4_ = iVar30;
      auVar46 = NEON_ext(auVar7,auVar8,8,1);
      uVar23 = CONCAT17(auVar46[7] | bVar28,
                        CONCAT16(auVar46[6] | bVar27,
                                 CONCAT15(auVar46[5] | bVar26,
                                          CONCAT14(auVar46[4] | bVar25,
                                                   CONCAT13(auVar46[3] |
                                                            (byte)((uint)iVar10 >> 0x18),
                                                            CONCAT12(auVar46[2] |
                                                                     (byte)((uint)iVar10 >> 0x10),
                                                                     CONCAT11(auVar46[1] |
                                                                              (byte)((uint)iVar10 >>
                                                                                    8),auVar46[0] |
                                                                                       (byte)iVar10)
                                                                    ))))));
      uVar23 = NEON_umaxp(uVar23,uVar23,4);
      auVar24._0_4_ =
           (fVar40 * ((((fVar48 * 4.37031e-11 + 1.1562732e-07) * fVar48 + 6.085749e-05) * fVar48 +
                      0.008513771) * fVar48 + 0.24828795)) /
           (((((fVar48 * 6.1024737e-13 + 5.7610214e-09) * fVar48 + 6.291068e-06) * fVar48 +
             0.0017019882) * fVar48 + 0.11681765) * fVar48 + 0.9931519) + 0.5;
      auVar24._4_4_ =
           (fVar41 * ((((fVar49 * 4.37031e-11 + 1.1562732e-07) * fVar49 + 6.085749e-05) * fVar49 +
                      0.008513771) * fVar49 + 0.24828795)) /
           (((((fVar49 * 6.1024737e-13 + 5.7610214e-09) * fVar49 + 6.291068e-06) * fVar49 +
             0.0017019882) * fVar49 + 0.11681765) * fVar49 + 0.9931519) + 0.5;
      auVar24._8_4_ =
           (fVar43 * ((((fVar50 * 4.37031e-11 + 1.1562732e-07) * fVar50 + 6.085749e-05) * fVar50 +
                      0.008513771) * fVar50 + 0.24828795)) /
           (((((fVar50 * 6.1024737e-13 + 5.7610214e-09) * fVar50 + 6.291068e-06) * fVar50 +
             0.0017019882) * fVar50 + 0.11681765) * fVar50 + 0.9931519) + 0.5;
      auVar24._12_4_ =
           (fVar44 * ((((fVar51 * 4.37031e-11 + 1.1562732e-07) * fVar51 + 6.085749e-05) * fVar51 +
                      0.008513771) * fVar51 + 0.24828795)) /
           (((((fVar51 * 6.1024737e-13 + 5.7610214e-09) * fVar51 + 6.291068e-06) * fVar51 +
             0.0017019882) * fVar51 + 0.11681765) * fVar51 + 0.9931519) + 0.5;
      if ((int)uVar23 != 0) {
        iVar31 = -(uint)(fVar18 < -88.723);
        iVar35 = -(uint)(fVar20 < -88.723);
        iVar36 = -(uint)(fVar21 < -88.723);
        iVar37 = -(uint)(fVar22 < -88.723);
        auVar11._8_4_ = 0x42b1722d;
        auVar11._0_8_ = 0x42b1722d42b1722d;
        auVar11._12_4_ = 0x42b1722d;
        auVar5._12_4_ = fVar22;
        auVar5._0_12_ = *pauVar2;
        auVar46 = NEON_fmin(auVar5,auVar11,4);
        auVar32._0_4_ = (float)(int)(auVar46._0_4_ * 1.442695 + 0.5);
        auVar32._4_4_ = (float)(int)(auVar46._4_4_ * 1.442695 + 0.5);
        auVar32._8_4_ = (float)(int)(auVar46._8_4_ * 1.442695 + 0.5);
        auVar32._12_4_ = (float)(int)(auVar46._12_4_ * 1.442695 + 0.5);
        auVar3._8_4_ = 0xc38b0000;
        auVar3._0_8_ = 0xc38b0000c38b0000;
        auVar3._12_4_ = 0xc38b0000;
        auVar47 = NEON_fmax(auVar32,auVar3,4);
        fVar18 = auVar46._0_4_ + auVar32._0_4_ * -0.6933594 + auVar32._0_4_ * 0.00021219444;
        fVar21 = auVar46._4_4_ + auVar32._4_4_ * -0.6933594 + auVar32._4_4_ * 0.00021219444;
        fVar41 = auVar46._8_4_ + auVar32._8_4_ * -0.6933594 + auVar32._8_4_ * 0.00021219444;
        fVar44 = auVar46._12_4_ + auVar32._12_4_ * -0.6933594 + auVar32._12_4_ * 0.00021219444;
        auVar4._8_4_ = 0x438b0000;
        auVar4._0_8_ = 0x438b0000438b0000;
        auVar4._12_4_ = 0x438b0000;
        auVar46 = NEON_fmin(auVar47,auVar4,4);
        fVar49 = auVar52._0_4_;
        fVar50 = auVar52._4_4_;
        fVar51 = auVar52._8_4_;
        fVar53 = auVar52._12_4_;
        local_130 = auVar46._0_4_;
        fStack_12c = auVar46._4_4_;
        fStack_128 = auVar46._8_4_;
        fStack_124 = auVar46._12_4_;
        iVar38 = (int)local_130 >> 2;
        iVar39 = (int)fStack_12c >> 2;
        iVar42 = (int)fStack_128 >> 2;
        iVar45 = (int)fStack_124 >> 2;
        fVar20 = (float)(iVar38 * 0x800000 + (int)fVar49);
        fVar40 = (float)(iVar39 * 0x800000 + (int)fVar50);
        fVar43 = (float)(iVar42 * 0x800000 + (int)fVar51);
        fVar48 = (float)(iVar45 * 0x800000 + (int)fVar53);
        auVar33._0_4_ =
             (fVar18 + fVar49 +
             fVar18 * fVar18 *
             (fVar18 * (fVar18 * 0.041665796 + 0.16666666) + 0.5 +
             fVar18 * fVar18 * fVar18 *
             (fVar18 * (fVar18 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar20 * fVar20 *
             fVar20 * (float)(((int)local_130 + iVar38 * -3) * 0x800000 + (int)fVar49);
        auVar33._4_4_ =
             (fVar21 + fVar50 +
             fVar21 * fVar21 *
             (fVar21 * (fVar21 * 0.041665796 + 0.16666666) + 0.5 +
             fVar21 * fVar21 * fVar21 *
             (fVar21 * (fVar21 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar40 * fVar40 *
             fVar40 * (float)(((int)fStack_12c + iVar39 * -3) * 0x800000 + (int)fVar50);
        auVar33._8_4_ =
             (fVar41 + fVar51 +
             fVar41 * fVar41 *
             (fVar41 * (fVar41 * 0.041665796 + 0.16666666) + 0.5 +
             fVar41 * fVar41 * fVar41 *
             (fVar41 * (fVar41 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar43 * fVar43 *
             fVar43 * (float)(((int)fStack_128 + iVar42 * -3) * 0x800000 + (int)fVar51);
        auVar33._12_4_ =
             (fVar44 + fVar53 +
             fVar44 * fVar44 *
             (fVar44 * (fVar44 * 0.041665796 + 0.16666666) + 0.5 +
             fVar44 * fVar44 * fVar44 *
             (fVar44 * (fVar44 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar48 * fVar48 *
             fVar48 * (float)(((int)fStack_124 + iVar45 * -3) * 0x800000 + (int)fVar53);
        local_110 = (byte)iVar31;
        bStack_10f = (byte)((uint)iVar31 >> 8);
        bStack_10e = (byte)((uint)iVar31 >> 0x10);
        bStack_10d = (byte)((uint)iVar31 >> 0x18);
        bStack_10c = (byte)iVar35;
        bStack_10b = (byte)((uint)iVar35 >> 8);
        bStack_10a = (byte)((uint)iVar35 >> 0x10);
        bStack_109 = (byte)((uint)iVar35 >> 0x18);
        bStack_108 = (byte)iVar36;
        bStack_107 = (byte)((uint)iVar36 >> 8);
        bStack_106 = (byte)((uint)iVar36 >> 0x10);
        bStack_105 = (byte)((uint)iVar36 >> 0x18);
        bStack_104 = (byte)iVar37;
        bStack_103 = (byte)((uint)iVar37 >> 8);
        bStack_102 = (byte)((uint)iVar37 >> 0x10);
        bStack_101 = (byte)((uint)iVar37 >> 0x18);
        auVar6._12_4_ = fVar22;
        auVar6._0_12_ = *pauVar2;
        auVar46 = NEON_fmax(auVar33,auVar6,4);
        auVar34[0] = auVar46[0] & ~local_110;
        auVar34[1] = auVar46[1] & ~bStack_10f;
        auVar34[2] = auVar46[2] & ~bStack_10e;
        auVar34[3] = auVar46[3] & ~bStack_10d;
        auVar34[4] = auVar46[4] & ~bStack_10c;
        auVar34[5] = auVar46[5] & ~bStack_10b;
        auVar34[6] = auVar46[6] & ~bStack_10a;
        auVar34[7] = auVar46[7] & ~bStack_109;
        auVar34[8] = auVar46[8] & ~bStack_108;
        auVar34[9] = auVar46[9] & ~bStack_107;
        auVar34[10] = auVar46[10] & ~bStack_106;
        auVar34[0xb] = auVar46[0xb] & ~bStack_105;
        auVar34[0xc] = auVar46[0xc] & ~bStack_104;
        auVar34[0xd] = auVar46[0xd] & ~bStack_103;
        auVar34[0xe] = auVar46[0xe] & ~bStack_102;
        auVar34[0xf] = auVar46[0xf] & ~bStack_101;
        auVar9[4] = bVar25;
        auVar9._0_4_ = iVar10;
        auVar9[5] = bVar26;
        auVar9[6] = bVar27;
        auVar9[7] = bVar28;
        auVar9._8_4_ = iVar29;
        auVar9._12_4_ = iVar30;
        auVar24 = auVar24 ^ (auVar24 ^ auVar34) & auVar9;
      }
      uVar12 = uVar12 + 4;
      lVar17 = *(long *)*param_1;
      ((undefined8 *)(lVar17 + lVar15))[1] = auVar24._8_8_;
      *(undefined8 *)(lVar17 + lVar15) = auVar24._0_8_;
      lVar15 = lVar15 + 0x10;
    } while ((long)uVar12 < (long)uVar14);
  }
  if ((long)uVar14 < (long)uVar1) {
    do {
      lVar15 = uVar14 * 4;
      fVar21 = *(float *)(*(long *)(param_1[1] + 8) + lVar15);
      fVar20 = fVar21 * fVar21;
      lVar17 = *(long *)*param_1;
      fVar18 = expf(fVar21);
      uVar14 = uVar14 + 1;
      if (-9.0 <= fVar21) {
        fVar18 = (fVar21 * (fVar20 * (fVar20 * (fVar20 * (fVar20 * 4.37031e-11 + 1.1562732e-07) +
                                               6.085749e-05) + 0.008513771) + 0.24828795)) /
                 (fVar20 * (fVar20 * (fVar20 * (fVar20 * (fVar20 * 6.1024737e-13 + 5.7610214e-09) +
                                               6.291068e-06) + 0.0017019882) + 0.11681765) +
                 0.9931519) + 0.5;
      }
      *(float *)(lVar17 + lVar15) = fVar18;
    } while (uVar1 != uVar14);
  }
  return;
}

