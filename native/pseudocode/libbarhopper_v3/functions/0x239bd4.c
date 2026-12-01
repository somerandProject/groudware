// rea decompile_all
// name: FUN_00239bd4
// address: 0x239bd4
// body: available
// range: 0x239bd4-0x239c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00239bd4(undefined8 *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  
  puVar1 = param_1 + 5;
  *param_1 = &PTR_FUN_00495050;
  puVar3 = param_1 + 1;
  *puVar3 = &PTR_LAB_00495088;
  FUN_0045c6a4(puVar1);
  cVar2 = *(char *)((long)param_1 + 100);
  *(undefined4 *)(param_1 + 0xc) = 3;
  local_58 = &LAB_0023a208;
  uStack_50 = 0;
  local_48 = &LAB_0023a1f8;
  uStack_40 = 0;
  local_38 = param_1;
  FUN_0045c8dc(puVar1,&local_58);
  FUN_0045d7e0(puVar1);
  if (cVar2 != '\0') {
    FUN_00239df4(puVar3);
  }
  FUN_001bf964(param_1 + 6);
  FUN_0045c298(puVar1);
  FUN_00239dc0(puVar3);
  return;
}

