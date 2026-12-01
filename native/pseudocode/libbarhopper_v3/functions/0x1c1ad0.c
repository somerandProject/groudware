// rea decompile_all
// name: FUN_001c1ad0
// address: 0x1c1ad0
// body: available
// range: 0x1c1ad0-0x1c1b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c1ad0(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_48;
  uint local_40;
  long local_38;
  undefined4 local_30;
  long local_28;
  long local_20;
  long lStack_18;
  
  if ((ulong)(param_1[2] * 0x40) < param_2) {
    local_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    FUN_001c1be4(&local_28);
    local_38 = *param_1;
    local_40 = (uint)param_1[1] & 0x3f;
    local_48 = local_38 + ((ulong)param_1[1] >> 3 & 0x1ffffffffffffff8);
    local_30 = 0;
    FUN_001c1c28(&local_28,&local_38,&local_48);
    lVar1 = *param_1;
    *param_1 = local_28;
    lVar3 = param_1[2];
    lVar2 = param_1[1];
    param_1[2] = lStack_18;
    param_1[1] = local_20;
    local_28 = lVar1;
    local_20 = lVar2;
    lStack_18 = lVar3;
    FUN_001c1bd4(&local_28);
  }
  return;
}

