// rea decompile_all
// name: FUN_001cde08
// address: 0x1cde08
// body: available
// range: 0x1cde08-0x1cdf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cde08(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_58 [40];
  
  if ((ulong)((param_1[2] - param_1[1]) / 0x38) < param_2) {
    uVar2 = FUN_001cdf10(param_1,(param_1[1] - *param_1) / 0x38 + param_2);
    FUN_001cdf70(auStack_58,uVar2,(param_1[1] - *param_1) / 0x38,param_1 + 2);
    FUN_001cdfc0(auStack_58,param_2);
    FUN_001ce00c(param_1,auStack_58);
    FUN_001ce06c(auStack_58);
    return;
  }
  lVar3 = param_1[1];
  lVar4 = param_2 * 0x38;
  lVar1 = lVar3 + lVar4;
  for (; lVar4 != 0; lVar4 = lVar4 + -0x38) {
    FUN_001ce258(lVar3);
    lVar3 = lVar3 + 0x38;
  }
  param_1[1] = lVar1;
  return;
}

