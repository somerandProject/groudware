// rea decompile_all
// name: FUN_00317f60
// address: 0x317f60
// body: available
// range: 0x317f60-0x318c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003184ec) */
/* WARNING: Removing unreachable block (ram,0x0031806c) */
/* WARNING: Removing unreachable block (ram,0x00318a1c) */

void FUN_00317f60(long *param_1)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  byte bVar29;
  byte bVar30;
  undefined1 uVar31;
  byte bVar32;
  undefined1 uVar33;
  byte bVar34;
  undefined1 uVar35;
  int iVar36;
  int iVar37;
  float fVar38;
  int iVar39;
  int iVar42;
  int iVar43;
  undefined1 auVar40 [16];
  int iVar44;
  undefined1 auVar41 [16];
  float fVar45;
  float fVar47;
  float fVar48;
  undefined1 auVar46 [16];
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  
  puVar10 = (ulong *)param_1[3];
  if ((*puVar10 & 3) == 0) {
    uVar13 = puVar10[2];
    if (0 < (long)uVar13) {
      uVar14 = puVar10[1];
      auVar25 = NEON_fmov(0xc1100000,4);
      uVar11 = (ulong)-((uint)*puVar10 >> 2) & 3;
      lVar15 = 0;
      uVar18 = 0;
      if ((long)uVar14 <= (long)uVar11) {
        uVar11 = uVar14;
      }
      do {
        if (0 < (long)uVar11) {
          uVar20 = 0;
          do {
            lVar16 = param_1[1];
            fVar56 = *(float *)(*(long *)(lVar16 + 0x10) +
                               (uVar20 + uVar18 * *(long *)(lVar16 + 0x20)) * 4);
            fVar38 = fVar56 * fVar56;
            lVar12 = *(long *)*param_1;
            lVar17 = uVar20 + uVar18 * ((long *)*param_1)[2];
            fVar21 = expf(fVar56);
            fVar24 = *(float *)(*(long *)(lVar16 + 0x30) +
                               (uVar20 + uVar18 * *(long *)(lVar16 + 0x40)) * 4);
            fVar50 = ABS(fVar24);
            if (-9.0 <= fVar56) {
              fVar21 = (fVar56 * (fVar38 * (fVar38 * (fVar38 * (fVar38 * 4.37031e-11 + 1.1562732e-07
                                                               ) + 6.085749e-05) + 0.008513771) +
                                 0.24828795)) /
                       (fVar38 * (fVar38 * (fVar38 * (fVar38 * (fVar38 * 6.1024737e-13 +
                                                               5.7610214e-09) + 6.291068e-06) +
                                           0.0017019882) + 0.11681765) + 0.9931519) + 0.5;
            }
            if (7.905311 < fVar24) {
              fVar24 = 7.905311;
            }
            if (fVar24 <= -7.905311) {
              fVar24 = -7.905311;
            }
            fVar38 = -NAN;
            if (0.0004 <= fVar50) {
              fVar38 = 0.0;
            }
            fVar50 = fVar24 * fVar24;
            uVar20 = uVar20 + 1;
            fVar50 = (fVar24 * (fVar50 * (fVar50 * (fVar50 * (fVar50 * (fVar50 * (fVar50 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                               + 0.0048935246)) /
                     (fVar50 * (fVar50 * (fVar50 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) +
                     0.004893525);
            if (fVar38 != 0.0) {
              fVar50 = fVar24;
            }
            *(float *)(lVar12 + lVar17 * 4) = fVar21 * fVar50;
          } while (uVar11 != uVar20);
        }
        auVar9._8_4_ = 0x417a4ce3;
        auVar9._0_8_ = 0x417a4ce3417a4ce3;
        auVar9._12_4_ = 0x417a4ce3;
        auVar8._8_4_ = 0x40fcf84f;
        auVar8._0_8_ = 0x40fcf84f40fcf84f;
        auVar8._12_4_ = 0x40fcf84f;
        auVar7._8_4_ = 0xc0fcf84f;
        auVar7._0_8_ = 0xc0fcf84fc0fcf84f;
        auVar7._12_4_ = 0xc0fcf84f;
        uVar20 = uVar14 - uVar11 & 0xfffffffffffffffc;
        lVar16 = uVar20 + uVar11;
        if (0 < (long)uVar20) {
          lVar12 = uVar11 << 2;
          uVar20 = uVar11;
          do {
            lVar17 = param_1[1];
            auVar3 = *(undefined1 (*) [16])
                      (*(long *)(lVar17 + 0x10) + lVar15 * *(long *)(lVar17 + 0x20) + lVar12);
            auVar51 = NEON_fmin(auVar3,auVar9,4);
            fVar21 = auVar51._0_4_;
            fVar56 = fVar21 * fVar21;
            fVar24 = auVar51._4_4_;
            fVar53 = fVar24 * fVar24;
            fVar38 = auVar51._8_4_;
            fVar54 = fVar38 * fVar38;
            fVar50 = auVar51._12_4_;
            fVar55 = fVar50 * fVar50;
            iVar4 = -(uint)(auVar3._0_4_ < auVar25._0_4_);
            iVar36 = -(uint)(auVar3._4_4_ < auVar25._4_4_);
            bVar29 = (byte)iVar36;
            bVar30 = (byte)((uint)iVar36 >> 8);
            bVar32 = (byte)((uint)iVar36 >> 0x10);
            bVar34 = (byte)((uint)iVar36 >> 0x18);
            iVar36 = -(uint)(auVar3._8_4_ < auVar25._8_4_);
            iVar37 = -(uint)(auVar3._12_4_ < auVar25._12_4_);
            auVar51[4] = bVar29;
            auVar51._0_4_ = iVar4;
            auVar51[5] = bVar30;
            auVar51[6] = bVar32;
            auVar51[7] = bVar34;
            auVar51._8_4_ = iVar36;
            auVar51._12_4_ = iVar37;
            auVar46[4] = bVar29;
            auVar46._0_4_ = iVar4;
            auVar46[5] = bVar30;
            auVar46[6] = bVar32;
            auVar46[7] = bVar34;
            auVar46._8_4_ = iVar36;
            auVar46._12_4_ = iVar37;
            auVar51 = NEON_ext(auVar51,auVar46,8,1);
            uVar22 = CONCAT17(auVar51[7] | bVar34,
                              CONCAT16(auVar51[6] | bVar32,
                                       CONCAT15(auVar51[5] | bVar30,
                                                CONCAT14(auVar51[4] | bVar29,
                                                         CONCAT13(auVar51[3] |
                                                                  (byte)((uint)iVar4 >> 0x18),
                                                                  CONCAT12(auVar51[2] |
                                                                           (byte)((uint)iVar4 >>
                                                                                 0x10),
                                                                           CONCAT11(auVar51[1] |
                                                                                    (byte)((uint)
                                                  iVar4 >> 8),auVar51[0] | (byte)iVar4)))))));
            uVar22 = NEON_umaxp(uVar22,uVar22,4);
            auVar23._0_4_ =
                 (fVar21 * ((((fVar56 * 4.37031e-11 + 1.1562732e-07) * fVar56 + 6.085749e-05) *
                             fVar56 + 0.008513771) * fVar56 + 0.24828795)) /
                 (((((fVar56 * 6.1024737e-13 + 5.7610214e-09) * fVar56 + 6.291068e-06) * fVar56 +
                   0.0017019882) * fVar56 + 0.11681765) * fVar56 + 0.9931519) + 0.5;
            auVar23._4_4_ =
                 (fVar24 * ((((fVar53 * 4.37031e-11 + 1.1562732e-07) * fVar53 + 6.085749e-05) *
                             fVar53 + 0.008513771) * fVar53 + 0.24828795)) /
                 (((((fVar53 * 6.1024737e-13 + 5.7610214e-09) * fVar53 + 6.291068e-06) * fVar53 +
                   0.0017019882) * fVar53 + 0.11681765) * fVar53 + 0.9931519) + 0.5;
            auVar23._8_4_ =
                 (fVar38 * ((((fVar54 * 4.37031e-11 + 1.1562732e-07) * fVar54 + 6.085749e-05) *
                             fVar54 + 0.008513771) * fVar54 + 0.24828795)) /
                 (((((fVar54 * 6.1024737e-13 + 5.7610214e-09) * fVar54 + 6.291068e-06) * fVar54 +
                   0.0017019882) * fVar54 + 0.11681765) * fVar54 + 0.9931519) + 0.5;
            auVar23._12_4_ =
                 (fVar50 * ((((fVar55 * 4.37031e-11 + 1.1562732e-07) * fVar55 + 6.085749e-05) *
                             fVar55 + 0.008513771) * fVar55 + 0.24828795)) /
                 (((((fVar55 * 6.1024737e-13 + 5.7610214e-09) * fVar55 + 6.291068e-06) * fVar55 +
                   0.0017019882) * fVar55 + 0.11681765) * fVar55 + 0.9931519) + 0.5;
            if ((int)uVar22 != 0) {
              auVar40._8_4_ = 0x42b1722d;
              auVar40._0_8_ = 0x42b1722d42b1722d;
              auVar40._12_4_ = 0x42b1722d;
              auVar51 = NEON_fmin(auVar3,auVar40,4);
              auVar52._0_4_ = (float)(int)(auVar51._0_4_ * 1.442695 + 0.5);
              auVar52._4_4_ = (float)(int)(auVar51._4_4_ * 1.442695 + 0.5);
              auVar52._8_4_ = (float)(int)(auVar51._8_4_ * 1.442695 + 0.5);
              auVar52._12_4_ = (float)(int)(auVar51._12_4_ * 1.442695 + 0.5);
              fVar21 = auVar51._0_4_ + auVar52._0_4_ * -0.6933594 + auVar52._0_4_ * 0.00021219444;
              fVar38 = auVar51._4_4_ + auVar52._4_4_ * -0.6933594 + auVar52._4_4_ * 0.00021219444;
              fVar56 = auVar51._8_4_ + auVar52._8_4_ * -0.6933594 + auVar52._8_4_ * 0.00021219444;
              fVar54 = auVar51._12_4_ + auVar52._12_4_ * -0.6933594 + auVar52._12_4_ * 0.00021219444
              ;
              auVar5._8_4_ = 0xc38b0000;
              auVar5._0_8_ = 0xc38b0000c38b0000;
              auVar5._12_4_ = 0xc38b0000;
              auVar51 = NEON_fmax(auVar52,auVar5,4);
              auVar6._8_4_ = 0x438b0000;
              auVar6._0_8_ = 0x438b0000438b0000;
              auVar6._12_4_ = 0x438b0000;
              auVar46 = NEON_fmin(auVar51,auVar6,4);
              auVar51 = NEON_fmov(0x3f800000,4);
              fVar45 = auVar51._0_4_;
              fVar47 = auVar51._4_4_;
              fVar48 = auVar51._8_4_;
              fVar49 = auVar51._12_4_;
              iVar39 = (int)auVar46._0_4_ >> 2;
              iVar42 = (int)auVar46._4_4_ >> 2;
              iVar43 = (int)auVar46._8_4_ >> 2;
              iVar44 = (int)auVar46._12_4_ >> 2;
              fVar24 = (float)(iVar39 * 0x800000 + (int)fVar45);
              fVar50 = (float)(iVar42 * 0x800000 + (int)fVar47);
              fVar53 = (float)(iVar43 * 0x800000 + (int)fVar48);
              fVar55 = (float)(iVar44 * 0x800000 + (int)fVar49);
              auVar41._0_4_ =
                   (fVar21 + fVar45 +
                   fVar21 * fVar21 *
                   (fVar21 * (fVar21 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar21 * fVar21 * fVar21 *
                   (fVar21 * (fVar21 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar24 *
                   fVar24 * fVar24 *
                   (float)(((int)auVar46._0_4_ + iVar39 * -3) * 0x800000 + (int)fVar45);
              auVar41._4_4_ =
                   (fVar38 + fVar47 +
                   fVar38 * fVar38 *
                   (fVar38 * (fVar38 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar38 * fVar38 * fVar38 *
                   (fVar38 * (fVar38 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar50 *
                   fVar50 * fVar50 *
                   (float)(((int)auVar46._4_4_ + iVar42 * -3) * 0x800000 + (int)fVar47);
              auVar41._8_4_ =
                   (fVar56 + fVar48 +
                   fVar56 * fVar56 *
                   (fVar56 * (fVar56 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar56 * fVar56 * fVar56 *
                   (fVar56 * (fVar56 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar53 *
                   fVar53 * fVar53 *
                   (float)(((int)auVar46._8_4_ + iVar43 * -3) * 0x800000 + (int)fVar48);
              auVar41._12_4_ =
                   (fVar54 + fVar49 +
                   fVar54 * fVar54 *
                   (fVar54 * (fVar54 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar54 * fVar54 * fVar54 *
                   (fVar54 * (fVar54 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar55 *
                   fVar55 * fVar55 *
                   (float)(((int)auVar46._12_4_ + iVar44 * -3) * 0x800000 + (int)fVar49);
              iVar39 = -(uint)(auVar3._0_4_ < -88.723);
              iVar42 = -(uint)(auVar3._4_4_ < -88.723);
              iVar43 = -(uint)(auVar3._8_4_ < -88.723);
              iVar44 = -(uint)(auVar3._12_4_ < -88.723);
              auVar51 = NEON_fmax(auVar41,auVar3,4);
              auVar28[0] = auVar51[0] & ~(byte)iVar39;
              auVar28[1] = auVar51[1] & ~(byte)((uint)iVar39 >> 8);
              auVar28[2] = auVar51[2] & ~(byte)((uint)iVar39 >> 0x10);
              auVar28[3] = auVar51[3] & ~(byte)((uint)iVar39 >> 0x18);
              auVar28[4] = auVar51[4] & ~(byte)iVar42;
              auVar28[5] = auVar51[5] & ~(byte)((uint)iVar42 >> 8);
              auVar28[6] = auVar51[6] & ~(byte)((uint)iVar42 >> 0x10);
              auVar28[7] = auVar51[7] & ~(byte)((uint)iVar42 >> 0x18);
              auVar28[8] = auVar51[8] & ~(byte)iVar43;
              auVar28[9] = auVar51[9] & ~(byte)((uint)iVar43 >> 8);
              auVar28[10] = auVar51[10] & ~(byte)((uint)iVar43 >> 0x10);
              auVar28[0xb] = auVar51[0xb] & ~(byte)((uint)iVar43 >> 0x18);
              auVar28[0xc] = auVar51[0xc] & ~(byte)iVar44;
              auVar28[0xd] = auVar51[0xd] & ~(byte)((uint)iVar44 >> 8);
              auVar28[0xe] = auVar51[0xe] & ~(byte)((uint)iVar44 >> 0x10);
              auVar28[0xf] = auVar51[0xf] & ~(byte)((uint)iVar44 >> 0x18);
              auVar3[4] = bVar29;
              auVar3._0_4_ = iVar4;
              auVar3[5] = bVar30;
              auVar3[6] = bVar32;
              auVar3[7] = bVar34;
              auVar3._8_4_ = iVar36;
              auVar3._12_4_ = iVar37;
              auVar23 = auVar23 ^ (auVar23 ^ auVar28) & auVar3;
            }
            auVar51 = *(undefined1 (*) [16])
                       (*(long *)(lVar17 + 0x30) + lVar15 * *(long *)(lVar17 + 0x40) + lVar12);
            lVar12 = lVar12 + 0x10;
            auVar46 = NEON_fmin(auVar51,auVar8,4);
            auVar46 = NEON_fmax(auVar46,auVar7,4);
            fVar21 = auVar46._0_4_;
            fVar56 = fVar21 * fVar21;
            fVar24 = auVar46._4_4_;
            fVar53 = fVar24 * fVar24;
            fVar38 = auVar46._8_4_;
            fVar54 = fVar38 * fVar38;
            fVar50 = auVar46._12_4_;
            fVar55 = fVar50 * fVar50;
            auVar26._0_4_ = -(uint)(ABS(auVar51._0_4_) < 0.0004);
            auVar26._4_4_ = -(uint)(ABS(auVar51._4_4_) < 0.0004);
            auVar26._8_4_ = -(uint)(ABS(auVar51._8_4_) < 0.0004);
            auVar26._12_4_ = -(uint)(ABS(auVar51._12_4_) < 0.0004);
            lVar17 = uVar20 + uVar18 * ((long *)*param_1)[2];
            uVar20 = uVar20 + 4;
            fVar21 = (fVar21 * ((((((fVar56 * -2.7607684e-16 + 2.000188e-13) * fVar56 +
                                   -8.604672e-11) * fVar56 + 5.1222973e-08) * fVar56 +
                                 1.48572235e-05) * fVar56 + 0.00063726195) * fVar56 + 0.0048935246))
                     / (((fVar56 * 1.1982584e-06 + 0.00011853471) * fVar56 + 0.0022684347) * fVar56
                       + 0.004893525);
            fVar24 = (fVar24 * ((((((fVar53 * -2.7607684e-16 + 2.000188e-13) * fVar53 +
                                   -8.604672e-11) * fVar53 + 5.1222973e-08) * fVar53 +
                                 1.48572235e-05) * fVar53 + 0.00063726195) * fVar53 + 0.0048935246))
                     / (((fVar53 * 1.1982584e-06 + 0.00011853471) * fVar53 + 0.0022684347) * fVar53
                       + 0.004893525);
            uVar31 = (undefined1)((uint)fVar24 >> 8);
            uVar33 = (undefined1)((uint)fVar24 >> 0x10);
            uVar35 = (undefined1)((uint)fVar24 >> 0x18);
            fVar38 = (fVar38 * ((((((fVar54 * -2.7607684e-16 + 2.000188e-13) * fVar54 +
                                   -8.604672e-11) * fVar54 + 5.1222973e-08) * fVar54 +
                                 1.48572235e-05) * fVar54 + 0.00063726195) * fVar54 + 0.0048935246))
                     / (((fVar54 * 1.1982584e-06 + 0.00011853471) * fVar54 + 0.0022684347) * fVar54
                       + 0.004893525);
            fVar50 = (fVar50 * ((((((fVar55 * -2.7607684e-16 + 2.000188e-13) * fVar55 +
                                   -8.604672e-11) * fVar55 + 5.1222973e-08) * fVar55 +
                                 1.48572235e-05) * fVar55 + 0.00063726195) * fVar55 + 0.0048935246))
                     / (((fVar55 * 1.1982584e-06 + 0.00011853471) * fVar55 + 0.0022684347) * fVar55
                       + 0.004893525);
            auVar2[4] = SUB41(fVar24,0);
            auVar2._0_4_ = fVar21;
            auVar2[5] = uVar31;
            auVar2[6] = uVar33;
            auVar2[7] = uVar35;
            auVar2._8_4_ = fVar38;
            auVar2._12_4_ = fVar50;
            auVar27[4] = SUB41(fVar24,0);
            auVar27._0_4_ = fVar21;
            auVar27[5] = uVar31;
            auVar27[6] = uVar33;
            auVar27[7] = uVar35;
            auVar27._8_4_ = fVar38;
            auVar27._12_4_ = fVar50;
            auVar27 = auVar27 ^ (auVar2 ^ auVar46) & auVar26;
            pfVar1 = (float *)(*(long *)*param_1 + lVar17 * 4);
            pfVar1[2] = auVar23._8_4_ * auVar27._8_4_;
            pfVar1[3] = auVar23._12_4_ * auVar27._12_4_;
            *pfVar1 = auVar23._0_4_ * auVar27._0_4_;
            pfVar1[1] = auVar23._4_4_ * auVar27._4_4_;
          } while ((long)uVar20 < lVar16);
        }
        while (lVar16 < (long)uVar14) {
          lVar12 = param_1[1];
          fVar56 = *(float *)(*(long *)(lVar12 + 0x10) +
                             (lVar16 + uVar18 * *(long *)(lVar12 + 0x20)) * 4);
          fVar38 = fVar56 * fVar56;
          lVar17 = *(long *)*param_1;
          lVar19 = lVar16 + uVar18 * ((long *)*param_1)[2];
          fVar21 = expf(fVar56);
          fVar24 = *(float *)(*(long *)(lVar12 + 0x30) +
                             (lVar16 + uVar18 * *(long *)(lVar12 + 0x40)) * 4);
          fVar50 = ABS(fVar24);
          if (-9.0 <= fVar56) {
            fVar21 = (fVar56 * (fVar38 * (fVar38 * (fVar38 * (fVar38 * 4.37031e-11 + 1.1562732e-07)
                                                   + 6.085749e-05) + 0.008513771) + 0.24828795)) /
                     (fVar38 * (fVar38 * (fVar38 * (fVar38 * (fVar38 * 6.1024737e-13 + 5.7610214e-09
                                                             ) + 6.291068e-06) + 0.0017019882) +
                               0.11681765) + 0.9931519) + 0.5;
          }
          if (7.905311 < fVar24) {
            fVar24 = 7.905311;
          }
          if (fVar24 <= -7.905311) {
            fVar24 = -7.905311;
          }
          fVar38 = -NAN;
          if (0.0004 <= fVar50) {
            fVar38 = 0.0;
          }
          fVar50 = fVar24 * fVar24;
          lVar16 = lVar16 + 1;
          fVar50 = (fVar24 * (fVar50 * (fVar50 * (fVar50 * (fVar50 * (fVar50 * (fVar50 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                             + 0.0048935246)) /
                   (fVar50 * (fVar50 * (fVar50 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) +
                   0.004893525);
          if (fVar38 != 0.0) {
            fVar50 = fVar24;
          }
          *(float *)(lVar17 + lVar19 * 4) = fVar21 * fVar50;
        }
        uVar18 = uVar18 + 1;
        lVar15 = lVar15 + 4;
        uVar20 = (long)(uVar11 + ((ulong)(uint)-(int)uVar14 & 3)) % 4;
        uVar11 = uVar14;
        if ((long)uVar20 <= (long)uVar14) {
          uVar11 = uVar20;
        }
      } while (uVar18 != uVar13);
    }
  }
  else if (0 < (long)puVar10[2]) {
    lVar15 = 0;
    do {
      if (0 < (long)puVar10[1]) {
        lVar16 = 0;
        do {
          lVar17 = param_1[1];
          fVar56 = *(float *)(*(long *)(lVar17 + 0x10) +
                             (lVar16 + lVar15 * *(long *)(lVar17 + 0x20)) * 4);
          fVar38 = fVar56 * fVar56;
          lVar12 = ((long *)*param_1)[2];
          lVar19 = *(long *)*param_1;
          fVar21 = expf(fVar56);
          fVar24 = *(float *)(*(long *)(lVar17 + 0x30) +
                             (lVar16 + lVar15 * *(long *)(lVar17 + 0x40)) * 4);
          fVar50 = ABS(fVar24);
          if (7.905311 < fVar24) {
            fVar24 = 7.905311;
          }
          if (-9.0 <= fVar56) {
            fVar21 = (fVar56 * (fVar38 * (fVar38 * (fVar38 * (fVar38 * 4.37031e-11 + 1.1562732e-07)
                                                   + 6.085749e-05) + 0.008513771) + 0.24828795)) /
                     (fVar38 * (fVar38 * (fVar38 * (fVar38 * (fVar38 * 6.1024737e-13 + 5.7610214e-09
                                                             ) + 6.291068e-06) + 0.0017019882) +
                               0.11681765) + 0.9931519) + 0.5;
          }
          if (fVar24 <= -7.905311) {
            fVar24 = -7.905311;
          }
          fVar38 = fVar24 * fVar24;
          fVar56 = -NAN;
          if (0.0004 <= fVar50) {
            fVar56 = 0.0;
          }
          fVar38 = (fVar24 * (fVar38 * (fVar38 * (fVar38 * (fVar38 * (fVar38 * (fVar38 * 
                                                  -2.7607684e-16 + 2.000188e-13) + -8.604672e-11) +
                                                  5.1222973e-08) + 1.48572235e-05) + 0.00063726195)
                             + 0.0048935246)) /
                   (fVar38 * (fVar38 * (fVar38 * 1.1982584e-06 + 0.00011853471) + 0.0022684347) +
                   0.004893525);
          if (fVar56 != 0.0) {
            fVar38 = fVar24;
          }
          *(float *)(lVar19 + (lVar16 + lVar15 * lVar12) * 4) = fVar21 * fVar38;
          puVar10 = (ulong *)param_1[3];
          lVar16 = lVar16 + 1;
        } while (lVar16 < (long)puVar10[1]);
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 < (long)puVar10[2]);
  }
  return;
}

