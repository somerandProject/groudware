// rea decompile_all
// name: FUN_00340ad4
// address: 0x340ad4
// body: available
// range: 0x340ad4-0x340d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00340ad4(long param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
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
  int iVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  byte *pbVar21;
  byte *pbVar22;
  long lVar23;
  undefined1 auVar24 [16];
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
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  uVar20 = 0;
  if (0xf < (int)param_2) {
    iVar4 = -param_5;
    uVar2 = param_4 & ((int)param_4 >> 0x1f ^ 0xffffffffU);
    uVar1 = (int)param_4 >> 0x1f & param_4;
    uVar20 = 0;
    do {
      pbVar21 = (byte *)(param_1 + uVar20);
      auVar31._0_4_ = iVar4 + (CONCAT12(pbVar21[1],(ushort)*pbVar21) & 0xffff);
      auVar31._4_4_ = iVar4 + (uint)pbVar21[1];
      auVar31._8_4_ = iVar4 + (uint)pbVar21[2];
      auVar31._12_4_ = iVar4 + (uint)pbVar21[3];
      auVar28._0_4_ = iVar4 + (uint)pbVar21[4];
      auVar28._4_4_ = iVar4 + (uint)pbVar21[5];
      auVar28._8_4_ = iVar4 + (uint)pbVar21[6];
      auVar28._12_4_ = iVar4 + (uint)pbVar21[7];
      auVar36._0_4_ = iVar4 + (CONCAT12(pbVar21[9],(ushort)pbVar21[8]) & 0xffff);
      auVar36._4_4_ = iVar4 + (uint)pbVar21[9];
      auVar36._8_4_ = iVar4 + (uint)pbVar21[10];
      auVar36._12_4_ = iVar4 + (uint)pbVar21[0xb];
      auVar8._4_4_ = uVar2;
      auVar8._0_4_ = uVar2;
      auVar8._8_4_ = uVar2;
      auVar8._12_4_ = uVar2;
      auVar32 = NEON_sshl(auVar31,auVar8,4);
      auVar24._0_4_ = iVar4 + (uint)pbVar21[0xc];
      auVar24._4_4_ = iVar4 + (uint)pbVar21[0xd];
      auVar24._8_4_ = iVar4 + (uint)pbVar21[0xe];
      auVar24._12_4_ = iVar4 + (uint)pbVar21[0xf];
      auVar9._4_4_ = uVar2;
      auVar9._0_4_ = uVar2;
      auVar9._8_4_ = uVar2;
      auVar9._12_4_ = uVar2;
      auVar29 = NEON_sshl(auVar28,auVar9,4);
      auVar10._4_4_ = uVar2;
      auVar10._0_4_ = uVar2;
      auVar10._8_4_ = uVar2;
      auVar10._12_4_ = uVar2;
      auVar37 = NEON_sshl(auVar36,auVar10,4);
      auVar25._4_4_ = param_3;
      auVar25._0_4_ = param_3;
      auVar25._8_4_ = param_3;
      auVar25._12_4_ = param_3;
      auVar33 = NEON_sqrdmulh(auVar32,auVar25,4);
      auVar11._4_4_ = uVar2;
      auVar11._0_4_ = uVar2;
      auVar11._8_4_ = uVar2;
      auVar11._12_4_ = uVar2;
      auVar25 = NEON_sshl(auVar24,auVar11,4);
      auVar32._4_4_ = param_3;
      auVar32._0_4_ = param_3;
      auVar32._8_4_ = param_3;
      auVar32._12_4_ = param_3;
      auVar32 = NEON_sqrdmulh(auVar29,auVar32,4);
      auVar29._4_4_ = param_3;
      auVar29._0_4_ = param_3;
      auVar29._8_4_ = param_3;
      auVar29._12_4_ = param_3;
      auVar37 = NEON_sqrdmulh(auVar37,auVar29,4);
      auVar12._4_4_ = uVar1;
      auVar12._0_4_ = uVar1;
      auVar12._8_4_ = uVar1;
      auVar12._12_4_ = uVar1;
      auVar29 = NEON_srshl(auVar33,auVar12,4);
      auVar33._4_4_ = param_3;
      auVar33._0_4_ = param_3;
      auVar33._8_4_ = param_3;
      auVar33._12_4_ = param_3;
      auVar25 = NEON_sqrdmulh(auVar25,auVar33,4);
      auVar13._4_4_ = uVar1;
      auVar13._0_4_ = uVar1;
      auVar13._8_4_ = uVar1;
      auVar13._12_4_ = uVar1;
      auVar32 = NEON_srshl(auVar32,auVar13,4);
      auVar14._4_4_ = uVar1;
      auVar14._0_4_ = uVar1;
      auVar14._8_4_ = uVar1;
      auVar14._12_4_ = uVar1;
      auVar33 = NEON_srshl(auVar37,auVar14,4);
      auVar34._0_4_ = auVar29._0_4_ + param_6;
      auVar34._4_4_ = auVar29._4_4_ + param_6;
      auVar34._8_4_ = auVar29._8_4_ + param_6;
      auVar34._12_4_ = auVar29._12_4_ + param_6;
      auVar15._4_4_ = uVar1;
      auVar15._0_4_ = uVar1;
      auVar15._8_4_ = uVar1;
      auVar15._12_4_ = uVar1;
      auVar25 = NEON_srshl(auVar25,auVar15,4);
      auVar30._0_4_ = auVar32._0_4_ + param_6;
      auVar30._4_4_ = auVar32._4_4_ + param_6;
      auVar30._8_4_ = auVar32._8_4_ + param_6;
      auVar30._12_4_ = auVar32._12_4_ + param_6;
      auVar38._0_4_ = auVar33._0_4_ + param_6;
      auVar38._4_4_ = auVar33._4_4_ + param_6;
      auVar38._8_4_ = auVar33._8_4_ + param_6;
      auVar38._12_4_ = auVar33._12_4_ + param_6;
      auVar37._8_8_ = 0xff000000ff;
      auVar37._0_8_ = 0xff000000ff;
      auVar29 = NEON_smin(auVar34,auVar37,4);
      auVar26._0_4_ = auVar25._0_4_ + param_6;
      auVar26._4_4_ = auVar25._4_4_ + param_6;
      auVar26._8_4_ = auVar25._8_4_ + param_6;
      auVar26._12_4_ = auVar25._12_4_ + param_6;
      auVar5._8_8_ = 0xff000000ff;
      auVar5._0_8_ = 0xff000000ff;
      auVar32 = NEON_smin(auVar30,auVar5,4);
      auVar6._8_8_ = 0xff000000ff;
      auVar6._0_8_ = 0xff000000ff;
      auVar33 = NEON_smin(auVar38,auVar6,4);
      auVar29 = NEON_smax(auVar29,ZEXT816(0),4);
      auVar7._8_8_ = 0xff000000ff;
      auVar7._0_8_ = 0xff000000ff;
      auVar25 = NEON_smin(auVar26,auVar7,4);
      auVar32 = NEON_smax(auVar32,ZEXT816(0),4);
      auVar33 = NEON_smax(auVar33,ZEXT816(0),4);
      auVar35._8_8_ = auVar29._8_8_;
      auVar35._0_8_ = NEON_uqxtn(auVar29._0_8_,auVar29,4);
      auVar25 = NEON_smax(auVar25,ZEXT816(0),4);
      auVar39._8_8_ = auVar33._8_8_;
      auVar39._0_8_ = NEON_uqxtn(auVar33._0_8_,auVar33,4);
      auVar32 = NEON_uqxtn2(auVar35,auVar32,4);
      auVar29 = NEON_uqxtn2(auVar39,auVar25,4);
      auVar27._8_8_ = auVar25._8_8_;
      auVar27._0_8_ = NEON_uqxtn(auVar25._0_8_,auVar32,2);
      auVar25 = NEON_uqxtn2(auVar27,auVar29,2);
      ((undefined8 *)(param_7 + uVar20))[1] = auVar25._8_8_;
      *(undefined8 *)(param_7 + uVar20) = auVar25._0_8_;
      uVar20 = uVar20 + 0x10;
    } while ((long)uVar20 <= (long)(int)(param_2 - 0x10));
  }
  if ((int)uVar20 < (int)param_2) {
    uVar20 = uVar20 & 0xffffffff;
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
      pbVar21 = (byte *)(param_1 + uVar20);
      lVar23 = param_2 - uVar20;
      pbVar22 = (byte *)(param_7 + uVar20);
      do {
        iVar16 = ((uint)*pbVar21 - param_5) * iVar4;
        if (iVar16 == -0x80000000) {
          uVar17 = 0x7fffffff;
        }
        else {
          lVar18 = (long)iVar16 * -0x80000000;
          lVar19 = 0x40000000;
          if (lVar18 < 0) {
            lVar19 = -0x3fffffff;
          }
          uVar20 = lVar19 + lVar18;
          uVar3 = uVar20 + 0x7fffffff;
          if (-1 < (long)uVar20) {
            uVar3 = uVar20;
          }
          uVar17 = (uint)(uVar3 >> 0x1f);
        }
        iVar16 = ((int)uVar17 >> (uVar1 & 0x1f)) + param_6;
        if (((int)uVar2 >> 1) - ((int)uVar17 >> 0x1f) < (int)(uVar17 & uVar2)) {
          iVar16 = iVar16 + 1;
        }
        if (0xfe < iVar16) {
          iVar16 = 0xff;
        }
        lVar23 = lVar23 + -1;
        *pbVar22 = (byte)iVar16 & ((byte)(iVar16 >> 0x1f) ^ 0xff);
        pbVar21 = pbVar21 + 1;
        pbVar22 = pbVar22 + 1;
      } while (lVar23 != 0);
    }
    else {
      lVar23 = param_2 - uVar20;
      pbVar21 = (byte *)(param_7 + uVar20);
      pbVar22 = (byte *)(param_1 + uVar20);
      do {
        iVar16 = ((uint)*pbVar22 - param_5) * iVar4;
        lVar19 = (long)param_3;
        if (iVar16 != param_3) {
          lVar19 = (long)iVar16;
        }
        lVar19 = lVar19 * param_3;
        lVar18 = 0x40000000;
        if (lVar19 < 0) {
          lVar18 = -0x3fffffff;
        }
        uVar20 = lVar18 + lVar19;
        uVar3 = uVar20 + 0x7fffffff;
        if (-1 < (long)uVar20) {
          uVar3 = uVar20;
        }
        uVar17 = (uint)(uVar3 >> 0x1f);
        iVar16 = ((int)uVar17 >> (uVar1 & 0x1f)) + param_6;
        if (((int)uVar2 >> 1) - ((int)uVar17 >> 0x1f) < (int)(uVar17 & uVar2)) {
          iVar16 = iVar16 + 1;
        }
        if (0xfe < iVar16) {
          iVar16 = 0xff;
        }
        lVar23 = lVar23 + -1;
        *pbVar21 = (byte)iVar16 & ((byte)(iVar16 >> 0x1f) ^ 0xff);
        pbVar21 = pbVar21 + 1;
        pbVar22 = pbVar22 + 1;
      } while (lVar23 != 0);
    }
  }
  return;
}

