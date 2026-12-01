// rea decompile_all
// name: FUN_0048fb9c
// address: 0x48fb9c
// body: available
// range: 0x48fb9c-0x48fd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48fc68 to 0x48fff4 FUN_0048fff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x48fd00 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048fb9c(undefined8 param_1,long param_2,long param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char *param2;
  char *param3;
  uint uVar3;
  
  switch(*param_4) {
  case 1:
    return 0;
  case 2:
    return *(undefined8 *)(*(long *)(param_4 + 2) + param_3);
  default:
    param2 = "getSavedRegister";
    param3 = "unsupported restore location for register";
LAB_0048fcf0:
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"libunwind: %s - %s\n",param2,param3);
    fflush((FILE *)absl::leak_check_internal::DoIgnoreLeak);
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    break;
  case 5:
    puVar1 = (undefined8 *)FUN_0048fff4(*(undefined8 *)(param_4 + 2),param_1,param_2,param_3);
    return *puVar1;
  case 6:
    uVar2 = FUN_0048fff4(*(undefined8 *)(param_4 + 2),param_1,param_2,param_3);
    return uVar2;
  }
  uVar3 = (uint)*(ulong *)(param_4 + 2);
  if (uVar3 == 0xfffffffe) {
    puVar1 = (undefined8 *)(param_2 + 0xf8);
  }
  else if (uVar3 == 0x22) {
    puVar1 = (undefined8 *)(param_2 + 0x108);
  }
  else if (uVar3 == 0xffffffff) {
    puVar1 = (undefined8 *)(param_2 + 0x100);
  }
  else {
    if (0x1f < uVar3) {
      param2 = "getRegister";
      param3 = "unsupported arm64 register";
      goto LAB_0048fcf0;
    }
    puVar1 = (undefined8 *)(param_2 + (*(ulong *)(param_4 + 2) & 0xffffffff) * 8);
  }
  return *puVar1;
}

