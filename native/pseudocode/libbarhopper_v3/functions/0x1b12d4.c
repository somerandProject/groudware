// rea decompile_all
// name: FUN_001b12d4
// address: 0x1b12d4
// body: available
// range: 0x1b12d4-0x1b13c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b13c0 to 0x1b13c4 FUN_001b13c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b12d4(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long local_58;
  undefined1 *puStack_50;
  undefined1 *local_48;
  long local_40;
  long *local_38;
  
  uVar4 = param_1[1] - *param_1;
  if (param_2 <= uVar4) {
    if (uVar4 != param_2) {
      param_1[1] = *param_1 + param_2;
    }
    return;
  }
  param_2 = param_2 - uVar4;
  if (param_2 <= (ulong)(param_1[2] - param_1[1])) {
    FUN_001b13c4(param_1,param_2);
    return;
  }
  local_40 = FUN_001b13e4(param_1,(param_1[1] + param_2) - *param_1);
  lVar1 = *param_1;
  lVar2 = param_1[1];
  local_58 = 0;
  local_38 = param_1 + 2;
  if (local_40 != 0) {
    local_58 = FUN_004855e0(local_40);
  }
  puStack_50 = (undefined1 *)(local_58 + (lVar2 - lVar1));
  local_40 = local_58 + local_40;
  local_48 = puStack_50 + param_2;
  puVar3 = puStack_50;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_001adc78(param_1,&local_58);
  FUN_001b1420(&local_58);
  return;
}

