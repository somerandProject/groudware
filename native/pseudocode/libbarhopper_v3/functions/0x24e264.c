// rea decompile_all
// name: FUN_0024e264
// address: 0x24e264
// body: available
// range: 0x24e264-0x24e3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24e3b4 to 0x3d83e8 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024e264(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  void *__ptr_00;
  
  iVar3 = *(int *)(param_2 + 4) / 4;
  __ptr = (void *)FUN_00443298(2);
  __ptr_00 = (void *)FUN_00443298(2);
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  iVar4 = iVar1 / 4;
  *(int *)((long)__ptr + 4) = iVar4;
  *(int *)((long)__ptr + 8) = iVar4;
  *(int *)((long)__ptr_00 + 4) = iVar4;
  *(int *)((long)__ptr_00 + 8) = iVar1 / -4 + iVar2;
  FUN_0024e484(__ptr,0);
  FUN_0024e1b0();
  FUN_0024e1b0(__ptr_00,0,iVar3,param_2,param_1,param_4);
  FUN_0024e484(__ptr,iVar3);
  FUN_0024e1b0();
  FUN_0024e1b0(__ptr_00,iVar3,iVar3,param_2,param_1,param_6);
  FUN_0024e484(__ptr,iVar3 << 1);
  FUN_0024e1b0();
  FUN_0024e494();
  FUN_0024e484(__ptr,iVar3 * 3);
  FUN_0024e1b0();
  FUN_0024e494();
  free(__ptr);
  free(__ptr_00);
  return;
}

