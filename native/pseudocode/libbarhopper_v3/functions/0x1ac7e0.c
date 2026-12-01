// rea decompile_all
// name: FUN_001ac7e0
// address: 0x1ac7e0
// body: available
// range: 0x1ac7e0-0x1ac8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ac7e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  FUN_00485d68(param_1 + 1,param_2 + 1);
  FUN_00485d68(param_1 + 4,param_2 + 4);
  FUN_00485d68(param_1 + 7,param_2 + 7);
  FUN_001ac8ac(param_1 + 10,param_2 + 10);
  FUN_001ac91c(param_1 + 0x34,param_2 + 0x34);
  FUN_001ac970(param_1 + 0x3e,param_2 + 0x3e);
  FUN_001ac97c(param_1 + 0x42,param_2 + 0x42);
  FUN_001ac9a4(param_1 + 0x48,param_2 + 0x48);
  FUN_001ac97c(param_1 + 0x50,param_2 + 0x50);
  uVar1 = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x56] = uVar1;
  FUN_001ac9e0(param_1 + 0x58,param_2 + 0x58);
  FUN_001aca44(param_1 + 0x75,param_2 + 0x75);
  FUN_001acafc(param_1 + 0x9f,param_2 + 0x9f);
  FUN_001acb24(param_1 + 0xa5,param_2 + 0xa5);
  uVar1 = param_2[0xa8];
  param_1[0xa9] = param_2[0xa9];
  param_1[0xa8] = uVar1;
  return;
}

