// rea decompile_all
// name: FUN_001f589c
// address: 0x1f589c
// body: available
// range: 0x1f589c-0x1f597b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f58ec to 0x1dbf58 FUN_001dbf58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f589c(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long local_38;
  ulong local_30;
  
  iVar1 = *(int *)(*(long *)(param_1 + 8) + 0x10);
  if (iVar1 == 0x7fffffff) {
    FUN_001dbf58(param_1 + 0x90);
    return;
  }
  if (iVar1 == 1) {
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 0x88) = param_2[1];
    *(undefined8 *)(param_1 + 0x80) = uVar2;
    uVar2 = *param_2;
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
  }
  else {
    FUN_001f6da8(&local_38,param_1 + 0xa8);
    iVar1 = *(int *)(*(long *)(param_1 + 8) + 0x10);
    if (*(int *)(param_1 + 0xb8) < iVar1) {
      return;
    }
    if (iVar1 < *(int *)(param_1 + 0xb8)) {
      local_38 = *(long *)(param_1 + 0xb0);
      local_30 = (ulong)*(byte *)(local_38 + 10);
      FUN_001f8018(&local_38);
      FUN_001f7a44(param_1 + 0xa8,local_38,local_30);
    }
    local_38 = *(long *)(param_1 + 0xb0);
    local_30 = (ulong)*(byte *)(local_38 + 10);
    FUN_001f8018(&local_38);
    uVar2 = *(undefined8 *)(local_38 + (long)(int)local_30 * 0x10 + 0x10);
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
  }
  uVar2 = thunk_FUN_002314dc(uVar2,uVar3);
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  return;
}

