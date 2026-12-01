// rea decompile_all
// name: FUN_00206dd8
// address: 0x206dd8
// body: available
// range: 0x206dd8-0x206f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00206dd8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  
  dVar1 = (double)FUN_001fb644(param_2,param_3);
  dVar2 = (double)FUN_001fb644(param_3,param_1);
  dVar3 = (double)FUN_001fb644(param_1,param_2);
  dVar6 = (dVar1 + dVar2 + dVar3) * 0.5;
  if (0.0003 <= dVar6) {
    dVar4 = dVar3;
    if (dVar3 <= dVar2) {
      dVar4 = dVar2;
    }
    if (dVar4 <= dVar1) {
      dVar4 = dVar1;
    }
    if (dVar6 - dVar4 < dVar6 * dVar6 * dVar6 * 0.01 * dVar6 * dVar6) {
      FUN_00206ff8();
      auVar5 = FUN_00206f08();
      if (dVar6 - dVar4 < dVar6 * (auVar5._0_8_ + 5e-15) * 0.1) {
        return auVar5;
      }
    }
  }
  dVar4 = tan(dVar6 * 0.5);
  dVar1 = (double)FUN_00207008(dVar6 - dVar1);
  dVar2 = (double)FUN_00207008(dVar6 - dVar2);
  dVar3 = (double)FUN_00207008(dVar6 - dVar3);
  dVar3 = dVar4 * dVar1 * dVar2 * dVar3;
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  dVar1 = atan(SQRT(dVar3));
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar1 * 4.0;
  return auVar5;
}

