// rea decompile_all
// name: FUN_001ad494
// address: 0x1ad494
// body: available
// range: 0x1ad494-0x1ad5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ad494(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = *param_2;
  uVar2 = param_2[2];
  uVar1 = param_2[1];
  param_1[3] = param_2[3];
  param_1[2] = uVar2;
  param_1[1] = uVar1;
  FUN_001aa10c(param_2 + 1);
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  FUN_001aa10c(param_2 + 4);
  uVar2 = param_2[8];
  uVar1 = param_2[7];
  param_1[9] = param_2[9];
  param_1[8] = uVar2;
  param_1[7] = uVar1;
  FUN_001aa10c(param_2 + 7);
  FUN_001ad5b0(param_1 + 10,param_2 + 10);
  FUN_001ad6b8(param_1 + 0x34,param_2 + 0x34);
  FUN_001ad720(param_1 + 0x3e,param_2 + 0x3e);
  FUN_001ad744(param_1 + 0x42,param_2 + 0x42);
  FUN_001ad78c(param_1 + 0x48,param_2 + 0x48);
  FUN_001ad744(param_1 + 0x50,param_2 + 0x50);
  uVar1 = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x56] = uVar1;
  FUN_001ad7e8(param_1 + 0x58,param_2 + 0x58);
  FUN_001ad890(param_1 + 0x75,param_2 + 0x75);
  FUN_001ada00(param_1 + 0x9f,param_2 + 0x9f);
  param_1[0xa7] = 0;
  param_1[0xa6] = 0;
  param_1[0xa5] = 0;
  param_1[0xa5] = param_2[0xa5];
  param_1[0xa6] = param_2[0xa6];
  param_1[0xa7] = param_2[0xa7];
  param_2[0xa7] = 0;
  param_2[0xa6] = 0;
  param_2[0xa5] = 0;
  uVar1 = param_2[0xa8];
  param_1[0xa9] = param_2[0xa9];
  param_1[0xa8] = uVar1;
  return;
}

