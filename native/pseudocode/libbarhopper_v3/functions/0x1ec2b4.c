// rea decompile_all
// name: FUN_001ec2b4
// address: 0x1ec2b4
// body: available
// range: 0x1ec2b4-0x1ec327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec2b4(undefined1 *param_1,long param_2,undefined1 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint3 uVar9;
  uint3 uVar10;
  uint3 uVar11;
  uint3 uVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  pbVar13 = param_1 + param_2;
  do {
    iVar2 = param_4 + -0x18;
    uVar9 = CONCAT12(param_1[4],CONCAT11(param_1[4],*param_1)) & 0xff00ff;
    uVar10 = CONCAT12(param_1[5],CONCAT11(param_1[5],param_1[1])) & 0xff00ff;
    uVar11 = CONCAT12(param_1[6],CONCAT11(param_1[6],param_1[2])) & 0xff00ff;
    uVar12 = CONCAT12(param_1[7],CONCAT11(param_1[7],param_1[3])) & 0xff00ff;
    Hint_Prefetch(param_1 + 0x1e0,0,0,0);
    auVar3._2_2_ = (ushort)pbVar13[4] + (ushort)(byte)(uVar9 >> 0x10) * 3;
    auVar3._0_2_ = (ushort)*pbVar13 + (short)uVar9 * 3;
    auVar3._4_2_ = (ushort)pbVar13[8] + (ushort)(byte)param_1[8] * 3;
    auVar3._6_2_ = (ushort)pbVar13[0xc] + (ushort)(byte)param_1[0xc] * 3;
    auVar3._8_2_ = (ushort)pbVar13[0x10] + (ushort)(byte)param_1[0x10] * 3;
    auVar3._10_2_ = (ushort)pbVar13[0x14] + (ushort)(byte)param_1[0x14] * 3;
    auVar3._12_2_ = (ushort)pbVar13[0x18] + (ushort)(byte)param_1[0x18] * 3;
    auVar3._14_2_ = (ushort)pbVar13[0x1c] + (ushort)(byte)param_1[0x1c] * 3;
    uVar14 = NEON_uqrshrn(auVar3,2,2);
    auVar6._2_2_ = (ushort)pbVar13[5] + (ushort)(byte)(uVar10 >> 0x10) * 3;
    auVar6._0_2_ = (ushort)pbVar13[1] + (short)uVar10 * 3;
    auVar6._4_2_ = (ushort)pbVar13[9] + (ushort)(byte)param_1[9] * 3;
    auVar6._6_2_ = (ushort)pbVar13[0xd] + (ushort)(byte)param_1[0xd] * 3;
    auVar6._8_2_ = (ushort)pbVar13[0x11] + (ushort)(byte)param_1[0x11] * 3;
    auVar6._10_2_ = (ushort)pbVar13[0x15] + (ushort)(byte)param_1[0x15] * 3;
    auVar6._12_2_ = (ushort)pbVar13[0x19] + (ushort)(byte)param_1[0x19] * 3;
    auVar6._14_2_ = (ushort)pbVar13[0x1d] + (ushort)(byte)param_1[0x1d] * 3;
    uVar15 = NEON_uqrshrn(auVar6,2,2);
    auVar7._2_2_ = (ushort)pbVar13[6] + (ushort)(byte)(uVar11 >> 0x10) * 3;
    auVar7._0_2_ = (ushort)pbVar13[2] + (short)uVar11 * 3;
    auVar7._4_2_ = (ushort)pbVar13[10] + (ushort)(byte)param_1[10] * 3;
    auVar7._6_2_ = (ushort)pbVar13[0xe] + (ushort)(byte)param_1[0xe] * 3;
    auVar7._8_2_ = (ushort)pbVar13[0x12] + (ushort)(byte)param_1[0x12] * 3;
    auVar7._10_2_ = (ushort)pbVar13[0x16] + (ushort)(byte)param_1[0x16] * 3;
    auVar7._12_2_ = (ushort)pbVar13[0x1a] + (ushort)(byte)param_1[0x1a] * 3;
    auVar7._14_2_ = (ushort)pbVar13[0x1e] + (ushort)(byte)param_1[0x1e] * 3;
    uVar16 = NEON_uqrshrn(auVar7,2,2);
    auVar8._2_2_ = (ushort)pbVar13[7] + (ushort)(byte)(uVar12 >> 0x10) * 3;
    auVar8._0_2_ = (ushort)pbVar13[3] + (short)uVar12 * 3;
    auVar8._4_2_ = (ushort)pbVar13[0xb] + (ushort)(byte)param_1[0xb] * 3;
    auVar8._6_2_ = (ushort)pbVar13[0xf] + (ushort)(byte)param_1[0xf] * 3;
    auVar8._8_2_ = (ushort)pbVar13[0x13] + (ushort)(byte)param_1[0x13] * 3;
    auVar8._10_2_ = (ushort)pbVar13[0x17] + (ushort)(byte)param_1[0x17] * 3;
    auVar8._12_2_ = (ushort)pbVar13[0x1b] + (ushort)(byte)param_1[0x1b] * 3;
    auVar8._14_2_ = (ushort)pbVar13[0x1f] + (ushort)(byte)param_1[0x1f] * 3;
    uVar17 = NEON_uqrshrn(auVar8,2,2);
    Hint_Prefetch(pbVar13 + 0x1e0,0,0,0);
    uVar9 = CONCAT12((char)((ulong)uVar14 >> 8),(short)uVar14) & 0xff00ff;
    auVar4._2_2_ = (ushort)(byte)((ulong)uVar15 >> 8) + (ushort)(byte)(uVar9 >> 0x10) * 3;
    auVar4._0_2_ = (ushort)(byte)uVar15 + (short)uVar9 * 3;
    auVar4._4_2_ = (ushort)(byte)((ulong)uVar15 >> 0x10) + (ushort)(byte)((ulong)uVar14 >> 0x10) * 3
    ;
    auVar4._6_2_ = (ushort)(byte)((ulong)uVar15 >> 0x18) + (ushort)(byte)((ulong)uVar14 >> 0x18) * 3
    ;
    auVar4._8_2_ = (ushort)(byte)((ulong)uVar15 >> 0x20) + (ushort)(byte)((ulong)uVar14 >> 0x20) * 3
    ;
    auVar4._10_2_ =
         (ushort)(byte)((ulong)uVar15 >> 0x28) + (ushort)(byte)((ulong)uVar14 >> 0x28) * 3;
    auVar4._12_2_ =
         (ushort)(byte)((ulong)uVar15 >> 0x30) + (ushort)(byte)((ulong)uVar14 >> 0x30) * 3;
    auVar4._14_2_ =
         (ushort)(byte)((ulong)uVar15 >> 0x38) + (ushort)(byte)((ulong)uVar14 >> 0x38) * 3;
    uVar14 = NEON_uqrshrn(auVar4,2,2);
    uVar15 = NEON_urhadd(uVar15,uVar16,1);
    uVar9 = CONCAT12((char)((ulong)uVar17 >> 8),(short)uVar17) & 0xff00ff;
    auVar5._2_2_ = (ushort)(byte)((ulong)uVar16 >> 8) + (ushort)(byte)(uVar9 >> 0x10) * 3;
    auVar5._0_2_ = (ushort)(byte)uVar16 + (short)uVar9 * 3;
    auVar5._4_2_ = (ushort)(byte)((ulong)uVar16 >> 0x10) + (ushort)(byte)((ulong)uVar17 >> 0x10) * 3
    ;
    auVar5._6_2_ = (ushort)(byte)((ulong)uVar16 >> 0x18) + (ushort)(byte)((ulong)uVar17 >> 0x18) * 3
    ;
    auVar5._8_2_ = (ushort)(byte)((ulong)uVar16 >> 0x20) + (ushort)(byte)((ulong)uVar17 >> 0x20) * 3
    ;
    auVar5._10_2_ =
         (ushort)(byte)((ulong)uVar16 >> 0x28) + (ushort)(byte)((ulong)uVar17 >> 0x28) * 3;
    auVar5._12_2_ =
         (ushort)(byte)((ulong)uVar16 >> 0x30) + (ushort)(byte)((ulong)uVar17 >> 0x30) * 3;
    auVar5._14_2_ =
         (ushort)(byte)((ulong)uVar16 >> 0x38) + (ushort)(byte)((ulong)uVar17 >> 0x38) * 3;
    uVar16 = NEON_uqrshrn(auVar5,2,2);
    *param_3 = (char)uVar14;
    param_3[1] = (char)uVar15;
    param_3[2] = (char)uVar16;
    param_3[3] = (char)((ulong)uVar14 >> 8);
    param_3[4] = (char)((ulong)uVar15 >> 8);
    param_3[5] = (char)((ulong)uVar16 >> 8);
    param_3[6] = (char)((ulong)uVar14 >> 0x10);
    param_3[7] = (char)((ulong)uVar15 >> 0x10);
    param_3[8] = (char)((ulong)uVar16 >> 0x10);
    param_3[9] = (char)((ulong)uVar14 >> 0x18);
    param_3[10] = (char)((ulong)uVar15 >> 0x18);
    param_3[0xb] = (char)((ulong)uVar16 >> 0x18);
    param_3[0xc] = (char)((ulong)uVar14 >> 0x20);
    param_3[0xd] = (char)((ulong)uVar15 >> 0x20);
    param_3[0xe] = (char)((ulong)uVar16 >> 0x20);
    param_3[0xf] = (char)((ulong)uVar14 >> 0x28);
    param_3[0x10] = (char)((ulong)uVar15 >> 0x28);
    param_3[0x11] = (char)((ulong)uVar16 >> 0x28);
    param_3[0x12] = (char)((ulong)uVar14 >> 0x30);
    param_3[0x13] = (char)((ulong)uVar15 >> 0x30);
    param_3[0x14] = (char)((ulong)uVar16 >> 0x30);
    param_3[0x15] = (char)((ulong)uVar14 >> 0x38);
    param_3[0x16] = (char)((ulong)uVar15 >> 0x38);
    param_3[0x17] = (char)((ulong)uVar16 >> 0x38);
    param_3 = param_3 + 0x18;
    bVar1 = 0x17 < param_4;
    param_1 = param_1 + 0x20;
    pbVar13 = pbVar13 + 0x20;
    param_4 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return;
}

