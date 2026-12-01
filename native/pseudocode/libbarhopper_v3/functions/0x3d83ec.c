// rea decompile_all
// name: FUN_003d83ec
// address: 0x3d83ec
// body: available
// range: 0x3d83ec-0x3d84fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d84f4 to 0x3d8b00 FUN_003d8b00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d84f8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d83ec(long *param_1,uint param_2,int param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  iVar1 = param_2 - 1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x003d8434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_4 + 0x10))(param_4);
    return;
  }
  FUN_003d84fc(param_1,iVar1);
  FUN_003d8aa4(param_1 + 3,iVar1);
  if (1 < (int)param_2) {
    lVar2 = 0;
    plVar3 = param_4;
    do {
      plVar3 = (long *)((long)plVar3 + (long)param_3);
      lVar4 = *(long *)(*param_1 + lVar2 * 8);
      FUN_0048540c(lVar4 + 0x40);
      if (2 < *(uint *)(lVar4 + 0x68)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(long **)(lVar4 + 8) = plVar3;
      *(undefined4 *)(lVar4 + 0x68) = 2;
      FUN_00465910(lVar4 + 0x10);
      FUN_00485438(lVar4 + 0x40);
      lVar2 = lVar2 + 1;
    } while ((ulong)param_2 - 1 != lVar2);
  }
  (**(code **)(*param_4 + 0x10))(param_4);
  FUN_003d8b00(param_1 + 3,param_1[0xf]);
  return;
}

