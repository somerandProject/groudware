// rea decompile_all
// name: FUN_004570c0
// address: 0x4570c0
// body: available
// range: 0x4570c0-0x4571ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_004570c0(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *local_48;
  ulong local_40;
  ulong uStack_38;
  
  if ((*param_1 & 1) == 0) {
    puVar2 = param_1 + 1;
    uVar4 = 1;
  }
  else {
    puVar2 = (ulong *)param_1[1];
    uVar4 = param_1[2];
  }
  uVar3 = *param_1 >> 1;
  if (uVar3 != uVar4) {
    FUN_004571f0(puVar2 + uVar3 * 5);
    *param_1 = *param_1 + 2;
    return puVar2 + uVar3 * 5;
  }
  if ((*param_1 & 1) == 0) {
    puVar2 = param_1 + 1;
    lVar1 = 2;
  }
  else {
    puVar2 = (ulong *)param_1[1];
    lVar1 = param_1[2] << 1;
  }
  uVar4 = *param_1 >> 1;
  local_40 = 0;
  uStack_38 = 0;
  local_48 = puVar2;
  lVar1 = FUN_00457230(&local_40,lVar1);
  puVar5 = (ulong *)(lVar1 + uVar4 * 0x28);
  FUN_004571f0(puVar5,param_2);
  FUN_00457248(param_1,local_40,&local_48,uVar4);
  FUN_00457294(param_1,puVar2,uVar4);
  FUN_001f55f8(param_1);
  uVar3 = uStack_38;
  uVar4 = local_40;
  local_40 = 0;
  uStack_38 = 0;
  param_1[1] = uVar4;
  param_1[2] = uVar3;
  *param_1 = (*param_1 | 1) + 2;
  FUN_001c1bd4(&local_40);
  return puVar5;
}

