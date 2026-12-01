// rea decompile_all
// name: FUN_002326b8
// address: 0x2326b8
// body: available
// range: 0x2326b8-0x2327a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x232720 to 0x2327dc FUN_002327dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x232764 to 0x232800 FUN_00232800 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23278c to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2327a4 to 0x2327a8 FUN_002327a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002326b8(double param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  int local_d4;
  undefined1 auStack_d0 [176];
  
  FUN_001c6ccc(param_2 + 2);
  uVar2 = 1;
  if ((long)param_1 < 0) {
    uVar2 = 0xffffffff;
  }
  *param_2 = uVar2;
  if (NAN(param_1)) {
    FUN_002327a8(param_2);
    return;
  }
  if (ABS(param_1) == INFINITY) {
    FUN_002327dc(param_2);
    return;
  }
  dVar3 = frexp(ABS(param_1),&local_d4);
  dVar3 = ldexp(dVar3,0x35);
  iVar1 = thunk_FUN_00234158(param_2 + 2,(long)dVar3);
  if (iVar1 == 0) {
    FUN_00450de8(auStack_d0,"util/math/exactfloat/exactfloat.cc",0x33,"BN_set_u64(bn, v)",0x11);
                    /* WARNING: Subroutine does not return */
    FUN_00450e0c(auStack_d0);
  }
  param_2[1] = local_d4 + -0x35;
  FUN_00232800(param_2);
  return;
}

