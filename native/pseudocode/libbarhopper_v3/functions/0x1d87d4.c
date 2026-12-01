// rea decompile_all
// name: FUN_001d87d4
// address: 0x1d87d4
// body: available
// range: 0x1d87d4-0x1d88f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d88d0 to 0x1d8d10 FUN_001d8d10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1d88f0 to 0x1d8600 FUN_001d8600 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d87d4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  void *local_58 [3];
  
  if (*(int *)param_2[1] != 0) {
    if (*(int *)param_3[1] != 0) {
      bVar3 = (ulong)(param_2[2] - (long)param_2[1]) <= (ulong)(param_3[2] - (long)param_3[1]);
      plVar1 = param_2 + 1;
      if (bVar3) {
        plVar1 = param_3 + 1;
      }
      plVar2 = param_3 + 1;
      if (bVar3) {
        plVar2 = param_2 + 1;
      }
      FUN_001bdb2c(local_58,plVar1[1] - *plVar1 >> 2);
      lVar6 = ((ulong)(plVar1[1] - *plVar1) >> 2) - ((ulong)(plVar2[1] - *plVar2) >> 2);
      lVar5 = lVar6 << 0x20;
      uVar7 = (ulong)(int)lVar6;
      if (lVar5 != 0) {
        memmove(local_58[0],(void *)*plVar1,lVar5 >> 0x1e);
      }
      lVar5 = 0;
      while( true ) {
        if ((ulong)(plVar1[1] - *plVar1 >> 2) <= uVar7) break;
        uVar4 = FUN_001d8448(*param_2,*(undefined4 *)(*plVar2 + lVar5),
                             *(undefined4 *)(*plVar1 + uVar7 * 4));
        lVar5 = lVar5 + 4;
        *(undefined4 *)((long)local_58[0] + uVar7 * 4) = uVar4;
        uVar7 = uVar7 + 1;
      }
      FUN_001d8554(param_1,*param_2,local_58);
      FUN_001ab3e8(local_58);
      FUN_001d8cd4();
      FUN_001d8d10();
      return;
    }
    param_3 = param_2;
  }
  FUN_001d8cd4(param_1,param_3);
  FUN_001d8600();
  return;
}

