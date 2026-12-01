// rea decompile_all
// name: FUN_001c91dc
// address: 0x1c91dc
// body: available
// range: 0x1c91dc-0x1c929b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c91dc(float *param_1,undefined8 *param_2,undefined8 *param_3)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar9 = *(float *)(param_2 + 1);
  fVar10 = *(float *)((long)param_2 + 0x14);
  fVar12 = param_1[2];
  fVar13 = param_1[3];
  fVar14 = param_1[4];
  fVar15 = param_1[5];
  fVar16 = param_1[6];
  fVar17 = param_1[7];
  fVar11 = *(float *)(param_2 + 4);
  fVar18 = param_1[8];
  fVar3 = (float)*param_2;
  fVar4 = (float)((ulong)*param_2 >> 0x20);
  fVar5 = (float)*(undefined8 *)((long)param_2 + 0xc);
  fVar6 = (float)((ulong)*(undefined8 *)((long)param_2 + 0xc) >> 0x20);
  fVar7 = (float)param_2[3];
  fVar8 = (float)((ulong)param_2[3] >> 0x20);
  *param_3 = CONCAT44(fVar4 * fVar1 + fVar6 * fVar2 + fVar8 * fVar12,
                      fVar3 * fVar1 + fVar5 * fVar2 + fVar7 * fVar12);
  *(float *)(param_3 + 1) = fVar1 * fVar9 + fVar2 * fVar10 + fVar12 * fVar11;
  *(ulong *)((long)param_3 + 0xc) =
       CONCAT44(fVar4 * fVar13 + fVar6 * fVar14 + fVar8 * fVar15,
                fVar3 * fVar13 + fVar5 * fVar14 + fVar7 * fVar15);
  *(float *)((long)param_3 + 0x14) = fVar9 * fVar13 + fVar10 * fVar14 + fVar11 * fVar15;
  param_3[3] = CONCAT44(fVar4 * fVar16 + fVar6 * fVar17 + fVar8 * fVar18,
                        fVar3 * fVar16 + fVar5 * fVar17 + fVar7 * fVar18);
  *(float *)(param_3 + 4) = fVar9 * fVar16 + fVar10 * fVar17 + fVar11 * fVar18;
  return;
}

