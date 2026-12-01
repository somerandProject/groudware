// rea decompile_all
// name: FUN_00204bbc
// address: 0x204bbc
// body: available
// range: 0x204bbc-0x204c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00204bbc(long *param_1,long param_2,ulong *param_3)

{
  bool bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  auVar3 = FUN_001f994c();
  auVar3 = FUN_001f9934(param_2,auVar3._0_8_,auVar3._8_8_ & 0xffffffff);
  lVar2 = auVar3._0_8_;
  if (*(long *)(param_2 + 8) == lVar2 &&
      auVar3._8_4_ == (uint)*(byte *)(*(long *)(param_2 + 8) + 10)) {
    bVar1 = false;
  }
  else {
    bVar1 = *(ulong *)(lVar2 + ((auVar3._8_8_ << 0x20) >> 0x1c) + 0x10) <= *param_3;
  }
  *param_1 = lVar2;
  *(uint *)(param_1 + 1) = auVar3._8_4_;
  *(bool *)(param_1 + 2) = bVar1;
  return;
}

