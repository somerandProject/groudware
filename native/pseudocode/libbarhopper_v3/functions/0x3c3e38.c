// rea decompile_all
// name: thunk_FUN_003ccb30
// address: 0x3c3e38
// body: available
// range: 0x3c3e38-0x3c3e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003ccb30(short *param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  short *psVar7;
  ulong uVar8;
  ulong uVar9;
  short *psVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  if ((0 < (int)param_2) && (0 < (int)param_3)) {
    uVar9 = (ulong)param_3;
    uVar8 = 0;
    auVar23 = NEON_fmov(0x3f800000,4);
    puVar6 = param_4;
    psVar10 = param_1;
    do {
      if (param_3 < 8) {
        uVar4 = 0;
      }
      else {
        lVar3 = uVar8 * uVar9;
        if ((param_1 + lVar3 + uVar9 <= param_4 + lVar3) ||
           (param_4 + lVar3 + uVar9 <= param_1 + lVar3)) {
          puVar5 = puVar6;
          psVar7 = psVar10;
          uVar11 = uVar9 & 0xfffffff8;
          do {
            auVar24._0_4_ = (int)*psVar7;
            auVar24._4_4_ = (int)psVar7[1];
            auVar24._8_4_ = (int)psVar7[2];
            auVar24._12_4_ = (int)psVar7[3];
            auVar20._0_4_ = (int)psVar7[4];
            auVar20._4_4_ = (int)psVar7[5];
            auVar20._8_4_ = (int)psVar7[6];
            auVar20._12_4_ = (int)psVar7[7];
            auVar25 = NEON_scvtf(auVar24,4);
            auVar21 = NEON_scvtf(auVar20,4);
            fVar19 = expf(auVar25._4_4_ * -0.00024414062);
            fVar12 = expf(auVar25._0_4_ * -0.00024414062);
            fVar13 = expf(auVar25._8_4_ * -0.00024414062);
            fVar14 = expf(auVar25._12_4_ * -0.00024414062);
            fVar15 = expf(auVar21._4_4_ * -0.00024414062);
            fVar16 = expf(auVar21._0_4_ * -0.00024414062);
            fVar17 = expf(auVar21._8_4_ * -0.00024414062);
            fVar18 = expf(auVar21._12_4_ * -0.00024414062);
            fVar30 = auVar23._8_4_;
            fVar31 = auVar23._12_4_;
            fVar28 = auVar23._0_4_;
            fVar29 = auVar23._4_4_;
            uVar11 = uVar11 - 8;
            auVar26._0_4_ = fVar28 / (fVar16 + fVar28);
            auVar26._4_4_ = fVar29 / (fVar15 + fVar29);
            auVar26._8_4_ = fVar30 / (fVar17 + fVar30);
            auVar26._12_4_ = fVar31 / (fVar18 + fVar31);
            auVar27 = NEON_fcvtzs(auVar26,0xf,4);
            auVar22._0_4_ = fVar28 / (fVar12 + fVar28);
            auVar22._4_4_ = fVar29 / (fVar19 + fVar29);
            auVar22._8_4_ = fVar30 / (fVar13 + fVar30);
            auVar22._12_4_ = fVar31 / (fVar14 + fVar31);
            auVar25 = NEON_fcvtzs(auVar22,0xf,4);
            auVar21._8_4_ = 0xffff8000;
            auVar21._0_8_ = 0xffff8000ffff8000;
            auVar21._12_4_ = 0xffff8000;
            auVar21 = NEON_smax(auVar25,auVar21,4);
            auVar25._8_4_ = 0xffff8000;
            auVar25._0_8_ = 0xffff8000ffff8000;
            auVar25._12_4_ = 0xffff8000;
            auVar25 = NEON_smax(auVar27,auVar25,4);
            auVar27._8_4_ = 0x7fff;
            auVar27._0_8_ = 0x7fff00007fff;
            auVar27._12_4_ = 0x7fff;
            auVar21 = NEON_smin(auVar21,auVar27,4);
            auVar1._8_4_ = 0x7fff;
            auVar1._0_8_ = 0x7fff00007fff;
            auVar1._12_4_ = 0x7fff;
            auVar25 = NEON_smin(auVar25,auVar1,4);
            puVar5[4] = auVar25._0_2_;
            puVar5[5] = auVar25._4_2_;
            puVar5[6] = auVar25._8_2_;
            puVar5[7] = auVar25._12_2_;
            *puVar5 = auVar21._0_2_;
            puVar5[1] = auVar21._4_2_;
            puVar5[2] = auVar21._8_2_;
            puVar5[3] = auVar21._12_2_;
            puVar5 = puVar5 + 8;
            psVar7 = psVar7 + 8;
            uVar4 = uVar9 & 0xfffffff8;
            if (uVar11 == 0) goto joined_r0x003ccd44;
          } while( true );
        }
        uVar4 = 0;
      }
      do {
        fVar19 = expf((float)(int)psVar10[uVar4] * -0.00024414062);
        iVar2 = (int)((1.0 / (fVar19 + 1.0)) * 32768.0);
        if (iVar2 < -0x7fff) {
          iVar2 = -0x8000;
        }
        if (0x7ffe < iVar2) {
          iVar2 = 0x7fff;
        }
        puVar6[uVar4] = (short)iVar2;
        uVar4 = uVar4 + 1;
joined_r0x003ccd44:
      } while (uVar4 != uVar9);
      uVar8 = uVar8 + 1;
      puVar6 = puVar6 + uVar9;
      psVar10 = psVar10 + uVar9;
    } while (uVar8 != param_2);
  }
  return;
}

