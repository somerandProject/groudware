// rea decompile_all
// name: FUN_0021f59c
// address: 0x21f59c
// body: available
// range: 0x21f59c-0x21f6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21f6d0 to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021f59c(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  int *local_68;
  long lStack_60;
  undefined8 local_58;
  long *local_48;
  
  local_58 = 0;
  local_68 = (int *)0x0;
  lStack_60 = 0;
  lVar2 = *param_2;
  for (uVar4 = 0; uVar4 < (ulong)((param_2[1] - lVar2) / 0x18); uVar4 = uVar4 + 1) {
    for (uVar5 = 0; plVar3 = (long *)(lVar2 + uVar4 * 0x18),
        uVar5 < (ulong)(plVar3[1] - *plVar3 >> 3); uVar5 = uVar5 + 1) {
      local_48 = (long *)CONCAT44((int)uVar5,(int)uVar4);
      FUN_001ae3fc(&local_68,&local_48);
      lVar2 = *param_2;
    }
  }
  local_48 = param_2;
  FUN_0022782c(local_68,lStack_60,&local_48);
  FUN_00229254(lStack_60,param_4);
  FUN_001f9174();
  FUN_00229494(lStack_60,param_5);
  FUN_00229494(lStack_60,param_6);
  piVar1 = local_68;
  for (lVar2 = lStack_60 - (long)local_68; lVar2 != 0; lVar2 = lVar2 + -8) {
    FUN_001ae3dc(param_4,*(long *)(*param_2 + (long)*piVar1 * 0x18) + (long)piVar1[1] * 8);
    FUN_001bc3bc(param_5,*(long *)(*param_3 + (long)*piVar1 * 0x18) + (long)piVar1[1] * 4);
    FUN_001bc3bc(param_6,piVar1);
    piVar1 = piVar1 + 2;
  }
  FUN_001ab3e8(&local_68);
  FUN_001c9d5c();
  FUN_001c0d1c();
  return;
}

