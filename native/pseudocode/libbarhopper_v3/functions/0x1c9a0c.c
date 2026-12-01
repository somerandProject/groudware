// rea decompile_all
// name: FUN_001c9a0c
// address: 0x1c9a0c
// body: available
// range: 0x1c9a0c-0x1c9aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001c9a0c(undefined8 *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  puVar1 = (uint *)param_1[1];
  uVar3 = param_1[2] - (long)puVar1;
  if (param_2 == 0) {
    uVar2 = *(uint *)((long)puVar1 + (uVar3 - 4));
  }
  else if (param_2 == 1) {
    uVar4 = uVar3 >> 2 & 0xffffffff;
    uVar2 = 0;
    if ((int)(uVar3 >> 2) < 1) {
      uVar4 = 0;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar2 = *puVar1 ^ uVar2;
      puVar1 = puVar1 + 1;
    }
  }
  else {
    uVar2 = *puVar1;
    for (lVar5 = 1; lVar5 < (long)(uVar3 * 0x40000000) >> 0x20; lVar5 = lVar5 + 1) {
      uVar2 = FUN_001c9838(*param_1,param_2);
      uVar2 = *(uint *)(param_1[1] + lVar5 * 4) ^ uVar2;
    }
  }
  return uVar2;
}

