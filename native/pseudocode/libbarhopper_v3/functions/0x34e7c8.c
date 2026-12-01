// rea decompile_all
// name: FUN_0034e7c8
// address: 0x34e7c8
// body: available
// range: 0x34e7c8-0x34e9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x34e96c to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34e9c8 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x34e9cc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034e7c8(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  
  lVar11 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar7 = param_1[2] - *param_1;
  uVar10 = lVar7 >> 5;
  if (uVar1 <= uVar10) {
    uVar1 = uVar10;
  }
  if (0x1fffffffffffffe < (ulong)(lVar7 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
    plVar4 = (long *)param_2[4];
    lVar7 = lVar11 << 6;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = FUN_004855e0(uVar1 << 6);
    plVar4 = (long *)param_2[4];
    lVar7 = lVar3 + lVar11 * 0x40;
  }
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)(lVar7 + 0x20) = 0;
  }
  else if (param_2 == plVar4) {
    *(long *)(lVar3 + lVar11 * 0x40 + 0x20) = lVar7;
    (**(code **)(*plVar4 + 0x18))(plVar4,lVar7);
  }
  else {
    uVar5 = (**(code **)(*plVar4 + 0x10))();
    *(undefined8 *)(lVar3 + lVar11 * 0x40 + 0x20) = uVar5;
  }
  lVar9 = param_2[6];
  lVar11 = lVar3 + lVar11 * 0x40;
  lVar3 = lVar3 + uVar1 * 0x40;
  *(short *)(lVar11 + 0x38) = (short)param_2[7];
  *(long *)(lVar11 + 0x30) = lVar9;
  plVar4 = (long *)*param_1;
  plVar12 = (long *)param_1[1];
  if (plVar12 == plVar4) {
    *param_1 = lVar7;
    param_1[1] = lVar7 + 0x40;
    param_1[2] = lVar3;
  }
  else {
    lVar11 = 0;
    do {
      lVar9 = *(long *)((long)plVar12 + lVar11 + -0x20);
      if (lVar9 == 0) {
        *(undefined8 *)(lVar7 + lVar11 + -0x20) = 0;
      }
      else if ((long)plVar12 + lVar11 + -0x40 == lVar9) {
        *(long *)(lVar7 + lVar11 + -0x20) = lVar7 + lVar11 + -0x40;
        plVar6 = *(long **)((long)plVar12 + lVar11 + -0x20);
        (**(code **)(*plVar6 + 0x18))(plVar6,lVar7 + lVar11 + -0x40);
      }
      else {
        *(long *)(lVar7 + lVar11 + -0x20) = lVar9;
        *(undefined8 *)((long)plVar12 + lVar11 + -0x20) = 0;
      }
      lVar2 = lVar11 + -8;
      uVar5 = *(undefined8 *)((long)plVar12 + lVar11 + -0x10);
      lVar9 = lVar7 + lVar11;
      lVar11 = lVar11 + -0x40;
      *(undefined2 *)(lVar9 + -8) = *(undefined2 *)((long)plVar12 + lVar2);
      *(undefined8 *)(lVar9 + -0x10) = uVar5;
    } while ((long)plVar4 - (long)plVar12 != lVar11);
    plVar4 = (long *)*param_1;
    plVar12 = (long *)param_1[1];
    *param_1 = lVar7 + lVar11;
    param_1[1] = lVar7 + 0x40;
    param_1[2] = lVar3;
joined_r0x0034e950:
    if (plVar12 != plVar4) {
      plVar6 = (long *)plVar12[-4];
      plVar12 = plVar12 + -8;
      if (plVar12 != plVar6) goto code_r0x0034e994;
      pcVar8 = *(code **)(*plVar6 + 0x20);
      goto LAB_0034e978;
    }
  }
  if (plVar4 == (long *)0x0) {
    return;
  }
  free(plVar4);
  return;
code_r0x0034e994:
  if (plVar6 != (long *)0x0) {
    pcVar8 = *(code **)(*plVar6 + 0x28);
LAB_0034e978:
    (*pcVar8)();
  }
  goto joined_r0x0034e950;
}

