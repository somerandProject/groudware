// rea decompile_all
// name: FUN_00206c3c
// address: 0x206c3c
// body: available
// range: 0x206c3c-0x206d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00206c3c(ulong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 *local_40;
  ulong uStack_38;
  
  if ((*param_1 & 1) == 0) {
    puVar4 = param_1 + 1;
    uVar6 = 4;
  }
  else {
    puVar4 = (ulong *)param_1[1];
    uVar6 = param_1[2];
  }
  uVar5 = *param_1 >> 1;
  if (uVar5 != uVar6) {
    puVar1 = (undefined4 *)((long)puVar4 + uVar5 * 4);
    *puVar1 = *param_2;
    *param_1 = *param_1 + 2;
    return puVar1;
  }
  if ((*param_1 & 1) == 0) {
    puVar4 = param_1 + 1;
    lVar3 = 8;
  }
  else {
    puVar4 = (ulong *)param_1[1];
    lVar3 = param_1[2] << 1;
  }
  uVar6 = *param_1 >> 1;
  local_40 = (undefined4 *)0x0;
  uStack_38 = 0;
  lVar3 = FUN_00206d30(&local_40,lVar3);
  puVar1 = (undefined4 *)(lVar3 + uVar6 * 4);
  *puVar1 = *param_2;
  puVar2 = local_40;
  for (; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar2 = (int)*puVar4;
    puVar4 = (ulong *)((long)puVar4 + 4);
    puVar2 = puVar2 + 1;
  }
  FUN_001f55f8(param_1);
  uVar6 = uStack_38;
  puVar2 = local_40;
  local_40 = (undefined4 *)0x0;
  uStack_38 = 0;
  param_1[1] = (ulong)puVar2;
  param_1[2] = uVar6;
  *param_1 = (*param_1 | 1) + 2;
  FUN_001c1bd4(&local_40);
  return puVar1;
}

