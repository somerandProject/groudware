// rea decompile_all
// name: FUN_001b6120
// address: 0x1b6120
// body: available
// range: 0x1b6120-0x1b620f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001b6120(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  if ((*(byte *)(param_1 + 0x10) >> 2 & 1) == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = ((LZCOUNT((long)*(int *)(param_1 + 0x40) | 1) ^ 0x3fU) * 9 + 0x49 >> 6) + 1;
  }
  lVar5 = lVar5 + *(int *)(param_1 + 0x20);
  puVar1 = (undefined8 *)0x0;
  if (*(long *)(param_1 + 0x28) != 0) {
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x28) + 8);
  }
  for (lVar7 = (long)*(int *)(param_1 + 0x20) << 3; lVar7 != 0; lVar7 = lVar7 + -8) {
    lVar4 = FUN_001b2e78(*puVar1);
    lVar5 = lVar4 + lVar5;
    puVar1 = puVar1 + 1;
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((uVar2 & 3) != 0) {
    if ((uVar2 & 1) != 0) {
      lVar7 = FUN_001b2bdc(*(ulong *)(param_1 + 0x30) & 0xfffffffffffffff8);
      lVar5 = lVar5 + lVar7 + 1;
    }
    if ((uVar2 >> 1 & 1) != 0) {
      lVar7 = FUN_001b2bdc(*(ulong *)(param_1 + 0x38) & 0xfffffffffffffff8);
      lVar5 = lVar5 + lVar7 + 1;
    }
  }
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    uVar6 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffc;
    bVar3 = *(byte *)(uVar6 + 8);
    if ((bVar3 & 1) == 0) {
      uVar6 = (ulong)(bVar3 >> 1);
    }
    else {
      uVar6 = *(ulong *)(uVar6 + 0x10);
    }
    lVar5 = uVar6 + lVar5;
  }
  *(int *)(param_1 + 0x14) = (int)lVar5;
  return lVar5;
}

