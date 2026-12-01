// rea decompile_all
// name: FUN_001a9a94
// address: 0x1a9a94
// body: available
// range: 0x1a9a94-0x1a9ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001a9a94(long *param_1,long param_2,long param_3,long param_4,long param_5,
                   undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte local_58 [16];
  ulong local_48;
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  lVar4 = param_3 - param_2;
  lVar3 = *(long *)(param_5 + 0x18) - (param_4 - param_2);
  if (lVar3 == 0 || *(long *)(param_5 + 0x18) < param_4 - param_2) {
    lVar3 = 0;
  }
  if ((lVar4 < 1) || (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar4), lVar2 == lVar4)
     ) {
    if (0 < lVar3) {
      FUN_0048652c(local_58,lVar3,param_6);
      uVar1 = (ulong)local_58 | 1;
      if ((local_58[0] & 1) != 0) {
        uVar1 = local_48;
      }
      lVar4 = (**(code **)(*param_1 + 0x60))(param_1,uVar1,lVar3);
      FUN_00485e08(local_58);
      if (lVar4 != lVar3) {
        return (long *)0x0;
      }
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar3 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar3 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      return param_1;
    }
  }
  return (long *)0x0;
}

