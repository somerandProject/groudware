// rea decompile_all
// name: FUN_001f66ac
// address: 0x1f66ac
// body: available
// range: 0x1f66ac-0x1f6793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f6790 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f66ac(long *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined4 uStack_38;
  
  if ((*(char *)(*param_1 + 0xb) != '\0') &&
     (lVar2 = param_1[1], *(int *)(param_1 + 1) = (int)lVar2 + -1, 0 < (int)lVar2)) {
    return;
  }
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  plVar3 = (long *)*param_1;
  if (*(char *)((long)plVar3 + 0xb) == '\0') {
    uVar6 = (ulong)(int)param_1[1];
    do {
      lVar4 = FUN_001f6214();
      lVar4 = *(long *)(lVar4 + uVar6 * 8);
      *param_1 = lVar4;
      uVar6 = (ulong)*(byte *)(lVar4 + 10);
    } while (*(char *)(lVar4 + 0xb) == '\0');
    *(uint *)(param_1 + 1) = *(byte *)(lVar4 + 10) - 1;
  }
  else {
    lVar7 = param_1[1];
    lVar4 = *param_1;
    iVar1 = (int)param_1[1];
    while (iVar1 < 0) {
      if (*(char *)(*plVar3 + 0xb) != '\0') {
        uStack_38 = (undefined4)lVar7;
        *(undefined4 *)(param_1 + 1) = uStack_38;
        *param_1 = lVar4;
        break;
      }
      iVar1 = *(byte *)(plVar3 + 1) - 1;
      *(int *)(param_1 + 1) = iVar1;
      plVar3 = (long *)*plVar3;
      *param_1 = (long)plVar3;
    }
  }
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

