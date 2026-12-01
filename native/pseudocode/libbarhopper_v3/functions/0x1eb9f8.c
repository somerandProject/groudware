// rea decompile_all
// name: FUN_001eb9f8
// address: 0x1eb9f8
// body: available
// range: 0x1eb9f8-0x1ebb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eb9f8(long param_1,long param_2,long param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  long lVar6;
  byte *pbVar7;
  
  if (0 < param_4) {
    lVar6 = 0;
    pbVar7 = (byte *)(param_1 + 3);
    do {
      pbVar3 = pbVar7 + param_2;
      pbVar4 = pbVar7 + param_2 * 2;
      puVar5 = (undefined1 *)(param_3 + lVar6);
      *puVar5 = (char)(((uint)pbVar7[-2] + (uint)pbVar7[-3] + (uint)pbVar7[-1] + (uint)pbVar3[-3] +
                        (uint)pbVar3[-2] + (uint)pbVar3[-1] + (uint)pbVar4[-3] + (uint)pbVar4[-2] +
                       (uint)pbVar4[-1]) * 0x1c71 >> 0x10);
      puVar5[1] = (char)(((uint)pbVar7[1] + (uint)*pbVar7 + (uint)pbVar7[2] + (uint)*pbVar3 +
                          (uint)pbVar3[1] + (uint)pbVar3[2] + (uint)*pbVar4 + (uint)pbVar4[1] +
                         (uint)pbVar4[2]) * 0x1c71 >> 0x10);
      pbVar1 = pbVar7 + 3;
      pbVar2 = pbVar7 + 4;
      lVar6 = lVar6 + 3;
      pbVar7 = pbVar7 + 8;
      puVar5[2] = (char)(((uint)*pbVar2 + (uint)*pbVar1 + (uint)pbVar3[3] + (uint)pbVar3[4] +
                          (uint)pbVar4[3] + (uint)pbVar4[4]) * 0x2aaa >> 0x10);
    } while ((int)lVar6 < param_4);
  }
  return;
}

