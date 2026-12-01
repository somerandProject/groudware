// rea decompile_all
// name: FUN_0045bbfc
// address: 0x45bbfc
// body: available
// range: 0x45bbfc-0x45bccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045bbfc(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long *local_38;
  long *plStack_30;
  undefined8 local_28;
  long local_18;
  
  *param_1 = &PTR_FUN_00498cb0;
  if (*(char *)(param_1 + 2) == '\0') {
    return;
  }
  local_38 = (long *)0x0;
  plStack_30 = (long *)0x0;
  local_28 = 0;
  uVar3 = param_1[1];
  FUN_002051a4();
  local_18 = param_1[4];
  if (param_1[3] == 0) {
    for (; local_18 != 0; local_18 = *(long *)(local_18 + 0x20)) {
      if (*(char *)(local_18 + 0x10) != '\0') goto LAB_0045bc48;
      FUN_001ae3dc(&local_38,&local_18);
    }
  }
  else {
    *(long *)(param_1[3] + 0x20) = local_18;
    if (local_18 != 0) {
LAB_0045bc48:
      *(undefined8 *)(local_18 + 0x18) = param_1[3];
      goto LAB_0045bc88;
    }
  }
  *(undefined8 *)(param_1[1] + 8) = param_1[3];
LAB_0045bc88:
  FUN_00200e68(uVar3);
  plVar1 = plStack_30;
  for (plVar2 = local_38; plVar1 != plVar2; plVar2 = plVar2 + 1) {
    if ((long *)*plVar2 != (long *)0x0) {
      (**(code **)(*(long *)*plVar2 + 8))();
    }
  }
  FUN_001ab3e8(&local_38);
  return;
}

