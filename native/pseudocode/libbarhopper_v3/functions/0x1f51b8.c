// rea decompile_all
// name: thunk_FUN_002325e0
// address: 0x1f51b8
// body: available
// range: 0x1f51b8-0x1f51bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_002325e0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                       undefined8 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 auStack_30 [4];
  
  iVar2 = FUN_00203a10();
  iVar1 = 2;
  if (0 < iVar2) {
    iVar1 = iVar2 + -1;
  }
  auStack_30[2] = 0x3f72b7fe08aefb2b;
  auStack_30[1] = 0x3f75b573eab367a1;
  auStack_30[0] = 0x3f889374bc6a7efa;
  auStack_30[iVar1] = 0x3ff0000000000000;
  uStack_48 = FUN_001fb430(param_4,auStack_30);
  uStack_40 = param_2;
  uStack_38 = param_3;
  FUN_001f4f64(&uStack_48);
  return;
}

