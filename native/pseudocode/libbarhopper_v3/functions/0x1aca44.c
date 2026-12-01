// rea decompile_all
// name: FUN_001aca44
// address: 0x1aca44
// body: available
// range: 0x1aca44-0x1acafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1acaf8 to 0x485d68 FUN_00485d68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aca44(long param_1,long param_2)

{
  FUN_00485d68();
  FUN_00485d68(param_1 + 0x18,param_2 + 0x18);
  FUN_00485d68(param_1 + 0x30,param_2 + 0x30);
  FUN_00485d68(param_1 + 0x48,param_2 + 0x48);
  FUN_00485d68(param_1 + 0x60,param_2 + 0x60);
  FUN_00485d68(param_1 + 0x78,param_2 + 0x78);
  FUN_00485d68(param_1 + 0x90,param_2 + 0x90);
  FUN_00485d68(param_1 + 0xa8,param_2 + 0xa8);
  FUN_00485d68(param_1 + 0xc0,param_2 + 0xc0);
  FUN_00485d68(param_1 + 0xd8,param_2 + 0xd8);
  FUN_00485d68(param_1 + 0xf0,param_2 + 0xf0);
  FUN_00485d68(param_1 + 0x108,param_2 + 0x108);
  FUN_00485d68(param_1 + 0x120,param_2 + 0x120);
  FUN_00485d68(param_1 + 0x138,param_2 + 0x138);
  return;
}

