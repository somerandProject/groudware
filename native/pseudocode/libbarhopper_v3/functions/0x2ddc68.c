// rea decompile_all
// name: FUN_002ddc68
// address: 0x2ddc68
// body: available
// range: 0x2ddc68-0x2dddcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ddc68(int param_1,int param_2,int param_3,int param_4,long param_5,short param_6,
                 int param_7,int param_8,int param_9,byte *param_10,short param_11,int param_12,
                 int param_13,int param_14,long param_15)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  
  if (0 < param_9) {
    iVar3 = param_1 + -1;
    iVar4 = 0;
    do {
      iVar9 = iVar4 * param_2;
      iVar5 = 0;
      if (param_1 != 0) {
        iVar5 = ((iVar3 + param_7) - iVar9) / param_1;
      }
      iVar2 = 0;
      if (param_1 != 0) {
        iVar2 = ((iVar3 + param_4 + param_7) - iVar9) / param_1;
      }
      if (iVar5 <= param_12) {
        iVar5 = param_12;
      }
      if (param_13 <= iVar2) {
        iVar2 = param_13;
      }
      if ((iVar5 < iVar2) && (0 < param_3)) {
        pbVar8 = (byte *)(param_5 + (long)((iVar9 - param_7) + iVar5 * param_1) * (long)param_3);
        piVar6 = (int *)(param_15 + (long)((iVar5 - param_12) * param_14) * 4);
        do {
          if (param_8 < 1) {
            pbVar11 = pbVar8 + (param_3 - 1);
          }
          else {
            iVar9 = 0;
            pbVar10 = param_10;
            do {
              pbVar11 = pbVar8;
              bVar1 = *pbVar11;
              piVar7 = piVar6;
              pbVar8 = pbVar10;
              iVar12 = param_8;
              do {
                pbVar10 = pbVar8 + 1;
                iVar12 = iVar12 + -1;
                piVar6 = piVar7 + 1;
                *piVar7 = *piVar7 + (int)(short)((ushort)*pbVar8 + param_11) *
                                    (int)(short)((ushort)bVar1 + param_6);
                piVar7 = piVar6;
                pbVar8 = pbVar10;
              } while (iVar12 != 0);
              iVar9 = iVar9 + 1;
              pbVar8 = pbVar11 + 1;
            } while (iVar9 != param_3);
          }
          iVar5 = iVar5 + 1;
          pbVar8 = pbVar11 + (long)iVar3 * (long)param_3 + 1;
        } while (iVar5 != iVar2);
      }
      iVar4 = iVar4 + 1;
      param_10 = param_10 + param_14;
    } while (iVar4 != param_9);
  }
  return;
}

