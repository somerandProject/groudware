// rea decompile_all
// name: FUN_0044b708
// address: 0x44b708
// body: available
// range: 0x44b708-0x44b7a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044b708(ulong *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  if (*param_1 == param_2) {
    if (param_5 == 0) {
      uVar1 = FUN_0044bb50();
      FUN_00485f3c(uVar1,param_3,param_4);
      uVar1 = uVar1 | 6;
    }
    else {
      auVar2 = thunk_FUN_0044ec4c(param_5,0x18,0);
      uVar1 = auVar2._0_8_;
      *auVar2._8_8_ = uVar1;
      auVar2._8_8_[1] = (ulong)&LAB_001b6f1c;
      FUN_00485f3c(uVar1,param_3,param_4);
      uVar1 = uVar1 | 5;
    }
    *param_1 = uVar1;
  }
  else {
    FUN_004860f4(*param_1 & 0xfffffffffffffff8,param_3,param_4);
  }
  return;
}

