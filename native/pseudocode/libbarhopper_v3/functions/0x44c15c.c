// rea decompile_all
// name: FUN_0044c15c
// address: 0x44c15c
// body: available
// range: 0x44c15c-0x44c21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c15c(long *param_1)

{
  undefined8 uVar1;
  code *extraout_x9;
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [176];
  undefined1 auStack_28 [24];
  
  FUN_002399a4(auStack_d8,"third_party/protobuf/message_lite.cc",0x82);
  uVar1 = FUN_001aa10c(auStack_f0);
  uVar1 = FUN_0044c4a0(uVar1,"Can\'t ");
  uVar1 = FUN_0044c4a0(uVar1,"parse");
  FUN_0044c4a0(uVar1," message of type \"");
  FUN_0044c490();
  (*extraout_x9)(auStack_28);
  FUN_001c23e8(auStack_f0,auStack_28);
  uVar1 = FUN_00485e08(auStack_28);
  FUN_0044c4a0(uVar1,"\" because it is missing required fields: ");
  (**(code **)(*param_1 + 0x30))(auStack_28,param_1);
  FUN_001c23e8(auStack_f0,auStack_28);
  FUN_00485e08(auStack_28);
  FUN_0044c4a8();
  FUN_00485e08(auStack_f0);
  FUN_00450840(auStack_d8);
  return;
}

