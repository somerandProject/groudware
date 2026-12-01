// rea decompile_all
// name: FUN_003c4ee4
// address: 0x3c4ee4
// body: available
// range: 0x3c4ee4-0x3c51c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c4ee4(void)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  int in_w3;
  uint in_w4;
  int in_w5;
  uint uVar21;
  long lVar22;
  long lVar23;
  int in_w7;
  ulong uVar24;
  undefined1 (*pauVar25) [16];
  int *piVar26;
  char *pcVar27;
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int in_stack_00000000;
  long in_stack_00000008;
  long in_stack_00000010;
  
  FUN_003c4a30();
  uVar21 = in_w7 * in_w5;
  if ((int)uVar21 < 0x10) {
    uVar24 = 0;
  }
  else {
    uVar4 = in_w4 & ((int)in_w4 >> 0x1f ^ 0xffffffffU);
    uVar2 = (int)in_w4 >> 0x1f & in_w4;
    uVar24 = 0;
    pauVar25 = (undefined1 (*) [16])(in_stack_00000008 + 0x20);
    do {
      pcVar27 = (char *)(in_stack_00000010 + uVar24);
      auVar8._4_4_ = uVar4;
      auVar8._0_4_ = uVar4;
      auVar8._8_4_ = uVar4;
      auVar8._12_4_ = uVar4;
      auVar31 = NEON_sshl(pauVar25[-2],auVar8,4);
      auVar9._4_4_ = uVar4;
      auVar9._0_4_ = uVar4;
      auVar9._8_4_ = uVar4;
      auVar9._12_4_ = uVar4;
      auVar35 = NEON_sshl(pauVar25[-1],auVar9,4);
      auVar32._4_4_ = in_w3;
      auVar32._0_4_ = in_w3;
      auVar32._8_4_ = in_w3;
      auVar32._12_4_ = in_w3;
      auVar32 = NEON_sqrdmulh(auVar31,auVar32,4);
      auVar10._4_4_ = uVar4;
      auVar10._0_4_ = uVar4;
      auVar10._8_4_ = uVar4;
      auVar10._12_4_ = uVar4;
      auVar37 = NEON_sshl(*pauVar25,auVar10,4);
      auVar31._4_4_ = in_w3;
      auVar31._0_4_ = in_w3;
      auVar31._8_4_ = in_w3;
      auVar31._12_4_ = in_w3;
      auVar31 = NEON_sqrdmulh(auVar35,auVar31,4);
      auVar12._4_4_ = uVar2;
      auVar12._0_4_ = uVar2;
      auVar12._8_4_ = uVar2;
      auVar12._12_4_ = uVar2;
      auVar32 = NEON_srshl(auVar32,auVar12,4);
      auVar35._4_4_ = in_w3;
      auVar35._0_4_ = in_w3;
      auVar35._8_4_ = in_w3;
      auVar35._12_4_ = in_w3;
      auVar35 = NEON_sqrdmulh(auVar37,auVar35,4);
      auVar13._4_4_ = uVar2;
      auVar13._0_4_ = uVar2;
      auVar13._8_4_ = uVar2;
      auVar13._12_4_ = uVar2;
      auVar31 = NEON_srshl(auVar31,auVar13,4);
      auVar11._4_4_ = uVar4;
      auVar11._0_4_ = uVar4;
      auVar11._8_4_ = uVar4;
      auVar11._12_4_ = uVar4;
      auVar40 = NEON_sshl(pauVar25[1],auVar11,4);
      auVar36._0_4_ = in_stack_00000000 + (short)pcVar27[4] + auVar31._0_4_;
      auVar36._4_4_ = in_stack_00000000 + (short)pcVar27[5] + auVar31._4_4_;
      auVar36._8_4_ = in_stack_00000000 + (short)pcVar27[6] + auVar31._8_4_;
      auVar36._12_4_ = in_stack_00000000 + (short)pcVar27[7] + auVar31._12_4_;
      auVar14._4_4_ = uVar2;
      auVar14._0_4_ = uVar2;
      auVar14._8_4_ = uVar2;
      auVar14._12_4_ = uVar2;
      auVar31 = NEON_srshl(auVar35,auVar14,4);
      auVar37._4_4_ = in_w3;
      auVar37._0_4_ = in_w3;
      auVar37._8_4_ = in_w3;
      auVar37._12_4_ = in_w3;
      auVar35 = NEON_sqrdmulh(auVar40,auVar37,4);
      auVar33._0_4_ = auVar32._0_4_ + in_stack_00000000 + (int)(short)*pcVar27;
      auVar33._4_4_ = auVar32._4_4_ + in_stack_00000000 + (int)(short)pcVar27[1];
      auVar33._8_4_ = auVar32._8_4_ + in_stack_00000000 + (int)(short)pcVar27[2];
      auVar33._12_4_ = auVar32._12_4_ + in_stack_00000000 + (int)(short)pcVar27[3];
      auVar38._0_4_ = in_stack_00000000 + (short)pcVar27[8] + auVar31._0_4_;
      auVar38._4_4_ = in_stack_00000000 + (short)pcVar27[9] + auVar31._4_4_;
      auVar38._8_4_ = in_stack_00000000 + (short)pcVar27[10] + auVar31._8_4_;
      auVar38._12_4_ = in_stack_00000000 + (short)pcVar27[0xb] + auVar31._12_4_;
      auVar15._4_4_ = uVar2;
      auVar15._0_4_ = uVar2;
      auVar15._8_4_ = uVar2;
      auVar15._12_4_ = uVar2;
      auVar31 = NEON_srshl(auVar35,auVar15,4);
      auVar40._8_4_ = 0x7f;
      auVar40._0_8_ = 0x7f0000007f;
      auVar40._12_4_ = 0x7f;
      auVar32 = NEON_smin(auVar33,auVar40,4);
      auVar29._0_4_ = in_stack_00000000 + (short)pcVar27[0xc] + auVar31._0_4_;
      auVar29._4_4_ = in_stack_00000000 + (short)pcVar27[0xd] + auVar31._4_4_;
      auVar29._8_4_ = in_stack_00000000 + (short)pcVar27[0xe] + auVar31._8_4_;
      auVar29._12_4_ = in_stack_00000000 + (short)pcVar27[0xf] + auVar31._12_4_;
      auVar5._8_4_ = 0x7f;
      auVar5._0_8_ = 0x7f0000007f;
      auVar5._12_4_ = 0x7f;
      auVar35 = NEON_smin(auVar36,auVar5,4);
      auVar6._8_4_ = 0x7f;
      auVar6._0_8_ = 0x7f0000007f;
      auVar6._12_4_ = 0x7f;
      auVar37 = NEON_smin(auVar38,auVar6,4);
      auVar16._8_4_ = 0xffffff80;
      auVar16._0_8_ = 0xffffff80ffffff80;
      auVar16._12_4_ = 0xffffff80;
      auVar31 = NEON_smax(auVar32,auVar16,4);
      auVar7._8_4_ = 0x7f;
      auVar7._0_8_ = 0x7f0000007f;
      auVar7._12_4_ = 0x7f;
      auVar32 = NEON_smin(auVar29,auVar7,4);
      auVar17._8_4_ = 0xffffff80;
      auVar17._0_8_ = 0xffffff80ffffff80;
      auVar17._12_4_ = 0xffffff80;
      auVar35 = NEON_smax(auVar35,auVar17,4);
      auVar18._8_4_ = 0xffffff80;
      auVar18._0_8_ = 0xffffff80ffffff80;
      auVar18._12_4_ = 0xffffff80;
      auVar37 = NEON_smax(auVar37,auVar18,4);
      auVar34._8_8_ = auVar31._8_8_;
      auVar34._0_8_ = NEON_sqxtn(auVar31._0_8_,auVar31,4);
      auVar19._8_4_ = 0xffffff80;
      auVar19._0_8_ = 0xffffff80ffffff80;
      auVar19._12_4_ = 0xffffff80;
      auVar32 = NEON_smax(auVar32,auVar19,4);
      auVar39._8_8_ = auVar37._8_8_;
      auVar39._0_8_ = NEON_sqxtn(auVar37._0_8_,auVar37,4);
      auVar31 = NEON_sqxtn2(auVar34,auVar35,4);
      auVar35 = NEON_sqxtn2(auVar39,auVar32,4);
      auVar30._8_8_ = auVar32._8_8_;
      auVar30._0_8_ = NEON_sqxtn(auVar32._0_8_,auVar31,2);
      auVar32 = NEON_sqxtn2(auVar30,auVar35,2);
      ((undefined8 *)(in_stack_00000010 + uVar24))[1] = auVar32._8_8_;
      *(undefined8 *)(in_stack_00000010 + uVar24) = auVar32._0_8_;
      uVar24 = uVar24 + 0x10;
      pauVar25 = pauVar25 + 4;
    } while ((long)uVar24 <= (long)(int)(uVar21 - 0x10));
  }
  if ((int)uVar24 < (int)uVar21) {
    uVar24 = uVar24 & 0xffffffff;
    uVar2 = 0;
    if ((int)in_w4 < 1) {
      uVar2 = -in_w4;
    }
    iVar3 = 1 << (ulong)(in_w4 & 0x1f);
    if ((int)in_w4 < 1) {
      iVar3 = 1;
    }
    uVar4 = ~(uint)(-1L << ((ulong)uVar2 & 0x3f));
    if (in_w3 == -0x80000000) {
      piVar26 = (int *)(in_stack_00000008 + uVar24 * 4);
      lVar28 = uVar21 - uVar24;
      pcVar27 = (char *)(in_stack_00000010 + uVar24);
      do {
        if ((int)((long)*piVar26 * (long)iVar3) == -0x80000000) {
          uVar21 = 0x7fffffff;
        }
        else {
          lVar22 = (long)*piVar26 * (long)iVar3 * -0x80000000;
          lVar23 = 0x40000000;
          if (lVar22 < 0) {
            lVar23 = -0x3fffffff;
          }
          uVar24 = lVar23 + lVar22;
          uVar1 = uVar24 + 0x7fffffff;
          if (-1 < (long)uVar24) {
            uVar1 = uVar24;
          }
          uVar21 = (uint)(uVar1 >> 0x1f);
        }
        iVar20 = ((int)uVar21 >> (uVar2 & 0x1f)) + in_stack_00000000 + (int)*pcVar27;
        if (((int)uVar4 >> 1) - ((int)uVar21 >> 0x1f) < (int)(uVar21 & uVar4)) {
          iVar20 = iVar20 + 1;
        }
        if (0x7e < iVar20) {
          iVar20 = 0x7f;
        }
        if (iVar20 < -0x7f) {
          iVar20 = -0x80;
        }
        lVar28 = lVar28 + -1;
        *pcVar27 = (char)iVar20;
        piVar26 = piVar26 + 1;
        pcVar27 = pcVar27 + 1;
      } while (lVar28 != 0);
    }
    else {
      lVar28 = uVar21 - uVar24;
      pcVar27 = (char *)(in_stack_00000010 + uVar24);
      piVar26 = (int *)(in_stack_00000008 + uVar24 * 4);
      do {
        lVar23 = (long)in_w3;
        if ((int)((long)*piVar26 * (long)iVar3) != in_w3) {
          lVar23 = (long)*piVar26 * (long)iVar3;
        }
        lVar23 = lVar23 * in_w3;
        lVar22 = 0x40000000;
        if (lVar23 < 0) {
          lVar22 = -0x3fffffff;
        }
        uVar24 = lVar22 + lVar23;
        uVar1 = uVar24 + 0x7fffffff;
        if (-1 < (long)uVar24) {
          uVar1 = uVar24;
        }
        uVar21 = (uint)(uVar1 >> 0x1f);
        iVar20 = ((int)uVar21 >> (uVar2 & 0x1f)) + in_stack_00000000 + (int)*pcVar27;
        if (((int)uVar4 >> 1) - ((int)uVar21 >> 0x1f) < (int)(uVar21 & uVar4)) {
          iVar20 = iVar20 + 1;
        }
        if (0x7e < iVar20) {
          iVar20 = 0x7f;
        }
        if (iVar20 < -0x7f) {
          iVar20 = -0x80;
        }
        lVar28 = lVar28 + -1;
        *pcVar27 = (char)iVar20;
        pcVar27 = pcVar27 + 1;
        piVar26 = piVar26 + 1;
      } while (lVar28 != 0);
    }
  }
  return;
}

