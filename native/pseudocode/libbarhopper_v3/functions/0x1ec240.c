// rea decompile_all
// name: FUN_001ec240
// address: 0x1ec240
// body: available
// range: 0x1ec240-0x1ec297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec240(byte *param_1,long param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  short sVar7;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined8 uVar8;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = param_1 + param_2 * 2;
  pbVar5 = param_1 + param_2 * 3;
  do {
    iVar2 = param_4 + -4;
    Hint_Prefetch(param_1 + 0x1d0,0,0,0);
    Hint_Prefetch(pbVar3 + 0x1d0,0,0,0);
    Hint_Prefetch(pbVar4 + 0x1d0,0,0,0);
    sVar7 = (ushort)*param_1 + (ushort)param_1[1] + (ushort)*pbVar3 + (ushort)pbVar3[1] +
            (ushort)*pbVar4 + (ushort)pbVar4[1] + (ushort)*pbVar5 + (ushort)pbVar5[1];
    sVar9 = (ushort)param_1[2] + (ushort)param_1[3] + (ushort)pbVar3[2] + (ushort)pbVar3[3] +
            (ushort)pbVar4[2] + (ushort)pbVar4[3] + (ushort)pbVar5[2] + (ushort)pbVar5[3];
    sVar10 = (ushort)param_1[4] + (ushort)param_1[5] + (ushort)pbVar3[4] + (ushort)pbVar3[5] +
             (ushort)pbVar4[4] + (ushort)pbVar4[5] + (ushort)pbVar5[4] + (ushort)pbVar5[5];
    sVar11 = (ushort)param_1[6] + (ushort)param_1[7] + (ushort)pbVar3[6] + (ushort)pbVar3[7] +
             (ushort)pbVar4[6] + (ushort)pbVar4[7] + (ushort)pbVar5[6] + (ushort)pbVar5[7];
    sVar12 = (ushort)param_1[8] + (ushort)param_1[9] + (ushort)pbVar3[8] + (ushort)pbVar3[9] +
             (ushort)pbVar4[8] + (ushort)pbVar4[9] + (ushort)pbVar5[8] + (ushort)pbVar5[9];
    sVar13 = (ushort)param_1[10] + (ushort)param_1[0xb] + (ushort)pbVar3[10] + (ushort)pbVar3[0xb] +
             (ushort)pbVar4[10] + (ushort)pbVar4[0xb] + (ushort)pbVar5[10] + (ushort)pbVar5[0xb];
    sVar14 = (ushort)param_1[0xc] + (ushort)param_1[0xd] + (ushort)pbVar3[0xc] + (ushort)pbVar3[0xd]
             + (ushort)pbVar4[0xc] + (ushort)pbVar4[0xd] + (ushort)pbVar5[0xc] + (ushort)pbVar5[0xd]
    ;
    sVar15 = (ushort)param_1[0xe] + (ushort)param_1[0xf] + (ushort)pbVar3[0xe] + (ushort)pbVar3[0xf]
             + (ushort)pbVar4[0xe] + (ushort)pbVar4[0xf] + (ushort)pbVar5[0xe] + (ushort)pbVar5[0xf]
    ;
    Hint_Prefetch(pbVar5 + 0x1d0,0,0,0);
    auVar6._0_8_ = CONCAT26(sVar14 + sVar15,
                            CONCAT24(sVar12 + sVar13,CONCAT22(sVar10 + sVar11,sVar7 + sVar9)));
    auVar6._8_2_ = sVar7 + sVar9;
    auVar6._10_2_ = sVar10 + sVar11;
    auVar6._12_2_ = sVar12 + sVar13;
    auVar6._14_2_ = sVar14 + sVar15;
    uVar8 = NEON_rshrn(auVar6._0_8_,auVar6,4,2);
    *param_3 = (int)uVar8;
    param_3 = param_3 + 1;
    bVar1 = 3 < param_4;
    param_1 = param_1 + 0x10;
    pbVar3 = pbVar3 + 0x10;
    pbVar4 = pbVar4 + 0x10;
    pbVar5 = pbVar5 + 0x10;
    param_4 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return;
}

