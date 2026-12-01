// rea decompile_all
// name: FUN_002ff38c
// address: 0x2ff38c
// body: available
// range: 0x2ff38c-0x2ff55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2ff524 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ff558 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ff55c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ff38c(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined8 *param_8,
                 undefined4 *param_9,undefined4 *param_10,undefined8 *param_11)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar13;
  undefined8 *puVar12;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 *__ptr;
  undefined8 *puVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  puVar17 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar18 = (long)__ptr - (long)puVar17 >> 6;
  uVar2 = lVar18 + 1;
  if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  uVar15 = param_1[2] - (long)puVar17 >> 5;
  if (uVar2 <= uVar15) {
    uVar2 = uVar15;
  }
  if (0x1fffffffffffffe < (ulong)(param_1[2] - (long)puVar17 >> 6)) {
    uVar2 = 0x3ffffffffffffff;
  }
  if (uVar2 == 0) {
    lVar10 = 0;
  }
  else {
    if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar10 = FUN_004855e0(uVar2 << 6);
  }
  puVar3 = (undefined8 *)(lVar10 + lVar18 * 0x40);
  lVar10 = lVar10 + uVar2 * 0x40;
  uVar14 = *param_2;
  uVar4 = *param_4;
  uVar5 = *param_5;
  uVar6 = *param_6;
  uVar7 = *param_7;
  uVar16 = *param_8;
  uVar8 = *param_9;
  uVar9 = *param_10;
  uVar11 = *param_11;
  puVar3[2] = *param_3;
  *(undefined4 *)(puVar3 + 3) = uVar4;
  *(undefined4 *)((long)puVar3 + 0x1c) = uVar5;
  *puVar3 = &PTR_FUN_004960d0;
  puVar3[1] = uVar14;
  *(undefined4 *)(puVar3 + 4) = uVar6;
  *(undefined4 *)((long)puVar3 + 0x24) = uVar7;
  puVar3[5] = uVar16;
  *(undefined4 *)(puVar3 + 6) = uVar8;
  *(undefined4 *)((long)puVar3 + 0x34) = uVar9;
  puVar3[7] = uVar11;
  puVar12 = puVar3;
  if (__ptr == puVar17) {
    *param_1 = (long)puVar3;
    param_1[1] = (long)(puVar3 + 8);
    param_1[2] = lVar10;
  }
  else {
    do {
      puVar13 = puVar12 + -8;
      *puVar13 = &PTR_FUN_004960d0;
      uVar14 = __ptr[-6];
      uVar11 = __ptr[-7];
      uVar19 = __ptr[-4];
      uVar16 = __ptr[-5];
      puVar1 = __ptr + -1;
      uVar21 = __ptr[-2];
      uVar20 = __ptr[-3];
      __ptr = __ptr + -8;
      puVar12[-1] = *puVar1;
      puVar12[-2] = uVar21;
      puVar12[-3] = uVar20;
      puVar12[-4] = uVar19;
      puVar12[-5] = uVar16;
      puVar12[-6] = uVar14;
      puVar12[-7] = uVar11;
      puVar12 = puVar13;
    } while (puVar17 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar17 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar13;
    param_1[1] = (long)(puVar3 + 8);
    param_1[2] = lVar10;
    while (puVar17 != __ptr) {
      puVar17 = puVar17 + -8;
      (**(code **)*puVar17)(puVar17);
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

