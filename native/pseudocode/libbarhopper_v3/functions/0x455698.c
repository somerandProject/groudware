// rea decompile_all
// name: FUN_00455698
// address: 0x455698
// body: available
// range: 0x455698-0x4557cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4557c8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455698(undefined8 param_1)

{
  long lVar1;
  code *local_158;
  undefined1 auStack_150 [32];
  undefined8 local_130;
  undefined1 auStack_120 [32];
  undefined8 local_100;
  undefined1 auStack_f0 [32];
  undefined8 local_d0;
  undefined1 auStack_c0 [32];
  undefined8 local_a0;
  undefined1 auStack_90 [32];
  undefined8 local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0045c6a4(&DAT_004c1d98);
  if (DAT_004c1da0 == 0) {
    local_130 = 0;
    local_100 = 0;
    local_d0 = 0;
    local_a0 = 0;
    local_70 = 0;
    local_158 = FUN_00455818;
    FUN_004558d0(auStack_150,&local_158);
    local_158 = (code *)&LAB_0045594c;
    FUN_004558d0(auStack_120,&local_158);
    local_158 = (code *)&LAB_0045594c;
    FUN_004558d0(auStack_f0,&local_158);
    local_158 = (code *)&LAB_00455950;
    FUN_00455970(auStack_c0,&local_158);
    local_158 = (code *)&LAB_004559ec;
    FUN_00455a54(auStack_90,&local_158);
    FUN_00455ad0(param_1,auStack_150);
    FUN_004543fc(auStack_150);
  }
  else {
    FUN_004557cc(param_1);
  }
  FUN_0045d7e0(&DAT_004c1d98);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

