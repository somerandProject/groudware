// rea decompile_all
// name: FUN_00460b34
// address: 0x460b34
// body: available
// range: 0x460b34-0x460bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00460b34(undefined1 param_1)

{
  switch(param_1) {
  case 0:
    return 99;
  case 1:
    return 0x73;
  case 2:
    return 100;
  case 3:
    return 0x69;
  case 4:
    return 0x6f;
  case 5:
    return 0x75;
  case 6:
    return 0x78;
  case 7:
    return 0x58;
  case 8:
    return 0x66;
  case 9:
    return 0x46;
  case 10:
    return 0x65;
  case 0xb:
    return 0x45;
  case 0xc:
    return 0x67;
  case 0xd:
    return 0x47;
  case 0xe:
    return 0x61;
  case 0xf:
    return 0x41;
  case 0x10:
    return 0x6e;
  case 0x11:
    return 0x70;
  default:
    return 0;
  }
}

