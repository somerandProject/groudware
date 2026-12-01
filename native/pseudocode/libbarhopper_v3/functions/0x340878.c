// rea decompile_all
// name: FUN_00340878
// address: 0x340878
// body: available
// range: 0x340878-0x340ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00340878(long param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                 long param_7)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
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
  uint uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  undefined1 *puVar25;
  byte *pbVar26;
  long lVar27;
  undefined1 auVar28 [16];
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
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  
  uVar24 = 0;
  if (0xf < (int)param_2) {
    iVar4 = -param_5;
    uVar2 = param_4 & ((int)param_4 >> 0x1f ^ 0xffffffffU);
    uVar1 = (int)param_4 >> 0x1f & param_4;
    uVar24 = 0;
    do {
      pbVar26 = (byte *)(param_1 + uVar24);
      auVar35._0_4_ = iVar4 + (CONCAT12(pbVar26[1],(ushort)*pbVar26) & 0xffff);
      auVar35._4_4_ = iVar4 + (uint)pbVar26[1];
      auVar35._8_4_ = iVar4 + (uint)pbVar26[2];
      auVar35._12_4_ = iVar4 + (uint)pbVar26[3];
      auVar32._0_4_ = iVar4 + (uint)pbVar26[4];
      auVar32._4_4_ = iVar4 + (uint)pbVar26[5];
      auVar32._8_4_ = iVar4 + (uint)pbVar26[6];
      auVar32._12_4_ = iVar4 + (uint)pbVar26[7];
      auVar40._0_4_ = iVar4 + (CONCAT12(pbVar26[9],(ushort)pbVar26[8]) & 0xffff);
      auVar40._4_4_ = iVar4 + (uint)pbVar26[9];
      auVar40._8_4_ = iVar4 + (uint)pbVar26[10];
      auVar40._12_4_ = iVar4 + (uint)pbVar26[0xb];
      auVar8._4_4_ = uVar2;
      auVar8._0_4_ = uVar2;
      auVar8._8_4_ = uVar2;
      auVar8._12_4_ = uVar2;
      auVar36 = NEON_sshl(auVar35,auVar8,4);
      auVar28._0_4_ = iVar4 + (uint)pbVar26[0xc];
      auVar28._4_4_ = iVar4 + (uint)pbVar26[0xd];
      auVar28._8_4_ = iVar4 + (uint)pbVar26[0xe];
      auVar28._12_4_ = iVar4 + (uint)pbVar26[0xf];
      auVar9._4_4_ = uVar2;
      auVar9._0_4_ = uVar2;
      auVar9._8_4_ = uVar2;
      auVar9._12_4_ = uVar2;
      auVar33 = NEON_sshl(auVar32,auVar9,4);
      auVar10._4_4_ = uVar2;
      auVar10._0_4_ = uVar2;
      auVar10._8_4_ = uVar2;
      auVar10._12_4_ = uVar2;
      auVar41 = NEON_sshl(auVar40,auVar10,4);
      auVar29._4_4_ = param_3;
      auVar29._0_4_ = param_3;
      auVar29._8_4_ = param_3;
      auVar29._12_4_ = param_3;
      auVar37 = NEON_sqrdmulh(auVar36,auVar29,4);
      auVar11._4_4_ = uVar2;
      auVar11._0_4_ = uVar2;
      auVar11._8_4_ = uVar2;
      auVar11._12_4_ = uVar2;
      auVar29 = NEON_sshl(auVar28,auVar11,4);
      auVar36._4_4_ = param_3;
      auVar36._0_4_ = param_3;
      auVar36._8_4_ = param_3;
      auVar36._12_4_ = param_3;
      auVar36 = NEON_sqrdmulh(auVar33,auVar36,4);
      auVar33._4_4_ = param_3;
      auVar33._0_4_ = param_3;
      auVar33._8_4_ = param_3;
      auVar33._12_4_ = param_3;
      auVar41 = NEON_sqrdmulh(auVar41,auVar33,4);
      auVar12._4_4_ = uVar1;
      auVar12._0_4_ = uVar1;
      auVar12._8_4_ = uVar1;
      auVar12._12_4_ = uVar1;
      auVar33 = NEON_srshl(auVar37,auVar12,4);
      auVar37._4_4_ = param_3;
      auVar37._0_4_ = param_3;
      auVar37._8_4_ = param_3;
      auVar37._12_4_ = param_3;
      auVar29 = NEON_sqrdmulh(auVar29,auVar37,4);
      auVar13._4_4_ = uVar1;
      auVar13._0_4_ = uVar1;
      auVar13._8_4_ = uVar1;
      auVar13._12_4_ = uVar1;
      auVar36 = NEON_srshl(auVar36,auVar13,4);
      auVar14._4_4_ = uVar1;
      auVar14._0_4_ = uVar1;
      auVar14._8_4_ = uVar1;
      auVar14._12_4_ = uVar1;
      auVar37 = NEON_srshl(auVar41,auVar14,4);
      auVar38._0_4_ = auVar33._0_4_ + param_6;
      auVar38._4_4_ = auVar33._4_4_ + param_6;
      auVar38._8_4_ = auVar33._8_4_ + param_6;
      auVar38._12_4_ = auVar33._12_4_ + param_6;
      auVar15._4_4_ = uVar1;
      auVar15._0_4_ = uVar1;
      auVar15._8_4_ = uVar1;
      auVar15._12_4_ = uVar1;
      auVar29 = NEON_srshl(auVar29,auVar15,4);
      auVar34._0_4_ = auVar36._0_4_ + param_6;
      auVar34._4_4_ = auVar36._4_4_ + param_6;
      auVar34._8_4_ = auVar36._8_4_ + param_6;
      auVar34._12_4_ = auVar36._12_4_ + param_6;
      auVar42._0_4_ = auVar37._0_4_ + param_6;
      auVar42._4_4_ = auVar37._4_4_ + param_6;
      auVar42._8_4_ = auVar37._8_4_ + param_6;
      auVar42._12_4_ = auVar37._12_4_ + param_6;
      auVar41._8_4_ = 0x7f;
      auVar41._0_8_ = 0x7f0000007f;
      auVar41._12_4_ = 0x7f;
      auVar33 = NEON_smin(auVar38,auVar41,4);
      auVar30._0_4_ = auVar29._0_4_ + param_6;
      auVar30._4_4_ = auVar29._4_4_ + param_6;
      auVar30._8_4_ = auVar29._8_4_ + param_6;
      auVar30._12_4_ = auVar29._12_4_ + param_6;
      auVar5._8_4_ = 0x7f;
      auVar5._0_8_ = 0x7f0000007f;
      auVar5._12_4_ = 0x7f;
      auVar36 = NEON_smin(auVar34,auVar5,4);
      auVar6._8_4_ = 0x7f;
      auVar6._0_8_ = 0x7f0000007f;
      auVar6._12_4_ = 0x7f;
      auVar37 = NEON_smin(auVar42,auVar6,4);
      auVar16._8_4_ = 0xffffff80;
      auVar16._0_8_ = 0xffffff80ffffff80;
      auVar16._12_4_ = 0xffffff80;
      auVar33 = NEON_smax(auVar33,auVar16,4);
      auVar7._8_4_ = 0x7f;
      auVar7._0_8_ = 0x7f0000007f;
      auVar7._12_4_ = 0x7f;
      auVar29 = NEON_smin(auVar30,auVar7,4);
      auVar17._8_4_ = 0xffffff80;
      auVar17._0_8_ = 0xffffff80ffffff80;
      auVar17._12_4_ = 0xffffff80;
      auVar36 = NEON_smax(auVar36,auVar17,4);
      auVar18._8_4_ = 0xffffff80;
      auVar18._0_8_ = 0xffffff80ffffff80;
      auVar18._12_4_ = 0xffffff80;
      auVar37 = NEON_smax(auVar37,auVar18,4);
      auVar39._8_8_ = auVar33._8_8_;
      auVar39._0_8_ = NEON_sqxtn(auVar33._0_8_,auVar33,4);
      auVar19._8_4_ = 0xffffff80;
      auVar19._0_8_ = 0xffffff80ffffff80;
      auVar19._12_4_ = 0xffffff80;
      auVar29 = NEON_smax(auVar29,auVar19,4);
      auVar43._8_8_ = auVar37._8_8_;
      auVar43._0_8_ = NEON_sqxtn(auVar37._0_8_,auVar37,4);
      auVar36 = NEON_sqxtn2(auVar39,auVar36,4);
      auVar33 = NEON_sqxtn2(auVar43,auVar29,4);
      auVar31._8_8_ = auVar29._8_8_;
      auVar31._0_8_ = NEON_sqxtn(auVar29._0_8_,auVar36,2);
      auVar29 = NEON_sqxtn2(auVar31,auVar33,2);
      ((undefined8 *)(param_7 + uVar24))[1] = auVar29._8_8_;
      *(undefined8 *)(param_7 + uVar24) = auVar29._0_8_;
      uVar24 = uVar24 + 0x10;
    } while ((long)uVar24 <= (long)(int)(param_2 - 0x10));
  }
  if ((int)uVar24 < (int)param_2) {
    uVar24 = uVar24 & 0xffffffff;
    uVar1 = 0;
    if ((int)param_4 < 1) {
      uVar1 = -param_4;
    }
    iVar4 = 1 << (ulong)(param_4 & 0x1f);
    uVar2 = ~(uint)(-1L << ((ulong)uVar1 & 0x3f));
    if ((int)param_4 < 1) {
      iVar4 = 1;
    }
    if (param_3 == -0x80000000) {
      pbVar26 = (byte *)(param_1 + uVar24);
      lVar27 = param_2 - uVar24;
      puVar25 = (undefined1 *)(param_7 + uVar24);
      do {
        iVar20 = ((uint)*pbVar26 - param_5) * iVar4;
        if (iVar20 == -0x80000000) {
          uVar21 = 0x7fffffff;
        }
        else {
          lVar22 = (long)iVar20 * -0x80000000;
          lVar23 = 0x40000000;
          if (lVar22 < 0) {
            lVar23 = -0x3fffffff;
          }
          uVar24 = lVar23 + lVar22;
          uVar3 = uVar24 + 0x7fffffff;
          if (-1 < (long)uVar24) {
            uVar3 = uVar24;
          }
          uVar21 = (uint)(uVar3 >> 0x1f);
        }
        iVar20 = ((int)uVar21 >> (uVar1 & 0x1f)) + param_6;
        if (((int)uVar2 >> 1) - ((int)uVar21 >> 0x1f) < (int)(uVar21 & uVar2)) {
          iVar20 = iVar20 + 1;
        }
        if (0x7e < iVar20) {
          iVar20 = 0x7f;
        }
        if (iVar20 < -0x7f) {
          iVar20 = -0x80;
        }
        lVar27 = lVar27 + -1;
        *puVar25 = (char)iVar20;
        pbVar26 = pbVar26 + 1;
        puVar25 = puVar25 + 1;
      } while (lVar27 != 0);
    }
    else {
      lVar27 = param_2 - uVar24;
      puVar25 = (undefined1 *)(param_7 + uVar24);
      pbVar26 = (byte *)(param_1 + uVar24);
      do {
        iVar20 = ((uint)*pbVar26 - param_5) * iVar4;
        lVar23 = (long)param_3;
        if (iVar20 != param_3) {
          lVar23 = (long)iVar20;
        }
        lVar23 = lVar23 * param_3;
        lVar22 = 0x40000000;
        if (lVar23 < 0) {
          lVar22 = -0x3fffffff;
        }
        uVar24 = lVar22 + lVar23;
        uVar3 = uVar24 + 0x7fffffff;
        if (-1 < (long)uVar24) {
          uVar3 = uVar24;
        }
        uVar21 = (uint)(uVar3 >> 0x1f);
        iVar20 = ((int)uVar21 >> (uVar1 & 0x1f)) + param_6;
        if (((int)uVar2 >> 1) - ((int)uVar21 >> 0x1f) < (int)(uVar21 & uVar2)) {
          iVar20 = iVar20 + 1;
        }
        if (0x7e < iVar20) {
          iVar20 = 0x7f;
        }
        if (iVar20 < -0x7f) {
          iVar20 = -0x80;
        }
        lVar27 = lVar27 + -1;
        *puVar25 = (char)iVar20;
        puVar25 = puVar25 + 1;
        pbVar26 = pbVar26 + 1;
      } while (lVar27 != 0);
    }
  }
  return;
}

