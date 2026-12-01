// rea decompile_all
// name: FUN_001ec3a8
// address: 0x1ec3a8
// body: available
// range: 0x1ec3a8-0x1ec4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec3a8(byte *param_1,long param_2,undefined1 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  byte *pbVar13;
  byte *pbVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  pbVar13 = param_1 + param_2;
  pbVar14 = param_1 + param_2 * 2;
  do {
    iVar2 = param_4 + -0xc;
    auVar16._0_2_ =
         (*(ushort *)(param_1 + 6) & 0xff) + (*(ushort *)(param_1 + 6) >> 8) +
         (*(ushort *)(pbVar13 + 6) & 0xff) + (*(ushort *)(pbVar13 + 6) >> 8) +
         (ushort)pbVar14[6] + (ushort)pbVar14[7];
    auVar16._2_2_ =
         (ushort)param_1[0xe] + (ushort)param_1[0xf] + (ushort)pbVar13[0xe] + (ushort)pbVar13[0xf] +
         (ushort)pbVar14[0xe] + (ushort)pbVar14[0xf];
    auVar16._4_2_ =
         (ushort)param_1[0x16] + (ushort)param_1[0x17] +
         (ushort)pbVar13[0x16] + (ushort)pbVar13[0x17] +
         (ushort)pbVar14[0x16] + (ushort)pbVar14[0x17];
    auVar16._6_2_ =
         (ushort)param_1[0x1e] + (ushort)param_1[0x1f] +
         (ushort)pbVar13[0x1e] + (ushort)pbVar13[0x1f] +
         (ushort)pbVar14[0x1e] + (ushort)pbVar14[0x1f];
    auVar16._8_8_ = 0;
    auVar9._8_2_ = 0x1555;
    auVar9._0_8_ = 0x1555155515551555;
    auVar9._10_2_ = 0x1555;
    auVar9._12_2_ = 0x1555;
    auVar9._14_2_ = 0x1555;
    auVar17 = NEON_sqrdmulh(auVar16,auVar9,2);
    auVar18[0] = auVar17[0];
    auVar18[1] = auVar17[2];
    auVar18[2] = auVar17[4];
    auVar18[3] = auVar17[6];
    auVar18[4] = auVar17[8];
    auVar18[5] = auVar17[10];
    auVar18[6] = auVar17[0xc];
    auVar18[7] = auVar17[0xe];
    auVar18._8_8_ = 0;
    Hint_Prefetch(param_1 + 0x1e0,0,0,0);
    sVar3 = (ushort)param_1[8] + (ushort)param_1[9] + (ushort)pbVar13[8] + (ushort)pbVar13[9] +
            (ushort)pbVar14[8] + (ushort)pbVar14[9] +
            (ushort)param_1[10] + (ushort)pbVar13[10] + (ushort)pbVar14[10];
    sVar4 = (ushort)param_1[0x10] + (ushort)param_1[0x11] +
            (ushort)pbVar13[0x10] + (ushort)pbVar13[0x11] +
            (ushort)pbVar14[0x10] + (ushort)pbVar14[0x11] +
            (ushort)param_1[0x12] + (ushort)pbVar13[0x12] + (ushort)pbVar14[0x12];
    sVar5 = (ushort)param_1[0x18] + (ushort)param_1[0x19] +
            (ushort)pbVar13[0x18] + (ushort)pbVar13[0x19] +
            (ushort)pbVar14[0x18] + (ushort)pbVar14[0x19] +
            (ushort)param_1[0x1a] + (ushort)pbVar13[0x1a] + (ushort)pbVar14[0x1a];
    sVar6 = (ushort)param_1[0xc] + (ushort)param_1[0xd] +
            (ushort)pbVar13[0xc] + (ushort)pbVar13[0xd] +
            (ushort)pbVar14[0xc] + (ushort)pbVar14[0xd] +
            (ushort)param_1[0xb] + (ushort)pbVar13[0xb] + (ushort)pbVar14[0xb];
    sVar7 = (ushort)param_1[0x14] + (ushort)param_1[0x15] +
            (ushort)pbVar13[0x14] + (ushort)pbVar13[0x15] +
            (ushort)pbVar14[0x14] + (ushort)pbVar14[0x15] +
            (ushort)param_1[0x13] + (ushort)pbVar13[0x13] + (ushort)pbVar14[0x13];
    sVar8 = (ushort)param_1[0x1c] + (ushort)param_1[0x1d] +
            (ushort)pbVar13[0x1c] + (ushort)pbVar13[0x1d] +
            (ushort)pbVar14[0x1c] + (ushort)pbVar14[0x1d] +
            (ushort)param_1[0x1b] + (ushort)pbVar13[0x1b] + (ushort)pbVar14[0x1b];
    Hint_Prefetch(pbVar13 + 0x1e0,0,0,0);
    auVar17[2] = (char)sVar3;
    auVar17._0_2_ =
         (ushort)*param_1 + (ushort)param_1[1] + (ushort)*pbVar13 + (ushort)pbVar13[1] +
         (ushort)*pbVar14 + (ushort)pbVar14[1] +
         (ushort)param_1[2] + (ushort)pbVar13[2] + (ushort)pbVar14[2];
    auVar17[3] = (char)((ushort)sVar3 >> 8);
    auVar17[4] = (char)sVar4;
    auVar17[5] = (char)((ushort)sVar4 >> 8);
    auVar17[6] = (char)sVar5;
    auVar17[7] = (char)((ushort)sVar5 >> 8);
    auVar17._8_8_ = 0;
    auVar11._8_2_ = 0xe38;
    auVar11._0_8_ = 0xe380e380e380e38;
    auVar11._10_2_ = 0xe38;
    auVar11._12_2_ = 0xe38;
    auVar11._14_2_ = 0xe38;
    auVar17 = NEON_sqrdmulh(auVar17,auVar11,2);
    auVar15[2] = (char)sVar6;
    auVar15._0_2_ =
         (ushort)param_1[4] + (ushort)param_1[5] +
         (*(ushort *)(pbVar13 + 4) & 0xff) + (*(ushort *)(pbVar13 + 4) >> 8) +
         (*(ushort *)(pbVar14 + 4) & 0xff) + (*(ushort *)(pbVar14 + 4) >> 8) +
         (ushort)param_1[3] + (ushort)pbVar13[3] + (ushort)pbVar14[3];
    auVar15[3] = (char)((ushort)sVar6 >> 8);
    auVar15[4] = (char)sVar7;
    auVar15[5] = (char)((ushort)sVar7 >> 8);
    auVar15[6] = (char)sVar8;
    auVar15[7] = (char)((ushort)sVar8 >> 8);
    auVar15._8_8_ = 0;
    auVar12._8_2_ = 0xe38;
    auVar12._0_8_ = 0xe380e380e380e38;
    auVar12._10_2_ = 0xe38;
    auVar12._12_2_ = 0xe38;
    auVar12._14_2_ = 0xe38;
    auVar15 = NEON_sqrdmulh(auVar15,auVar12,2);
    Hint_Prefetch(pbVar14 + 0x1e0,0,0,0);
    auVar10[8] = 0x22;
    auVar10._0_8_ = 0x1404211202201000;
    auVar10[9] = 6;
    auVar10[10] = 0x16;
    auVar10[0xb] = 0x23;
    auVar10._12_4_ = 0;
    auVar17 = a64_TBL(ZEXT816(0),auVar17,auVar15,auVar18,auVar10);
    *param_3 = auVar17[0];
    param_3[1] = auVar17[1];
    param_3[2] = auVar17[2];
    param_3[3] = auVar17[3];
    param_3[4] = auVar17[4];
    param_3[5] = auVar17[5];
    param_3[6] = auVar17[6];
    param_3[7] = auVar17[7];
    *(int *)(param_3 + 8) = auVar17._8_4_;
    param_3 = param_3 + 0xc;
    bVar1 = 0xb < param_4;
    param_1 = param_1 + 0x20;
    pbVar13 = pbVar13 + 0x20;
    pbVar14 = pbVar14 + 0x20;
    param_4 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return;
}

