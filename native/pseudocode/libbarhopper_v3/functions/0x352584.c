// rea decompile_all
// name: FUN_00352584
// address: 0x352584
// body: available
// range: 0x352584-0x35276f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x352734 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x352768 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35276c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00352584(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined8 param_8,
                 undefined8 *param_9,undefined4 *param_10,undefined4 *param_11)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 *__ptr;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  puVar16 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar11 = (long)__ptr - (long)puVar16 >> 3;
  uVar1 = lVar11 * -0x71c71c71c71c71c7 + 1;
  if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar13 = param_1[2] - (long)puVar16 >> 3;
  uVar14 = lVar13 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar14) {
    uVar1 = uVar14;
  }
  if (0x1c71c71c71c71c6 < (ulong)(lVar13 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x38e38e38e38e38e;
  }
  if (uVar1 == 0) {
    lVar13 = 0;
  }
  else {
    if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar13 = FUN_004855e0(uVar1 * 0x48);
  }
  uVar12 = *param_4;
  uVar2 = *param_5;
  uVar3 = *param_6;
  uVar4 = *param_7;
  uVar15 = *param_9;
  uVar5 = *param_10;
  uVar6 = *param_11;
  puVar8 = (undefined8 *)(lVar13 + lVar11 * 8);
  lVar13 = lVar13 + uVar1 * 0x48;
  puVar8[2] = param_3;
  puVar8[3] = uVar12;
  *puVar8 = &PTR_FUN_004965a8;
  puVar8[1] = param_2;
  *(undefined4 *)(puVar8 + 4) = uVar2;
  *(undefined4 *)((long)puVar8 + 0x24) = uVar3;
  *(undefined4 *)(puVar8 + 5) = uVar4;
  puVar8[6] = param_8;
  puVar8[7] = uVar15;
  *(undefined4 *)(puVar8 + 8) = uVar5;
  *(undefined4 *)((long)puVar8 + 0x44) = uVar6;
  puVar9 = puVar8;
  if (__ptr == puVar16) {
    *param_1 = (long)puVar8;
    param_1[1] = (long)(puVar8 + 9);
    param_1[2] = lVar13;
  }
  else {
    do {
      puVar10 = puVar9 + -9;
      *puVar10 = &PTR_FUN_004965a8;
      uVar15 = __ptr[-3];
      uVar12 = __ptr[-4];
      puVar7 = __ptr + -1;
      uVar17 = __ptr[-2];
      uVar19 = __ptr[-7];
      uVar18 = __ptr[-8];
      uVar21 = __ptr[-5];
      uVar20 = __ptr[-6];
      __ptr = __ptr + -9;
      puVar9[-1] = *puVar7;
      puVar9[-2] = uVar17;
      puVar9[-3] = uVar15;
      puVar9[-4] = uVar12;
      puVar9[-5] = uVar21;
      puVar9[-6] = uVar20;
      puVar9[-7] = uVar19;
      puVar9[-8] = uVar18;
      puVar9 = puVar10;
    } while (puVar16 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar16 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar10;
    param_1[1] = (long)(puVar8 + 9);
    param_1[2] = lVar13;
    while (puVar16 != __ptr) {
      puVar16 = puVar16 + -9;
      (**(code **)*puVar16)(puVar16);
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

