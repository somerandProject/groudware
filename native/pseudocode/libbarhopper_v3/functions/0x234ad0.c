// rea decompile_all
// name: FUN_00234ad0
// address: 0x234ad0
// body: available
// range: 0x234ad0-0x234bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00234ad0(long *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_4 == 0) {
    return 0;
  }
  uVar5 = 0;
  while (3 < param_4) {
    uVar6 = *param_2;
    uVar7 = *param_3;
    param_4 = param_4 - 4;
    *param_1 = (uVar6 - (long)(int)uVar5) - uVar7;
    uVar8 = param_2[1];
    uVar9 = param_3[1];
    if (uVar6 != uVar7) {
      uVar5 = (uint)(uVar6 < uVar7);
    }
    lVar3 = uVar8 - uVar9;
    param_1[1] = lVar3 - (int)uVar5;
    uVar6 = param_2[2];
    uVar7 = param_3[2];
    if (lVar3 != 0) {
      uVar5 = (uint)(uVar8 < uVar9);
    }
    lVar3 = uVar6 - uVar7;
    param_1[2] = lVar3 - (int)uVar5;
    puVar1 = param_2 + 3;
    puVar2 = param_3 + 3;
    if (lVar3 != 0) {
      uVar5 = (uint)(uVar6 < uVar7);
    }
    param_2 = param_2 + 4;
    lVar4 = *puVar1 - *puVar2;
    lVar3 = (long)(int)uVar5;
    param_3 = param_3 + 4;
    if (lVar4 != 0) {
      uVar5 = (uint)(*puVar1 < *puVar2);
    }
    param_1[3] = lVar4 - lVar3;
    param_1 = param_1 + 4;
  }
  for (uVar6 = 0; param_4 != uVar6; uVar6 = uVar6 + 1) {
    uVar7 = param_2[uVar6];
    uVar8 = param_3[uVar6];
    param_1[uVar6] = (uVar7 - (long)(int)uVar5) - uVar8;
    if (uVar7 != uVar8) {
      uVar5 = (uint)(uVar7 < uVar8);
    }
  }
  return uVar5;
}

