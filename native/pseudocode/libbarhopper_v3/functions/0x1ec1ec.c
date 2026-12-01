// rea decompile_all
// name: FUN_001ec1ec
// address: 0x1ec1ec
// body: available
// range: 0x1ec1ec-0x1ec227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec1ec(byte *param_1,long param_2,undefined1 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined1 auVar10 [15];
  byte *pbVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  pbVar11 = param_1 + param_2;
  do {
    auVar10 = *(undefined1 (*) [15])(param_1 + 0x10);
    iVar2 = param_4 + -0x10;
    Hint_Prefetch(param_1 + 0x1e0,0,0,0);
    Hint_Prefetch(pbVar11 + 0x1e0,0,0,0);
    auVar12._0_8_ =
         CONCAT26((ushort)param_1[6] + (ushort)param_1[7] + (ushort)pbVar11[6] + (ushort)pbVar11[7],
                  CONCAT24((ushort)param_1[4] + (ushort)param_1[5] +
                           (ushort)pbVar11[4] + (ushort)pbVar11[5],
                           CONCAT22((ushort)param_1[2] + (ushort)param_1[3] +
                                    (ushort)pbVar11[2] + (ushort)pbVar11[3],
                                    (ushort)*param_1 + (ushort)param_1[1] +
                                    (ushort)*pbVar11 + (ushort)pbVar11[1])));
    auVar12._8_2_ =
         (ushort)param_1[8] + (ushort)param_1[9] + (ushort)pbVar11[8] + (ushort)pbVar11[9];
    auVar12._10_2_ =
         (ushort)param_1[10] + (ushort)param_1[0xb] + (ushort)pbVar11[10] + (ushort)pbVar11[0xb];
    auVar12._12_2_ =
         (ushort)param_1[0xc] + (ushort)param_1[0xd] + (ushort)pbVar11[0xc] + (ushort)pbVar11[0xd];
    auVar12._14_2_ =
         (ushort)param_1[0xe] + (ushort)param_1[0xf] + (ushort)pbVar11[0xe] + (ushort)pbVar11[0xf];
    sVar3 = (ushort)auVar10[2] + (ushort)auVar10[3] + (ushort)pbVar11[0x12] + (ushort)pbVar11[0x13];
    sVar4 = (ushort)auVar10[4] + (ushort)auVar10[5] + (ushort)pbVar11[0x14] + (ushort)pbVar11[0x15];
    sVar5 = (ushort)auVar10[6] + (ushort)auVar10[7] + (ushort)pbVar11[0x16] + (ushort)pbVar11[0x17];
    sVar6 = (ushort)auVar10[8] + (ushort)auVar10[9] + (ushort)pbVar11[0x18] + (ushort)pbVar11[0x19];
    sVar7 = (ushort)auVar10[10] + (ushort)auVar10[0xb] +
            (ushort)pbVar11[0x1a] + (ushort)pbVar11[0x1b];
    sVar8 = (ushort)auVar10[0xc] + (ushort)auVar10[0xd] +
            (ushort)pbVar11[0x1c] + (ushort)pbVar11[0x1d];
    sVar9 = (ushort)auVar10[0xe] + (ushort)param_1[0x1f] +
            (ushort)pbVar11[0x1e] + (ushort)pbVar11[0x1f];
    auVar13._8_8_ = auVar12._8_8_;
    auVar13._0_8_ = NEON_rshrn(auVar12._0_8_,auVar12,2,2);
    auVar14[2] = (char)sVar3;
    auVar14._0_2_ =
         (ushort)auVar10[0] + (ushort)auVar10[1] + (ushort)pbVar11[0x10] + (ushort)pbVar11[0x11];
    auVar14[3] = (char)((ushort)sVar3 >> 8);
    auVar14[4] = (char)sVar4;
    auVar14[5] = (char)((ushort)sVar4 >> 8);
    auVar14[6] = (char)sVar5;
    auVar14[7] = (char)((ushort)sVar5 >> 8);
    auVar14[8] = (char)sVar6;
    auVar14[9] = (char)((ushort)sVar6 >> 8);
    auVar14[10] = (char)sVar7;
    auVar14[0xb] = (char)((ushort)sVar7 >> 8);
    auVar14[0xc] = (char)sVar8;
    auVar14[0xd] = (char)((ushort)sVar8 >> 8);
    auVar14[0xe] = (char)sVar9;
    auVar14[0xf] = (char)((ushort)sVar9 >> 8);
    auVar14 = NEON_rshrn2(auVar13,auVar14,2,2);
    *param_3 = auVar14[0];
    param_3[1] = auVar14[1];
    param_3[2] = auVar14[2];
    param_3[3] = auVar14[3];
    param_3[4] = auVar14[4];
    param_3[5] = auVar14[5];
    param_3[6] = auVar14[6];
    param_3[7] = auVar14[7];
    param_3[8] = auVar14[8];
    param_3[9] = auVar14[9];
    param_3[10] = auVar14[10];
    param_3[0xb] = auVar14[0xb];
    param_3[0xc] = auVar14[0xc];
    param_3[0xd] = auVar14[0xd];
    param_3[0xe] = auVar14[0xe];
    param_3[0xf] = auVar14[0xf];
    param_3 = param_3 + 0x10;
    bVar1 = 0xf < param_4;
    param_1 = param_1 + 0x20;
    pbVar11 = pbVar11 + 0x20;
    param_4 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return;
}

