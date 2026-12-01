// rea decompile_all
// name: FUN_0031749c
// address: 0x31749c
// body: available
// range: 0x31749c-0x317beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031749c(long *param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int iVar28;
  int iVar30;
  int iVar31;
  undefined1 auVar29 [16];
  int iVar32;
  float fVar33;
  int iVar34;
  float fVar35;
  float fVar38;
  int iVar41;
  undefined1 auVar36 [16];
  int iVar39;
  float fVar40;
  int iVar42;
  undefined1 auVar37 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar52;
  float fVar54;
  float fVar55;
  undefined1 auVar53 [16];
  float fVar56;
  undefined1 auVar57 [16];
  byte local_290;
  byte bStack_28f;
  byte bStack_28e;
  byte bStack_28d;
  byte bStack_28c;
  byte bStack_28b;
  byte bStack_28a;
  byte bStack_289;
  byte bStack_288;
  byte bStack_287;
  byte bStack_286;
  byte bStack_285;
  byte bStack_284;
  byte bStack_283;
  byte bStack_282;
  byte bStack_281;
  
  puVar10 = (ulong *)param_1[3];
  if ((*puVar10 & 3) == 0) {
    uVar18 = puVar10[2];
    if (0 < (long)uVar18) {
      uVar19 = puVar10[1];
      auVar21 = NEON_fmov(0xc1100000,4);
      uVar11 = (ulong)-((uint)*puVar10 >> 2) & 3;
      lVar14 = 0;
      uVar15 = 0;
      if ((long)uVar19 <= (long)uVar11) {
        uVar11 = uVar19;
      }
      do {
        if (0 < (long)uVar11) {
          uVar17 = 0;
          do {
            FUN_00317bec(param_1,uVar15,uVar17);
            uVar17 = uVar17 + 1;
          } while (uVar11 != uVar17);
        }
        auVar9._8_4_ = 0x417a4ce3;
        auVar9._0_8_ = 0x417a4ce3417a4ce3;
        auVar9._12_4_ = 0x417a4ce3;
        auVar8._8_4_ = 0x417a4ce3;
        auVar8._0_8_ = 0x417a4ce3417a4ce3;
        auVar8._12_4_ = 0x417a4ce3;
        auVar7._8_4_ = 0x40fcf84f;
        auVar7._0_8_ = 0x40fcf84f40fcf84f;
        auVar7._12_4_ = 0x40fcf84f;
        auVar6._8_4_ = 0xc0fcf84f;
        auVar6._0_8_ = 0xc0fcf84fc0fcf84f;
        auVar6._12_4_ = 0xc0fcf84f;
        uVar17 = uVar19 - uVar11 & 0xfffffffffffffffc;
        lVar16 = uVar17 + uVar11;
        if (0 < (long)uVar17) {
          lVar12 = uVar11 << 2;
          uVar17 = uVar11;
          do {
            lVar13 = param_1[1];
            auVar25 = *(undefined1 (*) [16])
                       (*(long *)(lVar13 + 0x18) + lVar14 * *(long *)(lVar13 + 0x28) + lVar12);
            auVar43 = NEON_fmin(auVar25,auVar8,4);
            fVar33 = auVar43._0_4_;
            fVar45 = fVar33 * fVar33;
            fVar35 = auVar43._4_4_;
            fVar49 = fVar35 * fVar35;
            fVar38 = auVar43._8_4_;
            fVar50 = fVar38 * fVar38;
            fVar40 = auVar43._12_4_;
            fVar51 = fVar40 * fVar40;
            auVar46._0_4_ = -(uint)(auVar25._0_4_ < auVar21._0_4_);
            auVar46._4_4_ = -(uint)(auVar25._4_4_ < auVar21._4_4_);
            auVar46._8_4_ = -(uint)(auVar25._8_4_ < auVar21._8_4_);
            auVar46._12_4_ = -(uint)(auVar25._12_4_ < auVar21._12_4_);
            auVar43 = NEON_ext(auVar46,auVar46,8,1);
            uVar20 = CONCAT17(auVar43[7] | (byte)((uint)auVar46._4_4_ >> 0x18),
                              CONCAT16(auVar43[6] | (byte)((uint)auVar46._4_4_ >> 0x10),
                                       CONCAT15(auVar43[5] | (byte)((uint)auVar46._4_4_ >> 8),
                                                CONCAT14(auVar43[4] | (byte)auVar46._4_4_,
                                                         CONCAT13(auVar43[3] |
                                                                  (byte)((uint)auVar46._0_4_ >> 0x18
                                                                        ),CONCAT12(auVar43[2] |
                                                                                   (byte)((uint)
                                                  auVar46._0_4_ >> 0x10),
                                                  CONCAT11(auVar43[1] |
                                                           (byte)((uint)auVar46._0_4_ >> 8),
                                                           auVar43[0] | (byte)auVar46._0_4_)))))));
            uVar20 = NEON_umaxp(uVar20,uVar20,4);
            auVar43._0_4_ =
                 (fVar33 * ((((fVar45 * 4.37031e-11 + 1.1562732e-07) * fVar45 + 6.085749e-05) *
                             fVar45 + 0.008513771) * fVar45 + 0.24828795)) /
                 (((((fVar45 * 6.1024737e-13 + 5.7610214e-09) * fVar45 + 6.291068e-06) * fVar45 +
                   0.0017019882) * fVar45 + 0.11681765) * fVar45 + 0.9931519) + 0.5;
            auVar43._4_4_ =
                 (fVar35 * ((((fVar49 * 4.37031e-11 + 1.1562732e-07) * fVar49 + 6.085749e-05) *
                             fVar49 + 0.008513771) * fVar49 + 0.24828795)) /
                 (((((fVar49 * 6.1024737e-13 + 5.7610214e-09) * fVar49 + 6.291068e-06) * fVar49 +
                   0.0017019882) * fVar49 + 0.11681765) * fVar49 + 0.9931519) + 0.5;
            auVar43._8_4_ =
                 (fVar38 * ((((fVar50 * 4.37031e-11 + 1.1562732e-07) * fVar50 + 6.085749e-05) *
                             fVar50 + 0.008513771) * fVar50 + 0.24828795)) /
                 (((((fVar50 * 6.1024737e-13 + 5.7610214e-09) * fVar50 + 6.291068e-06) * fVar50 +
                   0.0017019882) * fVar50 + 0.11681765) * fVar50 + 0.9931519) + 0.5;
            auVar43._12_4_ =
                 (fVar40 * ((((fVar51 * 4.37031e-11 + 1.1562732e-07) * fVar51 + 6.085749e-05) *
                             fVar51 + 0.008513771) * fVar51 + 0.24828795)) /
                 (((((fVar51 * 6.1024737e-13 + 5.7610214e-09) * fVar51 + 6.291068e-06) * fVar51 +
                   0.0017019882) * fVar51 + 0.11681765) * fVar51 + 0.9931519) + 0.5;
            if ((int)uVar20 != 0) {
              auVar57._8_4_ = 0x42b1722d;
              auVar57._0_8_ = 0x42b1722d42b1722d;
              auVar57._12_4_ = 0x42b1722d;
              iVar28 = -(uint)(auVar25._0_4_ < -88.723);
              iVar30 = -(uint)(auVar25._4_4_ < -88.723);
              iVar31 = -(uint)(auVar25._8_4_ < -88.723);
              iVar32 = -(uint)(auVar25._12_4_ < -88.723);
              auVar57 = NEON_fmin(auVar25,auVar57,4);
              auVar36._0_4_ = (float)(int)(auVar57._0_4_ * 1.442695 + 0.5);
              auVar36._4_4_ = (float)(int)(auVar57._4_4_ * 1.442695 + 0.5);
              auVar36._8_4_ = (float)(int)(auVar57._8_4_ * 1.442695 + 0.5);
              auVar36._12_4_ = (float)(int)(auVar57._12_4_ * 1.442695 + 0.5);
              fVar33 = auVar57._0_4_ + auVar36._0_4_ * -0.6933594 + auVar36._0_4_ * 0.00021219444;
              fVar38 = auVar57._4_4_ + auVar36._4_4_ * -0.6933594 + auVar36._4_4_ * 0.00021219444;
              fVar45 = auVar57._8_4_ + auVar36._8_4_ * -0.6933594 + auVar36._8_4_ * 0.00021219444;
              fVar50 = auVar57._12_4_ + auVar36._12_4_ * -0.6933594 + auVar36._12_4_ * 0.00021219444
              ;
              auVar47._8_4_ = 0xc38b0000;
              auVar47._0_8_ = 0xc38b0000c38b0000;
              auVar47._12_4_ = 0xc38b0000;
              auVar57 = NEON_fmax(auVar36,auVar47,4);
              auVar48._8_4_ = 0x438b0000;
              auVar48._0_8_ = 0x438b0000438b0000;
              auVar48._12_4_ = 0x438b0000;
              auVar57 = NEON_fmin(auVar57,auVar48,4);
              auVar53 = NEON_fmov(0x3f800000,4);
              fVar52 = auVar53._0_4_;
              fVar54 = auVar53._4_4_;
              fVar55 = auVar53._8_4_;
              fVar56 = auVar53._12_4_;
              iVar34 = (int)auVar57._0_4_ >> 2;
              iVar39 = (int)auVar57._4_4_ >> 2;
              iVar41 = (int)auVar57._8_4_ >> 2;
              iVar42 = (int)auVar57._12_4_ >> 2;
              fVar35 = (float)(iVar34 * 0x800000 + (int)fVar52);
              fVar40 = (float)(iVar39 * 0x800000 + (int)fVar54);
              fVar49 = (float)(iVar41 * 0x800000 + (int)fVar55);
              fVar51 = (float)(iVar42 * 0x800000 + (int)fVar56);
              local_290 = (byte)iVar28;
              bStack_28f = (byte)((uint)iVar28 >> 8);
              bStack_28e = (byte)((uint)iVar28 >> 0x10);
              bStack_28d = (byte)((uint)iVar28 >> 0x18);
              bStack_28c = (byte)iVar30;
              bStack_28b = (byte)((uint)iVar30 >> 8);
              bStack_28a = (byte)((uint)iVar30 >> 0x10);
              bStack_289 = (byte)((uint)iVar30 >> 0x18);
              bStack_288 = (byte)iVar31;
              bStack_287 = (byte)((uint)iVar31 >> 8);
              bStack_286 = (byte)((uint)iVar31 >> 0x10);
              bStack_285 = (byte)((uint)iVar31 >> 0x18);
              bStack_284 = (byte)iVar32;
              bStack_283 = (byte)((uint)iVar32 >> 8);
              bStack_282 = (byte)((uint)iVar32 >> 0x10);
              bStack_281 = (byte)((uint)iVar32 >> 0x18);
              auVar29._0_4_ =
                   (fVar33 + fVar52 +
                   fVar33 * fVar33 *
                   (fVar33 * (fVar33 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar33 * fVar33 * fVar33 *
                   (fVar33 * (fVar33 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar35 *
                   fVar35 * fVar35 *
                   (float)(((int)auVar57._0_4_ + iVar34 * -3) * 0x800000 + (int)fVar52);
              auVar29._4_4_ =
                   (fVar38 + fVar54 +
                   fVar38 * fVar38 *
                   (fVar38 * (fVar38 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar38 * fVar38 * fVar38 *
                   (fVar38 * (fVar38 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar40 *
                   fVar40 * fVar40 *
                   (float)(((int)auVar57._4_4_ + iVar39 * -3) * 0x800000 + (int)fVar54);
              auVar29._8_4_ =
                   (fVar45 + fVar55 +
                   fVar45 * fVar45 *
                   (fVar45 * (fVar45 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar45 * fVar45 * fVar45 *
                   (fVar45 * (fVar45 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar49 *
                   fVar49 * fVar49 *
                   (float)(((int)auVar57._8_4_ + iVar41 * -3) * 0x800000 + (int)fVar55);
              auVar29._12_4_ =
                   (fVar50 + fVar56 +
                   fVar50 * fVar50 *
                   (fVar50 * (fVar50 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar50 * fVar50 * fVar50 *
                   (fVar50 * (fVar50 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar51 *
                   fVar51 * fVar51 *
                   (float)(((int)auVar57._12_4_ + iVar42 * -3) * 0x800000 + (int)fVar56);
              auVar25 = NEON_fmax(auVar29,auVar25,4);
              auVar53[0] = auVar25[0] & ~local_290;
              auVar53[1] = auVar25[1] & ~bStack_28f;
              auVar53[2] = auVar25[2] & ~bStack_28e;
              auVar53[3] = auVar25[3] & ~bStack_28d;
              auVar53[4] = auVar25[4] & ~bStack_28c;
              auVar53[5] = auVar25[5] & ~bStack_28b;
              auVar53[6] = auVar25[6] & ~bStack_28a;
              auVar53[7] = auVar25[7] & ~bStack_289;
              auVar53[8] = auVar25[8] & ~bStack_288;
              auVar53[9] = auVar25[9] & ~bStack_287;
              auVar53[10] = auVar25[10] & ~bStack_286;
              auVar53[0xb] = auVar25[0xb] & ~bStack_285;
              auVar53[0xc] = auVar25[0xc] & ~bStack_284;
              auVar53[0xd] = auVar25[0xd] & ~bStack_283;
              auVar53[0xe] = auVar25[0xe] & ~bStack_282;
              auVar53[0xf] = auVar25[0xf] & ~bStack_281;
              auVar43 = auVar43 ^ (auVar43 ^ auVar53) & auVar46;
            }
            auVar25 = *(undefined1 (*) [16])
                       (*(long *)(lVar13 + 0x60) + lVar14 * *(long *)(lVar13 + 0x70) + lVar12);
            auVar46 = NEON_fmin(auVar25,auVar9,4);
            fVar33 = auVar46._0_4_;
            fVar45 = fVar33 * fVar33;
            fVar35 = auVar46._4_4_;
            fVar49 = fVar35 * fVar35;
            fVar38 = auVar46._8_4_;
            fVar50 = fVar38 * fVar38;
            fVar40 = auVar46._12_4_;
            fVar51 = fVar40 * fVar40;
            auVar27._0_4_ = -(uint)(auVar25._0_4_ < auVar21._0_4_);
            auVar27._4_4_ = -(uint)(auVar25._4_4_ < auVar21._4_4_);
            auVar27._8_4_ = -(uint)(auVar25._8_4_ < auVar21._8_4_);
            auVar27._12_4_ = -(uint)(auVar25._12_4_ < auVar21._12_4_);
            auVar46 = NEON_ext(auVar27,auVar27,8,1);
            uVar20 = CONCAT17(auVar46[7] | (byte)((uint)auVar27._4_4_ >> 0x18),
                              CONCAT16(auVar46[6] | (byte)((uint)auVar27._4_4_ >> 0x10),
                                       CONCAT15(auVar46[5] | (byte)((uint)auVar27._4_4_ >> 8),
                                                CONCAT14(auVar46[4] | (byte)auVar27._4_4_,
                                                         CONCAT13(auVar46[3] |
                                                                  (byte)((uint)auVar27._0_4_ >> 0x18
                                                                        ),CONCAT12(auVar46[2] |
                                                                                   (byte)((uint)
                                                  auVar27._0_4_ >> 0x10),
                                                  CONCAT11(auVar46[1] |
                                                           (byte)((uint)auVar27._0_4_ >> 8),
                                                           auVar46[0] | (byte)auVar27._0_4_)))))));
            uVar20 = NEON_umaxp(uVar20,uVar20,4);
            auVar22._0_4_ =
                 (fVar33 * ((((fVar45 * 4.37031e-11 + 1.1562732e-07) * fVar45 + 6.085749e-05) *
                             fVar45 + 0.008513771) * fVar45 + 0.24828795)) /
                 (((((fVar45 * 6.1024737e-13 + 5.7610214e-09) * fVar45 + 6.291068e-06) * fVar45 +
                   0.0017019882) * fVar45 + 0.11681765) * fVar45 + 0.9931519) + 0.5;
            auVar22._4_4_ =
                 (fVar35 * ((((fVar49 * 4.37031e-11 + 1.1562732e-07) * fVar49 + 6.085749e-05) *
                             fVar49 + 0.008513771) * fVar49 + 0.24828795)) /
                 (((((fVar49 * 6.1024737e-13 + 5.7610214e-09) * fVar49 + 6.291068e-06) * fVar49 +
                   0.0017019882) * fVar49 + 0.11681765) * fVar49 + 0.9931519) + 0.5;
            auVar22._8_4_ =
                 (fVar38 * ((((fVar50 * 4.37031e-11 + 1.1562732e-07) * fVar50 + 6.085749e-05) *
                             fVar50 + 0.008513771) * fVar50 + 0.24828795)) /
                 (((((fVar50 * 6.1024737e-13 + 5.7610214e-09) * fVar50 + 6.291068e-06) * fVar50 +
                   0.0017019882) * fVar50 + 0.11681765) * fVar50 + 0.9931519) + 0.5;
            auVar22._12_4_ =
                 (fVar40 * ((((fVar51 * 4.37031e-11 + 1.1562732e-07) * fVar51 + 6.085749e-05) *
                             fVar51 + 0.008513771) * fVar51 + 0.24828795)) /
                 (((((fVar51 * 6.1024737e-13 + 5.7610214e-09) * fVar51 + 6.291068e-06) * fVar51 +
                   0.0017019882) * fVar51 + 0.11681765) * fVar51 + 0.9931519) + 0.5;
            if ((int)uVar20 != 0) {
              auVar5._8_4_ = 0x42b1722d;
              auVar5._0_8_ = 0x42b1722d42b1722d;
              auVar5._12_4_ = 0x42b1722d;
              iVar28 = -(uint)(auVar25._0_4_ < -88.723);
              iVar30 = -(uint)(auVar25._4_4_ < -88.723);
              iVar31 = -(uint)(auVar25._8_4_ < -88.723);
              iVar32 = -(uint)(auVar25._12_4_ < -88.723);
              auVar46 = NEON_fmin(auVar25,auVar5,4);
              auVar44._0_4_ = (float)(int)(auVar46._0_4_ * 1.442695 + 0.5);
              auVar44._4_4_ = (float)(int)(auVar46._4_4_ * 1.442695 + 0.5);
              auVar44._8_4_ = (float)(int)(auVar46._8_4_ * 1.442695 + 0.5);
              auVar44._12_4_ = (float)(int)(auVar46._12_4_ * 1.442695 + 0.5);
              fVar33 = auVar46._0_4_ + auVar44._0_4_ * -0.6933594 + auVar44._0_4_ * 0.00021219444;
              fVar38 = auVar46._4_4_ + auVar44._4_4_ * -0.6933594 + auVar44._4_4_ * 0.00021219444;
              fVar45 = auVar46._8_4_ + auVar44._8_4_ * -0.6933594 + auVar44._8_4_ * 0.00021219444;
              fVar50 = auVar46._12_4_ + auVar44._12_4_ * -0.6933594 + auVar44._12_4_ * 0.00021219444
              ;
              auVar3._8_4_ = 0xc38b0000;
              auVar3._0_8_ = 0xc38b0000c38b0000;
              auVar3._12_4_ = 0xc38b0000;
              auVar46 = NEON_fmax(auVar44,auVar3,4);
              auVar4._8_4_ = 0x438b0000;
              auVar4._0_8_ = 0x438b0000438b0000;
              auVar4._12_4_ = 0x438b0000;
              auVar46 = NEON_fmin(auVar46,auVar4,4);
              auVar57 = NEON_fmov(0x3f800000,4);
              fVar52 = auVar57._0_4_;
              fVar54 = auVar57._4_4_;
              fVar55 = auVar57._8_4_;
              fVar56 = auVar57._12_4_;
              iVar34 = (int)auVar46._0_4_ >> 2;
              iVar39 = (int)auVar46._4_4_ >> 2;
              iVar41 = (int)auVar46._8_4_ >> 2;
              iVar42 = (int)auVar46._12_4_ >> 2;
              fVar35 = (float)(iVar34 * 0x800000 + (int)fVar52);
              fVar40 = (float)(iVar39 * 0x800000 + (int)fVar54);
              fVar49 = (float)(iVar41 * 0x800000 + (int)fVar55);
              fVar51 = (float)(iVar42 * 0x800000 + (int)fVar56);
              local_290 = (byte)iVar28;
              bStack_28f = (byte)((uint)iVar28 >> 8);
              bStack_28e = (byte)((uint)iVar28 >> 0x10);
              bStack_28d = (byte)((uint)iVar28 >> 0x18);
              bStack_28c = (byte)iVar30;
              bStack_28b = (byte)((uint)iVar30 >> 8);
              bStack_28a = (byte)((uint)iVar30 >> 0x10);
              bStack_289 = (byte)((uint)iVar30 >> 0x18);
              bStack_288 = (byte)iVar31;
              bStack_287 = (byte)((uint)iVar31 >> 8);
              bStack_286 = (byte)((uint)iVar31 >> 0x10);
              bStack_285 = (byte)((uint)iVar31 >> 0x18);
              bStack_284 = (byte)iVar32;
              bStack_283 = (byte)((uint)iVar32 >> 8);
              bStack_282 = (byte)((uint)iVar32 >> 0x10);
              bStack_281 = (byte)((uint)iVar32 >> 0x18);
              auVar37._0_4_ =
                   (fVar33 + fVar52 +
                   fVar33 * fVar33 *
                   (fVar33 * (fVar33 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar33 * fVar33 * fVar33 *
                   (fVar33 * (fVar33 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar35 *
                   fVar35 * fVar35 *
                   (float)(((int)auVar46._0_4_ + iVar34 * -3) * 0x800000 + (int)fVar52);
              auVar37._4_4_ =
                   (fVar38 + fVar54 +
                   fVar38 * fVar38 *
                   (fVar38 * (fVar38 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar38 * fVar38 * fVar38 *
                   (fVar38 * (fVar38 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar40 *
                   fVar40 * fVar40 *
                   (float)(((int)auVar46._4_4_ + iVar39 * -3) * 0x800000 + (int)fVar54);
              auVar37._8_4_ =
                   (fVar45 + fVar55 +
                   fVar45 * fVar45 *
                   (fVar45 * (fVar45 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar45 * fVar45 * fVar45 *
                   (fVar45 * (fVar45 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar49 *
                   fVar49 * fVar49 *
                   (float)(((int)auVar46._8_4_ + iVar41 * -3) * 0x800000 + (int)fVar55);
              auVar37._12_4_ =
                   (fVar50 + fVar56 +
                   fVar50 * fVar50 *
                   (fVar50 * (fVar50 * 0.041665796 + 0.16666666) + 0.5 +
                   fVar50 * fVar50 * fVar50 *
                   (fVar50 * (fVar50 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar51 *
                   fVar51 * fVar51 *
                   (float)(((int)auVar46._12_4_ + iVar42 * -3) * 0x800000 + (int)fVar56);
              auVar25 = NEON_fmax(auVar37,auVar25,4);
              auVar26[0] = auVar25[0] & ~local_290;
              auVar26[1] = auVar25[1] & ~bStack_28f;
              auVar26[2] = auVar25[2] & ~bStack_28e;
              auVar26[3] = auVar25[3] & ~bStack_28d;
              auVar26[4] = auVar25[4] & ~bStack_28c;
              auVar26[5] = auVar25[5] & ~bStack_28b;
              auVar26[6] = auVar25[6] & ~bStack_28a;
              auVar26[7] = auVar25[7] & ~bStack_289;
              auVar26[8] = auVar25[8] & ~bStack_288;
              auVar26[9] = auVar25[9] & ~bStack_287;
              auVar26[10] = auVar25[10] & ~bStack_286;
              auVar26[0xb] = auVar25[0xb] & ~bStack_285;
              auVar26[0xc] = auVar25[0xc] & ~bStack_284;
              auVar26[0xd] = auVar25[0xd] & ~bStack_283;
              auVar26[0xe] = auVar25[0xe] & ~bStack_282;
              auVar26[0xf] = auVar25[0xf] & ~bStack_281;
              auVar22 = auVar22 ^ (auVar22 ^ auVar26) & auVar27;
            }
            auVar25 = *(undefined1 (*) [16])
                       (*(long *)(lVar13 + 0x38) + lVar14 * *(long *)(lVar13 + 0x48) + lVar12);
            pfVar2 = (float *)(*(long *)(lVar13 + 0x78) + lVar14 * *(long *)(lVar13 + 0x88) + lVar12
                              );
            auVar46 = NEON_fmin(auVar25,auVar7,4);
            auVar46 = NEON_fmax(auVar46,auVar6,4);
            fVar33 = auVar46._0_4_;
            fVar45 = fVar33 * fVar33;
            fVar35 = auVar46._4_4_;
            fVar49 = fVar35 * fVar35;
            fVar38 = auVar46._8_4_;
            fVar50 = fVar38 * fVar38;
            fVar40 = auVar46._12_4_;
            fVar51 = fVar40 * fVar40;
            auVar23._0_4_ = -(uint)(ABS(auVar25._0_4_) < 0.0004);
            auVar23._4_4_ = -(uint)(ABS(auVar25._4_4_) < 0.0004);
            auVar23._8_4_ = -(uint)(ABS(auVar25._8_4_) < 0.0004);
            auVar23._12_4_ = -(uint)(ABS(auVar25._12_4_) < 0.0004);
            lVar12 = lVar12 + 0x10;
            lVar13 = uVar17 + uVar15 * ((long *)*param_1)[2];
            uVar17 = uVar17 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar13 * 4);
            auVar24._0_4_ =
                 (fVar33 * ((((((fVar45 * -2.7607684e-16 + 2.000188e-13) * fVar45 + -8.604672e-11) *
                               fVar45 + 5.1222973e-08) * fVar45 + 1.48572235e-05) * fVar45 +
                            0.00063726195) * fVar45 + 0.0048935246)) /
                 (((fVar45 * 1.1982584e-06 + 0.00011853471) * fVar45 + 0.0022684347) * fVar45 +
                 0.004893525);
            auVar24._4_4_ =
                 (fVar35 * ((((((fVar49 * -2.7607684e-16 + 2.000188e-13) * fVar49 + -8.604672e-11) *
                               fVar49 + 5.1222973e-08) * fVar49 + 1.48572235e-05) * fVar49 +
                            0.00063726195) * fVar49 + 0.0048935246)) /
                 (((fVar49 * 1.1982584e-06 + 0.00011853471) * fVar49 + 0.0022684347) * fVar49 +
                 0.004893525);
            auVar24._8_4_ =
                 (fVar38 * ((((((fVar50 * -2.7607684e-16 + 2.000188e-13) * fVar50 + -8.604672e-11) *
                               fVar50 + 5.1222973e-08) * fVar50 + 1.48572235e-05) * fVar50 +
                            0.00063726195) * fVar50 + 0.0048935246)) /
                 (((fVar50 * 1.1982584e-06 + 0.00011853471) * fVar50 + 0.0022684347) * fVar50 +
                 0.004893525);
            auVar24._12_4_ =
                 (fVar40 * ((((((fVar51 * -2.7607684e-16 + 2.000188e-13) * fVar51 + -8.604672e-11) *
                               fVar51 + 5.1222973e-08) * fVar51 + 1.48572235e-05) * fVar51 +
                            0.00063726195) * fVar51 + 0.0048935246)) /
                 (((fVar51 * 1.1982584e-06 + 0.00011853471) * fVar51 + 0.0022684347) * fVar51 +
                 0.004893525);
            auVar24 = auVar24 ^ (auVar24 ^ auVar46) & auVar23;
            auVar25._0_8_ =
                 CONCAT44(auVar43._4_4_ * auVar24._4_4_ + auVar22._4_4_ * pfVar2[1],
                          auVar43._0_4_ * auVar24._0_4_ + auVar22._0_4_ * *pfVar2);
            auVar25._8_4_ = auVar43._8_4_ * auVar24._8_4_ + auVar22._8_4_ * pfVar2[2];
            auVar25._12_4_ = auVar43._12_4_ * auVar24._12_4_ + auVar22._12_4_ * pfVar2[3];
            puVar1[1] = auVar25._8_8_;
            *puVar1 = auVar25._0_8_;
          } while ((long)uVar17 < lVar16);
        }
        for (; lVar16 < (long)uVar19; lVar16 = lVar16 + 1) {
          FUN_00317bec(param_1,uVar15,lVar16);
        }
        uVar17 = (long)(uVar11 + ((ulong)(uint)-(int)uVar19 & 3)) % 4;
        uVar15 = uVar15 + 1;
        uVar11 = uVar19;
        if ((long)uVar17 <= (long)uVar19) {
          uVar11 = uVar17;
        }
        lVar14 = lVar14 + 4;
      } while (uVar15 != uVar18);
    }
  }
  else if (0 < (long)puVar10[2]) {
    lVar14 = 0;
    do {
      if (0 < (long)puVar10[1]) {
        lVar16 = 0;
        do {
          FUN_00317bec(param_1,lVar14,lVar16);
          puVar10 = (ulong *)param_1[3];
          lVar16 = lVar16 + 1;
        } while (lVar16 < (long)puVar10[1]);
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 < (long)puVar10[2]);
  }
  return;
}

