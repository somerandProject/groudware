// rea decompile_all
// name: FUN_003b6320
// address: 0x3b6320
// body: available
// range: 0x3b6320-0x3b6447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b6320(double *param_1,long param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  dVar1 = *(double *)(param_2 + 8);
  dVar18 = *param_1 + param_1[8];
  dVar20 = param_1[1] + param_1[9];
  dVar2 = *param_1 - param_1[8];
  dVar3 = param_1[1] - param_1[9];
  dVar4 = param_1[4] + param_1[0xc];
  dVar5 = param_1[5] + param_1[0xd];
  dVar6 = param_1[4] - param_1[0xc];
  dVar7 = param_1[5] - param_1[0xd];
  dVar8 = param_1[2] + param_1[10];
  dVar9 = param_1[3] + param_1[0xb];
  dVar10 = param_1[2] - param_1[10];
  dVar11 = param_1[3] - param_1[0xb];
  dVar12 = param_1[6] + param_1[0xe];
  dVar13 = param_1[7] + param_1[0xf];
  dVar14 = param_1[6] - param_1[0xe];
  dVar15 = param_1[7] - param_1[0xf];
  dVar16 = dVar18 + dVar4;
  dVar17 = dVar20 + dVar5;
  dVar18 = dVar18 - dVar4;
  dVar20 = dVar20 - dVar5;
  dVar19 = dVar2 - dVar7;
  dVar21 = dVar3 + dVar6;
  dVar2 = dVar2 + dVar7;
  dVar3 = dVar3 - dVar6;
  dVar4 = dVar8 + dVar12;
  dVar5 = dVar9 + dVar13;
  dVar8 = dVar8 - dVar12;
  dVar9 = dVar9 - dVar13;
  dVar7 = dVar10 - dVar15;
  dVar12 = dVar11 + dVar14;
  dVar10 = dVar10 + dVar15;
  dVar11 = dVar11 - dVar14;
  dVar6 = dVar1 * (dVar7 - dVar12);
  dVar7 = dVar1 * (dVar12 + dVar7);
  dVar12 = dVar1 * (dVar10 - dVar11);
  dVar1 = dVar1 * (dVar11 + dVar10);
  *param_1 = dVar16 + dVar4;
  param_1[1] = dVar17 + dVar5;
  param_1[2] = dVar16 - dVar4;
  param_1[3] = dVar17 - dVar5;
  param_1[4] = dVar18 - dVar9;
  param_1[5] = dVar20 + dVar8;
  param_1[8] = dVar19 + dVar6;
  param_1[9] = dVar21 + dVar7;
  param_1[10] = dVar19 - dVar6;
  param_1[0xb] = dVar21 - dVar7;
  param_1[0xc] = dVar2 - dVar1;
  param_1[0xd] = dVar3 + dVar12;
  param_1[0xe] = dVar2 + dVar1;
  param_1[0xf] = dVar3 - dVar12;
  param_1[6] = dVar18 + dVar9;
  param_1[7] = dVar20 - dVar8;
  return;
}

