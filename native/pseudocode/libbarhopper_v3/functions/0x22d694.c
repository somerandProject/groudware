// rea decompile_all
// name: FUN_0022d694
// address: 0x22d694
// body: available
// range: 0x22d694-0x22d7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022d694(double param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 local_68;
  double dStack_60;
  undefined8 local_58;
  undefined8 local_50;
  double dStack_48;
  undefined8 local_40;
  double local_38;
  
  if (2.0 <= param_1) {
    iVar1 = -1;
  }
  else {
    param_3 = param_1 * param_3;
    uVar3 = 0xbfd0000000000000;
    dVar5 = (param_1 * -0.25 + 1.0) * param_3;
    local_68 = FUN_0022aed8();
    dStack_60 = param_3;
    local_58 = uVar3;
    local_50 = FUN_001fb58c(param_4,&local_68);
    dStack_48 = param_3;
    local_40 = uVar3;
    dVar2 = (double)FUN_001f988c(&local_50,param_7);
    dVar4 = (param_2 * 6.964101615137754 + 6.153480596427404e-15) * 1.1102230246251565e-16 *
            SQRT(local_38);
    dVar4 = dVar5 * 6.661338147750939e-16 + dVar5 * 8.881784197001252e-16 +
            dVar2 * dVar2 * 4.440892098500626e-16 + dVar4 * (ABS(dVar2) + ABS(dVar2) + dVar4);
    dVar5 = dVar2 * dVar2 - dVar5;
    iVar1 = -(uint)(dVar5 < -dVar4);
    if (dVar4 < dVar5) {
      iVar1 = 1;
    }
  }
  return iVar1;
}

