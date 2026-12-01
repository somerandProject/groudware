// rea decompile_all
// name: FUN_002d24a4
// address: 0x2d24a4
// body: available
// range: 0x2d24a4-0x2d25bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d24a4(uint param_1,undefined8 param_2,undefined8 param_3,char *param_4,short param_5,
                 undefined8 param_6,undefined8 *param_7,undefined8 *param_8)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  undefined8 *puVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 uVar37;
  
  uVar37 = *param_7;
  uVar13 = param_7[1];
  sVar19 = (short)(char)uVar37;
  sVar20 = (short)(char)((ulong)uVar37 >> 8);
  sVar21 = (short)(char)((ulong)uVar37 >> 0x10);
  sVar22 = (short)(char)((ulong)uVar37 >> 0x18);
  sVar23 = (short)(char)((ulong)uVar37 >> 0x20);
  sVar24 = (short)(char)((ulong)uVar37 >> 0x28);
  sVar25 = (short)(char)((ulong)uVar37 >> 0x30);
  sVar26 = (short)(char)((ulong)uVar37 >> 0x38);
  sVar27 = (short)(char)uVar13;
  sVar28 = (short)(char)((ulong)uVar13 >> 8);
  sVar29 = (short)(char)((ulong)uVar13 >> 0x10);
  sVar30 = (short)(char)((ulong)uVar13 >> 0x18);
  sVar31 = (short)(char)((ulong)uVar13 >> 0x20);
  sVar32 = (short)(char)((ulong)uVar13 >> 0x28);
  sVar33 = (short)(char)((ulong)uVar13 >> 0x30);
  sVar34 = (short)(char)((ulong)uVar13 >> 0x38);
  auVar35._2_2_ = sVar20;
  auVar35._0_2_ = sVar19;
  auVar35._4_2_ = sVar21;
  auVar35._6_2_ = sVar22;
  auVar35._8_2_ = sVar23;
  auVar35._10_2_ = sVar24;
  auVar35._12_2_ = sVar25;
  auVar35._14_2_ = sVar26;
  auVar36._2_2_ = sVar20;
  auVar36._0_2_ = sVar19;
  auVar36._4_2_ = sVar21;
  auVar36._6_2_ = sVar22;
  auVar36._8_2_ = sVar23;
  auVar36._10_2_ = sVar24;
  auVar36._12_2_ = sVar25;
  auVar36._14_2_ = sVar26;
  auVar35 = NEON_ext(auVar35,auVar36,8,1);
  auVar11._2_2_ = sVar28;
  auVar11._0_2_ = sVar27;
  auVar11._4_2_ = sVar29;
  auVar11._6_2_ = sVar30;
  auVar11._8_2_ = sVar31;
  auVar11._10_2_ = sVar32;
  auVar11._12_2_ = sVar33;
  auVar11._14_2_ = sVar34;
  auVar12._2_2_ = sVar28;
  auVar12._0_2_ = sVar27;
  auVar12._4_2_ = sVar29;
  auVar12._6_2_ = sVar30;
  auVar12._8_2_ = sVar31;
  auVar12._10_2_ = sVar32;
  auVar12._12_2_ = sVar33;
  auVar12._14_2_ = sVar34;
  auVar36 = NEON_ext(auVar11,auVar12,8,1);
  sVar23 = auVar35._0_2_;
  sVar24 = auVar35._2_2_;
  sVar25 = auVar35._4_2_;
  sVar26 = auVar35._6_2_;
  sVar31 = auVar36._0_2_;
  sVar32 = auVar36._2_2_;
  sVar33 = auVar36._4_2_;
  sVar34 = auVar36._6_2_;
  if ((int)param_1 < 2) {
    uVar15 = 0;
    if ((int)param_1 < 1) {
      return;
    }
  }
  else {
    uVar15 = param_1 - 2 >> 1;
    uVar17 = (ulong)(uVar15 + 1);
    puVar18 = param_8 + 8;
    pcVar14 = param_4;
    do {
      param_4 = pcVar14 + 8;
      uVar37 = *(undefined8 *)pcVar14;
      uVar17 = uVar17 - 1;
      iVar16 = (int)(short)(param_5 + (char)uVar37);
      iVar7 = (int)(short)(param_5 + (char)((ulong)uVar37 >> 8));
      iVar8 = (int)(short)(param_5 + (char)((ulong)uVar37 >> 0x10));
      iVar9 = (int)(short)(param_5 + (char)((ulong)uVar37 >> 0x18));
      iVar10 = (int)(short)(param_5 + (char)((ulong)uVar37 >> 0x20));
      iVar4 = (int)(short)(param_5 + (char)((ulong)uVar37 >> 0x28));
      iVar5 = (int)(short)(param_5 + (char)((ulong)uVar37 >> 0x30));
      iVar6 = (int)(short)(param_5 + (char)((ulong)uVar37 >> 0x38));
      puVar18[-7] = CONCAT44((int)((ulong)puVar18[-7] >> 0x20) + sVar22 * iVar16,
                             (int)puVar18[-7] + sVar21 * iVar16);
      puVar18[-8] = CONCAT44((int)((ulong)puVar18[-8] >> 0x20) + sVar20 * iVar16,
                             (int)puVar18[-8] + sVar19 * iVar16);
      puVar18[-5] = CONCAT44((int)((ulong)puVar18[-5] >> 0x20) + sVar26 * iVar7,
                             (int)puVar18[-5] + sVar25 * iVar7);
      puVar18[-6] = CONCAT44((int)((ulong)puVar18[-6] >> 0x20) + sVar24 * iVar7,
                             (int)puVar18[-6] + sVar23 * iVar7);
      puVar18[-3] = CONCAT44((int)((ulong)puVar18[-3] >> 0x20) + sVar30 * iVar8,
                             (int)puVar18[-3] + sVar29 * iVar8);
      puVar18[-4] = CONCAT44((int)((ulong)puVar18[-4] >> 0x20) + sVar28 * iVar8,
                             (int)puVar18[-4] + sVar27 * iVar8);
      puVar18[-1] = CONCAT44((int)((ulong)puVar18[-1] >> 0x20) + sVar34 * iVar9,
                             (int)puVar18[-1] + sVar33 * iVar9);
      puVar18[-2] = CONCAT44((int)((ulong)puVar18[-2] >> 0x20) + sVar32 * iVar9,
                             (int)puVar18[-2] + sVar31 * iVar9);
      puVar18[1] = CONCAT44((int)((ulong)puVar18[1] >> 0x20) + sVar22 * iVar10,
                            (int)puVar18[1] + sVar21 * iVar10);
      *puVar18 = CONCAT44((int)((ulong)*puVar18 >> 0x20) + sVar20 * iVar10,
                          (int)*puVar18 + sVar19 * iVar10);
      puVar18[3] = CONCAT44((int)((ulong)puVar18[3] >> 0x20) + sVar26 * iVar4,
                            (int)puVar18[3] + sVar25 * iVar4);
      puVar18[2] = CONCAT44((int)((ulong)puVar18[2] >> 0x20) + sVar24 * iVar4,
                            (int)puVar18[2] + sVar23 * iVar4);
      puVar18[5] = CONCAT44((int)((ulong)puVar18[5] >> 0x20) + sVar30 * iVar5,
                            (int)puVar18[5] + sVar29 * iVar5);
      puVar18[4] = CONCAT44((int)((ulong)puVar18[4] >> 0x20) + sVar28 * iVar5,
                            (int)puVar18[4] + sVar27 * iVar5);
      puVar18[7] = CONCAT44((int)((ulong)puVar18[7] >> 0x20) + sVar34 * iVar6,
                            (int)puVar18[7] + sVar33 * iVar6);
      puVar18[6] = CONCAT44((int)((ulong)puVar18[6] >> 0x20) + sVar32 * iVar6,
                            (int)puVar18[6] + sVar31 * iVar6);
      puVar18 = puVar18 + 0x10;
      pcVar14 = param_4;
    } while (uVar17 != 0);
    param_8 = param_8 + (ulong)uVar15 * 0x10 + 0x10;
    uVar15 = param_1 & 0xfffffffe;
    if ((int)param_1 <= (int)uVar15) {
      return;
    }
  }
  iVar16 = param_1 - uVar15;
  do {
    cVar3 = *param_4;
    pcVar14 = param_4 + 1;
    pcVar1 = param_4 + 2;
    pcVar2 = param_4 + 3;
    iVar16 = iVar16 + -1;
    param_4 = param_4 + 4;
    iVar7 = (int)(short)(param_5 + cVar3);
    iVar8 = (int)(short)(param_5 + *pcVar14);
    iVar9 = (int)(short)(param_5 + *pcVar1);
    iVar10 = (int)(short)(param_5 + *pcVar2);
    param_8[1] = CONCAT44((int)((ulong)param_8[1] >> 0x20) + sVar22 * iVar7,
                          (int)param_8[1] + sVar21 * iVar7);
    *param_8 = CONCAT44((int)((ulong)*param_8 >> 0x20) + sVar20 * iVar7,
                        (int)*param_8 + sVar19 * iVar7);
    param_8[3] = CONCAT44((int)((ulong)param_8[3] >> 0x20) + sVar26 * iVar8,
                          (int)param_8[3] + sVar25 * iVar8);
    param_8[2] = CONCAT44((int)((ulong)param_8[2] >> 0x20) + sVar24 * iVar8,
                          (int)param_8[2] + sVar23 * iVar8);
    param_8[5] = CONCAT44((int)((ulong)param_8[5] >> 0x20) + sVar30 * iVar9,
                          (int)param_8[5] + sVar29 * iVar9);
    param_8[4] = CONCAT44((int)((ulong)param_8[4] >> 0x20) + sVar28 * iVar9,
                          (int)param_8[4] + sVar27 * iVar9);
    param_8[7] = CONCAT44((int)((ulong)param_8[7] >> 0x20) + sVar34 * iVar10,
                          (int)param_8[7] + sVar33 * iVar10);
    param_8[6] = CONCAT44((int)((ulong)param_8[6] >> 0x20) + sVar32 * iVar10,
                          (int)param_8[6] + sVar31 * iVar10);
    param_8 = param_8 + 8;
  } while (iVar16 != 0);
  return;
}

