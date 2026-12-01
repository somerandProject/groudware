// rea decompile_all
// name: FUN_001d5b8c
// address: 0x1d5b8c
// body: available
// range: 0x1d5b8c-0x1d5c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5b8c(long *param_1,ulong param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long local_68;
  undefined8 *puStack_60;
  undefined8 *local_58;
  long local_50;
  long *local_48;
  
  if (param_2 <= (ulong)(param_1[2] - param_1[1] >> 3)) {
    puVar5 = (undefined8 *)param_1[1];
    puVar3 = puVar5;
    for (lVar6 = param_2 << 3; lVar6 != 0; lVar6 = lVar6 + -8) {
      *puVar3 = *param_3;
      puVar3 = puVar3 + 1;
    }
    param_1[1] = (long)(puVar5 + param_2);
    return;
  }
  plVar1 = param_1 + 2;
  lVar4 = FUN_001adc38(param_1,param_2 + (param_1[1] - *param_1 >> 3));
  lVar6 = *param_1;
  lVar2 = param_1[1];
  local_68 = 0;
  local_48 = plVar1;
  if (lVar4 != 0) {
    local_68 = FUN_001ad2e4(plVar1,lVar4);
  }
  puStack_60 = (undefined8 *)(local_68 + (lVar2 - lVar6 >> 3) * 8);
  local_50 = local_68 + lVar4 * 8;
  local_58 = puStack_60 + param_2;
  puVar3 = puStack_60;
  for (lVar6 = param_2 << 3; lVar6 != 0; lVar6 = lVar6 + -8) {
    *puVar3 = *param_3;
    puVar3 = puVar3 + 1;
  }
  FUN_001adc78(param_1,&local_68);
  FUN_001adcec(&local_68);
  return;
}

