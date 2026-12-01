// rea decompile_all
// name: FUN_003239bc
// address: 0x3239bc
// body: available
// range: 0x3239bc-0x323b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003239bc(uint param_1,long param_2,ushort param_3,long param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  long lVar10;
  uint uVar11;
  short sVar12;
  ulong uVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  byte bVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int iVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  
  sVar12 = (short)*(undefined4 *)(param_2 + 4) + (param_3 & 0xff);
  if ((int)param_1 < 8) {
    uVar13 = 0;
  }
  else {
    sVar5 = *(short *)(param_2 + 0xc);
    uVar11 = *(uint *)(param_2 + 0x14);
    sVar6 = *(short *)(param_2 + 8);
    uVar3 = *(undefined1 *)(param_2 + 0x2c);
    uVar4 = *(undefined1 *)(param_2 + 0x30);
    uVar1 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
    uVar11 = uVar11 & (int)uVar11 >> 0x1f;
    uVar13 = 0;
    uVar23 = (undefined1)uVar11;
    uVar24 = (undefined1)(uVar11 >> 8);
    uVar25 = (undefined1)(uVar11 >> 0x10);
    bVar26 = (byte)(uVar11 >> 0x18);
    do {
      uVar27 = *(undefined8 *)(param_4 + uVar13);
      auVar28._0_2_ = sVar6 + (ushort)(byte)uVar27;
      auVar28._2_2_ = sVar6 + (ushort)(byte)((ulong)uVar27 >> 8);
      auVar28._4_2_ = sVar6 + (ushort)(byte)((ulong)uVar27 >> 0x10);
      auVar28._6_2_ = sVar6 + (ushort)(byte)((ulong)uVar27 >> 0x18);
      auVar28._8_2_ = sVar6 + (ushort)(byte)((ulong)uVar27 >> 0x20);
      auVar28._10_2_ = sVar6 + (ushort)(byte)((ulong)uVar27 >> 0x28);
      auVar28._12_2_ = sVar6 + (ushort)(byte)((ulong)uVar27 >> 0x30);
      auVar28._14_2_ = sVar6 + (ushort)(byte)((ulong)uVar27 >> 0x38);
      auVar34 = NEON_ext(auVar28,auVar28,8,1);
      auVar29._0_4_ = (int)auVar28._0_2_ * (int)sVar12;
      auVar29._4_4_ = (int)auVar28._2_2_ * (int)sVar12;
      auVar29._8_4_ = (int)auVar28._4_2_ * (int)sVar12;
      auVar29._12_4_ = (int)auVar28._6_2_ * (int)sVar12;
      auVar35._0_4_ = (int)auVar34._0_2_ * (int)sVar12;
      auVar35._4_4_ = (int)auVar34._2_2_ * (int)sVar12;
      auVar35._8_4_ = (int)auVar34._4_2_ * (int)sVar12;
      auVar35._12_4_ = (int)auVar34._6_2_ * (int)sVar12;
      auVar34._4_4_ = uVar1;
      auVar34._0_4_ = uVar1;
      auVar34._8_4_ = uVar1;
      auVar34._12_4_ = uVar1;
      auVar34 = NEON_sshl(auVar29,auVar34,4);
      auVar36._4_4_ = uVar1;
      auVar36._0_4_ = uVar1;
      auVar36._8_4_ = uVar1;
      auVar36._12_4_ = uVar1;
      auVar36 = NEON_sshl(auVar35,auVar36,4);
      iVar32 = (int)*(undefined8 *)(param_2 + 0x10);
      lVar16 = (long)iVar32;
      lVar10 = auVar34._0_4_ * lVar16 * 2;
      lVar18 = auVar34._4_4_ * lVar16 * 2;
      lVar20 = auVar34._8_4_ * lVar16 * 2;
      lVar22 = auVar34._12_4_ * lVar16 * 2;
      auVar30._4_4_ = (int)((ulong)lVar18 >> 0x20);
      auVar30._0_4_ = (int)((ulong)lVar10 >> 0x20);
      auVar30._8_4_ = (int)((ulong)lVar20 >> 0x20);
      auVar30._12_4_ = (int)((ulong)lVar22 >> 0x20);
      lVar16 = (long)iVar32;
      lVar17 = auVar36._0_4_ * lVar16 * 2;
      lVar19 = auVar36._4_4_ * lVar16 * 2;
      lVar21 = auVar36._8_4_ * lVar16 * 2;
      lVar16 = auVar36._12_4_ * lVar16 * 2;
      auVar33._4_4_ = (int)((ulong)lVar19 >> 0x20);
      auVar33._0_4_ = (int)((ulong)lVar17 >> 0x20);
      auVar33._8_4_ = (int)((ulong)lVar21 >> 0x20);
      auVar33._12_4_ = (int)((ulong)lVar16 >> 0x20);
      auVar37._0_4_ = (int)(char)((byte)((ulong)lVar10 >> 0x38) & bVar26) >> 7;
      auVar37._4_4_ = (int)(char)((byte)((ulong)lVar18 >> 0x38) & bVar26) >> 7;
      auVar37._8_4_ = (int)(char)((byte)((ulong)lVar20 >> 0x38) & bVar26) >> 7;
      auVar37._12_4_ = (int)(char)((byte)((ulong)lVar22 >> 0x38) & bVar26) >> 7;
      auVar34 = NEON_sqadd(auVar30,auVar37,4);
      auVar38._0_4_ = (int)(char)((byte)((ulong)lVar17 >> 0x38) & bVar26) >> 7;
      auVar38._4_4_ = (int)(char)((byte)((ulong)lVar19 >> 0x38) & bVar26) >> 7;
      auVar38._8_4_ = (int)(char)((byte)((ulong)lVar21 >> 0x38) & bVar26) >> 7;
      auVar38._12_4_ = (int)(char)((byte)((ulong)lVar16 >> 0x38) & bVar26) >> 7;
      auVar7[4] = uVar23;
      auVar7._0_4_ = uVar11;
      auVar7[5] = uVar24;
      auVar7[6] = uVar25;
      auVar7[7] = bVar26;
      auVar7[8] = uVar23;
      auVar7[9] = uVar24;
      auVar7[10] = uVar25;
      auVar7[0xb] = bVar26;
      auVar7[0xc] = uVar23;
      auVar7[0xd] = uVar24;
      auVar7[0xe] = uVar25;
      auVar7[0xf] = bVar26;
      auVar34 = NEON_srshl(auVar34,auVar7,4);
      auVar36 = NEON_sqadd(auVar33,auVar38,4);
      auVar8[4] = uVar23;
      auVar8._0_4_ = uVar11;
      auVar8[5] = uVar24;
      auVar8[6] = uVar25;
      auVar8[7] = bVar26;
      auVar8[8] = uVar23;
      auVar8[9] = uVar24;
      auVar8[10] = uVar25;
      auVar8[0xb] = bVar26;
      auVar8[0xc] = uVar23;
      auVar8[0xd] = uVar24;
      auVar8[0xe] = uVar25;
      auVar8[0xf] = bVar26;
      auVar36 = NEON_srshl(auVar36,auVar8,4);
      auVar31._0_8_ =
           CONCAT26(auVar34._12_2_ + sVar5,
                    CONCAT24(auVar34._8_2_ + sVar5,
                             CONCAT22(auVar34._4_2_ + sVar5,auVar34._0_2_ + sVar5)));
      auVar31._8_2_ = auVar36._0_2_ + sVar5;
      auVar31._10_2_ = auVar36._4_2_ + sVar5;
      auVar31._12_2_ = auVar36._8_2_ + sVar5;
      auVar31._14_2_ = auVar36._12_2_ + sVar5;
      uVar27 = NEON_sqxtun(auVar31._0_8_,auVar31,2);
      uVar27 = NEON_umin(CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4))))))),uVar27,
                         1);
      uVar27 = NEON_umax(CONCAT17(uVar3,CONCAT16(uVar3,CONCAT15(uVar3,CONCAT14(uVar3,CONCAT13(uVar3,
                                                  CONCAT12(uVar3,CONCAT11(uVar3,uVar3))))))),uVar27,
                         1);
      *(undefined8 *)(param_5 + uVar13) = uVar27;
      uVar13 = uVar13 + 8;
    } while ((long)uVar13 <= (long)(int)(param_1 - 8));
  }
  if ((int)uVar13 < (int)param_1) {
    uVar13 = uVar13 & 0xffffffff;
    pbVar15 = (byte *)(param_4 + uVar13);
    lVar16 = param_1 - uVar13;
    puVar14 = (undefined1 *)(param_5 + uVar13);
    do {
      iVar2 = *(int *)(param_2 + 0x10);
      uVar11 = *(uint *)(param_2 + 0x14);
      iVar32 = 1 << (ulong)(uVar11 & 0x1f);
      if ((int)uVar11 < 1) {
        iVar32 = 1;
      }
      iVar32 = (*(int *)(param_2 + 8) + (uint)*pbVar15) * (int)sVar12 * iVar32;
      uVar1 = 0;
      if ((int)uVar11 < 1) {
        uVar1 = -uVar11;
      }
      if (iVar32 == iVar2) {
        lVar10 = (long)iVar2;
        if (iVar2 != -0x80000000) goto LAB_00323ac8;
        uVar9 = 0x7fffffff;
      }
      else {
        lVar10 = (long)iVar32;
LAB_00323ac8:
        lVar10 = lVar10 * iVar2;
        lVar17 = 0x40000000;
        if (lVar10 < 0) {
          lVar17 = -0x3fffffff;
        }
        uVar13 = lVar17 + lVar10;
        uVar9 = uVar13 + 0x7fffffff;
        if (-1 < (long)uVar13) {
          uVar9 = uVar13;
        }
        uVar9 = uVar9 >> 0x1f;
      }
      uVar11 = (uint)(-1L << ((ulong)uVar1 & 0x3f));
      iVar32 = ((int)(uint)uVar9 >> (uVar1 & 0x1f)) + *(int *)(param_2 + 0xc);
      if ((int)(((uint)(uVar9 >> 0x1f) & 1) + ((int)~uVar11 >> 1)) <
          (int)((uint)uVar9 & (uVar11 ^ 0xffffffff))) {
        iVar32 = iVar32 + 1;
      }
      if (iVar32 <= *(int *)(param_2 + 0x2c)) {
        iVar32 = *(int *)(param_2 + 0x2c);
      }
      if (*(int *)(param_2 + 0x30) <= iVar32) {
        iVar32 = *(int *)(param_2 + 0x30);
      }
      lVar16 = lVar16 + -1;
      *puVar14 = (char)iVar32;
      pbVar15 = pbVar15 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar16 != 0);
  }
  return;
}

