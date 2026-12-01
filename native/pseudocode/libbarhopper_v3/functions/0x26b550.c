// rea decompile_all
// name: FUN_0026b550
// address: 0x26b550
// body: available
// range: 0x26b550-0x26b8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026b550(uint param_1,long param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  undefined1 *puVar18;
  char *pcVar19;
  char *pcVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int iVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  byte bVar53;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  
  if ((int)param_1 < 0x10) {
    uVar17 = 0;
  }
  else {
    uVar5 = *(undefined1 *)(param_2 + 0x2c);
    uVar6 = *(undefined1 *)(param_2 + 0x30);
    sVar7 = *(short *)(param_2 + 4);
    sVar8 = *(short *)(param_2 + 8);
    iVar2 = *(int *)(param_2 + 0x20) + *(int *)(param_2 + 0x18);
    iVar1 = *(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x18);
    uVar17 = 0;
    do {
      pcVar19 = (char *)(param_3 + uVar17);
      pcVar20 = (char *)(param_4 + uVar17);
      auVar54._0_4_ = (int)(short)(sVar7 + *pcVar19);
      auVar54._4_4_ = (int)(short)(sVar7 + pcVar19[1]);
      auVar54._8_4_ = (int)(short)(sVar7 + pcVar19[2]);
      auVar54._12_4_ = (int)(short)(sVar7 + pcVar19[3]);
      auVar58._0_4_ = (int)(short)(sVar7 + pcVar19[4]);
      auVar58._4_4_ = (int)(short)(sVar7 + pcVar19[5]);
      auVar58._8_4_ = (int)(short)(sVar7 + pcVar19[6]);
      auVar58._12_4_ = (int)(short)(sVar7 + pcVar19[7]);
      auVar57._0_4_ = (int)(short)(sVar7 + pcVar19[8]);
      auVar57._4_4_ = (int)(short)(sVar7 + pcVar19[9]);
      auVar57._8_4_ = (int)(short)(sVar7 + pcVar19[10]);
      auVar57._12_4_ = (int)(short)(sVar7 + pcVar19[0xb]);
      auVar45._0_4_ = (int)(short)(sVar7 + pcVar19[0xc]);
      auVar45._4_4_ = (int)(short)(sVar7 + pcVar19[0xd]);
      auVar45._8_4_ = (int)(short)(sVar7 + pcVar19[0xe]);
      auVar45._12_4_ = (int)(short)(sVar7 + pcVar19[0xf]);
      auVar60._0_4_ = (int)(short)(sVar8 + *pcVar20);
      auVar60._4_4_ = (int)(short)(sVar8 + pcVar20[1]);
      auVar60._8_4_ = (int)(short)(sVar8 + pcVar20[2]);
      auVar60._12_4_ = (int)(short)(sVar8 + pcVar20[3]);
      auVar46._4_4_ = iVar2;
      auVar46._0_4_ = iVar2;
      auVar46._8_4_ = iVar2;
      auVar46._12_4_ = iVar2;
      auVar55 = NEON_sshl(auVar54,auVar46,4);
      auVar48._4_4_ = iVar2;
      auVar48._0_4_ = iVar2;
      auVar48._8_4_ = iVar2;
      auVar48._12_4_ = iVar2;
      auVar34 = NEON_sshl(auVar58,auVar48,4);
      auVar51._4_4_ = iVar2;
      auVar51._0_4_ = iVar2;
      auVar51._8_4_ = iVar2;
      auVar51._12_4_ = iVar2;
      auVar58 = NEON_sshl(auVar57,auVar51,4);
      auVar61._4_4_ = iVar2;
      auVar61._0_4_ = iVar2;
      auVar61._8_4_ = iVar2;
      auVar61._12_4_ = iVar2;
      auVar46 = NEON_sshl(auVar45,auVar61,4);
      auVar36._0_4_ = (int)(short)(sVar8 + pcVar20[4]);
      auVar36._4_4_ = (int)(short)(sVar8 + pcVar20[5]);
      auVar36._8_4_ = (int)(short)(sVar8 + pcVar20[6]);
      auVar36._12_4_ = (int)(short)(sVar8 + pcVar20[7]);
      iVar41 = (int)*(undefined8 *)(param_2 + 0x1c);
      lVar21 = (long)iVar41;
      lVar23 = (long)iVar41;
      lVar26 = (long)iVar41;
      lVar3 = (long)iVar41;
      auVar47._0_4_ = (int)(short)(sVar8 + pcVar20[8]);
      auVar47._4_4_ = (int)(short)(sVar8 + pcVar20[9]);
      auVar47._8_4_ = (int)(short)(sVar8 + pcVar20[10]);
      auVar47._12_4_ = (int)(short)(sVar8 + pcVar20[0xb]);
      auVar50._0_4_ = (int)(short)(sVar8 + pcVar20[0xc]);
      auVar50._4_4_ = (int)(short)(sVar8 + pcVar20[0xd]);
      auVar50._8_4_ = (int)(short)(sVar8 + pcVar20[0xe]);
      auVar50._12_4_ = (int)(short)(sVar8 + pcVar20[0xf]);
      auVar10._4_4_ = iVar1;
      auVar10._0_4_ = iVar1;
      auVar10._8_4_ = iVar1;
      auVar10._12_4_ = iVar1;
      auVar61 = NEON_sshl(auVar60,auVar10,4);
      auVar11._4_4_ = iVar1;
      auVar11._0_4_ = iVar1;
      auVar11._8_4_ = iVar1;
      auVar11._12_4_ = iVar1;
      auVar37 = NEON_sshl(auVar36,auVar11,4);
      auVar12._4_4_ = iVar1;
      auVar12._0_4_ = iVar1;
      auVar12._8_4_ = iVar1;
      auVar12._12_4_ = iVar1;
      auVar48 = NEON_sshl(auVar47,auVar12,4);
      auVar13._4_4_ = iVar1;
      auVar13._0_4_ = iVar1;
      auVar13._8_4_ = iVar1;
      auVar13._12_4_ = iVar1;
      auVar51 = NEON_sshl(auVar50,auVar13,4);
      iVar41 = (int)*(undefined8 *)(param_2 + 0x24);
      lVar25 = (long)iVar41;
      lVar29 = (long)iVar41;
      lVar32 = (long)iVar41;
      lVar4 = (long)iVar41;
      auVar52._0_4_ = (undefined4)*(undefined8 *)(param_2 + 0x14);
      auVar52._4_4_ = auVar52._0_4_;
      auVar52._8_4_ = auVar52._0_4_;
      auVar52._12_4_ = auVar52._0_4_;
      iVar41 = (int)*(undefined8 *)(param_2 + 0x10);
      lVar28 = (long)iVar41;
      lVar24 = ((int)((ulong)(auVar61._0_4_ * lVar25 * 2) >> 0x20) +
               (int)((ulong)(auVar55._0_4_ * lVar21 * 2) >> 0x20)) * lVar28 * 2;
      lVar27 = ((int)((ulong)(auVar61._4_4_ * lVar25 * 2) >> 0x20) +
               (int)((ulong)(auVar55._4_4_ * lVar21 * 2) >> 0x20)) * lVar28 * 2;
      lVar30 = ((int)((ulong)(auVar61._8_4_ * lVar25 * 2) >> 0x20) +
               (int)((ulong)(auVar55._8_4_ * lVar21 * 2) >> 0x20)) * lVar28 * 2;
      lVar33 = ((int)((ulong)(auVar61._12_4_ * lVar25 * 2) >> 0x20) +
               (int)((ulong)(auVar55._12_4_ * lVar21 * 2) >> 0x20)) * lVar28 * 2;
      auVar44._4_4_ = (int)((ulong)lVar27 >> 0x20);
      auVar44._0_4_ = (int)((ulong)lVar24 >> 0x20);
      auVar44._8_4_ = (int)((ulong)lVar30 >> 0x20);
      auVar44._12_4_ = (int)((ulong)lVar33 >> 0x20);
      lVar21 = (long)iVar41;
      lVar25 = ((int)((ulong)(auVar37._0_4_ * lVar29 * 2) >> 0x20) +
               (int)((ulong)(auVar34._0_4_ * lVar23 * 2) >> 0x20)) * lVar21 * 2;
      lVar28 = ((int)((ulong)(auVar37._4_4_ * lVar29 * 2) >> 0x20) +
               (int)((ulong)(auVar34._4_4_ * lVar23 * 2) >> 0x20)) * lVar21 * 2;
      lVar31 = ((int)((ulong)(auVar37._8_4_ * lVar29 * 2) >> 0x20) +
               (int)((ulong)(auVar34._8_4_ * lVar23 * 2) >> 0x20)) * lVar21 * 2;
      lVar21 = ((int)((ulong)(auVar37._12_4_ * lVar29 * 2) >> 0x20) +
               (int)((ulong)(auVar34._12_4_ * lVar23 * 2) >> 0x20)) * lVar21 * 2;
      auVar55._4_4_ = (int)((ulong)lVar28 >> 0x20);
      auVar55._0_4_ = (int)((ulong)lVar25 >> 0x20);
      auVar55._8_4_ = (int)((ulong)lVar31 >> 0x20);
      auVar55._12_4_ = (int)((ulong)lVar21 >> 0x20);
      bVar53 = (byte)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x18);
      auVar49._0_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar24 >> 0x38)) >> 7;
      auVar49._4_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar27 >> 0x38)) >> 7;
      auVar49._8_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar30 >> 0x38)) >> 7;
      auVar49._12_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar33 >> 0x38)) >> 7;
      auVar56._0_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar25 >> 0x38)) >> 7;
      auVar56._4_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar28 >> 0x38)) >> 7;
      auVar56._8_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar31 >> 0x38)) >> 7;
      auVar56._12_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar21 >> 0x38)) >> 7;
      auVar37 = NEON_sqadd(auVar44,auVar49,4);
      lVar21 = (long)iVar41;
      lVar23 = ((int)((ulong)(auVar48._0_4_ * lVar32 * 2) >> 0x20) +
               (int)((ulong)(auVar58._0_4_ * lVar26 * 2) >> 0x20)) * lVar21 * 2;
      lVar25 = ((int)((ulong)(auVar48._4_4_ * lVar32 * 2) >> 0x20) +
               (int)((ulong)(auVar58._4_4_ * lVar26 * 2) >> 0x20)) * lVar21 * 2;
      lVar28 = ((int)((ulong)(auVar48._8_4_ * lVar32 * 2) >> 0x20) +
               (int)((ulong)(auVar58._8_4_ * lVar26 * 2) >> 0x20)) * lVar21 * 2;
      lVar24 = ((int)((ulong)(auVar48._12_4_ * lVar32 * 2) >> 0x20) +
               (int)((ulong)(auVar58._12_4_ * lVar26 * 2) >> 0x20)) * lVar21 * 2;
      auVar38._4_4_ = (int)((ulong)lVar25 >> 0x20);
      auVar38._0_4_ = (int)((ulong)lVar23 >> 0x20);
      auVar38._8_4_ = (int)((ulong)lVar28 >> 0x20);
      auVar38._12_4_ = (int)((ulong)lVar24 >> 0x20);
      auVar34 = NEON_sqadd(auVar55,auVar56,4);
      auVar48 = NEON_srshl(auVar37,auVar52,4);
      lVar21 = (long)iVar41;
      lVar26 = ((int)((ulong)(auVar51._0_4_ * lVar4 * 2) >> 0x20) +
               (int)((ulong)(auVar46._0_4_ * lVar3 * 2) >> 0x20)) * lVar21 * 2;
      lVar29 = ((int)((ulong)(auVar51._4_4_ * lVar4 * 2) >> 0x20) +
               (int)((ulong)(auVar46._4_4_ * lVar3 * 2) >> 0x20)) * lVar21 * 2;
      lVar32 = ((int)((ulong)(auVar51._8_4_ * lVar4 * 2) >> 0x20) +
               (int)((ulong)(auVar46._8_4_ * lVar3 * 2) >> 0x20)) * lVar21 * 2;
      lVar21 = ((int)((ulong)(auVar51._12_4_ * lVar4 * 2) >> 0x20) +
               (int)((ulong)(auVar46._12_4_ * lVar3 * 2) >> 0x20)) * lVar21 * 2;
      auVar42._4_4_ = (int)((ulong)lVar29 >> 0x20);
      auVar42._0_4_ = (int)((ulong)lVar26 >> 0x20);
      auVar42._8_4_ = (int)((ulong)lVar32 >> 0x20);
      auVar42._12_4_ = (int)((ulong)lVar21 >> 0x20);
      auVar34 = NEON_srshl(auVar34,auVar52,4);
      auVar59._0_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar23 >> 0x38)) >> 7;
      auVar59._4_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar25 >> 0x38)) >> 7;
      auVar59._8_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar28 >> 0x38)) >> 7;
      auVar59._12_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar24 >> 0x38)) >> 7;
      sVar9 = *(short *)(param_2 + 0xc);
      auVar62._0_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar26 >> 0x38)) >> 7;
      auVar62._4_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar29 >> 0x38)) >> 7;
      auVar62._8_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar32 >> 0x38)) >> 7;
      auVar62._12_4_ = (int)(char)(bVar53 & (byte)((ulong)lVar21 >> 0x38)) >> 7;
      auVar37 = NEON_sqadd(auVar38,auVar59,4);
      auVar46 = NEON_sqadd(auVar42,auVar62,4);
      auVar37 = NEON_srshl(auVar37,auVar52,4);
      auVar46 = NEON_srshl(auVar46,auVar52,4);
      auVar39._0_8_ =
           CONCAT26(auVar37._12_2_,CONCAT24(auVar37._8_2_,CONCAT22(auVar37._4_2_,auVar37._0_2_)));
      auVar39._8_2_ = auVar46._0_2_;
      auVar39._10_2_ = auVar46._4_2_;
      auVar39._12_2_ = auVar46._8_2_;
      auVar39._14_2_ = auVar46._12_2_;
      auVar43._0_2_ = sVar9 + auVar48._0_2_;
      auVar43._2_2_ = sVar9 + auVar48._4_2_;
      auVar43._4_2_ = sVar9 + auVar48._8_2_;
      auVar43._6_2_ = sVar9 + auVar48._12_2_;
      auVar43._8_2_ = sVar9 + auVar34._0_2_;
      auVar43._10_2_ = sVar9 + auVar34._4_2_;
      auVar43._12_2_ = sVar9 + auVar34._8_2_;
      auVar43._14_2_ = sVar9 + auVar34._12_2_;
      auVar35._0_2_ = sVar9 + auVar37._0_2_;
      auVar35._2_2_ = sVar9 + auVar37._4_2_;
      auVar35._4_2_ = sVar9 + auVar37._8_2_;
      auVar35._6_2_ = sVar9 + auVar37._12_2_;
      auVar35._8_2_ = sVar9 + auVar46._0_2_;
      auVar35._10_2_ = sVar9 + auVar46._4_2_;
      auVar35._12_2_ = sVar9 + auVar46._8_2_;
      auVar35._14_2_ = sVar9 + auVar46._12_2_;
      auVar40._8_8_ = auVar39._8_8_;
      auVar40._0_8_ = NEON_sqxtn(auVar39._0_8_,auVar43,2);
      auVar34 = NEON_sqxtn2(auVar40,auVar35,2);
      auVar37[1] = uVar6;
      auVar37[0] = uVar6;
      auVar37[2] = uVar6;
      auVar37[3] = uVar6;
      auVar37[4] = uVar6;
      auVar37[5] = uVar6;
      auVar37[6] = uVar6;
      auVar37[7] = uVar6;
      auVar37[8] = uVar6;
      auVar37[9] = uVar6;
      auVar37[10] = uVar6;
      auVar37[0xb] = uVar6;
      auVar37[0xc] = uVar6;
      auVar37[0xd] = uVar6;
      auVar37[0xe] = uVar6;
      auVar37[0xf] = uVar6;
      auVar37 = NEON_smin(auVar37,auVar34,1);
      auVar34[1] = uVar5;
      auVar34[0] = uVar5;
      auVar34[2] = uVar5;
      auVar34[3] = uVar5;
      auVar34[4] = uVar5;
      auVar34[5] = uVar5;
      auVar34[6] = uVar5;
      auVar34[7] = uVar5;
      auVar34[8] = uVar5;
      auVar34[9] = uVar5;
      auVar34[10] = uVar5;
      auVar34[0xb] = uVar5;
      auVar34[0xc] = uVar5;
      auVar34[0xd] = uVar5;
      auVar34[0xe] = uVar5;
      auVar34[0xf] = uVar5;
      auVar34 = NEON_smax(auVar34,auVar37,1);
      ((undefined8 *)(param_5 + uVar17))[1] = auVar34._8_8_;
      *(undefined8 *)(param_5 + uVar17) = auVar34._0_8_;
      uVar17 = uVar17 + 0x10;
    } while ((long)uVar17 <= (long)(int)(param_1 - 0x10));
  }
  if ((int)uVar17 < (int)param_1) {
    uVar17 = uVar17 & 0xffffffff;
    pcVar19 = (char *)(param_4 + uVar17);
    pcVar20 = (char *)(param_3 + uVar17);
    lVar21 = param_1 - uVar17;
    puVar18 = (undefined1 *)(param_5 + uVar17);
    do {
      iVar2 = *(int *)(param_2 + 4) + (int)*pcVar20 << (ulong)(*(uint *)(param_2 + 0x18) & 0x1f);
      if (iVar2 == *(int *)(param_2 + 0x1c)) {
        if (iVar2 != -0x80000000) {
          lVar23 = (long)iVar2 * (long)iVar2;
          goto LAB_0026b7c4;
        }
        uVar22 = 0x7fffffff;
      }
      else {
        lVar23 = (long)*(int *)(param_2 + 0x1c) * (long)iVar2;
LAB_0026b7c4:
        lVar26 = 0x40000000;
        if (lVar23 < 0) {
          lVar26 = -0x3fffffff;
        }
        uVar17 = lVar26 + lVar23;
        uVar22 = uVar17 + 0x7fffffff;
        if (-1 < (long)uVar17) {
          uVar22 = uVar17;
        }
        uVar22 = uVar22 >> 0x1f;
      }
      iVar2 = *(int *)(param_2 + 8) + (int)*pcVar19 << (ulong)(*(uint *)(param_2 + 0x18) & 0x1f);
      uVar14 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x20) & 0x3f));
      if (iVar2 == *(int *)(param_2 + 0x24)) {
        if (iVar2 != -0x80000000) {
          lVar23 = (long)iVar2 * (long)iVar2;
          goto LAB_0026b840;
        }
        uVar15 = 0x7fffffff;
      }
      else {
        lVar23 = (long)*(int *)(param_2 + 0x24) * (long)iVar2;
LAB_0026b840:
        lVar26 = 0x40000000;
        if (lVar23 < 0) {
          lVar26 = -0x3fffffff;
        }
        uVar17 = lVar26 + lVar23;
        uVar15 = uVar17 + 0x7fffffff;
        if (-1 < (long)uVar17) {
          uVar15 = uVar17;
        }
        uVar15 = uVar15 >> 0x1f;
      }
      uVar16 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x28) & 0x3f));
      iVar2 = ((int)(uint)uVar22 >> (-*(int *)(param_2 + 0x20) & 0x1fU)) +
              (uint)((int)(((uint)(uVar22 >> 0x1f) & 1) + ((int)~uVar14 >> 1)) <
                    (int)((uint)uVar22 & (uVar14 ^ 0xffffffff))) +
              ((int)(uint)uVar15 >> (-*(int *)(param_2 + 0x28) & 0x1fU));
      if ((int)(((uint)(uVar15 >> 0x1f) & 1) + ((int)~uVar16 >> 1)) <
          (int)((uint)uVar15 & (uVar16 ^ 0xffffffff))) {
        iVar2 = iVar2 + 1;
      }
      if (iVar2 == *(int *)(param_2 + 0x10)) {
        if (iVar2 != -0x80000000) {
          lVar23 = (long)iVar2 * (long)iVar2;
          goto LAB_0026b710;
        }
        uVar22 = 0x7fffffff;
      }
      else {
        lVar23 = (long)iVar2 * (long)*(int *)(param_2 + 0x10);
LAB_0026b710:
        lVar26 = 0x40000000;
        if (lVar23 < 0) {
          lVar26 = -0x3fffffff;
        }
        uVar17 = lVar26 + lVar23;
        uVar22 = uVar17 + 0x7fffffff;
        if (-1 < (long)uVar17) {
          uVar22 = uVar17;
        }
        uVar22 = uVar22 >> 0x1f;
      }
      pcVar19 = pcVar19 + 1;
      uVar14 = (uint)(-1L << ((ulong)(uint)-*(int *)(param_2 + 0x14) & 0x3f));
      iVar2 = *(int *)(param_2 + 0xc) + ((int)(uint)uVar22 >> (-*(int *)(param_2 + 0x14) & 0x1fU));
      if ((int)(((uint)(uVar22 >> 0x1f) & 1) + ((int)~uVar14 >> 1)) <
          (int)((uint)uVar22 & (uVar14 ^ 0xffffffff))) {
        iVar2 = iVar2 + 1;
      }
      pcVar20 = pcVar20 + 1;
      if (iVar2 <= *(int *)(param_2 + 0x2c)) {
        iVar2 = *(int *)(param_2 + 0x2c);
      }
      if (*(int *)(param_2 + 0x30) <= iVar2) {
        iVar2 = *(int *)(param_2 + 0x30);
      }
      lVar21 = lVar21 + -1;
      *puVar18 = (char)iVar2;
      puVar18 = puVar18 + 1;
    } while (lVar21 != 0);
  }
  return;
}

