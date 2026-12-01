// rea decompile_all
// name: FUN_001ce274
// address: 0x1ce274
// body: available
// range: 0x1ce274-0x1ce3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce274(undefined4 *param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int local_44;
  undefined4 local_38;
  undefined4 local_34;
  
  puVar6 = (undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 4) = *puVar6;
  FUN_001ce458(*(undefined8 *)(param_1 + 4),puVar6);
  puVar7 = (undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 10) = *puVar7;
  FUN_001ce458(*(undefined8 *)(param_1 + 10),puVar7);
  *param_2 = *param_1;
  lVar1 = *(long *)(param_1 + 4);
  if (*(long *)(param_1 + 2) != lVar1) {
    uVar5 = lVar1 - *(long *)(param_1 + 2);
    iVar2 = *(int *)(lVar1 + -4);
    iVar3 = *(int *)(*(long *)(param_1 + 8) + (uVar5 - 4));
    if (((uint)uVar5 >> 2 & 1) == 0) {
      local_34 = 0;
      FUN_001ca644(puVar6,&local_34);
      local_38 = 0;
      FUN_001ca644(puVar7,&local_38);
      uVar5 = *(long *)(param_1 + 4) - *(long *)(param_1 + 2);
    }
    uVar4 = (uint)(uVar5 >> 2);
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      FUN_001bc3bc(puVar6,*(long *)(param_1 + 2) + (ulong)uVar4 * 4);
      local_44 = ((iVar2 + iVar3) - *(int *)(*(long *)(param_1 + 8) + (ulong)uVar4 * 4)) -
                 *(int *)(*(long *)(param_1 + 2) + (ulong)uVar4 * 4);
      FUN_001ca644(puVar7,&local_44);
    }
    if (*(int *)(*(long *)(param_2 + 4) + -4) == 0) {
      FUN_001bc474(puVar6,*(long *)(param_2 + 4) + -4);
      FUN_001bc474(puVar7,*(long *)(param_2 + 10) + -4);
    }
  }
  return;
}

