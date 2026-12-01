// rea decompile_all
// name: thunk_FUN_0020755c
// address: 0x207558
// body: available
// range: 0x207558-0x20755b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong thunk_FUN_0020755c(ulong param_1,uint *param_2,ulong param_3)

{
  ulong uVar1;
  
  if (param_3 < 0x11) {
    if (param_3 < 9) {
      if (param_3 < 4) {
        if (param_3 == 0) {
          return param_1;
        }
        uVar1 = FUN_00207630(param_2,param_3);
        uVar1 = uVar1 & 0xffffffff;
      }
      else {
        uVar1 = (ulong)*(uint *)((long)param_2 + (param_3 - 4)) << (param_3 * 8 - 0x20 & 0x3f) |
                (ulong)*param_2;
      }
    }
    else {
      param_1 = (*(long *)param_2 + param_1) * 0x71b1a19b907d6e33;
      uVar1 = *(ulong *)((long)param_2 + (param_3 - 8)) >> (param_3 * -8 & 0x3f);
      param_1 = param_1 ^ param_1 >> 0x20;
    }
  }
  else {
    if (0x400 < param_3) {
      uVar1 = FUN_004577f8(param_1);
      return uVar1;
    }
    uVar1 = FUN_00457834(param_2,param_3);
  }
  uVar1 = (param_1 + uVar1) * 0x71b1a19b907d6e33;
  return uVar1 ^ uVar1 >> 0x20;
}

