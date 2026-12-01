// rea decompile_all
// name: FUN_002db410
// address: 0x2db410
// body: available
// range: 0x2db410-0x2db5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002db410(int param_1,int param_2,int param_3,int param_4,long param_5,short param_6,
                 int param_7,undefined8 param_8,int param_9,byte *param_10,short param_11,
                 int param_12,int param_13,int param_14,long param_15)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  unkbyte10 Var8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  int iVar16;
  uint uVar17;
  undefined8 *puVar18;
  long lVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar32;
  short sVar33;
  undefined8 uVar25;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  undefined1 auVar30 [16];
  undefined1 auVar29 [16];
  undefined1 auVar28 [16];
  undefined1 auVar27 [16];
  undefined1 auVar26 [16];
  undefined1 auVar31 [16];
  undefined1 in_q16 [16];
  undefined1 auVar43 [16];
  undefined1 auVar42 [16];
  undefined1 auVar41 [16];
  undefined1 auVar40 [16];
  undefined1 auVar39 [16];
  undefined1 auVar38 [16];
  
  if (0 < param_9) {
    iVar11 = 0;
    iVar10 = param_7;
    iVar12 = param_7 + param_4;
    do {
      iVar3 = iVar11 * param_2;
      iVar1 = param_12;
      if (param_12 <= iVar10) {
        iVar1 = iVar10;
      }
      iVar4 = (param_7 + param_4) - iVar3;
      iVar16 = param_13;
      if (iVar12 <= param_13) {
        iVar16 = iVar12;
      }
      iVar2 = param_7 - iVar3;
      if (param_7 - iVar3 <= param_12) {
        iVar2 = param_12;
      }
      if (param_13 <= iVar4) {
        iVar4 = param_13;
      }
      uVar5 = iVar4 - iVar2;
      puVar15 = (undefined8 *)(param_15 + (long)((iVar2 - param_12) * param_14) * 4);
      pbVar14 = (byte *)(param_5 + ((iVar3 - param_7) + iVar2 * param_1) * param_3);
      sVar20 = param_11 + (ushort)*param_10;
      sVar21 = param_11 + (ushort)param_10[1];
      sVar22 = param_11 + (ushort)*param_10;
      sVar23 = param_11 + (ushort)param_10[1];
      if ((int)uVar5 < 8) {
        uVar17 = 0;
        if (0 < (int)uVar5) {
LAB_002db584:
          iVar16 = (uVar17 + iVar1) - iVar16;
          do {
            bVar9 = iVar16 != -1;
            iVar16 = iVar16 + 1;
            *puVar15 = CONCAT44((int)sVar21 * (int)(short)((ushort)*pbVar14 + param_6) +
                                (int)((ulong)*puVar15 >> 0x20),
                                (int)sVar20 * (int)(short)((ushort)*pbVar14 + param_6) +
                                (int)*puVar15);
            pbVar14 = pbVar14 + 1;
            puVar15 = puVar15 + 1;
          } while (bVar9);
        }
      }
      else {
        lVar19 = (ulong)((iVar16 - iVar1) - 8U >> 3) + 1;
        pbVar13 = pbVar14;
        puVar18 = (undefined8 *)(param_15 + 0x20 + (long)(param_14 * (iVar1 - param_12)) * 4);
        do {
          pbVar14 = pbVar13 + 8;
          uVar25 = *(undefined8 *)pbVar13;
          lVar19 = lVar19 + -1;
          sVar24 = param_6 + (ushort)(byte)uVar25;
          sVar32 = param_6 + (ushort)(byte)((ulong)uVar25 >> 8);
          sVar33 = param_6 + (ushort)(byte)((ulong)uVar25 >> 0x10);
          sVar34 = param_6 + (ushort)(byte)((ulong)uVar25 >> 0x18);
          sVar35 = param_6 + (ushort)(byte)((ulong)uVar25 >> 0x20);
          sVar36 = param_6 + (ushort)(byte)((ulong)uVar25 >> 0x28);
          sVar37 = param_6 + (ushort)(byte)((ulong)uVar25 >> 0x30);
          auVar29._14_2_ = param_6 + (ushort)(byte)((ulong)uVar25 >> 0x38);
          Var8 = CONCAT28(auVar29._14_2_,CONCAT26(sVar37,CONCAT24(sVar36,CONCAT22(sVar35,sVar34))));
          auVar6._2_10_ = in_q16._6_10_;
          auVar6._0_2_ = sVar32;
          auVar40._0_8_ = auVar6._0_8_ << 0x20;
          auVar40._10_6_ = in_q16._10_6_;
          auVar40._8_2_ = sVar33;
          auVar42._14_2_ = in_q16._14_2_;
          auVar42._0_12_ = auVar40._0_12_;
          auVar42._12_2_ = sVar34;
          auVar38._4_12_ = auVar42._4_12_;
          auVar38._2_2_ = sVar24;
          auVar38._0_2_ = sVar24;
          auVar39._8_8_ = auVar42._8_8_;
          auVar39._0_6_ = auVar38._0_6_;
          auVar39._6_2_ = sVar32;
          auVar41._12_4_ = auVar42._12_4_;
          auVar41._0_10_ = auVar39._0_10_;
          auVar41._10_2_ = sVar33;
          auVar43._0_14_ = auVar41._0_14_;
          auVar43._14_2_ = sVar34;
          auVar7._2_10_ = Var8;
          auVar7._0_2_ = sVar36;
          auVar27._0_8_ = auVar7._0_8_ << 0x20;
          auVar27._10_6_ = (undefined6)((unkuint10)Var8 >> 0x20);
          auVar27._8_2_ = sVar37;
          auVar29._0_12_ = auVar27._0_12_;
          auVar29._12_2_ = auVar29._14_2_;
          auVar31._4_12_ = auVar29._4_12_;
          auVar31._2_2_ = sVar35;
          auVar31._0_2_ = sVar35;
          auVar26._8_8_ = auVar29._8_8_;
          auVar26._0_6_ = auVar31._0_6_;
          auVar26._6_2_ = sVar36;
          auVar28._12_4_ = auVar29._12_4_;
          auVar28._0_10_ = auVar26._0_10_;
          auVar28._10_2_ = sVar37;
          auVar30._0_14_ = auVar28._0_14_;
          auVar30._14_2_ = auVar29._14_2_;
          in_q16 = NEON_ext(auVar43,auVar43,8,1);
          auVar31 = NEON_ext(auVar30,auVar30,8,1);
          puVar18[-3] = CONCAT44((int)((ulong)puVar18[-3] >> 0x20) + (int)sVar23 * (int)sVar32,
                                 (int)puVar18[-3] + (int)sVar22 * (int)sVar32);
          puVar18[-4] = CONCAT44((int)((ulong)puVar18[-4] >> 0x20) + (int)sVar21 * (int)sVar24,
                                 (int)puVar18[-4] + (int)sVar20 * (int)sVar24);
          puVar18[-1] = CONCAT44((int)((ulong)puVar18[-1] >> 0x20) + (int)sVar23 * (int)in_q16._6_2_
                                 ,(int)puVar18[-1] + (int)sVar22 * (int)in_q16._4_2_);
          puVar18[-2] = CONCAT44((int)((ulong)puVar18[-2] >> 0x20) + (int)sVar21 * (int)in_q16._2_2_
                                 ,(int)puVar18[-2] + (int)sVar20 * (int)in_q16._0_2_);
          puVar18[1] = CONCAT44((int)((ulong)puVar18[1] >> 0x20) + (int)sVar23 * (int)sVar36,
                                (int)puVar18[1] + (int)sVar22 * (int)sVar36);
          *puVar18 = CONCAT44((int)((ulong)*puVar18 >> 0x20) + (int)sVar21 * (int)sVar35,
                              (int)*puVar18 + (int)sVar20 * (int)sVar35);
          puVar18[3] = CONCAT44((int)((ulong)puVar18[3] >> 0x20) + (int)sVar23 * (int)auVar31._6_2_,
                                (int)puVar18[3] + (int)sVar22 * (int)auVar31._4_2_);
          puVar18[2] = CONCAT44((int)((ulong)puVar18[2] >> 0x20) + (int)sVar21 * (int)auVar31._2_2_,
                                (int)puVar18[2] + (int)sVar20 * (int)auVar31._0_2_);
          pbVar13 = pbVar14;
          puVar18 = puVar18 + 8;
        } while (lVar19 != 0);
        puVar15 = puVar15 + (ulong)(uVar5 - 8 >> 3) * 8 + 8;
        uVar17 = uVar5 & 0xfffffff8;
        if ((int)uVar17 < (int)uVar5) goto LAB_002db584;
      }
      iVar11 = iVar11 + 1;
      param_10 = param_10 + param_14;
      iVar12 = iVar12 - param_2;
      iVar10 = iVar10 - param_2;
    } while (iVar11 != param_9);
  }
  return;
}

