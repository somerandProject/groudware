// rea decompile_all
// name: FUN_0043d974
// address: 0x43d974
// body: available
// range: 0x43d974-0x43db03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043d974(undefined4 param_1,undefined4 *param_2,undefined8 param_3)

{
  switch(param_1) {
  case 0:
    *param_2 = 1;
    return 0;
  case 1:
    *param_2 = 10;
    return 0;
  case 2:
    *param_2 = 2;
    return 0;
  case 3:
    *param_2 = 3;
    return 0;
  case 4:
    *param_2 = 4;
    return 0;
  case 5:
    *param_2 = 5;
    return 0;
  case 6:
    *param_2 = 6;
    return 0;
  case 7:
    *param_2 = 7;
    return 0;
  case 8:
    *param_2 = 8;
    return 0;
  case 9:
    *param_2 = 9;
    return 0;
  case 10:
    *param_2 = 0xb;
    return 0;
  case 0xb:
    *param_2 = 0xc;
    return 0;
  case 0xc:
    *param_2 = 0xd;
    return 0;
  case 0xd:
    *param_2 = 0xe;
    return 0;
  case 0xe:
    *param_2 = 0xf;
    return 0;
  case 0xf:
    *param_2 = 0x10;
    return 0;
  default:
    *param_2 = 0;
    FUN_0044194c(param_3,"Unsupported data type %d in tensor\n",param_1);
    return 1;
  }
}

