// rea decompile_all
// name: FUN_001ec640
// address: 0x1ec640
// body: available
// range: 0x1ec640-0x1ec743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec640(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [14];
  char *pcVar12;
  int iVar13;
  ulong extraout_x8;
  ulong uVar14;
  int extraout_w9;
  undefined4 extraout_var;
  int *extraout_x10;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  ulong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  auVar33 = FUN_001ec744();
  auVar33._8_8_ = auVar33._8_8_;
  pcVar12 = auVar33._0_8_;
  iVar13 = (int)extraout_x8;
  uVar15 = extraout_w9 * *extraout_x10 + iVar13;
  uVar16 = extraout_w9 * extraout_x10[1] + iVar13;
  uVar17 = extraout_w9 * extraout_x10[2] + iVar13;
  uVar18 = extraout_w9 * extraout_x10[3] + iVar13;
  uVar19 = uVar15 + extraout_w9 * 4;
  uVar20 = uVar16 + extraout_w9 * 4;
  uVar21 = uVar17 + extraout_w9 * 4;
  uVar22 = uVar18 + extraout_w9 * 4;
  uVar14 = extraout_x8;
  do {
    pbVar1 = (byte *)(auVar33._8_8_ + (uVar14 >> 0x10));
    uVar14 = uVar14 + CONCAT44(extraout_var,extraout_w9);
    bVar23 = *pbVar1;
    pbVar2 = (byte *)(auVar33._8_8_ + (uVar14 >> 0x10));
    uVar14 = uVar14 + CONCAT44(extraout_var,extraout_w9);
    bVar24 = *pbVar2;
    pbVar3 = (byte *)(auVar33._8_8_ + (uVar14 >> 0x10));
    uVar14 = uVar14 + CONCAT44(extraout_var,extraout_w9);
    bVar25 = *pbVar3;
    pbVar4 = (byte *)(auVar33._8_8_ + (uVar14 >> 0x10));
    uVar14 = uVar14 + CONCAT44(extraout_var,extraout_w9);
    bVar26 = *pbVar4;
    pbVar5 = (byte *)(auVar33._8_8_ + (uVar14 >> 0x10));
    uVar14 = uVar14 + CONCAT44(extraout_var,extraout_w9);
    bVar27 = *pbVar5;
    pbVar6 = (byte *)(auVar33._8_8_ + (uVar14 >> 0x10));
    uVar14 = uVar14 + CONCAT44(extraout_var,extraout_w9);
    bVar28 = *pbVar6;
    pbVar7 = (byte *)(auVar33._8_8_ + (uVar14 >> 0x10));
    uVar14 = uVar14 + CONCAT44(extraout_var,extraout_w9);
    bVar29 = *pbVar7;
    pbVar8 = (byte *)(auVar33._8_8_ + (uVar14 >> 0x10));
    uVar14 = uVar14 + CONCAT44(extraout_var,extraout_w9);
    bVar30 = *pbVar8;
    uVar31 = CONCAT26(0,CONCAT24((short)uVar20,uVar19) & 0xffff0000ffff);
    auVar11._8_2_ = (short)uVar21;
    auVar11._0_8_ = uVar31;
    auVar11._10_2_ = 0;
    auVar11._12_2_ = (short)uVar22;
    auVar33._4_4_ = ((int)(short)(ushort)pbVar2[1] - (int)(short)(ushort)bVar24) * (uVar16 & 0xffff)
    ;
    auVar33._0_4_ = ((int)(short)(ushort)pbVar1[1] - (int)(short)(ushort)bVar23) * (uVar15 & 0xffff)
    ;
    auVar33._8_4_ = ((int)(short)(ushort)pbVar3[1] - (int)(short)(ushort)bVar25) * (uVar17 & 0xffff)
    ;
    auVar33._12_4_ =
         ((int)(short)(ushort)pbVar4[1] - (int)(short)(ushort)bVar26) * (uVar18 & 0xffff);
    auVar32._0_8_ = NEON_rshrn(uVar31,auVar33,0x10,4);
    auVar32._8_6_ = auVar11._8_6_;
    auVar32._14_2_ = 0;
    auVar10._4_4_ = ((int)(short)(ushort)pbVar6[1] - (int)(short)(ushort)bVar28) * (uVar20 & 0xffff)
    ;
    auVar10._0_4_ = ((int)(short)(ushort)pbVar5[1] - (int)(short)(ushort)bVar27) * (uVar19 & 0xffff)
    ;
    auVar10._8_4_ = ((int)(short)(ushort)pbVar7[1] - (int)(short)(ushort)bVar29) * (uVar21 & 0xffff)
    ;
    auVar10._12_4_ =
         ((int)(short)(ushort)pbVar8[1] - (int)(short)(ushort)bVar30) * (uVar22 & 0xffff);
    auVar33 = NEON_rshrn2(auVar32,auVar10,0x10,4);
    *pcVar12 = bVar23 + auVar33[0];
    pcVar12[1] = bVar24 + auVar33[2];
    pcVar12[2] = bVar25 + auVar33[4];
    pcVar12[3] = bVar26 + auVar33[6];
    pcVar12[4] = bVar27 + auVar33[8];
    pcVar12[5] = bVar28 + auVar33[10];
    pcVar12[6] = bVar29 + auVar33[0xc];
    pcVar12[7] = bVar30 + auVar33[0xe];
    pcVar12 = pcVar12 + 8;
    uVar15 = uVar15 + extraout_w9 * 8;
    uVar16 = uVar16 + extraout_w9 * 8;
    uVar17 = uVar17 + extraout_w9 * 8;
    uVar18 = uVar18 + extraout_w9 * 8;
    uVar19 = uVar19 + extraout_w9 * 8;
    uVar20 = uVar20 + extraout_w9 * 8;
    uVar21 = uVar21 + extraout_w9 * 8;
    uVar22 = uVar22 + extraout_w9 * 8;
    iVar13 = (int)param_3;
    uVar9 = iVar13 - 8;
    param_3 = (ulong)uVar9;
  } while (uVar9 != 0 && 7 < iVar13);
  return;
}

