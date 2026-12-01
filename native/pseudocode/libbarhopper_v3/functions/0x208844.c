// rea decompile_all
// name: FUN_00208844
// address: 0x208844
// body: available
// range: 0x208844-0x2088f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2088f4 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00208844(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  long local_d8 [22];
  long local_28;
  long local_18;
  
  local_28 = param_1;
  FUN_0020cba8();
  FUN_002090b4();
  local_18 = local_d8[0];
  local_d8[0] = 0;
  FUN_00200c74(param_1 + 0x80,&local_18);
  lVar1 = local_18;
  local_18 = 0;
  if (lVar1 != 0) {
    FUN_001ade78();
  }
  lVar1 = FUN_0020cb8c();
  if (lVar1 != 0) {
    FUN_001ade78();
  }
  if (DAT_0049e568 == '\0') {
    FUN_001f51bc(param_1 + 0x80);
  }
  if (((DAT_004aca80 != '\0') && (*(char *)(param_1 + 0x20) == '\0')) &&
     (uVar2 = FUN_00208990(param_1), (uVar2 & 1) == 0)) {
    auVar3 = FUN_0020cb74();
    FUN_00450de8(auVar3._0_8_,auVar3._8_8_,0x128,param_4,9);
                    /* WARNING: Subroutine does not return */
    FUN_00450e0c(local_d8);
  }
  return;
}

