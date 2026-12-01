// rea decompile_all
// name: FUN_0020dc04
// address: 0x20dc04
// body: available
// range: 0x20dc04-0x20dcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0020dc04(long *param_1,long param_2,long param_3)

{
  long lVar1;
  int *piVar2;
  undefined4 local_48 [2];
  int *local_40;
  char local_30;
  int local_24;
  
  for (; param_3 != param_2; param_2 = param_2 + 4) {
    FUN_001bc3bc(param_1,param_2);
  }
  local_48[0] = (undefined4)((ulong)(param_1[1] - *param_1) >> 2);
  FUN_001ca644(param_1 + 3,local_48);
  local_24 = (int)((ulong)(param_1[4] - param_1[3]) >> 2) + -2;
  FUN_0020dcb4(local_48,param_1 + 6,&local_24);
  piVar2 = &local_24;
  if (local_30 == '\0') {
    lVar1 = param_1[4];
    param_1[4] = lVar1 + -4;
    FUN_001bdad0(param_1,*(undefined4 *)(lVar1 + -8));
    piVar2 = local_40;
  }
  return *piVar2;
}

