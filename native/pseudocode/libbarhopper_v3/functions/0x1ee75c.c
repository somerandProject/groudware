// rea decompile_all
// name: FUN_001ee75c
// address: 0x1ee75c
// body: available
// range: 0x1ee75c-0x1ee7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ee7d0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ee75c(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 auStack_1030 [4094];
  undefined1 auStack_32 [2];
  
  lVar1 = FUN_001f1434(auStack_1030,auStack_32,"Error: ");
  puVar2 = (undefined2 *)FUN_001f1434(lVar1,lVar1 + 0xffe,param_2);
  puVar3 = puVar2;
  if (*(char *)((long)puVar2 + -1) != '\n') {
    puVar3 = (undefined2 *)((long)puVar2 + 1);
    *puVar2 = 10;
  }
  FUN_001f3540(param_1,auStack_1030,(long)puVar3 + (1 - (long)auStack_1030));
  FUN_001ee804(param_1,auStack_1030);
                    /* WARNING: Subroutine does not return */
  abort();
}

