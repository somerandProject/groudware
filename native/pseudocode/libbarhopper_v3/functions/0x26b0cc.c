// rea decompile_all
// name: FUN_0026b0cc
// address: 0x26b0cc
// body: available
// range: 0x26b0cc-0x26b2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026b0cc(uint param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  float *pfVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  float fVar15;
  float fVar17;
  float fVar18;
  undefined1 auVar16 [16];
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  
  uVar20 = (undefined4)*(undefined8 *)(param_2 + 0x38);
  auVar16._0_4_ = (undefined4)*(undefined8 *)(param_2 + 0x34);
  auVar16._4_4_ = auVar16._0_4_;
  auVar16._8_4_ = auVar16._0_4_;
  auVar16._12_4_ = auVar16._0_4_;
  if ((int)param_1 < 0x10) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    puVar6 = (undefined8 *)(param_5 + 0x20);
    pfVar3 = (float *)(param_3 + 0x20);
    puVar10 = (undefined8 *)(param_4 + 0x20);
    do {
      uVar4 = uVar4 + 0x10;
      auVar31._0_4_ = pfVar3[-8] + (float)puVar10[-4];
      auVar31._4_4_ = pfVar3[-7] + (float)((ulong)puVar10[-4] >> 0x20);
      auVar31._8_4_ = pfVar3[-6] + (float)puVar10[-3];
      auVar31._12_4_ = pfVar3[-5] + (float)((ulong)puVar10[-3] >> 0x20);
      auVar26._0_4_ = pfVar3[-4] + (float)puVar10[-2];
      auVar26._4_4_ = pfVar3[-3] + (float)((ulong)puVar10[-2] >> 0x20);
      auVar26._8_4_ = pfVar3[-2] + (float)puVar10[-1];
      auVar26._12_4_ = pfVar3[-1] + (float)((ulong)puVar10[-1] >> 0x20);
      auVar28._0_4_ = *pfVar3 + (float)*puVar10;
      auVar28._4_4_ = pfVar3[1] + (float)((ulong)*puVar10 >> 0x20);
      auVar28._8_4_ = pfVar3[2] + (float)puVar10[1];
      auVar28._12_4_ = pfVar3[3] + (float)((ulong)puVar10[1] >> 0x20);
      auVar30._0_4_ = pfVar3[4] + (float)puVar10[2];
      auVar30._4_4_ = pfVar3[5] + (float)((ulong)puVar10[2] >> 0x20);
      auVar30._8_4_ = pfVar3[6] + (float)puVar10[3];
      auVar30._12_4_ = pfVar3[7] + (float)((ulong)puVar10[3] >> 0x20);
      auVar22 = NEON_fmax(auVar16,auVar31,4);
      auVar27 = NEON_fmax(auVar16,auVar26,4);
      auVar29 = NEON_fmax(auVar16,auVar28,4);
      auVar31 = NEON_fmax(auVar16,auVar30,4);
      auVar24._4_4_ = uVar20;
      auVar24._0_4_ = uVar20;
      auVar24._8_4_ = uVar20;
      auVar24._12_4_ = uVar20;
      auVar24 = NEON_fmin(auVar24,auVar22,4);
      auVar22._4_4_ = uVar20;
      auVar22._0_4_ = uVar20;
      auVar22._8_4_ = uVar20;
      auVar22._12_4_ = uVar20;
      auVar22 = NEON_fmin(auVar22,auVar27,4);
      auVar27._4_4_ = uVar20;
      auVar27._0_4_ = uVar20;
      auVar27._8_4_ = uVar20;
      auVar27._12_4_ = uVar20;
      auVar27 = NEON_fmin(auVar27,auVar29,4);
      auVar29._4_4_ = uVar20;
      auVar29._0_4_ = uVar20;
      auVar29._8_4_ = uVar20;
      auVar29._12_4_ = uVar20;
      auVar29 = NEON_fmin(auVar29,auVar31,4);
      puVar6[-3] = auVar24._8_8_;
      puVar6[-4] = auVar24._0_8_;
      puVar6[-1] = auVar22._8_8_;
      puVar6[-2] = auVar22._0_8_;
      puVar6[1] = auVar27._8_8_;
      *puVar6 = auVar27._0_8_;
      puVar6[3] = auVar29._8_8_;
      puVar6[2] = auVar29._0_8_;
      puVar6 = puVar6 + 8;
      pfVar3 = pfVar3 + 0x10;
      puVar10 = puVar10 + 8;
    } while ((long)uVar4 <= (long)(int)(param_1 - 0x10));
  }
  if ((int)uVar4 <= (int)(param_1 - 4)) {
    uVar4 = uVar4 & 0xffffffff;
    lVar11 = uVar4 * 4;
    puVar6 = (undefined8 *)(param_5 + lVar11);
    pfVar3 = (float *)(param_4 + lVar11);
    pfVar8 = (float *)(param_3 + lVar11);
    do {
      uVar4 = uVar4 + 4;
      auVar23._0_4_ = *pfVar8 + *pfVar3;
      auVar23._4_4_ = pfVar8[1] + pfVar3[1];
      auVar23._8_4_ = pfVar8[2] + pfVar3[2];
      auVar23._12_4_ = pfVar8[3] + pfVar3[3];
      auVar24 = NEON_fmax(auVar16,auVar23,4);
      auVar1._4_4_ = uVar20;
      auVar1._0_4_ = uVar20;
      auVar1._8_4_ = uVar20;
      auVar1._12_4_ = uVar20;
      auVar24 = NEON_fmin(auVar1,auVar24,4);
      puVar6[1] = auVar24._8_8_;
      *puVar6 = auVar24._0_8_;
      puVar6 = puVar6 + 2;
      pfVar3 = pfVar3 + 4;
      pfVar8 = pfVar8 + 4;
    } while ((long)uVar4 <= (long)(int)(param_1 - 4));
  }
  if ((int)uVar4 < (int)param_1) {
    uVar4 = uVar4 & 0xffffffff;
    uVar5 = (ulong)param_1;
    uVar7 = uVar5 - uVar4;
    if (3 < uVar7) {
      lVar12 = uVar4 * 4;
      lVar11 = uVar5 * 4;
      uVar14 = param_5 + lVar12;
      puVar6 = (undefined8 *)(param_5 + lVar11);
      if ((((ulong)(param_3 + lVar11) <= uVar14 || puVar6 <= (undefined8 *)(param_3 + lVar12)) &&
          ((ulong)(param_4 + lVar11) <= uVar14 || puVar6 <= (undefined8 *)(param_4 + lVar12))) &&
         (param_2 + 0x39U <= uVar14 || puVar6 <= (undefined8 *)(param_2 + 0x38))) {
        uVar2 = uVar7 & 0xfffffffffffffffc;
        uVar4 = uVar2 + uVar4;
        pfVar3 = (float *)(param_3 + lVar12);
        puVar6 = (undefined8 *)(param_4 + lVar12);
        puVar13 = (uint *)(param_5 + lVar12);
        uVar14 = uVar2;
        do {
          uVar14 = uVar14 - 4;
          fVar15 = *pfVar3 + (float)*puVar6;
          fVar17 = pfVar3[1] + (float)((ulong)*puVar6 >> 0x20);
          fVar18 = pfVar3[2] + (float)puVar6[1];
          fVar19 = pfVar3[3] + (float)((ulong)puVar6[1] >> 0x20);
          fVar21 = (float)*(undefined8 *)(param_2 + 0x34);
          fVar25 = (float)*(undefined8 *)(param_2 + 0x38);
          fVar15 = (float)((uint)fVar15 ^ ((uint)fVar15 ^ (uint)fVar21) & -(uint)(fVar15 < fVar21));
          fVar17 = (float)((uint)fVar17 ^ ((uint)fVar17 ^ (uint)fVar21) & -(uint)(fVar17 < fVar21));
          fVar18 = (float)((uint)fVar18 ^ ((uint)fVar18 ^ (uint)fVar21) & -(uint)(fVar18 < fVar21));
          fVar19 = (float)((uint)fVar19 ^ ((uint)fVar19 ^ (uint)fVar21) & -(uint)(fVar19 < fVar21));
          puVar13[2] = (uint)fVar18 ^ ((uint)fVar18 ^ (uint)fVar25) & -(uint)(fVar25 < fVar18);
          puVar13[3] = (uint)fVar19 ^ ((uint)fVar19 ^ (uint)fVar25) & -(uint)(fVar25 < fVar19);
          *puVar13 = (uint)fVar15 ^ ((uint)fVar15 ^ (uint)fVar25) & -(uint)(fVar25 < fVar15);
          puVar13[1] = (uint)fVar17 ^ ((uint)fVar17 ^ (uint)fVar25) & -(uint)(fVar25 < fVar17);
          pfVar3 = pfVar3 + 4;
          puVar6 = puVar6 + 2;
          puVar13 = puVar13 + 4;
        } while (uVar14 != 0);
        if (uVar7 == uVar2) {
          return;
        }
      }
    }
    lVar12 = uVar4 * 4;
    lVar11 = uVar5 - uVar4;
    pfVar3 = (float *)(param_5 + lVar12);
    pfVar8 = (float *)(param_4 + lVar12);
    pfVar9 = (float *)(param_3 + lVar12);
    do {
      fVar15 = *(float *)(param_2 + 0x34);
      if (*(float *)(param_2 + 0x34) <= *pfVar9 + *pfVar8) {
        fVar15 = *pfVar9 + *pfVar8;
      }
      fVar17 = *(float *)(param_2 + 0x38);
      if (fVar15 <= *(float *)(param_2 + 0x38)) {
        fVar17 = fVar15;
      }
      lVar11 = lVar11 + -1;
      *pfVar3 = fVar17;
      pfVar3 = pfVar3 + 1;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    } while (lVar11 != 0);
  }
  return;
}

