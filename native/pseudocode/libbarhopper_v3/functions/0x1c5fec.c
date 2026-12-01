// rea decompile_all
// name: thunk_FUN_001c6050
// address: 0x1c5fec
// body: available
// range: 0x1c5fec-0x1c5fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] thunk_FUN_001c6050(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  if ((param_1 == param_2) || (piVar2 = param_1 + 1, piVar2 == param_2)) {
    auVar8._8_8_ = param_1;
    auVar8._0_8_ = param_1;
    return auVar8;
  }
  piVar6 = piVar2;
  piVar7 = param_1;
  if (*param_1 <= param_1[1]) {
    piVar6 = param_1;
    piVar7 = piVar2;
  }
  do {
    if (param_2 + -2 == param_1) {
LAB_001c60fc:
      auVar10._8_8_ = piVar7;
      auVar10._0_8_ = piVar6;
      return auVar10;
    }
    if (param_2 + -3 == param_1) {
      param_1 = param_1 + 2;
      if (*param_1 < *piVar6) {
        auVar9._8_8_ = piVar7;
        auVar9._0_8_ = param_1;
        return auVar9;
      }
      if (*piVar7 <= *param_1) {
        piVar7 = param_1;
      }
      goto LAB_001c60fc;
    }
    piVar2 = param_1 + 3;
    iVar3 = *piVar2;
    param_1 = param_1 + 2;
    iVar4 = *param_1;
    piVar1 = param_1;
    iVar5 = iVar4;
    if (iVar4 <= iVar3) {
      piVar1 = piVar2;
      piVar2 = param_1;
      iVar5 = iVar3;
      iVar3 = iVar4;
    }
    if (*piVar6 <= iVar3) {
      piVar2 = piVar6;
    }
    if (*piVar7 <= iVar5) {
      piVar7 = piVar1;
    }
    piVar6 = piVar2;
  } while( true );
}

