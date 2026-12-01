// rea decompile_all
// name: FUN_00243668
// address: 0x243668
// body: available
// range: 0x243668-0x243747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2436fc to 0x1b4a34 FUN_001b4a34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x243744 to 0x1f518c FUN_001f518c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00243668(long param_1,int param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  
  if (param_2 == 3) {
LAB_00243698:
    lVar2 = *(long *)(param_1 + 0x10);
    if (*(int *)(lVar2 + (long)*(int *)(*param_3 + 4) * 0x70) != 1) goto LAB_00243744;
    iVar1 = *(int *)(*param_3 + 8);
LAB_002436e4:
    iVar1 = *(int *)(lVar2 + (long)iVar1 * 0x70);
  }
  else {
    if (param_2 == 0x34) {
LAB_002436c0:
      lVar2 = *(long *)(param_1 + 0x10);
      if (*(int *)(lVar2 + (long)*(int *)(*param_3 + 4) * 0x70) != 1) goto LAB_00243744;
      iVar1 = *(int *)(*param_3 + 0xc);
      goto LAB_002436e4;
    }
    if (param_2 != 0x10) {
      if (param_2 != 0x23) {
        if (param_2 == 0x2c) goto LAB_002436c0;
        if (param_2 != 9) goto LAB_00243744;
      }
      goto LAB_00243698;
    }
    piVar3 = (int *)*param_3;
    if ((*piVar3 != 0x18 && *piVar3 != 0x14) ||
       (*(int *)(*(long *)(param_1 + 0x10) + (long)piVar3[1] * 0x70) != 1)) goto LAB_00243744;
    iVar1 = *(int *)(*(long *)(param_1 + 0x10) + (long)piVar3[3] * 0x70);
  }
  if (iVar1 == 3 || iVar1 == 9) {
    FUN_001b4a34();
    return;
  }
LAB_00243744:
  FUN_001f518c();
  return;
}

