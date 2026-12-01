// rea decompile_all
// name: FUN_001f8018
// address: 0x1f8018
// body: available
// range: 0x1f8018-0x1f80f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f80f0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f8018(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 uStack_28;
  
  if ((*(char *)(*param_1 + 0xb) != '\0') &&
     (lVar2 = param_1[1], *(int *)(param_1 + 1) = (int)lVar2 + -1, 0 < (int)lVar2)) {
    return;
  }
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  plVar4 = (long *)*param_1;
  if (*(char *)((long)plVar4 + 0xb) == '\0') {
    uVar5 = (ulong)(int)param_1[1];
    do {
      plVar4 = *(long **)((long)plVar4 + (uVar5 + 0x20) * 8);
      *param_1 = (long)plVar4;
      uVar5 = (ulong)*(byte *)((long)plVar4 + 10);
    } while (*(char *)((long)plVar4 + 0xb) == '\0');
    *(uint *)(param_1 + 1) = *(byte *)((long)plVar4 + 10) - 1;
  }
  else {
    lVar7 = param_1[1];
    lVar6 = *param_1;
    iVar1 = (int)param_1[1];
    while (iVar1 < 0) {
      if (*(char *)(*plVar4 + 0xb) != '\0') {
        uStack_28 = (undefined4)lVar7;
        *(undefined4 *)(param_1 + 1) = uStack_28;
        *param_1 = lVar6;
        break;
      }
      iVar1 = *(byte *)(plVar4 + 1) - 1;
      *(int *)(param_1 + 1) = iVar1;
      plVar4 = (long *)*plVar4;
      *param_1 = (long)plVar4;
    }
  }
  if (*(long *)(lVar2 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

