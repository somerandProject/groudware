// rea decompile_all
// name: FUN_001c620c
// address: 0x1c620c
// body: available
// range: 0x1c620c-0x1c637f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c62a4 to 0x1c6388 FUN_001c6388 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c632c to 0x1c6610 FUN_001c6610 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c637c to 0x1c655c FUN_001c655c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c620c(undefined8 *param_1,long param_2,undefined8 *param_3,ulong param_4,long param_5,
                 long param_6)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  if (1 < param_4) {
    if (param_4 != 2) {
      if ((long)param_4 < 0x81) {
        FUN_001c6388(param_1,param_2,param_3);
        return;
      }
      uVar2 = param_4 >> 1;
      puVar4 = param_1 + uVar2;
      if (param_6 < (long)param_4) {
        FUN_001c620c();
        FUN_001c620c(puVar4,param_2,param_3,param_4 - uVar2,param_5,param_6);
        FUN_001c6610(param_1,puVar4,param_2,param_3,uVar2,param_4 - uVar2,param_5,param_6);
        return;
      }
      FUN_001c6434(param_1,puVar4,param_3,uVar2);
      lVar1 = param_5 + uVar2 * 8;
      FUN_001c6434(puVar4,param_2,param_3,param_4 - uVar2,lVar1);
      FUN_001c655c(param_5,lVar1,lVar1,param_5 + param_4 * 8,param_1,param_3);
      return;
    }
    puVar4 = (undefined8 *)(param_2 + -8);
    uVar2 = (*(code *)*param_3)(puVar4,param_1);
    if ((uVar2 & 1) != 0) {
      uVar3 = *param_1;
      *param_1 = *puVar4;
      *puVar4 = uVar3;
    }
  }
  return;
}

