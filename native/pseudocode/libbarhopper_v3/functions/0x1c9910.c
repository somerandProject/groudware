// rea decompile_all
// name: FUN_001c9910
// address: 0x1c9910
// body: available
// range: 0x1c9910-0x1c99ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c99dc to 0x1c9d54 FUN_001c9d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c99fc to 0x1c9a00 FUN_001c9a00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c9910(undefined8 param_1,long param_2,long param_3)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long local_48 [3];
  
  if (**(int **)(param_2 + 8) != 0) {
    if (**(int **)(param_3 + 8) != 0) {
      plVar2 = (long *)(param_3 + 8);
      plVar3 = (long *)(param_2 + 8);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(int **)(param_2 + 8)) <=
          (ulong)(*(long *)(param_3 + 0x10) - (long)*(int **)(param_3 + 8))) {
        plVar2 = (long *)(param_2 + 8);
        plVar3 = (long *)(param_3 + 8);
      }
      FUN_001c5ff0(local_48,plVar3);
      lVar5 = *plVar3;
      lVar6 = plVar3[1];
      lVar4 = 0;
      for (uVar7 = (ulong)((int)((ulong)(lVar6 - lVar5) >> 2) -
                          (int)((ulong)(plVar2[1] - *plVar2) >> 2));
          uVar7 < (ulong)(lVar6 - lVar5 >> 2); uVar7 = uVar7 + 1) {
        puVar1 = (uint *)(*plVar2 + lVar4);
        lVar4 = lVar4 + 4;
        *(uint *)(local_48[0] + uVar7 * 4) = *(uint *)(lVar5 + uVar7 * 4) ^ *puVar1;
        lVar5 = *plVar3;
        lVar6 = plVar3[1];
      }
      FUN_001c9d44();
      FUN_001ab3e8(local_48);
      FUN_001c9d28();
      FUN_001c9d54();
      return;
    }
    param_3 = param_2;
  }
  FUN_001c9d28(param_1,param_3);
  FUN_001c9a00();
  return;
}

