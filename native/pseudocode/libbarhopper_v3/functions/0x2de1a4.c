// rea decompile_all
// name: FUN_002de1a4
// address: 0x2de1a4
// body: available
// range: 0x2de1a4-0x2de2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002de1a4(uint param_1,undefined8 param_2,undefined8 param_3,byte *param_4,short param_5,
                 undefined8 param_6,undefined8 *param_7,short param_8,undefined8 *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  short sVar14;
  undefined8 uVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  undefined1 auVar37 [16];
  short sVar39;
  undefined1 auVar38 [16];
  undefined8 uVar40;
  
  uVar40 = *param_7;
  uVar15 = param_7[1];
  sVar8 = param_8 + (ushort)(byte)uVar40;
  sVar9 = param_8 + (ushort)(byte)((ulong)uVar40 >> 8);
  uVar24 = (undefined1)((ushort)sVar9 >> 8);
  sVar10 = param_8 + (ushort)(byte)((ulong)uVar40 >> 0x10);
  uVar25 = (undefined1)((ushort)sVar10 >> 8);
  sVar11 = param_8 + (ushort)(byte)((ulong)uVar40 >> 0x18);
  uVar26 = (undefined1)((ushort)sVar11 >> 8);
  sVar27 = param_8 + (ushort)(byte)((ulong)uVar40 >> 0x20);
  sVar28 = param_8 + (ushort)(byte)((ulong)uVar40 >> 0x28);
  sVar29 = param_8 + (ushort)(byte)((ulong)uVar40 >> 0x30);
  sVar30 = param_8 + (ushort)(byte)((ulong)uVar40 >> 0x38);
  sVar14 = param_8 + (ushort)(byte)uVar15;
  sVar16 = param_8 + (ushort)(byte)((ulong)uVar15 >> 8);
  uVar31 = (undefined1)((ushort)sVar16 >> 8);
  sVar17 = param_8 + (ushort)(byte)((ulong)uVar15 >> 0x10);
  uVar32 = (undefined1)((ushort)sVar17 >> 8);
  sVar18 = param_8 + (ushort)(byte)((ulong)uVar15 >> 0x18);
  uVar33 = (undefined1)((ushort)sVar18 >> 8);
  sVar34 = param_8 + (ushort)(byte)((ulong)uVar15 >> 0x20);
  sVar35 = param_8 + (ushort)(byte)((ulong)uVar15 >> 0x28);
  sVar36 = param_8 + (ushort)(byte)((ulong)uVar15 >> 0x30);
  param_8 = param_8 + (ushort)(byte)((ulong)uVar15 >> 0x38);
  auVar37[2] = (char)sVar9;
  auVar37._0_2_ = sVar8;
  auVar37[3] = uVar24;
  auVar37[4] = (char)sVar10;
  auVar37[5] = uVar25;
  auVar37[6] = (char)sVar11;
  auVar37[7] = uVar26;
  auVar37._8_2_ = sVar27;
  auVar37._10_2_ = sVar28;
  auVar37._12_2_ = sVar29;
  auVar37._14_2_ = sVar30;
  auVar38[2] = (char)sVar9;
  auVar38._0_2_ = sVar8;
  auVar38[3] = uVar24;
  auVar38[4] = (char)sVar10;
  auVar38[5] = uVar25;
  auVar38[6] = (char)sVar11;
  auVar38[7] = uVar26;
  auVar38._8_2_ = sVar27;
  auVar38._10_2_ = sVar28;
  auVar38._12_2_ = sVar29;
  auVar38._14_2_ = sVar30;
  auVar37 = NEON_ext(auVar37,auVar38,8,1);
  auVar12[2] = (char)sVar16;
  auVar12._0_2_ = sVar14;
  auVar12[3] = uVar31;
  auVar12[4] = (char)sVar17;
  auVar12[5] = uVar32;
  auVar12[6] = (char)sVar18;
  auVar12[7] = uVar33;
  auVar12._8_2_ = sVar34;
  auVar12._10_2_ = sVar35;
  auVar12._12_2_ = sVar36;
  auVar12._14_2_ = param_8;
  auVar13[2] = (char)sVar16;
  auVar13._0_2_ = sVar14;
  auVar13[3] = uVar31;
  auVar13[4] = (char)sVar17;
  auVar13[5] = uVar32;
  auVar13[6] = (char)sVar18;
  auVar13[7] = uVar33;
  auVar13._8_2_ = sVar34;
  auVar13._10_2_ = sVar35;
  auVar13._12_2_ = sVar36;
  auVar13._14_2_ = param_8;
  auVar38 = NEON_ext(auVar12,auVar13,8,1);
  sVar27 = auVar37._0_2_;
  sVar28 = auVar37._2_2_;
  sVar29 = auVar37._4_2_;
  sVar30 = auVar37._6_2_;
  sVar34 = auVar38._0_2_;
  sVar35 = auVar38._2_2_;
  sVar36 = auVar38._4_2_;
  sVar39 = auVar38._6_2_;
  if ((int)param_1 < 2) {
    uVar20 = 0;
    if ((int)param_1 < 1) {
      return;
    }
  }
  else {
    uVar20 = param_1 - 2 >> 1;
    uVar22 = (ulong)(uVar20 + 1);
    puVar23 = param_9 + 8;
    pbVar19 = param_4;
    do {
      param_4 = pbVar19 + 8;
      uVar40 = *(undefined8 *)pbVar19;
      uVar22 = uVar22 - 1;
      iVar21 = (int)(short)(param_5 + (ushort)(byte)uVar40);
      iVar4 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar40 >> 8));
      iVar5 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar40 >> 0x10));
      iVar6 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar40 >> 0x18));
      iVar7 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar40 >> 0x20));
      iVar1 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar40 >> 0x28));
      iVar2 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar40 >> 0x30));
      iVar3 = (int)(short)(param_5 + (ushort)(byte)((ulong)uVar40 >> 0x38));
      puVar23[-7] = CONCAT44((int)((ulong)puVar23[-7] >> 0x20) + sVar11 * iVar21,
                             (int)puVar23[-7] + sVar10 * iVar21);
      puVar23[-8] = CONCAT44((int)((ulong)puVar23[-8] >> 0x20) + sVar9 * iVar21,
                             (int)puVar23[-8] + sVar8 * iVar21);
      puVar23[-5] = CONCAT44((int)((ulong)puVar23[-5] >> 0x20) + sVar30 * iVar4,
                             (int)puVar23[-5] + sVar29 * iVar4);
      puVar23[-6] = CONCAT44((int)((ulong)puVar23[-6] >> 0x20) + sVar28 * iVar4,
                             (int)puVar23[-6] + sVar27 * iVar4);
      puVar23[-3] = CONCAT44((int)((ulong)puVar23[-3] >> 0x20) + sVar18 * iVar5,
                             (int)puVar23[-3] + sVar17 * iVar5);
      puVar23[-4] = CONCAT44((int)((ulong)puVar23[-4] >> 0x20) + sVar16 * iVar5,
                             (int)puVar23[-4] + sVar14 * iVar5);
      puVar23[-1] = CONCAT44((int)((ulong)puVar23[-1] >> 0x20) + sVar39 * iVar6,
                             (int)puVar23[-1] + sVar36 * iVar6);
      puVar23[-2] = CONCAT44((int)((ulong)puVar23[-2] >> 0x20) + sVar35 * iVar6,
                             (int)puVar23[-2] + sVar34 * iVar6);
      puVar23[1] = CONCAT44((int)((ulong)puVar23[1] >> 0x20) + sVar11 * iVar7,
                            (int)puVar23[1] + sVar10 * iVar7);
      *puVar23 = CONCAT44((int)((ulong)*puVar23 >> 0x20) + sVar9 * iVar7,
                          (int)*puVar23 + sVar8 * iVar7);
      puVar23[3] = CONCAT44((int)((ulong)puVar23[3] >> 0x20) + sVar30 * iVar1,
                            (int)puVar23[3] + sVar29 * iVar1);
      puVar23[2] = CONCAT44((int)((ulong)puVar23[2] >> 0x20) + sVar28 * iVar1,
                            (int)puVar23[2] + sVar27 * iVar1);
      puVar23[5] = CONCAT44((int)((ulong)puVar23[5] >> 0x20) + sVar18 * iVar2,
                            (int)puVar23[5] + sVar17 * iVar2);
      puVar23[4] = CONCAT44((int)((ulong)puVar23[4] >> 0x20) + sVar16 * iVar2,
                            (int)puVar23[4] + sVar14 * iVar2);
      puVar23[7] = CONCAT44((int)((ulong)puVar23[7] >> 0x20) + sVar39 * iVar3,
                            (int)puVar23[7] + sVar36 * iVar3);
      puVar23[6] = CONCAT44((int)((ulong)puVar23[6] >> 0x20) + sVar35 * iVar3,
                            (int)puVar23[6] + sVar34 * iVar3);
      puVar23 = puVar23 + 0x10;
      pbVar19 = param_4;
    } while (uVar22 != 0);
    param_9 = param_9 + (ulong)uVar20 * 0x10 + 0x10;
    uVar20 = param_1 & 0xfffffffe;
    if ((int)param_1 <= (int)uVar20) {
      return;
    }
  }
  iVar21 = param_1 - uVar20;
  do {
    iVar4 = (int)(short)(param_5 + (ushort)*param_4);
    iVar5 = (int)(short)(param_5 + (ushort)param_4[1]);
    iVar6 = (int)(short)(param_5 + (ushort)param_4[2]);
    iVar7 = (int)(short)(param_5 + (ushort)param_4[3]);
    iVar21 = iVar21 + -1;
    param_9[1] = CONCAT44((int)((ulong)param_9[1] >> 0x20) + sVar11 * iVar4,
                          (int)param_9[1] + sVar10 * iVar4);
    *param_9 = CONCAT44((int)((ulong)*param_9 >> 0x20) + sVar9 * iVar4,(int)*param_9 + sVar8 * iVar4
                       );
    param_9[3] = CONCAT44((int)((ulong)param_9[3] >> 0x20) + sVar30 * iVar5,
                          (int)param_9[3] + sVar29 * iVar5);
    param_9[2] = CONCAT44((int)((ulong)param_9[2] >> 0x20) + sVar28 * iVar5,
                          (int)param_9[2] + sVar27 * iVar5);
    param_9[5] = CONCAT44((int)((ulong)param_9[5] >> 0x20) + sVar18 * iVar6,
                          (int)param_9[5] + sVar17 * iVar6);
    param_9[4] = CONCAT44((int)((ulong)param_9[4] >> 0x20) + sVar16 * iVar6,
                          (int)param_9[4] + sVar14 * iVar6);
    param_9[7] = CONCAT44((int)((ulong)param_9[7] >> 0x20) + sVar39 * iVar7,
                          (int)param_9[7] + sVar36 * iVar7);
    param_9[6] = CONCAT44((int)((ulong)param_9[6] >> 0x20) + sVar35 * iVar7,
                          (int)param_9[6] + sVar34 * iVar7);
    param_9 = param_9 + 8;
    param_4 = param_4 + 4;
  } while (iVar21 != 0);
  return;
}

