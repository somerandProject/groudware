// rea decompile_all
// name: FUN_001f7aec
// address: 0x1f7aec
// body: available
// range: 0x1f7aec-0x1f7bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f7aec(long param_1,byte param_2,byte param_3,undefined8 param_4)

{
  uint uVar1;
  byte bVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  bVar2 = *(byte *)(param_1 + 10);
  uVar1 = (uint)param_3 + (uint)param_2 & 0xff;
  puVar5 = (undefined8 *)(param_1 + 0x10 + (ulong)uVar1 * 0x10);
  puVar3 = (undefined8 *)(param_1 + 0x10 + (ulong)param_2 * 0x10);
  for (lVar4 = (ulong)bVar2 * 0x10 + (ulong)uVar1 * -0x10; lVar4 != 0; lVar4 = lVar4 + -0x10) {
    uVar7 = *puVar5;
    puVar3[1] = puVar5[1];
    *puVar3 = uVar7;
    puVar5 = puVar5 + 2;
    puVar3 = puVar3 + 2;
  }
  if (*(char *)(param_1 + 0xb) == '\0') {
    puVar5 = (undefined8 *)(param_1 + (ulong)param_2 * 8 + 0x108);
    uVar6 = (ulong)param_3;
    if (param_3 != 0) {
      do {
        FUN_001f716c(*puVar5,param_4);
        uVar6 = uVar6 - 1;
        puVar5 = puVar5 + 1;
      } while (uVar6 != 0);
    }
    for (uVar6 = (ulong)((uint)param_3 + (uint)param_2); uVar6 < bVar2; uVar6 = uVar6 + 1) {
      lVar4 = *(long *)(param_1 + uVar6 * 8 + 0x108);
      *(long *)(param_1 + (ulong)param_3 * -8 + uVar6 * 8 + 0x108) = lVar4;
      *(byte *)(lVar4 + 8) = ('\x01' - param_3) + (char)uVar6;
    }
  }
  *(byte *)(param_1 + 10) = bVar2 - param_3;
  return;
}

