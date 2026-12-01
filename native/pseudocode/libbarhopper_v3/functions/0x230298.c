// rea decompile_all
// name: FUN_00230298
// address: 0x230298
// body: available
// range: 0x230298-0x2303c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00230298(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *local_40;
  ulong uStack_38;
  
  if ((*param_1 & 1) == 0) {
    puVar3 = param_1 + 1;
    uVar5 = 0x10;
  }
  else {
    puVar3 = (ulong *)param_1[1];
    uVar5 = param_1[2];
  }
  uVar4 = *param_1 >> 1;
  if (uVar4 != uVar5) {
    uVar11 = param_2[3];
    uVar10 = param_2[2];
    uVar7 = param_2[5];
    uVar5 = param_2[4];
    uVar9 = param_2[1];
    uVar8 = *param_2;
    puVar3 = puVar3 + uVar4 * 7;
    puVar3[6] = param_2[6];
    puVar3[3] = uVar11;
    puVar3[2] = uVar10;
    puVar3[5] = uVar7;
    puVar3[4] = uVar5;
    puVar3[1] = uVar9;
    *puVar3 = uVar8;
    *param_1 = *param_1 + 2;
    return puVar3;
  }
  if ((*param_1 & 1) == 0) {
    puVar3 = param_1 + 1;
    lVar2 = 0x20;
  }
  else {
    puVar3 = (ulong *)param_1[1];
    lVar2 = param_1[2] << 1;
  }
  uVar5 = *param_1 >> 1;
  local_40 = (ulong *)0x0;
  uStack_38 = 0;
  lVar2 = FUN_002303c4(&local_40,lVar2);
  uVar11 = param_2[3];
  uVar10 = param_2[2];
  uVar7 = param_2[5];
  uVar4 = param_2[4];
  uVar9 = param_2[1];
  uVar8 = *param_2;
  puVar6 = (ulong *)(lVar2 + uVar5 * 0x38);
  puVar6[6] = param_2[6];
  puVar6[3] = uVar11;
  puVar6[2] = uVar10;
  puVar6[5] = uVar7;
  puVar6[4] = uVar4;
  puVar6[1] = uVar9;
  *puVar6 = uVar8;
  puVar1 = local_40;
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar11 = puVar3[2];
    uVar8 = puVar3[5];
    uVar7 = puVar3[4];
    uVar4 = puVar3[6];
    uVar10 = puVar3[1];
    uVar9 = *puVar3;
    puVar1[3] = puVar3[3];
    puVar1[2] = uVar11;
    puVar1[5] = uVar8;
    puVar1[4] = uVar7;
    puVar1[6] = uVar4;
    puVar1[1] = uVar10;
    *puVar1 = uVar9;
    puVar3 = puVar3 + 7;
    puVar1 = puVar1 + 7;
  }
  FUN_001f55f8(param_1);
  uVar5 = uStack_38;
  puVar3 = local_40;
  local_40 = (ulong *)0x0;
  uStack_38 = 0;
  param_1[1] = (ulong)puVar3;
  param_1[2] = uVar5;
  *param_1 = (*param_1 | 1) + 2;
  FUN_001c1bd4(&local_40);
  return puVar6;
}

