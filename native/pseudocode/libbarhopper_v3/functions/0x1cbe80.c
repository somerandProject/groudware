// rea decompile_all
// name: FUN_001cbe80
// address: 0x1cbe80
// body: available
// range: 0x1cbe80-0x1cbf97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001cbe80(undefined8 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = FUN_001cc148(param_1,param_2 + -1,0,param_2,param_3);
  uVar1 = (uVar6 & 1) == 0;
  uVar7 = 2;
  if ((bool)uVar1) {
    uVar7 = 0;
  }
  uVar2 = FUN_001cc148(param_1,param_2 + -1,param_3 + -1,param_2,param_3);
  FUN_001cc594(param_1,0,param_3 + -3);
  uVar8 = 2;
  if ((bool)uVar1) {
    uVar8 = 0;
  }
  uVar3 = FUN_001cc5d0(param_1,0,param_3 + -2);
  uVar6 = FUN_001cc148(param_1,0,param_3 + -1,param_2,param_3);
  uVar1 = (uVar6 & 1) == 0;
  uVar9 = 2;
  if ((bool)uVar1) {
    uVar9 = 0;
  }
  uVar4 = FUN_001cc148(param_1,1,param_3 + -3,param_2,param_3);
  FUN_001cc5d0(param_1,1,param_3 + -2);
  FUN_001cc578();
  uVar10 = 2;
  if ((bool)uVar1) {
    uVar10 = 0;
  }
  uVar5 = FUN_001cc148();
  return uVar10 | uVar5 & 1 |
         (uVar9 | uVar4 & 1) << 2 | (uVar8 | (uVar7 | uVar2 & 1) << 2 | uVar3 & 1) << 4;
}

