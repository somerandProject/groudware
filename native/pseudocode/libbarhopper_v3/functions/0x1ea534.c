// rea decompile_all
// name: FUN_001ea534
// address: 0x1ea534
// body: available
// range: 0x1ea534-0x1ea757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ea534(byte *param_1,long param_2,undefined1 *param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  long lVar5;
  
  if (1 < (int)param_4) {
    lVar5 = 0;
    pbVar1 = param_1 + 3;
    do {
      param_1 = pbVar1;
      pbVar1 = param_1 + param_2;
      pbVar2 = param_1 + param_2 * 2;
      pbVar3 = param_1 + param_2 * 3;
      puVar4 = param_3 + lVar5;
      *puVar4 = (char)((uint)param_1[-3] + (uint)param_1[-2] + (uint)param_1[-1] + (uint)*param_1 +
                       (uint)pbVar1[-3] + (uint)pbVar1[-2] + (uint)pbVar1[-1] + (uint)*pbVar1 +
                       (uint)pbVar2[-3] + (uint)pbVar2[-2] + (uint)pbVar2[-1] + (uint)*pbVar2 +
                       (uint)pbVar3[-3] + (uint)pbVar3[-2] + (uint)pbVar3[-1] + (uint)*pbVar3 + 8 >>
                      4);
      lVar5 = lVar5 + 2;
      puVar4[1] = (char)((uint)param_1[1] + (uint)param_1[2] + (uint)param_1[3] + (uint)param_1[4] +
                         (uint)pbVar1[1] + (uint)pbVar1[2] + (uint)pbVar1[3] + (uint)pbVar1[4] +
                         (uint)pbVar2[1] + (uint)pbVar2[2] + (uint)pbVar2[3] + (uint)pbVar2[4] +
                         (uint)pbVar3[1] + (uint)pbVar3[2] + (uint)pbVar3[3] + (uint)pbVar3[4] + 8
                        >> 4);
      pbVar1 = param_1 + 8;
    } while ((int)lVar5 < (int)(param_4 - 1));
    param_3 = param_3 + lVar5;
    param_1 = param_1 + 5;
  }
  if ((param_4 & 1) != 0) {
    pbVar1 = param_1 + param_2;
    pbVar2 = param_1 + param_2 * 2;
    pbVar3 = param_1 + param_2 * 3;
    *param_3 = (char)((uint)*param_1 + (uint)param_1[1] + (uint)param_1[2] + (uint)param_1[3] +
                      (uint)*pbVar1 + (uint)pbVar1[1] + (uint)pbVar1[2] + (uint)pbVar1[3] +
                      (uint)*pbVar2 + (uint)param_1[param_2 << 1 | 1] + (uint)pbVar2[2] +
                      (uint)pbVar2[3] + (uint)*pbVar3 + (uint)pbVar3[1] + (uint)pbVar3[2] +
                      (uint)pbVar3[3] + 8 >> 4);
  }
  return;
}

