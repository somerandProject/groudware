// rea decompile_all
// name: FUN_0021678c
// address: 0x21678c
// body: available
// range: 0x21678c-0x216a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21680c to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0021678c(long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  byte unaff_w21;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double unaff_d8;
  undefined1 auStack_c0 [112];
  
  lVar7 = *param_1;
  if (3 < *(byte *)(lVar7 + 0x20)) {
    FUN_00450de0(auStack_c0,"util/geometry/s2boolean_operation.cc",0x935);
    FUN_0021c39c();
                    /* WARNING: Subroutine does not return */
    FUN_00450e0c(auStack_c0);
  }
  uVar1 = *(undefined8 *)(lVar7 + 0x28);
  uVar2 = *(undefined8 *)(lVar7 + 0x30);
  switch(*(byte *)(lVar7 + 0x20)) {
  case 0:
    FUN_0021c310();
    bVar5 = FUN_0021c410();
    if ((bVar5 | unaff_w21) == 0x3f) {
      FUN_0021c408();
      dVar9 = (double)FUN_0021c36c();
      dVar8 = dVar9;
      if (dVar9 <= unaff_d8) {
        dVar8 = unaff_d8;
      }
      dVar9 = (double)NEON_fminnm(unaff_d8 + dVar9,0x402921fb54442d18);
      bVar3 = 12.566370614359172 - dVar9 < dVar8;
    }
    else {
      bVar3 = false;
    }
    return bVar3;
  case 1:
    FUN_0021c310();
    bVar5 = FUN_0021c410();
    if ((bVar5 & unaff_w21) == 0x3f) {
      FUN_0021c408();
      dVar9 = (double)FUN_0021c36c();
      dVar8 = dVar9;
      if (unaff_d8 <= dVar9) {
        dVar8 = unaff_d8;
      }
      dVar9 = unaff_d8 + dVar9 + -12.566370614359172;
      if (dVar9 <= 0.0) {
        dVar9 = 0.0;
      }
      bVar3 = 12.566370614359172 - dVar8 < dVar9;
    }
    else {
      bVar3 = false;
    }
    return bVar3;
  case 3:
    bVar5 = FUN_002166f4(uVar1);
    bVar6 = FUN_002166f4(uVar2);
    if ((bVar6 | bVar5) == 0x3f) {
      dVar8 = (double)FUN_0022f600(uVar1);
      dVar9 = (double)FUN_0022f600(uVar2);
      dVar10 = (double)FUN_0021c510(param_1 + 1);
      dVar11 = ABS(12.566370614359172 - (dVar8 + dVar9)) + -12.566370614359172 + 12.566370614359172;
      bVar3 = 0.0 < ABS(dVar8 - dVar9) - dVar11;
      if (ABS(ABS(dVar8 - dVar9) - dVar11) <= dVar10 * 6.283185307179586 + 8.881784197001252e-15) {
        bVar3 = (bVar6 & bVar5) != 0x3f;
      }
    }
    else {
      bVar3 = false;
    }
    return bVar3;
  }
  cVar4 = FUN_0021c310();
  if (cVar4 == '?') {
    FUN_0021c408();
    dVar8 = (double)FUN_0021c36c();
    dVar9 = unaff_d8 - dVar8;
    if (dVar9 <= 0.0) {
      dVar9 = 0.0;
    }
    dVar10 = 12.566370614359172 - dVar8;
    if (unaff_d8 <= 12.566370614359172 - dVar8) {
      dVar10 = unaff_d8;
    }
    bVar3 = 12.566370614359172 - dVar10 < dVar9;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

