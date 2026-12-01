// rea decompile_all
// name: FUN_00467ba8
// address: 0x467ba8
// body: available
// range: 0x467ba8-0x467caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x467cac to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00467ba8(long *param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined1 local_48 [8];
  long *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_48[0] = 0;
  lVar6 = *param_1;
  local_40 = param_1;
  if (*(int *)((long)param_1 + *(long *)(lVar6 + -0x18) + 0x20) == 0) {
    if (*(long *)((long)param_1 + *(long *)(lVar6 + -0x18) + 0x88) != 0) {
                    /* try { // try from 00467bf8 to 00467bfb has its CatchHandler @ 00467cb0 */
      FUN_004668e8();
      lVar6 = *param_1;
    }
    local_48[0] = 1;
    lVar6 = *(long *)(lVar6 + -0x18);
    plVar5 = *(long **)((long)param_1 + lVar6 + 0x28);
    if (plVar5 == (long *)0x0) {
LAB_00467c54:
      uVar2 = *(uint *)((long)param_1 + lVar6 + 0x20) | 1;
      *(uint *)((long)param_1 + lVar6 + 0x20) = uVar2;
      if ((*(uint *)((long)param_1 + lVar6 + 0x24) & uVar2) != 0) {
        FUN_004680e4("ios_base::clear");
        goto LAB_00467cac;
      }
    }
    else {
      puVar1 = (undefined1 *)plVar5[6];
      if (puVar1 == (undefined1 *)plVar5[7]) {
                    /* try { // try from 00467c40 to 00467cab has its CatchHandler @ 00467cb8 */
        iVar4 = (**(code **)(*plVar5 + 0x68))(plVar5,param_2);
        if (iVar4 == -1) {
          lVar6 = *(long *)(*param_1 + -0x18);
          goto LAB_00467c54;
        }
      }
      else {
        plVar5[6] = (long)(puVar1 + 1);
        *puVar1 = param_2;
      }
    }
  }
  FUN_00466d04(local_48);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return param_1;
  }
LAB_00467cac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

