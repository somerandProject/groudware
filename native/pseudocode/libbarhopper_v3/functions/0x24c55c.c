// rea decompile_all
// name: FUN_0024c55c
// address: 0x24c55c
// body: available
// range: 0x24c55c-0x24c63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24c638 to 0x1ab3e8 FUN_001ab3e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024c55c(long param_1)

{
  long lVar1;
  
  for (lVar1 = *(long *)(param_1 + 0xb8); lVar1 != param_1 + 0xc0; lVar1 = FUN_001d4010(lVar1)) {
    (**(code **)(*(long *)(param_1 + 8) + 0x18))(*(undefined8 *)(lVar1 + 0x28));
  }
  FUN_001ab3e8(param_1 + 0x160);
  FUN_001ab3e8(param_1 + 0x148);
  FUN_001ab3e8(param_1 + 0x130);
  FUN_0024c63c(param_1 + 0x128);
  FUN_0024c63c(param_1 + 0x120);
  FUN_001ab3e8(param_1 + 0x108);
  FUN_001ab3e8(param_1 + 0xf0);
  FUN_001ab3e8(param_1 + 0xd8);
  FUN_001bf848((long *)(param_1 + 0xb8));
  FUN_0024c644(param_1 + 0xb0);
  FUN_001ab3e8(param_1 + 0x98);
  FUN_001ab3e8(param_1 + 0x80);
  FUN_0024c64c(param_1 + 0x70);
  FUN_0024c66c(param_1 + 0x60);
  FUN_0024c68c(param_1 + 0x50);
  FUN_0024c6ac(param_1 + 0x40);
  FUN_00485e08(param_1 + 0x28);
  FUN_001ab3e8(param_1 + 0x10);
  return;
}

