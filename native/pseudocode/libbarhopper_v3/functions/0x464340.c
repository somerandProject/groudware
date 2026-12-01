// rea decompile_all
// name: FUN_00464340
// address: 0x464340
// body: available
// range: 0x464340-0x4643c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4643bc to 0x46449c FUN_0046449c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4643c0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464340(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  undefined1 in_ZR;
  undefined1 uVar1;
  long *plVar2;
  long extraout_x8;
  long unaff_x22;
  
  plVar2 = (long *)FUN_004644e4();
  if (extraout_x8 != 0) {
    uVar1 = param_3 == 1;
    if ((bool)uVar1) {
      FUN_004644a4();
      FUN_004643c4();
      param_4 = FUN_00464480();
      if ((bool)uVar1) goto LAB_004643b4;
      goto LAB_004643c0;
    }
    FUN_00464490();
    for (; in_ZR = param_4 == plVar2[1], param_4 < (ulong)plVar2[1]; param_4 = param_4 + 1) {
      if (*(char *)(unaff_x22 + (ulong)*(byte *)(*plVar2 + param_4)) == '\0') goto LAB_004643a8;
    }
  }
  param_4 = 0xffffffffffffffff;
LAB_004643a8:
  FUN_00464480();
  if ((bool)in_ZR) {
LAB_004643b4:
    FUN_004644d8(param_4);
    FUN_0046449c();
    return;
  }
LAB_004643c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

