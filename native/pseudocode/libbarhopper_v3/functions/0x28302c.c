// rea decompile_all
// name: FUN_0028302c
// address: 0x28302c
// body: available
// range: 0x28302c-0x283207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2831cc to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x283200 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x283204 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028302c(long *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 *param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 *param_10)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar7;
  undefined8 *puVar6;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *__ptr;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar13 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar8 = (long)__ptr - (long)puVar13 >> 3;
  uVar1 = lVar8 * -0x71c71c71c71c71c7 + 1;
  if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar9 = param_1[2] - (long)puVar13 >> 3;
  uVar10 = lVar9 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar10) {
    uVar1 = uVar10;
  }
  if (0x1c71c71c71c71c6 < (ulong)(lVar9 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x38e38e38e38e38e;
  }
  if (uVar1 == 0) {
    lVar9 = 0;
  }
  else {
    if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar9 = FUN_004855e0(uVar1 * 0x48);
  }
  uVar11 = *param_5;
  uVar12 = *param_7;
  uVar2 = *param_9;
  uVar3 = *param_10;
  puVar5 = (undefined8 *)(lVar9 + lVar8 * 8);
  lVar9 = lVar9 + uVar1 * 0x48;
  puVar5[2] = *param_3;
  puVar5[3] = param_4;
  *puVar5 = &PTR_FUN_00495cd8;
  puVar5[1] = param_2;
  puVar5[4] = uVar11;
  puVar5[5] = param_6;
  puVar5[6] = uVar12;
  puVar5[7] = param_8;
  *(undefined4 *)(puVar5 + 8) = uVar2;
  *(undefined4 *)((long)puVar5 + 0x44) = uVar3;
  puVar6 = puVar5;
  if (__ptr == puVar13) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)(puVar5 + 9);
    param_1[2] = lVar9;
  }
  else {
    do {
      puVar7 = puVar6 + -9;
      *puVar7 = &PTR_FUN_00495cd8;
      uVar12 = __ptr[-3];
      uVar11 = __ptr[-4];
      puVar4 = __ptr + -1;
      uVar14 = __ptr[-2];
      uVar16 = __ptr[-7];
      uVar15 = __ptr[-8];
      uVar18 = __ptr[-5];
      uVar17 = __ptr[-6];
      __ptr = __ptr + -9;
      puVar6[-1] = *puVar4;
      puVar6[-2] = uVar14;
      puVar6[-3] = uVar12;
      puVar6[-4] = uVar11;
      puVar6[-5] = uVar18;
      puVar6[-6] = uVar17;
      puVar6[-7] = uVar16;
      puVar6[-8] = uVar15;
      puVar6 = puVar7;
    } while (puVar13 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar13 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar7;
    param_1[1] = (long)(puVar5 + 9);
    param_1[2] = lVar9;
    while (puVar13 != __ptr) {
      puVar13 = puVar13 + -9;
      (**(code **)*puVar13)(puVar13);
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

