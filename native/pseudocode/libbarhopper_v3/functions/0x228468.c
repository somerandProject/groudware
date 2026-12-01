// rea decompile_all
// name: FUN_00228468
// address: 0x228468
// body: available
// range: 0x228468-0x22852b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x228524 to 0x1b4a34 FUN_001b4a34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x228528 to 0x1f518c FUN_001f518c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00228468(int *param_1,int *param_2,int *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  undefined8 uVar8;
  undefined4 extraout_w8;
  undefined4 extraout_w9;
  long lVar9;
  undefined1 auVar10 [16];
  
  iVar4 = *param_2;
  iVar5 = *param_3;
  lVar9 = **(long **)(*param_4 + 0x60);
  iVar1 = *param_1;
  iVar2 = *(int *)(lVar9 + (long)iVar4 * 4);
  iVar3 = *(int *)(lVar9 + (long)iVar5 * 4);
  if (iVar2 < *(int *)(lVar9 + (long)iVar1 * 4)) {
    if (iVar3 < iVar2) {
      *param_1 = iVar5;
      *param_3 = iVar1;
    }
    else {
      *param_1 = iVar4;
      *param_2 = iVar1;
      if (*(int *)(**(long **)(*param_4 + 0x60) + (long)*param_3 * 4) <
          *(int *)(**(long **)(*param_4 + 0x60) + (long)iVar1 * 4)) {
        *param_2 = *param_3;
        *param_3 = iVar1;
        return 2;
      }
    }
  }
  else {
    cVar6 = SBORROW4(iVar3,iVar2);
    cVar7 = iVar3 - iVar2 < 0;
    if (iVar2 <= iVar3) {
      uVar8 = FUN_001f518c();
      return uVar8;
    }
    *param_2 = iVar5;
    *param_3 = iVar4;
    auVar10 = FUN_00228f48((long)*param_2);
    if (cVar7 != cVar6) {
      *auVar10._0_8_ = extraout_w8;
      *auVar10._8_8_ = extraout_w9;
      return 2;
    }
  }
  uVar8 = FUN_001b4a34();
  return uVar8;
}

