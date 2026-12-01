// rea decompile_all
// name: FUN_0020eb34
// address: 0x20eb34
// body: available
// range: 0x20eb34-0x20ebf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020eb34(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int local_48 [6];
  
  FUN_0020e9d8(local_48,param_2);
  FUN_002140a4();
  FUN_001bc3a4();
  FUN_00213b14();
  FUN_001ce3a4(param_1 + 3,(long)*(int *)(param_2 + 8) + 1);
  local_48[0] = 0;
  for (iVar3 = 0; iVar3 <= *(int *)(param_2 + 8); iVar3 = iVar3 + 1) {
    lVar2 = (long)local_48[0];
    lVar1 = **(long **)(param_2 + 0x18);
    while (((int)lVar2 < (int)((ulong)((*(long **)(param_2 + 0x18))[1] - lVar1) >> 3) &&
           (*(int *)(lVar1 + (long)*(int *)(*param_1 + lVar2 * 4) * 8 + 4) < iVar3))) {
      lVar2 = lVar2 + 1;
      local_48[0] = (int)lVar2;
    }
    FUN_001bc3bc(param_1 + 3,local_48);
  }
  return;
}

