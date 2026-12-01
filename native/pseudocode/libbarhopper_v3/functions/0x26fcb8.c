// rea decompile_all
// name: FUN_0026fcb8
// address: 0x26fcb8
// body: available
// range: 0x26fcb8-0x26fe13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26fde4 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26fe0c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26fe10 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026fcb8(long *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar5;
  undefined8 *puVar4;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar9 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar6 = (long)__ptr - (long)puVar9 >> 3;
  uVar1 = lVar6 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar7 = param_1[2] - (long)puVar9 >> 3;
  uVar8 = lVar7 * -0x6666666666666666;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x333333333333332 < (ulong)(lVar7 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar7 = FUN_004855e0(uVar1 * 0x28);
  }
  puVar3 = (undefined8 *)(lVar7 + lVar6 * 8);
  *puVar3 = &PTR_FUN_00495a08;
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  uVar12 = *(undefined8 *)(param_2 + 0x10);
  uVar11 = *(undefined8 *)(param_2 + 8);
  lVar7 = lVar7 + uVar1 * 0x28;
  puVar3[4] = *(undefined8 *)(param_2 + 0x20);
  puVar3[3] = uVar10;
  puVar3[2] = uVar12;
  puVar3[1] = uVar11;
  puVar4 = puVar3;
  if (__ptr == puVar9) {
    *param_1 = (long)puVar3;
    param_1[1] = (long)(puVar3 + 5);
    param_1[2] = lVar7;
  }
  else {
    do {
      puVar5 = puVar4 + -5;
      *puVar5 = &PTR_FUN_00495a08;
      uVar12 = __ptr[-3];
      uVar11 = __ptr[-4];
      puVar2 = __ptr + -1;
      uVar10 = __ptr[-2];
      __ptr = __ptr + -5;
      puVar4[-1] = *puVar2;
      puVar4[-2] = uVar10;
      puVar4[-3] = uVar12;
      puVar4[-4] = uVar11;
      puVar4 = puVar5;
    } while (puVar9 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar9 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar5;
    param_1[1] = (long)(puVar3 + 5);
    param_1[2] = lVar7;
    while (puVar9 != __ptr) {
      puVar9 = puVar9 + -5;
      (**(code **)*puVar9)(puVar9);
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

