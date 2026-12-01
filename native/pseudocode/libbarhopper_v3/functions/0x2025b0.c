// rea decompile_all
// name: FUN_002025b0
// address: 0x2025b0
// body: available
// range: 0x2025b0-0x20260b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002025b0(double *param_1,double *param_2)

{
  undefined1 auVar1 [16];
  double dVar2;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  ulong local_30 [4];
  
  dStack_38 = *param_1;
  dVar2 = *param_2;
  local_40 = dVar2;
  if (dStack_38 <= dVar2) {
    local_40 = dStack_38;
    dStack_38 = dVar2;
  }
  dStack_48 = param_1[1];
  dVar2 = param_2[1];
  local_50 = dVar2;
  if (dStack_48 <= dVar2) {
    local_50 = dStack_48;
    dStack_48 = dVar2;
  }
  FUN_001ff2c4(local_30,&local_40,&local_50);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_30[0];
  return auVar1;
}

