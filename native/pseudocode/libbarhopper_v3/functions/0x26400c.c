// rea decompile_all
// name: FUN_0026400c
// address: 0x26400c
// body: available
// range: 0x26400c-0x2645a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0026400c(long param_1,undefined8 param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong uVar12;
  ulong uVar13;
  float *pfVar14;
  ulong uVar15;
  long lVar16;
  float *pfVar17;
  float fVar18;
  undefined1 auVar19 [12];
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  undefined1 auVar45 [12];
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  float fVar59;
  int iVar60;
  float fVar61;
  int iVar62;
  float fVar63;
  int iVar64;
  float fVar65;
  float fVar66;
  int iVar67;
  float fVar70;
  float fVar72;
  undefined1 auVar68 [16];
  int iVar71;
  int iVar73;
  float fVar74;
  int iVar75;
  undefined1 auVar69 [16];
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  
  uVar15 = *(ulong *)(param_3 + 0x20);
  pfVar17 = *(float **)(param_1 + 0x10);
  uVar12 = uVar15 + 3;
  uVar13 = uVar15 + 7;
  if (-1 < (long)uVar15) {
    uVar12 = uVar15;
    uVar13 = uVar15;
  }
  if (uVar15 + 3 < 7) {
    fVar35 = *(float *)(param_1 + 0x28);
    auVar20._0_4_ = expf(*pfVar17 - fVar35);
    auVar20._4_12_ = extraout_var;
    auVar33._8_8_ = extraout_var._4_8_;
    auVar33._0_8_ = auVar20._0_8_;
    if (1 < (long)uVar15) {
      lVar16 = uVar15 - 1;
      do {
        pfVar17 = pfVar17 + 1;
        fVar18 = expf(*pfVar17 - fVar35);
        lVar16 = lVar16 + -1;
        auVar33 = ZEXT416((uint)(auVar33._0_4_ + fVar18));
      } while (lVar16 != 0);
    }
  }
  else {
    auVar31._8_4_ = 0x42b1722d;
    auVar31._0_8_ = 0x42b1722d42b1722d;
    auVar31._12_4_ = 0x42b1722d;
    fVar36 = *(float *)(param_1 + 0x28);
    auVar52._0_4_ = *pfVar17 - fVar36;
    auVar52._4_4_ = pfVar17[1] - fVar36;
    auVar52._8_4_ = pfVar17[2] - fVar36;
    auVar52._12_4_ = pfVar17[3] - fVar36;
    auVar68 = NEON_fmin(auVar52,auVar31,4);
    auVar39._0_4_ = (float)(int)(auVar68._0_4_ * 1.442695 + 0.5);
    auVar39._4_4_ = (float)(int)(auVar68._4_4_ * 1.442695 + 0.5);
    auVar39._8_4_ = (float)(int)(auVar68._8_4_ * 1.442695 + 0.5);
    auVar39._12_4_ = (float)(int)(auVar68._12_4_ * 1.442695 + 0.5);
    fVar66 = auVar68._0_4_ + auVar39._0_4_ * -0.6933594 + auVar39._0_4_ * 0.00021219444;
    fVar70 = auVar68._4_4_ + auVar39._4_4_ * -0.6933594 + auVar39._4_4_ * 0.00021219444;
    fVar72 = auVar68._8_4_ + auVar39._8_4_ * -0.6933594 + auVar39._8_4_ * 0.00021219444;
    fVar74 = auVar68._12_4_ + auVar39._12_4_ * -0.6933594 + auVar39._12_4_ * 0.00021219444;
    auVar68._8_4_ = 0xc38b0000;
    auVar68._0_8_ = 0xc38b0000c38b0000;
    auVar68._12_4_ = 0xc38b0000;
    auVar68 = NEON_fmax(auVar39,auVar68,4);
    auVar40._8_4_ = 0x438b0000;
    auVar40._0_8_ = 0x438b0000438b0000;
    auVar40._12_4_ = 0x438b0000;
    auVar40 = NEON_fmin(auVar68,auVar40,4);
    auVar68 = NEON_fmov(0x3f800000,4);
    fVar35 = auVar68._0_4_;
    fVar18 = auVar68._4_4_;
    fVar23 = auVar68._8_4_;
    fVar24 = auVar68._12_4_;
    iVar67 = (int)auVar40._0_4_ >> 2;
    iVar71 = (int)auVar40._4_4_ >> 2;
    iVar73 = (int)auVar40._8_4_ >> 2;
    iVar75 = (int)auVar40._12_4_ >> 2;
    fVar44 = (float)(iVar67 * 0x800000 + (int)fVar35);
    fVar48 = (float)(iVar71 * 0x800000 + (int)fVar18);
    fVar49 = (float)(iVar73 * 0x800000 + (int)fVar23);
    fVar50 = (float)(iVar75 * 0x800000 + (int)fVar24);
    auVar41._0_4_ =
         (fVar66 + fVar35 +
         fVar66 * fVar66 *
         (fVar66 * (fVar66 * 0.041665796 + 0.16666666) + 0.5 +
         fVar66 * fVar66 * fVar66 * (fVar66 * (fVar66 * 0.00019875691 + 0.0013981999) + 0.008333452)
         )) * fVar44 * fVar44 * fVar44 *
         (float)(((int)auVar40._0_4_ + iVar67 * -3) * 0x800000 + (int)fVar35);
    auVar41._4_4_ =
         (fVar70 + fVar18 +
         fVar70 * fVar70 *
         (fVar70 * (fVar70 * 0.041665796 + 0.16666666) + 0.5 +
         fVar70 * fVar70 * fVar70 * (fVar70 * (fVar70 * 0.00019875691 + 0.0013981999) + 0.008333452)
         )) * fVar48 * fVar48 * fVar48 *
         (float)(((int)auVar40._4_4_ + iVar71 * -3) * 0x800000 + (int)fVar18);
    auVar41._8_4_ =
         (fVar72 + fVar23 +
         fVar72 * fVar72 *
         (fVar72 * (fVar72 * 0.041665796 + 0.16666666) + 0.5 +
         fVar72 * fVar72 * fVar72 * (fVar72 * (fVar72 * 0.00019875691 + 0.0013981999) + 0.008333452)
         )) * fVar49 * fVar49 * fVar49 *
         (float)(((int)auVar40._8_4_ + iVar73 * -3) * 0x800000 + (int)fVar23);
    auVar41._12_4_ =
         (fVar74 + fVar24 +
         fVar74 * fVar74 *
         (fVar74 * (fVar74 * 0.041665796 + 0.16666666) + 0.5 +
         fVar74 * fVar74 * fVar74 * (fVar74 * (fVar74 * 0.00019875691 + 0.0013981999) + 0.008333452)
         )) * fVar50 * fVar50 * fVar50 *
         (float)(((int)auVar40._12_4_ + iVar75 * -3) * 0x800000 + (int)fVar24);
    iVar67 = -(uint)(auVar52._0_4_ < -88.723);
    iVar71 = -(uint)(auVar52._4_4_ < -88.723);
    iVar73 = -(uint)(auVar52._8_4_ < -88.723);
    iVar75 = -(uint)(auVar52._12_4_ < -88.723);
    auVar68 = NEON_fmax(auVar41,auVar52,4);
    uVar12 = uVar12 & 0xfffffffffffffffc;
    auVar26[0] = auVar68[0] & ~(byte)iVar67;
    auVar26[1] = auVar68[1] & ~(byte)((uint)iVar67 >> 8);
    auVar26[2] = auVar68[2] & ~(byte)((uint)iVar67 >> 0x10);
    auVar26[3] = auVar68[3] & ~(byte)((uint)iVar67 >> 0x18);
    auVar26[4] = auVar68[4] & ~(byte)iVar71;
    auVar26[5] = auVar68[5] & ~(byte)((uint)iVar71 >> 8);
    auVar26[6] = auVar68[6] & ~(byte)((uint)iVar71 >> 0x10);
    auVar26[7] = auVar68[7] & ~(byte)((uint)iVar71 >> 0x18);
    auVar26[8] = auVar68[8] & ~(byte)iVar73;
    auVar26[9] = auVar68[9] & ~(byte)((uint)iVar73 >> 8);
    auVar26[10] = auVar68[10] & ~(byte)((uint)iVar73 >> 0x10);
    auVar26[0xb] = auVar68[0xb] & ~(byte)((uint)iVar73 >> 0x18);
    auVar26[0xc] = auVar68[0xc] & ~(byte)iVar75;
    auVar26[0xd] = auVar68[0xd] & ~(byte)((uint)iVar75 >> 8);
    auVar26[0xe] = auVar68[0xe] & ~(byte)((uint)iVar75 >> 0x10);
    auVar26[0xf] = auVar68[0xf] & ~(byte)((uint)iVar75 >> 0x18);
    if (7 < (long)uVar15) {
      uVar13 = uVar13 & 0xfffffffffffffff8;
      auVar42._0_4_ = pfVar17[4] - fVar36;
      auVar42._4_4_ = pfVar17[5] - fVar36;
      auVar42._8_4_ = pfVar17[6] - fVar36;
      auVar42._12_4_ = pfVar17[7] - fVar36;
      auVar68 = NEON_fmin(auVar42,auVar31,4);
      fVar44 = (float)(int)(auVar68._0_4_ * 1.442695 + 0.5);
      fVar48 = (float)(int)(auVar68._4_4_ * 1.442695 + 0.5);
      fVar49 = (float)(int)(auVar68._8_4_ * 1.442695 + 0.5);
      fVar50 = (float)(int)(auVar68._12_4_ * 1.442695 + 0.5);
      auVar3._4_4_ = fVar48;
      auVar3._0_4_ = fVar44;
      auVar3._8_4_ = fVar49;
      auVar3._12_4_ = fVar50;
      auVar5._8_4_ = 0xc38b0000;
      auVar5._0_8_ = 0xc38b0000c38b0000;
      auVar5._12_4_ = 0xc38b0000;
      auVar40 = NEON_fmax(auVar3,auVar5,4);
      fVar66 = auVar68._0_4_ + fVar44 * -0.6933594 + fVar44 * 0.00021219444;
      fVar70 = auVar68._4_4_ + fVar48 * -0.6933594 + fVar48 * 0.00021219444;
      fVar72 = auVar68._8_4_ + fVar49 * -0.6933594 + fVar49 * 0.00021219444;
      fVar74 = auVar68._12_4_ + fVar50 * -0.6933594 + fVar50 * 0.00021219444;
      auVar10._8_4_ = 0x438b0000;
      auVar10._0_8_ = 0x438b0000438b0000;
      auVar10._12_4_ = 0x438b0000;
      auVar68 = NEON_fmin(auVar40,auVar10,4);
      iVar67 = (int)auVar68._0_4_ >> 2;
      iVar71 = (int)auVar68._4_4_ >> 2;
      iVar73 = (int)auVar68._8_4_ >> 2;
      iVar75 = (int)auVar68._12_4_ >> 2;
      fVar44 = (float)(iVar67 * 0x800000 + (int)fVar35);
      fVar48 = (float)(iVar71 * 0x800000 + (int)fVar18);
      fVar49 = (float)(iVar73 * 0x800000 + (int)fVar23);
      fVar50 = (float)(iVar75 * 0x800000 + (int)fVar24);
      auVar27._0_4_ =
           (fVar66 + fVar35 +
           fVar66 * fVar66 *
           (fVar66 * (fVar66 * 0.041665796 + 0.16666666) + 0.5 +
           fVar66 * fVar66 * fVar66 *
           (fVar66 * (fVar66 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar44 * fVar44 *
           fVar44 * (float)(((int)auVar68._0_4_ + iVar67 * -3) * 0x800000 + (int)fVar35);
      auVar27._4_4_ =
           (fVar70 + fVar18 +
           fVar70 * fVar70 *
           (fVar70 * (fVar70 * 0.041665796 + 0.16666666) + 0.5 +
           fVar70 * fVar70 * fVar70 *
           (fVar70 * (fVar70 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar48 * fVar48 *
           fVar48 * (float)(((int)auVar68._4_4_ + iVar71 * -3) * 0x800000 + (int)fVar18);
      auVar27._8_4_ =
           (fVar72 + fVar23 +
           fVar72 * fVar72 *
           (fVar72 * (fVar72 * 0.041665796 + 0.16666666) + 0.5 +
           fVar72 * fVar72 * fVar72 *
           (fVar72 * (fVar72 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar49 * fVar49 *
           fVar49 * (float)(((int)auVar68._8_4_ + iVar73 * -3) * 0x800000 + (int)fVar23);
      auVar27._12_4_ =
           (fVar74 + fVar24 +
           fVar74 * fVar74 *
           (fVar74 * (fVar74 * 0.041665796 + 0.16666666) + 0.5 +
           fVar74 * fVar74 * fVar74 *
           (fVar74 * (fVar74 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar50 * fVar50 *
           fVar50 * (float)(((int)auVar68._12_4_ + iVar75 * -3) * 0x800000 + (int)fVar24);
      iVar67 = -(uint)(auVar42._0_4_ < -88.723);
      iVar71 = -(uint)(auVar42._4_4_ < -88.723);
      iVar73 = -(uint)(auVar42._8_4_ < -88.723);
      iVar75 = -(uint)(auVar42._12_4_ < -88.723);
      auVar68 = NEON_fmax(auVar27,auVar42,4);
      auVar28[0] = auVar68[0] & ~(byte)iVar67;
      auVar28[1] = auVar68[1] & ~(byte)((uint)iVar67 >> 8);
      auVar28[2] = auVar68[2] & ~(byte)((uint)iVar67 >> 0x10);
      auVar28[3] = auVar68[3] & ~(byte)((uint)iVar67 >> 0x18);
      auVar28[4] = auVar68[4] & ~(byte)iVar71;
      auVar28[5] = auVar68[5] & ~(byte)((uint)iVar71 >> 8);
      auVar28[6] = auVar68[6] & ~(byte)((uint)iVar71 >> 0x10);
      auVar28[7] = auVar68[7] & ~(byte)((uint)iVar71 >> 0x18);
      auVar28[8] = auVar68[8] & ~(byte)iVar73;
      auVar28[9] = auVar68[9] & ~(byte)((uint)iVar73 >> 8);
      auVar28[10] = auVar68[10] & ~(byte)((uint)iVar73 >> 0x10);
      auVar28[0xb] = auVar68[0xb] & ~(byte)((uint)iVar73 >> 0x18);
      auVar28[0xc] = auVar68[0xc] & ~(byte)iVar75;
      auVar28[0xd] = auVar68[0xd] & ~(byte)((uint)iVar75 >> 8);
      auVar28[0xe] = auVar68[0xe] & ~(byte)((uint)iVar75 >> 0x10);
      auVar28[0xf] = auVar68[0xf] & ~(byte)((uint)iVar75 >> 0x18);
      auVar25 = auVar26;
      if (0xf < (long)uVar15) {
        auVar29._8_4_ = 0x42b1722d;
        auVar29._0_8_ = 0x42b1722d42b1722d;
        auVar29._12_4_ = 0x42b1722d;
        pfVar14 = pfVar17 + 0xc;
        lVar16 = 8;
        auVar68 = auVar28;
        do {
          auVar46._0_4_ = pfVar14[-4] - fVar36;
          auVar46._4_4_ = pfVar14[-3] - fVar36;
          auVar46._8_4_ = pfVar14[-2] - fVar36;
          auVar46._12_4_ = pfVar14[-1] - fVar36;
          auVar40 = NEON_fmin(auVar46,auVar29,4);
          auVar51._0_4_ = (float)(int)(auVar40._0_4_ * 1.442695 + 0.5);
          auVar51._4_4_ = (float)(int)(auVar40._4_4_ * 1.442695 + 0.5);
          auVar51._8_4_ = (float)(int)(auVar40._8_4_ * 1.442695 + 0.5);
          auVar51._12_4_ = (float)(int)(auVar40._12_4_ * 1.442695 + 0.5);
          fVar66 = auVar40._0_4_ + auVar51._0_4_ * -0.6933594 + auVar51._0_4_ * 0.00021219444;
          fVar70 = auVar40._4_4_ + auVar51._4_4_ * -0.6933594 + auVar51._4_4_ * 0.00021219444;
          fVar72 = auVar40._8_4_ + auVar51._8_4_ * -0.6933594 + auVar51._8_4_ * 0.00021219444;
          fVar74 = auVar40._12_4_ + auVar51._12_4_ * -0.6933594 + auVar51._12_4_ * 0.00021219444;
          auVar69._0_4_ = *pfVar14 - fVar36;
          auVar69._4_4_ = pfVar14[1] - fVar36;
          auVar69._8_4_ = pfVar14[2] - fVar36;
          auVar69._12_4_ = pfVar14[3] - fVar36;
          auVar40 = NEON_fmin(auVar69,auVar29,4);
          auVar34._0_4_ = (float)(int)(auVar40._0_4_ * 1.442695 + 0.5);
          auVar34._4_4_ = (float)(int)(auVar40._4_4_ * 1.442695 + 0.5);
          auVar34._8_4_ = (float)(int)(auVar40._8_4_ * 1.442695 + 0.5);
          auVar34._12_4_ = (float)(int)(auVar40._12_4_ * 1.442695 + 0.5);
          fVar76 = auVar40._0_4_ + auVar34._0_4_ * -0.6933594 + auVar34._0_4_ * 0.00021219444;
          fVar77 = auVar40._4_4_ + auVar34._4_4_ * -0.6933594 + auVar34._4_4_ * 0.00021219444;
          fVar78 = auVar40._8_4_ + auVar34._8_4_ * -0.6933594 + auVar34._8_4_ * 0.00021219444;
          fVar79 = auVar40._12_4_ + auVar34._12_4_ * -0.6933594 + auVar34._12_4_ * 0.00021219444;
          auVar6._8_4_ = 0xc38b0000;
          auVar6._0_8_ = 0xc38b0000c38b0000;
          auVar6._12_4_ = 0xc38b0000;
          auVar52 = NEON_fmax(auVar51,auVar6,4);
          auVar7._8_4_ = 0xc38b0000;
          auVar7._0_8_ = 0xc38b0000c38b0000;
          auVar7._12_4_ = 0xc38b0000;
          auVar40 = NEON_fmax(auVar34,auVar7,4);
          auVar8._8_4_ = 0x438b0000;
          auVar8._0_8_ = 0x438b0000438b0000;
          auVar8._12_4_ = 0x438b0000;
          auVar52 = NEON_fmin(auVar52,auVar8,4);
          auVar9._8_4_ = 0x438b0000;
          auVar9._0_8_ = 0x438b0000438b0000;
          auVar9._12_4_ = 0x438b0000;
          auVar40 = NEON_fmin(auVar40,auVar9,4);
          iVar58 = (int)auVar52._0_4_ >> 2;
          iVar60 = (int)auVar52._4_4_ >> 2;
          iVar62 = (int)auVar52._8_4_ >> 2;
          iVar64 = (int)auVar52._12_4_ >> 2;
          iVar67 = (int)auVar40._0_4_ >> 2;
          iVar71 = (int)auVar40._4_4_ >> 2;
          iVar73 = (int)auVar40._8_4_ >> 2;
          iVar75 = (int)auVar40._12_4_ >> 2;
          fVar59 = (float)(iVar58 * 0x800000 + (int)fVar35);
          fVar61 = (float)(iVar60 * 0x800000 + (int)fVar18);
          fVar63 = (float)(iVar62 * 0x800000 + (int)fVar23);
          fVar65 = (float)(iVar64 * 0x800000 + (int)fVar24);
          fVar44 = (float)(iVar67 * 0x800000 + (int)fVar35);
          fVar48 = (float)(iVar71 * 0x800000 + (int)fVar18);
          fVar49 = (float)(iVar73 * 0x800000 + (int)fVar23);
          fVar50 = (float)(iVar75 * 0x800000 + (int)fVar24);
          auVar53._0_4_ =
               (fVar66 + fVar35 +
               fVar66 * fVar66 *
               (fVar66 * (fVar66 * 0.041665796 + 0.16666666) + 0.5 +
               fVar66 * fVar66 * fVar66 *
               (fVar66 * (fVar66 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar59 * fVar59
               * fVar59 * (float)(((int)auVar52._0_4_ + iVar58 * -3) * 0x800000 + (int)fVar35);
          auVar53._4_4_ =
               (fVar70 + fVar18 +
               fVar70 * fVar70 *
               (fVar70 * (fVar70 * 0.041665796 + 0.16666666) + 0.5 +
               fVar70 * fVar70 * fVar70 *
               (fVar70 * (fVar70 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar61 * fVar61
               * fVar61 * (float)(((int)auVar52._4_4_ + iVar60 * -3) * 0x800000 + (int)fVar18);
          auVar53._8_4_ =
               (fVar72 + fVar23 +
               fVar72 * fVar72 *
               (fVar72 * (fVar72 * 0.041665796 + 0.16666666) + 0.5 +
               fVar72 * fVar72 * fVar72 *
               (fVar72 * (fVar72 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar63 * fVar63
               * fVar63 * (float)(((int)auVar52._8_4_ + iVar62 * -3) * 0x800000 + (int)fVar23);
          auVar53._12_4_ =
               (fVar74 + fVar24 +
               fVar74 * fVar74 *
               (fVar74 * (fVar74 * 0.041665796 + 0.16666666) + 0.5 +
               fVar74 * fVar74 * fVar74 *
               (fVar74 * (fVar74 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar65 * fVar65
               * fVar65 * (float)(((int)auVar52._12_4_ + iVar64 * -3) * 0x800000 + (int)fVar24);
          iVar58 = -(uint)(auVar46._0_4_ < -88.723);
          iVar60 = -(uint)(auVar46._4_4_ < -88.723);
          iVar62 = -(uint)(auVar46._8_4_ < -88.723);
          iVar64 = -(uint)(auVar46._12_4_ < -88.723);
          iVar54 = -(uint)(auVar69._0_4_ < -88.723);
          iVar55 = -(uint)(auVar69._4_4_ < -88.723);
          iVar56 = -(uint)(auVar69._8_4_ < -88.723);
          iVar57 = -(uint)(auVar69._12_4_ < -88.723);
          auVar52 = NEON_fmax(auVar53,auVar46,4);
          auVar11._4_4_ =
               (fVar77 + fVar18 +
               fVar77 * fVar77 *
               (fVar77 * (fVar77 * 0.041665796 + 0.16666666) + 0.5 +
               fVar77 * fVar77 * fVar77 *
               (fVar77 * (fVar77 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar48 * fVar48
               * fVar48 * (float)(((int)auVar40._4_4_ + iVar71 * -3) * 0x800000 + (int)fVar18);
          auVar11._0_4_ =
               (fVar76 + fVar35 +
               fVar76 * fVar76 *
               (fVar76 * (fVar76 * 0.041665796 + 0.16666666) + 0.5 +
               fVar76 * fVar76 * fVar76 *
               (fVar76 * (fVar76 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar44 * fVar44
               * fVar44 * (float)(((int)auVar40._0_4_ + iVar67 * -3) * 0x800000 + (int)fVar35);
          auVar11._8_4_ =
               (fVar78 + fVar23 +
               fVar78 * fVar78 *
               (fVar78 * (fVar78 * 0.041665796 + 0.16666666) + 0.5 +
               fVar78 * fVar78 * fVar78 *
               (fVar78 * (fVar78 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar49 * fVar49
               * fVar49 * (float)(((int)auVar40._8_4_ + iVar73 * -3) * 0x800000 + (int)fVar23);
          auVar11._12_4_ =
               (fVar79 + fVar24 +
               fVar79 * fVar79 *
               (fVar79 * (fVar79 * 0.041665796 + 0.16666666) + 0.5 +
               fVar79 * fVar79 * fVar79 *
               (fVar79 * (fVar79 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar50 * fVar50
               * fVar50 * (float)(((int)auVar40._12_4_ + iVar75 * -3) * 0x800000 + (int)fVar24);
          auVar40 = NEON_fmax(auVar11,auVar69,4);
          lVar16 = lVar16 + 8;
          fVar44 = (float)CONCAT13(auVar52[3] & ~(byte)((uint)iVar58 >> 0x18),
                                   CONCAT12(auVar52[2] & ~(byte)((uint)iVar58 >> 0x10),
                                            CONCAT11(auVar52[1] & ~(byte)((uint)iVar58 >> 8),
                                                     auVar52[0] & ~(byte)iVar58)));
          auVar38._0_8_ =
               CONCAT17(auVar52[7] & ~(byte)((uint)iVar60 >> 0x18),
                        CONCAT16(auVar52[6] & ~(byte)((uint)iVar60 >> 0x10),
                                 CONCAT15(auVar52[5] & ~(byte)((uint)iVar60 >> 8),
                                          CONCAT14(auVar52[4] & ~(byte)iVar60,fVar44))));
          auVar38[8] = auVar52[8] & ~(byte)iVar62;
          auVar38[9] = auVar52[9] & ~(byte)((uint)iVar62 >> 8);
          auVar38[10] = auVar52[10] & ~(byte)((uint)iVar62 >> 0x10);
          auVar38[0xb] = auVar52[0xb] & ~(byte)((uint)iVar62 >> 0x18);
          auVar43[0xc] = auVar52[0xc] & ~(byte)iVar64;
          auVar43._0_12_ = auVar38;
          auVar43[0xd] = auVar52[0xd] & ~(byte)((uint)iVar64 >> 8);
          auVar43[0xe] = auVar52[0xe] & ~(byte)((uint)iVar64 >> 0x10);
          auVar43[0xf] = auVar52[0xf] & ~(byte)((uint)iVar64 >> 0x18);
          fVar48 = (float)CONCAT13(auVar40[3] & ~(byte)((uint)iVar54 >> 0x18),
                                   CONCAT12(auVar40[2] & ~(byte)((uint)iVar54 >> 0x10),
                                            CONCAT11(auVar40[1] & ~(byte)((uint)iVar54 >> 8),
                                                     auVar40[0] & ~(byte)iVar54)));
          auVar45._0_8_ =
               CONCAT17(auVar40[7] & ~(byte)((uint)iVar55 >> 0x18),
                        CONCAT16(auVar40[6] & ~(byte)((uint)iVar55 >> 0x10),
                                 CONCAT15(auVar40[5] & ~(byte)((uint)iVar55 >> 8),
                                          CONCAT14(auVar40[4] & ~(byte)iVar55,fVar48))));
          auVar45[8] = auVar40[8] & ~(byte)iVar56;
          auVar45[9] = auVar40[9] & ~(byte)((uint)iVar56 >> 8);
          auVar45[10] = auVar40[10] & ~(byte)((uint)iVar56 >> 0x10);
          auVar45[0xb] = auVar40[0xb] & ~(byte)((uint)iVar56 >> 0x18);
          auVar47[0xc] = auVar40[0xc] & ~(byte)iVar57;
          auVar47._0_12_ = auVar45;
          auVar47[0xd] = auVar40[0xd] & ~(byte)((uint)iVar57 >> 8);
          auVar47[0xe] = auVar40[0xe] & ~(byte)((uint)iVar57 >> 0x10);
          auVar47[0xf] = auVar40[0xf] & ~(byte)((uint)iVar57 >> 0x18);
          auVar25._0_4_ = auVar26._0_4_ + fVar44;
          auVar25._4_4_ = auVar26._4_4_ + (float)((ulong)auVar38._0_8_ >> 0x20);
          auVar25._8_4_ = auVar26._8_4_ + auVar38._8_4_;
          auVar25._12_4_ = auVar26._12_4_ + auVar43._12_4_;
          auVar28._0_4_ = auVar68._0_4_ + fVar48;
          auVar28._4_4_ = auVar68._4_4_ + (float)((ulong)auVar45._0_8_ >> 0x20);
          auVar28._8_4_ = auVar68._8_4_ + auVar45._8_4_;
          auVar28._12_4_ = auVar68._12_4_ + auVar47._12_4_;
          pfVar14 = pfVar14 + 8;
          auVar26 = auVar25;
          auVar68 = auVar28;
        } while (lVar16 < (long)uVar13);
      }
      auVar26._0_4_ = auVar28._0_4_ + auVar25._0_4_;
      auVar26._4_4_ = auVar28._4_4_ + auVar25._4_4_;
      auVar26._8_4_ = auVar28._8_4_ + auVar25._8_4_;
      auVar26._12_4_ = auVar28._12_4_ + auVar25._12_4_;
      if ((long)uVar13 < (long)uVar12) {
        pfVar14 = pfVar17 + uVar13;
        auVar30._8_4_ = 0x42b1722d;
        auVar30._0_8_ = 0x42b1722d42b1722d;
        auVar30._12_4_ = 0x42b1722d;
        fVar44 = *pfVar14 - fVar36;
        fVar48 = pfVar14[1] - fVar36;
        fVar49 = pfVar14[2] - fVar36;
        fVar50 = pfVar14[3] - fVar36;
        auVar1._4_4_ = fVar48;
        auVar1._0_4_ = fVar44;
        auVar1._8_4_ = fVar49;
        auVar1._12_4_ = fVar50;
        auVar68 = NEON_fmin(auVar1,auVar30,4);
        auVar32._0_4_ = (float)(int)(auVar68._0_4_ * 1.442695 + 0.5);
        auVar32._4_4_ = (float)(int)(auVar68._4_4_ * 1.442695 + 0.5);
        auVar32._8_4_ = (float)(int)(auVar68._8_4_ * 1.442695 + 0.5);
        auVar32._12_4_ = (float)(int)(auVar68._12_4_ * 1.442695 + 0.5);
        fVar66 = auVar68._0_4_ + auVar32._0_4_ * -0.6933594 + auVar32._0_4_ * 0.00021219444;
        fVar72 = auVar68._4_4_ + auVar32._4_4_ * -0.6933594 + auVar32._4_4_ * 0.00021219444;
        fVar59 = auVar68._8_4_ + auVar32._8_4_ * -0.6933594 + auVar32._8_4_ * 0.00021219444;
        fVar63 = auVar68._12_4_ + auVar32._12_4_ * -0.6933594 + auVar32._12_4_ * 0.00021219444;
        auVar37._8_4_ = 0x438b0000;
        auVar37._0_8_ = 0x438b0000438b0000;
        auVar37._12_4_ = 0x438b0000;
        auVar4._8_4_ = 0xc38b0000;
        auVar4._0_8_ = 0xc38b0000c38b0000;
        auVar4._12_4_ = 0xc38b0000;
        auVar68 = NEON_fmax(auVar32,auVar4,4);
        auVar68 = NEON_fmin(auVar68,auVar37,4);
        iVar67 = (int)auVar68._0_4_ >> 2;
        iVar71 = (int)auVar68._4_4_ >> 2;
        iVar73 = (int)auVar68._8_4_ >> 2;
        iVar75 = (int)auVar68._12_4_ >> 2;
        fVar70 = (float)(iVar67 * 0x800000 + (int)fVar35);
        fVar74 = (float)(iVar71 * 0x800000 + (int)fVar18);
        fVar61 = (float)(iVar73 * 0x800000 + (int)fVar23);
        fVar65 = (float)(iVar75 * 0x800000 + (int)fVar24);
        auVar21._0_4_ =
             (fVar66 + fVar35 +
             fVar66 * fVar66 *
             (fVar66 * (fVar66 * 0.041665796 + 0.16666666) + 0.5 +
             fVar66 * fVar66 * fVar66 *
             (fVar66 * (fVar66 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar70 * fVar70 *
             fVar70 * (float)(((int)auVar68._0_4_ + iVar67 * -3) * 0x800000 + (int)fVar35);
        auVar21._4_4_ =
             (fVar72 + fVar18 +
             fVar72 * fVar72 *
             (fVar72 * (fVar72 * 0.041665796 + 0.16666666) + 0.5 +
             fVar72 * fVar72 * fVar72 *
             (fVar72 * (fVar72 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar74 * fVar74 *
             fVar74 * (float)(((int)auVar68._4_4_ + iVar71 * -3) * 0x800000 + (int)fVar18);
        auVar21._8_4_ =
             (fVar59 + fVar23 +
             fVar59 * fVar59 *
             (fVar59 * (fVar59 * 0.041665796 + 0.16666666) + 0.5 +
             fVar59 * fVar59 * fVar59 *
             (fVar59 * (fVar59 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar61 * fVar61 *
             fVar61 * (float)(((int)auVar68._8_4_ + iVar73 * -3) * 0x800000 + (int)fVar23);
        auVar21._12_4_ =
             (fVar63 + fVar24 +
             fVar63 * fVar63 *
             (fVar63 * (fVar63 * 0.041665796 + 0.16666666) + 0.5 +
             fVar63 * fVar63 * fVar63 *
             (fVar63 * (fVar63 * 0.00019875691 + 0.0013981999) + 0.008333452))) * fVar65 * fVar65 *
             fVar65 * (float)(((int)auVar68._12_4_ + iVar75 * -3) * 0x800000 + (int)fVar24);
        iVar67 = -(uint)(fVar44 < -88.723);
        iVar71 = -(uint)(fVar48 < -88.723);
        iVar73 = -(uint)(fVar49 < -88.723);
        iVar75 = -(uint)(fVar50 < -88.723);
        auVar2._4_4_ = fVar48;
        auVar2._0_4_ = fVar44;
        auVar2._8_4_ = fVar49;
        auVar2._12_4_ = fVar50;
        auVar68 = NEON_fmax(auVar21,auVar2,4);
        fVar35 = (float)CONCAT13(auVar68[3] & ~(byte)((uint)iVar67 >> 0x18),
                                 CONCAT12(auVar68[2] & ~(byte)((uint)iVar67 >> 0x10),
                                          CONCAT11(auVar68[1] & ~(byte)((uint)iVar67 >> 8),
                                                   auVar68[0] & ~(byte)iVar67)));
        auVar19._0_8_ =
             CONCAT17(auVar68[7] & ~(byte)((uint)iVar71 >> 0x18),
                      CONCAT16(auVar68[6] & ~(byte)((uint)iVar71 >> 0x10),
                               CONCAT15(auVar68[5] & ~(byte)((uint)iVar71 >> 8),
                                        CONCAT14(auVar68[4] & ~(byte)iVar71,fVar35))));
        auVar19[8] = auVar68[8] & ~(byte)iVar73;
        auVar19[9] = auVar68[9] & ~(byte)((uint)iVar73 >> 8);
        auVar19[10] = auVar68[10] & ~(byte)((uint)iVar73 >> 0x10);
        auVar19[0xb] = auVar68[0xb] & ~(byte)((uint)iVar73 >> 0x18);
        auVar22[0xc] = auVar68[0xc] & ~(byte)iVar75;
        auVar22._0_12_ = auVar19;
        auVar22[0xd] = auVar68[0xd] & ~(byte)((uint)iVar75 >> 8);
        auVar22[0xe] = auVar68[0xe] & ~(byte)((uint)iVar75 >> 0x10);
        auVar22[0xf] = auVar68[0xf] & ~(byte)((uint)iVar75 >> 0x18);
        auVar26._0_4_ = auVar26._0_4_ + fVar35;
        auVar26._4_4_ = auVar26._4_4_ + (float)((ulong)auVar19._0_8_ >> 0x20);
        auVar26._8_4_ = auVar26._8_4_ + auVar19._8_4_;
        auVar26._12_4_ = auVar26._12_4_ + auVar22._12_4_;
      }
    }
    auVar33 = ZEXT416((uint)(auVar26._0_4_ + auVar26._4_4_ + auVar26._8_4_ + auVar26._12_4_));
    if ((long)uVar12 < (long)uVar15) {
      lVar16 = (long)uVar15 % 4;
      pfVar17 = pfVar17 + uVar12;
      do {
        fVar35 = expf(*pfVar17 - fVar36);
        lVar16 = lVar16 + -1;
        auVar33 = ZEXT416((uint)(auVar33._0_4_ + fVar35));
        pfVar17 = pfVar17 + 1;
      } while (lVar16 != 0);
    }
  }
  return auVar33;
}

