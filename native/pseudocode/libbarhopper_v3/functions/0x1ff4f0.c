// rea decompile_all
// name: FUN_001ff4f0
// address: 0x1ff4f0
// body: available
// range: 0x1ff4f0-0x1ff593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ff534 to 0x1f518c FUN_001f518c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ff57c to 0x1b4a34 FUN_001b4a34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001ff4f0(double *param_1,double *param_2)

{
  ulong uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar2 = *param_1;
  if (((dVar2 == 3.141592653589793) && (param_1[1] == -3.141592653589793)) ||
     ((dVar3 = *param_2, dVar3 == 3.141592653589793 && (param_2[1] == -3.141592653589793)))) {
LAB_001ff534:
    uVar1 = FUN_001f518c();
    return uVar1;
  }
  dVar5 = param_1[1];
  dVar4 = param_2[1];
  if (dVar5 < dVar2) {
    return (ulong)(dVar2 <= dVar4 || (dVar3 <= dVar5 || dVar4 < dVar3));
  }
  if (dVar3 <= dVar4) {
    if (dVar5 < dVar3) goto LAB_001ff534;
  }
  else if (dVar3 <= dVar5) {
    uVar1 = FUN_001b4a34();
    return uVar1;
  }
  return (ulong)(dVar2 <= dVar4);
}

