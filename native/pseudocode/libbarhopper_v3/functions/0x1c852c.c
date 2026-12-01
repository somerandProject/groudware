// rea decompile_all
// name: FUN_001c852c
// address: 0x1c852c
// body: available
// range: 0x1c852c-0x1c860b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c85d8 to 0x1c860c FUN_001c860c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c8608 to 0x1c8648 FUN_001c8648 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c852c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  
  *(bool *)(param_2 + 3) = param_2 == param_1;
  do {
    if ((param_2 == param_1) || (plVar3 = (long *)param_2[2], (char)plVar3[3] != '\0')) {
      return;
    }
    puVar1 = (undefined8 *)plVar3[2];
    plVar2 = (long *)*puVar1;
    if (plVar2 == plVar3) {
      if ((puVar1[1] == 0) || (plVar2 = (long *)(puVar1[1] + 0x18), *(char *)plVar2 != '\0')) {
        if ((undefined8 *)*plVar3 != param_2) {
          FUN_001c860c(plVar3);
          plVar3 = (long *)plVar3[2];
          puVar1 = (undefined8 *)plVar3[2];
        }
        *(undefined1 *)(plVar3 + 3) = 1;
        *(undefined1 *)(puVar1 + 3) = 0;
        FUN_001c8648();
        return;
      }
    }
    else if ((plVar2 == (long *)0x0) || (plVar2 = plVar2 + 3, (char)*plVar2 != '\0')) {
      if ((undefined8 *)*plVar3 == param_2) {
        FUN_001c8648(plVar3);
        plVar3 = (long *)plVar3[2];
        puVar1 = (undefined8 *)plVar3[2];
      }
      *(undefined1 *)(plVar3 + 3) = 1;
      *(undefined1 *)(puVar1 + 3) = 0;
      FUN_001c860c();
      return;
    }
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(puVar1 + 3) = puVar1 == param_1;
    *(char *)plVar2 = '\x01';
    param_2 = puVar1;
  } while( true );
}

