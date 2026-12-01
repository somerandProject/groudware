// rea decompile_all
// name: FUN_001ec554
// address: 0x1ec554
// body: available
// range: 0x1ec554-0x1ec58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec554(undefined8 *param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  short sVar4;
  short sVar5;
  undefined1 auVar6 [16];
  uint3 uVar7;
  undefined8 *puVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  
  puVar8 = (undefined8 *)((long)param_1 + 1);
  do {
    uVar23 = *param_1;
    uVar24 = *puVar8;
    Hint_Prefetch(param_1 + 0x39,0,0,0);
    bVar9 = (byte)((ulong)uVar23 >> 8);
    bVar11 = (byte)((ulong)uVar23 >> 0x10);
    bVar13 = (byte)((ulong)uVar23 >> 0x18);
    bVar15 = (byte)((ulong)uVar23 >> 0x20);
    bVar17 = (byte)((ulong)uVar23 >> 0x28);
    bVar19 = (byte)((ulong)uVar23 >> 0x30);
    bVar21 = (byte)((ulong)uVar23 >> 0x38);
    bVar10 = (byte)((ulong)uVar24 >> 8);
    bVar12 = (byte)((ulong)uVar24 >> 0x10);
    bVar14 = (byte)((ulong)uVar24 >> 0x18);
    bVar16 = (byte)((ulong)uVar24 >> 0x20);
    bVar18 = (byte)((ulong)uVar24 >> 0x28);
    bVar20 = (byte)((ulong)uVar24 >> 0x30);
    bVar22 = (byte)((ulong)uVar24 >> 0x38);
    uVar7 = CONCAT12(bVar10,(short)uVar24) & 0xff00ff;
    sVar4 = (ushort)(byte)uVar23 + (short)uVar7 * 3;
    sVar5 = (ushort)bVar9 + (ushort)(byte)(uVar7 >> 0x10) * 3;
    uVar25 = (undefined1)sVar5;
    uVar26 = (undefined1)((ushort)sVar5 >> 8);
    sVar5 = (ushort)bVar11 + (ushort)bVar12 * 3;
    uVar27 = (undefined1)sVar5;
    uVar28 = (undefined1)((ushort)sVar5 >> 8);
    sVar5 = (ushort)bVar13 + (ushort)bVar14 * 3;
    uVar29 = (undefined1)sVar5;
    uVar30 = (undefined1)((ushort)sVar5 >> 8);
    uVar7 = CONCAT12(bVar9,(short)uVar23) & 0xff00ff;
    auVar3[2] = uVar25;
    auVar3._0_2_ = sVar4;
    auVar3[3] = uVar26;
    auVar3[4] = uVar27;
    auVar3[5] = uVar28;
    auVar3[6] = uVar29;
    auVar3[7] = uVar30;
    auVar3._8_2_ = (ushort)bVar15 + (ushort)bVar16 * 3;
    auVar3._10_2_ = (ushort)bVar17 + (ushort)bVar18 * 3;
    auVar3._12_2_ = (ushort)bVar19 + (ushort)bVar20 * 3;
    auVar3._14_2_ = (ushort)bVar21 + (ushort)bVar22 * 3;
    uVar23 = NEON_rshrn(CONCAT17(uVar30,CONCAT16(uVar29,CONCAT15(uVar28,CONCAT14(uVar27,CONCAT13(
                                                  uVar26,CONCAT12(uVar25,sVar4)))))),auVar3,2,2);
    auVar6._2_2_ = (ushort)bVar10 + (ushort)(byte)(uVar7 >> 0x10) * 3;
    auVar6._0_2_ = (ushort)(byte)uVar24 + (short)uVar7 * 3;
    auVar6._4_2_ = (ushort)bVar12 + (ushort)bVar11 * 3;
    auVar6._6_2_ = (ushort)bVar14 + (ushort)bVar13 * 3;
    auVar6._8_2_ = (ushort)bVar16 + (ushort)bVar15 * 3;
    auVar6._10_2_ = (ushort)bVar18 + (ushort)bVar17 * 3;
    auVar6._12_2_ = (ushort)bVar20 + (ushort)bVar19 * 3;
    auVar6._14_2_ = (ushort)bVar22 + (ushort)bVar21 * 3;
    uVar24 = NEON_rshrn(uVar24,auVar6,2,2);
    *param_2 = (char)uVar24;
    param_2[1] = (char)uVar23;
    param_2[2] = (char)((ulong)uVar24 >> 8);
    param_2[3] = (char)((ulong)uVar23 >> 8);
    param_2[4] = (char)((ulong)uVar24 >> 0x10);
    param_2[5] = (char)((ulong)uVar23 >> 0x10);
    param_2[6] = (char)((ulong)uVar24 >> 0x18);
    param_2[7] = (char)((ulong)uVar23 >> 0x18);
    param_2[8] = (char)((ulong)uVar24 >> 0x20);
    param_2[9] = (char)((ulong)uVar23 >> 0x20);
    param_2[10] = (char)((ulong)uVar24 >> 0x28);
    param_2[0xb] = (char)((ulong)uVar23 >> 0x28);
    param_2[0xc] = (char)((ulong)uVar24 >> 0x30);
    param_2[0xd] = (char)((ulong)uVar23 >> 0x30);
    param_2[0xe] = (char)((ulong)uVar24 >> 0x38);
    param_2[0xf] = (char)((ulong)uVar23 >> 0x38);
    param_2 = param_2 + 0x10;
    iVar2 = param_3 + -0x10;
    bVar1 = 0xf < param_3;
    param_1 = param_1 + 1;
    puVar8 = puVar8 + 1;
    param_3 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return;
}

