// rea decompile_all
// name: FUN_00232c08
// address: 0x232c08
// body: available
// range: 0x232c08-0x232dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x232c74 to 0x233508 FUN_00233508 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x232d84 to 0x233500 FUN_00233500 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x232dc8 to 0x2334ac FUN_002334ac (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00232c08(undefined8 param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 auStack_110 [176];
  int local_60;
  int local_5c;
  undefined1 auStack_58 [24];
  
  param_3 = param_3 - param_2[1];
  if (param_3 < 1) {
    FUN_00233508(param_1,param_2);
    return;
  }
  if (param_4 == 5) {
    if (0 < *param_2) {
LAB_00232c84:
      FUN_00233510();
LAB_00232d14:
      bVar2 = false;
      goto LAB_00232d18;
    }
LAB_00232c54:
    FUN_00233510();
  }
  else {
    if (param_4 == 4) {
      if (*param_2 < 1) goto LAB_00232c84;
      goto LAB_00232c54;
    }
    FUN_00233510();
    if (param_4 != 3) {
      if (param_4 != 2) {
        if (param_4 == 1) {
          iVar3 = FUN_00236008(param_2 + 2,param_3 + -1);
          bVar2 = iVar3 != 0;
          goto LAB_00232d18;
        }
        piVar1 = param_2 + 2;
        iVar3 = FUN_00236008(piVar1,param_3 + -1);
        if ((iVar3 != 0) &&
           ((iVar3 = FUN_00236008(piVar1,param_3), iVar3 != 0 ||
            (iVar3 = FUN_00236038(piVar1), iVar3 < param_3 + -1)))) {
          bVar2 = true;
          goto LAB_00232d18;
        }
      }
      goto LAB_00232d14;
    }
  }
  iVar3 = FUN_00236038(param_2 + 2);
  bVar2 = iVar3 < param_3;
LAB_00232d18:
  local_5c = param_2[1] + param_3;
  iVar3 = FUN_00235f90(auStack_58,param_2 + 2,param_3);
  if (iVar3 == 0) {
    pcVar5 = "BN_rshift(r.bn_.get(), bn_.get(), shift)";
    uVar4 = 0x13f;
    uVar6 = 0x28;
  }
  else {
    if ((!bVar2) || (iVar3 = FUN_00233b10(auStack_58,1), iVar3 != 0)) {
      local_60 = *param_2;
      uVar4 = FUN_00232800(&local_60);
      FUN_002334b4(uVar4,&local_60);
      FUN_00233ed8(auStack_58);
      FUN_00233500();
      return;
    }
    pcVar5 = "BN_add_word(r.bn_.get(), 1)";
    uVar4 = 0x141;
    uVar6 = 0x1b;
  }
  FUN_00450de8(auStack_110,"util/math/exactfloat/exactfloat.cc",uVar4,pcVar5,uVar6);
                    /* WARNING: Subroutine does not return */
  FUN_002334ac();
}

