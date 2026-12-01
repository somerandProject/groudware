// rea decompile_all
// name: FUN_001c929c
// address: 0x1c929c
// body: available
// range: 0x1c929c-0x1c9333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c929c(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar4 = param_1[7];
  fVar1 = param_1[8];
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar5 = param_1[6];
  fVar6 = param_1[2];
  fVar7 = param_1[3];
  fVar9 = *param_1;
  fVar8 = param_1[1];
  *param_2 = fVar2 * fVar1 - fVar4 * fVar3;
  param_2[1] = fVar4 * fVar6 - fVar1 * fVar8;
  param_2[2] = fVar3 * fVar8 - fVar2 * fVar6;
  param_2[3] = fVar3 * fVar5 - fVar1 * fVar7;
  param_2[4] = fVar1 * fVar9 - fVar6 * fVar5;
  param_2[5] = fVar6 * fVar7 - fVar3 * fVar9;
  param_2[6] = fVar4 * fVar7 - fVar2 * fVar5;
  param_2[7] = fVar8 * fVar5 - fVar4 * fVar9;
  param_2[8] = fVar2 * fVar9 - fVar8 * fVar7;
  return;
}

