// rea decompile_all
// name: FUN_00230998
// address: 0x230998
// body: available
// range: 0x230998-0x230a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00230998(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,long param_6)

{
  byte local_60 [16];
  ulong local_50;
  ulong local_48;
  undefined1 auStack_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_4;
  uStack_28 = param_3;
  FUN_001f3ca8(param_6,param_1,param_2,(ulong)&uStack_28 | 4,(ulong)&local_30 | 4);
  if ((param_5 & 1) != 0) {
    FUN_001bee38(auStack_40,"Loop %d: %s");
    FUN_00485d68(local_60,param_6 + 8);
    local_48 = (ulong)local_60 | 1;
    if ((local_60[0] & 1) != 0) {
      local_48 = local_50;
    }
    FUN_00208b9c(param_6,param_1,auStack_40,&uStack_28,&local_48);
    FUN_00485e08(local_60);
  }
  return;
}

