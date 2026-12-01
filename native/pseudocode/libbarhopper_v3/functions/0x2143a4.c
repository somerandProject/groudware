// rea decompile_all
// name: FUN_002143a4
// address: 0x2143a4
// body: available
// range: 0x2143a4-0x214453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x214434 to 0x214b98 FUN_00214b98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002143a4(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (param_1[0x30] == param_1[0x32]) {
    uVar3 = FUN_00214adc(param_1);
    bVar1 = param_1[0x31];
    bVar2 = param_1[0xc0] != bVar1;
    if (((uint)uVar3 >> 0x10 & 1) != 0) {
      bVar2 = param_1[0xc0] != bVar1;
      if (*param_1 != '\x01') {
        bVar2 = *param_1 == '\x02';
      }
    }
    if ((uint)bVar1 !=
        ((uint)((ulong)uVar3 >> 8) & 1 | (uint)bVar2 | (uint)uVar3 & (uint)(param_1[0x33] == '\0')))
    {
      uVar3 = FUN_00214b98(param_1,param_3,0);
      return uVar3;
    }
  }
  else {
    FUN_00214a9c(param_1,param_2,param_4);
  }
  return 1;
}

