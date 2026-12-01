// rea decompile_all
// name: FUN_0022d7b4
// address: 0x22d7b4
// body: available
// range: 0x22d7b4-0x22d89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0022d7b4(double param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined8 local_38;
  double dStack_30;
  double local_28;
  
  if (2.0 <= param_1) {
    uVar1 = 0xffffffff;
  }
  else {
    dVar2 = param_1 * -0.5 + 1.0;
    dVar3 = dVar2 * param_3;
    dVar2 = dVar2 * dVar3;
    local_38 = FUN_001fb430(param_4,param_7);
    dStack_30 = dVar3;
    local_28 = param_3;
    dVar3 = (double)FUN_001f9a5c(&local_38);
    dVar4 = (param_2 * 5.618802153517007 + 6.153480596427404e-15) * 1.1102230246251565e-16;
    dVar4 = dVar2 * 7.771561172376096e-16 + dVar2 * 8.881784197001252e-16 +
            dVar3 * 3.3306690738754696e-16 + dVar4 * (dVar4 + SQRT(dVar3) + SQRT(dVar3));
    uVar1 = (uint)(dVar3 - dVar2 < -dVar4);
    if (dVar4 < dVar3 - dVar2) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

