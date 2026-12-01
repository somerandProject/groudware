// rea decompile_all
// name: FUN_001be4bc
// address: 0x1be4bc
// body: available
// range: 0x1be4bc-0x1be547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001be4bc(long *param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  
  FUN_001bdb2c(param_1,(long)*(int *)(param_2 + 0x94));
  lVar2 = FUN_001bb550(*(undefined8 *)(param_2 + 0x388),param_3 << 1);
  iVar4 = *(int *)(param_2 + 0x94);
  iVar1 = *(int *)(*(long *)(param_2 + 0xe8) + (long)param_3 * 4);
  fVar5 = *(float *)(*(long *)(param_2 + 0x100) + (long)param_3 * 4);
  param_4 = iVar4 * param_4;
  for (lVar3 = 0; lVar3 < iVar4; lVar3 = lVar3 + 1) {
    *(float *)(*param_1 + lVar3 * 4) =
         fVar5 * (float)(int)((uint)*(byte *)(lVar2 + param_4 + lVar3) - iVar1);
    iVar4 = *(int *)(param_2 + 0x94);
  }
  FUN_001c0cf8();
  return;
}

