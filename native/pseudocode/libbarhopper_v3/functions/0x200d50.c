// rea decompile_all
// name: FUN_00200d50
// address: 0x200d50
// body: available
// range: 0x200d50-0x200e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x200d84 to 0x200e68 FUN_00200e68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x200dd8 to 0x200e8c FUN_00200e8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00200d50(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_28;
  
  lVar1 = param_1 + 0x48;
  FUN_002051a4();
  if (*(int *)(param_1 + 0x4c) == 2) {
    FUN_00200e68(lVar1);
    return;
  }
  if (*(int *)(param_1 + 0x4c) == 1) {
    *(int *)(*(long *)(param_1 + 0x50) + 8) = *(int *)(*(long *)(param_1 + 0x50) + 8) + 1;
    FUN_00200e68(lVar1);
    FUN_0045c6a4(*(undefined8 *)(param_1 + 0x50));
    FUN_002051a4();
    *(int *)(*(long *)(param_1 + 0x50) + 8) = *(int *)(*(long *)(param_1 + 0x50) + 8) + -1;
    FUN_00200e8c(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x4c) = 1;
  FUN_00200ed4(&local_28);
  uVar2 = local_28;
  local_28 = 0;
  FUN_002039d8(param_1 + 0x50,uVar2);
  FUN_00200960(&local_28);
  FUN_0045c6a4(*(undefined8 *)(param_1 + 0x50));
  FUN_00200e68(lVar1);
  FUN_00200ef8(param_1);
  FUN_002051a4();
  *(undefined4 *)(param_1 + 0x4c) = 2;
  FUN_00200e8c(param_1);
  return;
}

