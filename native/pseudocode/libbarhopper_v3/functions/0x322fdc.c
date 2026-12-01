// rea decompile_all
// name: FUN_00322fdc
// address: 0x322fdc
// body: available
// range: 0x322fdc-0x3231a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322fdc(uint param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  float *pfVar13;
  undefined8 *puVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  uint *puVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar26;
  float fVar27;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  
  fVar20 = *(float *)(param_2 + 0x34);
  fVar21 = *(float *)(param_2 + 0x38);
  if ((int)param_1 < 0x10) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    puVar9 = (undefined8 *)(param_5 + 0x20);
    pfVar11 = (float *)(param_3 + 0x20);
    puVar14 = (undefined8 *)(param_4 + 0x20);
    do {
      uVar7 = uVar7 + 0x10;
      auVar23._0_4_ = pfVar11[-8] * (float)puVar14[-4];
      auVar23._4_4_ = pfVar11[-7] * (float)((ulong)puVar14[-4] >> 0x20);
      auVar23._8_4_ = pfVar11[-6] * (float)puVar14[-3];
      auVar23._12_4_ = pfVar11[-5] * (float)((ulong)puVar14[-3] >> 0x20);
      auVar29._0_4_ = pfVar11[-4] * (float)puVar14[-2];
      auVar29._4_4_ = pfVar11[-3] * (float)((ulong)puVar14[-2] >> 0x20);
      auVar29._8_4_ = pfVar11[-2] * (float)puVar14[-1];
      auVar29._12_4_ = pfVar11[-1] * (float)((ulong)puVar14[-1] >> 0x20);
      auVar31._0_4_ = *pfVar11 * (float)*puVar14;
      auVar31._4_4_ = pfVar11[1] * (float)((ulong)*puVar14 >> 0x20);
      auVar31._8_4_ = pfVar11[2] * (float)puVar14[1];
      auVar31._12_4_ = pfVar11[3] * (float)((ulong)puVar14[1] >> 0x20);
      auVar33._0_4_ = pfVar11[4] * (float)puVar14[2];
      auVar33._4_4_ = pfVar11[5] * (float)((ulong)puVar14[2] >> 0x20);
      auVar33._8_4_ = pfVar11[6] * (float)puVar14[3];
      auVar33._12_4_ = pfVar11[7] * (float)((ulong)puVar14[3] >> 0x20);
      auVar25._4_4_ = fVar20;
      auVar25._0_4_ = fVar20;
      auVar25._8_4_ = fVar20;
      auVar25._12_4_ = fVar20;
      auVar25 = NEON_fmax(auVar25,auVar23,4);
      auVar30._4_4_ = fVar20;
      auVar30._0_4_ = fVar20;
      auVar30._8_4_ = fVar20;
      auVar30._12_4_ = fVar20;
      auVar30 = NEON_fmax(auVar30,auVar29,4);
      auVar32._4_4_ = fVar20;
      auVar32._0_4_ = fVar20;
      auVar32._8_4_ = fVar20;
      auVar32._12_4_ = fVar20;
      auVar32 = NEON_fmax(auVar32,auVar31,4);
      auVar34._4_4_ = fVar20;
      auVar34._0_4_ = fVar20;
      auVar34._8_4_ = fVar20;
      auVar34._12_4_ = fVar20;
      auVar34 = NEON_fmax(auVar34,auVar33,4);
      auVar3._4_4_ = fVar21;
      auVar3._0_4_ = fVar21;
      auVar3._8_4_ = fVar21;
      auVar3._12_4_ = fVar21;
      auVar25 = NEON_fmin(auVar3,auVar25,4);
      auVar4._4_4_ = fVar21;
      auVar4._0_4_ = fVar21;
      auVar4._8_4_ = fVar21;
      auVar4._12_4_ = fVar21;
      auVar30 = NEON_fmin(auVar4,auVar30,4);
      auVar5._4_4_ = fVar21;
      auVar5._0_4_ = fVar21;
      auVar5._8_4_ = fVar21;
      auVar5._12_4_ = fVar21;
      auVar32 = NEON_fmin(auVar5,auVar32,4);
      auVar6._4_4_ = fVar21;
      auVar6._0_4_ = fVar21;
      auVar6._8_4_ = fVar21;
      auVar6._12_4_ = fVar21;
      auVar34 = NEON_fmin(auVar6,auVar34,4);
      puVar9[-3] = auVar25._8_8_;
      puVar9[-4] = auVar25._0_8_;
      puVar9[-1] = auVar30._8_8_;
      puVar9[-2] = auVar30._0_8_;
      puVar9[1] = auVar32._8_8_;
      *puVar9 = auVar32._0_8_;
      puVar9[3] = auVar34._8_8_;
      puVar9[2] = auVar34._0_8_;
      puVar9 = puVar9 + 8;
      pfVar11 = pfVar11 + 0x10;
      puVar14 = puVar14 + 8;
    } while ((long)uVar7 <= (long)(int)(param_1 - 0x10));
  }
  if ((int)uVar7 <= (int)(param_1 - 4)) {
    uVar7 = uVar7 & 0xffffffff;
    lVar15 = uVar7 * 4;
    puVar9 = (undefined8 *)(param_5 + lVar15);
    pfVar11 = (float *)(param_4 + lVar15);
    pfVar13 = (float *)(param_3 + lVar15);
    do {
      uVar7 = uVar7 + 4;
      auVar24._0_4_ = *pfVar13 * *pfVar11;
      auVar24._4_4_ = pfVar13[1] * pfVar11[1];
      auVar24._8_4_ = pfVar13[2] * pfVar11[2];
      auVar24._12_4_ = pfVar13[3] * pfVar11[3];
      auVar1._4_4_ = fVar20;
      auVar1._0_4_ = fVar20;
      auVar1._8_4_ = fVar20;
      auVar1._12_4_ = fVar20;
      auVar25 = NEON_fmax(auVar1,auVar24,4);
      auVar2._4_4_ = fVar21;
      auVar2._0_4_ = fVar21;
      auVar2._8_4_ = fVar21;
      auVar2._12_4_ = fVar21;
      auVar25 = NEON_fmin(auVar2,auVar25,4);
      puVar9[1] = auVar25._8_8_;
      *puVar9 = auVar25._0_8_;
      puVar9 = puVar9 + 2;
      pfVar11 = pfVar11 + 4;
      pfVar13 = pfVar13 + 4;
    } while ((long)uVar7 <= (long)(int)(param_1 - 4));
  }
  if ((int)uVar7 < (int)param_1) {
    uVar7 = uVar7 & 0xffffffff;
    uVar8 = (ulong)param_1;
    uVar10 = uVar8 - uVar7;
    if (3 < uVar10) {
      lVar17 = uVar7 * 4;
      lVar15 = uVar8 * 4;
      if (((ulong)(param_3 + lVar15) <= (ulong)(param_5 + lVar17) ||
           (ulong)(param_5 + lVar15) <= (ulong)(param_3 + lVar17)) &&
         ((ulong)(param_4 + lVar15) <= (ulong)(param_5 + lVar17) ||
          (ulong)(param_5 + lVar15) <= (ulong)(param_4 + lVar17))) {
        uVar12 = uVar10 & 0xfffffffffffffffc;
        uVar7 = uVar12 + uVar7;
        pfVar11 = (float *)(param_3 + lVar17);
        pfVar13 = (float *)(param_4 + lVar17);
        puVar18 = (uint *)(param_5 + lVar17);
        uVar19 = uVar12;
        do {
          uVar19 = uVar19 - 4;
          fVar22 = *pfVar11 * *pfVar13;
          fVar26 = pfVar11[1] * pfVar13[1];
          fVar27 = pfVar11[2] * pfVar13[2];
          fVar28 = pfVar11[3] * pfVar13[3];
          fVar22 = (float)((uint)fVar22 ^ ((uint)fVar22 ^ (uint)fVar20) & -(uint)(fVar22 < fVar20));
          fVar26 = (float)((uint)fVar26 ^ ((uint)fVar26 ^ (uint)fVar20) & -(uint)(fVar26 < fVar20));
          fVar27 = (float)((uint)fVar27 ^ ((uint)fVar27 ^ (uint)fVar20) & -(uint)(fVar27 < fVar20));
          fVar28 = (float)((uint)fVar28 ^ ((uint)fVar28 ^ (uint)fVar20) & -(uint)(fVar28 < fVar20));
          puVar18[2] = (uint)fVar27 ^ ((uint)fVar27 ^ (uint)fVar21) & -(uint)(fVar21 < fVar27);
          puVar18[3] = (uint)fVar28 ^ ((uint)fVar28 ^ (uint)fVar21) & -(uint)(fVar21 < fVar28);
          *puVar18 = (uint)fVar22 ^ ((uint)fVar22 ^ (uint)fVar21) & -(uint)(fVar21 < fVar22);
          puVar18[1] = (uint)fVar26 ^ ((uint)fVar26 ^ (uint)fVar21) & -(uint)(fVar21 < fVar26);
          pfVar11 = pfVar11 + 4;
          pfVar13 = pfVar13 + 4;
          puVar18 = puVar18 + 4;
        } while (uVar19 != 0);
        if (uVar10 == uVar12) {
          return;
        }
      }
    }
    lVar17 = uVar7 * 4;
    lVar15 = uVar8 - uVar7;
    pfVar11 = (float *)(param_5 + lVar17);
    pfVar13 = (float *)(param_4 + lVar17);
    pfVar16 = (float *)(param_3 + lVar17);
    do {
      fVar22 = fVar20;
      if (fVar20 <= *pfVar16 * *pfVar13) {
        fVar22 = *pfVar16 * *pfVar13;
      }
      fVar26 = fVar21;
      if (fVar22 <= fVar21) {
        fVar26 = fVar22;
      }
      lVar15 = lVar15 + -1;
      *pfVar11 = fVar26;
      pfVar11 = pfVar11 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar16 = pfVar16 + 1;
    } while (lVar15 != 0);
  }
  return;
}

