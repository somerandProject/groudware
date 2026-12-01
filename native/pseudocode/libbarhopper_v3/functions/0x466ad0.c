// rea decompile_all
// name: FUN_00466ad0
// address: 0x466ad0
// body: available
// range: 0x466ad0-0x466bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x466bbc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00466ad0(long *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined1 local_48 [8];
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar4 = *param_1;
  if (*(long *)((long)param_1 + *(long *)(lVar4 + -0x18) + 0x28) != 0) {
    local_48[0] = 0;
    local_40 = param_1;
    if (*(int *)((long)param_1 + *(long *)(lVar4 + -0x18) + 0x20) == 0) {
      if (*(long *)((long)param_1 + *(long *)(lVar4 + -0x18) + 0x88) != 0) {
                    /* try { // try from 00466b2c to 00466b2f has its CatchHandler @ 00466bc0 */
        FUN_00466ad0();
        lVar4 = *param_1;
      }
      local_48[0] = 1;
                    /* try { // try from 00466b50 to 00466bbb has its CatchHandler @ 00466bc8 */
      iVar3 = (**(code **)(**(long **)((long)param_1 + *(long *)(lVar4 + -0x18) + 0x28) + 0x30))();
      if (iVar3 == -1) {
        lVar4 = *(long *)(*param_1 + -0x18);
        uVar1 = *(uint *)((long)param_1 + lVar4 + 0x20) | 1;
        *(uint *)((long)param_1 + lVar4 + 0x20) = uVar1;
        if ((*(uint *)((long)param_1 + lVar4 + 0x24) & uVar1) != 0) {
          FUN_004680e4("ios_base::clear");
          goto LAB_00466bbc;
        }
      }
    }
    FUN_00467ef4(local_48);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return param_1;
  }
LAB_00466bbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

