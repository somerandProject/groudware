// rea decompile_all
// name: FUN_00239a58
// address: 0x239a58
// body: available
// range: 0x239a58-0x239b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x239b04 to 0x45d7e0 FUN_0045d7e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x239b2c to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00239a58(long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auStack_e0 [176];
  
  FUN_0045c6a4(param_1 + 0x28);
  if (*(char *)(param_1 + 0x78) != '\0') {
    FUN_00450de8(auStack_e0,"intelligence/mobile_acceleration/support_library/watchdog.cc",0x16,
                 "!watch_called_",0xe);
                    /* WARNING: Subroutine does not return */
    FUN_00450e0c(auStack_e0);
  }
  FUN_00239e10(param_1 + 0x30,param_3);
  auVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x10))();
  auVar2 = FUN_00239e9c(param_2);
  auVar1 = FUN_00239e70(auVar1._0_8_,auVar1._8_8_,auVar2._0_8_,auVar2._8_8_);
  *(undefined1 (*) [16])(param_1 + 0x68) = auVar1;
  if (*(char *)(param_1 + 100) == '\0') {
    *(undefined1 *)(param_1 + 100) = 1;
    FUN_00239ea4(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined1 *)(param_1 + 0x78) = 1;
  FUN_0045d7e0(param_1 + 0x28);
  return;
}

