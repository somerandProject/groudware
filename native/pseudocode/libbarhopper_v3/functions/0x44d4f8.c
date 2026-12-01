// rea decompile_all
// name: FUN_0044d4f8
// address: 0x44d4f8
// body: available
// range: 0x44d4f8-0x44d5ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44d5a8 to 0x44da68 FUN_0044da68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x44d5ec to 0x44da78 FUN_0044da78 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044d4f8(void)

{
  char in_NG;
  char in_OV;
  bool bVar1;
  long lVar2;
  int iVar3;
  long extraout_x1;
  int extraout_w8;
  long extraout_x9;
  long extraout_x9_00;
  long unaff_x21;
  ulong unaff_x23;
  undefined1 auVar4 [16];
  undefined1 auStack_100 [192];
  
  FUN_0044daa0();
  if (in_NG == in_OV) goto LAB_0044d5a0;
  FUN_0044da94();
  if (in_NG == in_OV) {
    auVar4 = FUN_0044dad4();
    lVar2 = extraout_x9;
LAB_0044d52c:
    unaff_x21 = *(long *)(lVar2 + -8);
    iVar3 = auVar4._8_4_;
    in_OV = SBORROW4(iVar3,2);
    in_NG = iVar3 + -2 < 0;
    bVar1 = iVar3 == 2;
    if (iVar3 < 2) goto LAB_0044d538;
    auVar4 = FUN_0044da58();
    if (bVar1 || in_NG != in_OV) {
LAB_0044d548:
      auVar4 = FUN_0044dac0();
    }
    else {
      unaff_x23 = 0x7fffffff;
    }
  }
  else {
    if (extraout_w8 != 0) {
      auVar4 = FUN_0044da88();
      lVar2 = extraout_x9_00;
      goto LAB_0044d52c;
    }
    auVar4 = FUN_0044daf8();
    if (in_NG == in_OV) goto LAB_0044d548;
LAB_0044d538:
    unaff_x23 = 2;
  }
  if (unaff_x21 == 0) {
    FUN_0044da70(-(unaff_x23 >> 0x1f & 1) & 0xfffffffc00000000 | (unaff_x23 & 0xffffffff) << 2);
    FUN_0044da48(extraout_x1 - 8U >> 2);
  }
  else {
    auVar4 = FUN_0044d950(auVar4._0_8_,auVar4._8_8_,"nd()");
    if (auVar4._0_8_ != 0) {
      FUN_001a996c(auStack_100,auVar4._0_8_);
      FUN_0044d980();
LAB_0044d5e4:
      FUN_00450de8();
      FUN_0044d9ac();
                    /* WARNING: Subroutine does not return */
      FUN_0044da78();
    }
    lVar2 = FUN_0044d950(0,auVar4._8_8_,"nd()");
    if (lVar2 != 0) {
      FUN_001a996c(auStack_100,lVar2);
      FUN_0044d968();
      goto LAB_0044d5e4;
    }
    FUN_0044d998();
  }
  FUN_0044d9e4();
  if (in_NG == in_OV) {
    FUN_0044daec();
  }
  FUN_0044d9d0();
  FUN_0044d610();
LAB_0044d5a0:
  FUN_0044da28();
  FUN_0044da68();
  return;
}

