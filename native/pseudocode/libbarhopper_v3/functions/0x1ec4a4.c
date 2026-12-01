// rea decompile_all
// name: FUN_001ec4a4
// address: 0x1ec4a4
// body: available
// range: 0x1ec4a4-0x1ec553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec4a4(byte *param_1,long param_2,undefined1 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined1 auVar8 [16];
  short sVar9;
  short sVar10;
  short sVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  byte *pbVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  pbVar15 = param_1 + param_2;
  do {
    iVar2 = param_4 + -0xc;
    sVar5 = (ushort)param_1[0xe] + (ushort)param_1[0xf] +
            (ushort)pbVar15[0xe] + (ushort)pbVar15[0xf];
    sVar6 = (ushort)param_1[0x16] + (ushort)param_1[0x17] +
            (ushort)pbVar15[0x16] + (ushort)pbVar15[0x17];
    sVar7 = (ushort)param_1[0x1e] + (ushort)param_1[0x1f] +
            (ushort)pbVar15[0x1e] + (ushort)pbVar15[0x1f];
    auVar16[2] = (char)sVar5;
    auVar16._0_2_ =
         (*(ushort *)(param_1 + 6) & 0xff) + (*(ushort *)(param_1 + 6) >> 8) +
         (ushort)pbVar15[6] + (ushort)pbVar15[7];
    auVar16[3] = (char)((ushort)sVar5 >> 8);
    auVar16[4] = (char)sVar6;
    auVar16[5] = (char)((ushort)sVar6 >> 8);
    auVar16[6] = (char)sVar7;
    auVar16[7] = (char)((ushort)sVar7 >> 8);
    auVar16._8_8_ = 0;
    uVar4 = NEON_uqrshrn(auVar16,2,2);
    Hint_Prefetch(param_1 + 0x1e0,0,0,0);
    sVar5 = (ushort)param_1[8] + (ushort)param_1[9] + (ushort)pbVar15[8] + (ushort)pbVar15[9] +
            (ushort)param_1[10] + (ushort)pbVar15[10];
    sVar6 = (ushort)param_1[0x10] + (ushort)param_1[0x11] +
            (ushort)pbVar15[0x10] + (ushort)pbVar15[0x11] +
            (ushort)param_1[0x12] + (ushort)pbVar15[0x12];
    sVar7 = (ushort)param_1[0x18] + (ushort)param_1[0x19] +
            (ushort)pbVar15[0x18] + (ushort)pbVar15[0x19] +
            (ushort)param_1[0x1a] + (ushort)pbVar15[0x1a];
    sVar9 = (ushort)param_1[0xc] + (ushort)param_1[0xd] +
            (ushort)pbVar15[0xc] + (ushort)pbVar15[0xd] +
            (ushort)param_1[0xb] + (ushort)pbVar15[0xb];
    sVar10 = (ushort)param_1[0x14] + (ushort)param_1[0x15] +
             (ushort)pbVar15[0x14] + (ushort)pbVar15[0x15] +
             (ushort)param_1[0x13] + (ushort)pbVar15[0x13];
    sVar11 = (ushort)param_1[0x1c] + (ushort)param_1[0x1d] +
             (ushort)pbVar15[0x1c] + (ushort)pbVar15[0x1d] +
             (ushort)param_1[0x1b] + (ushort)pbVar15[0x1b];
    Hint_Prefetch(pbVar15 + 0x1e0,0,0,0);
    auVar17[2] = (char)sVar5;
    auVar17._0_2_ =
         (ushort)*param_1 + (ushort)param_1[1] + (ushort)*pbVar15 + (ushort)pbVar15[1] +
         (ushort)param_1[2] + (ushort)pbVar15[2];
    auVar17[3] = (char)((ushort)sVar5 >> 8);
    auVar17[4] = (char)sVar6;
    auVar17[5] = (char)((ushort)sVar6 >> 8);
    auVar17[6] = (char)sVar7;
    auVar17[7] = (char)((ushort)sVar7 >> 8);
    auVar17._8_8_ = 0;
    auVar12._8_2_ = 0x1555;
    auVar12._0_8_ = 0x1555155515551555;
    auVar12._10_2_ = 0x1555;
    auVar12._12_2_ = 0x1555;
    auVar12._14_2_ = 0x1555;
    auVar16 = NEON_sqrdmulh(auVar17,auVar12,2);
    auVar8[2] = (char)sVar9;
    auVar8._0_2_ = (ushort)param_1[4] + (ushort)param_1[5] +
                   (*(ushort *)(pbVar15 + 4) & 0xff) + (*(ushort *)(pbVar15 + 4) >> 8) +
                   (ushort)param_1[3] + (ushort)pbVar15[3];
    auVar8[3] = (char)((ushort)sVar9 >> 8);
    auVar8[4] = (char)sVar10;
    auVar8[5] = (char)((ushort)sVar10 >> 8);
    auVar8[6] = (char)sVar11;
    auVar8[7] = (char)((ushort)sVar11 >> 8);
    auVar8._8_8_ = 0;
    auVar13._8_2_ = 0x1555;
    auVar13._0_8_ = 0x1555155515551555;
    auVar13._10_2_ = 0x1555;
    auVar13._12_2_ = 0x1555;
    auVar13._14_2_ = 0x1555;
    auVar17 = NEON_sqrdmulh(auVar8,auVar13,2);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar4;
    auVar14[8] = 0x22;
    auVar14._0_8_ = 0x1404211202201000;
    auVar14[9] = 6;
    auVar14[10] = 0x16;
    auVar14[0xb] = 0x23;
    auVar14._12_4_ = 0;
    auVar16 = a64_TBL(ZEXT816(0),auVar16,auVar17,auVar3,auVar14);
    *param_3 = auVar16[0];
    param_3[1] = auVar16[1];
    param_3[2] = auVar16[2];
    param_3[3] = auVar16[3];
    param_3[4] = auVar16[4];
    param_3[5] = auVar16[5];
    param_3[6] = auVar16[6];
    param_3[7] = auVar16[7];
    *(int *)(param_3 + 8) = auVar16._8_4_;
    param_3 = param_3 + 0xc;
    bVar1 = 0xb < param_4;
    param_1 = param_1 + 0x20;
    pbVar15 = pbVar15 + 0x20;
    param_4 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return;
}

