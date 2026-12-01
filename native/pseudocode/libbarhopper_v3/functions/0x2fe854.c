// rea decompile_all
// name: FUN_002fe854
// address: 0x2fe854
// body: available
// range: 0x2fe854-0x2fea63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2fea28 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2fea5c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fea60 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe854(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 *param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 param_10,undefined8 *param_11,undefined4 *param_12,
                 undefined4 *param_13,undefined8 param_14)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *__ptr;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar14 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar5 = (long)__ptr - (long)puVar14 >> 3;
  uVar1 = lVar5 * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar9 = param_1[2] - (long)puVar14 >> 3;
  uVar10 = lVar9 * -0x6276276276276276;
  if (uVar1 <= uVar10) {
    uVar1 = uVar10;
  }
  if (0x13b13b13b13b13a < (ulong)(lVar9 * 0x4ec4ec4ec4ec4ec5)) {
    uVar1 = 0x276276276276276;
  }
  if (uVar1 == 0) {
    lVar9 = 0;
  }
  else {
    if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar9 = FUN_004855e0(uVar1 * 0x68);
  }
  uVar11 = *param_7;
  uVar12 = *param_9;
  uVar13 = *param_11;
  uVar2 = *param_12;
  uVar3 = *param_13;
  puVar6 = (undefined8 *)(lVar9 + lVar5 * 8);
  lVar9 = lVar9 + uVar1 * 0x68;
  puVar6[4] = *param_5;
  puVar6[5] = param_6;
  *puVar6 = &PTR_FUN_004960a8;
  puVar6[1] = param_2;
  puVar6[2] = param_3;
  puVar6[3] = param_4;
  puVar6[0xc] = param_14;
  puVar6[6] = uVar11;
  puVar6[7] = param_8;
  puVar6[8] = uVar12;
  puVar6[9] = param_10;
  puVar6[10] = uVar13;
  *(undefined4 *)(puVar6 + 0xb) = uVar2;
  *(undefined4 *)((long)puVar6 + 0x5c) = uVar3;
  puVar7 = puVar6;
  if (__ptr == puVar14) {
    *param_1 = (long)puVar6;
    param_1[1] = (long)(puVar6 + 0xd);
    param_1[2] = lVar9;
  }
  else {
    do {
      puVar8 = puVar7 + -0xd;
      *puVar8 = &PTR_FUN_004960a8;
      uVar13 = __ptr[-0xb];
      uVar12 = __ptr[-0xc];
      uVar11 = __ptr[-10];
      puVar7[-9] = __ptr[-9];
      puVar7[-10] = uVar11;
      puVar7[-0xb] = uVar13;
      puVar7[-0xc] = uVar12;
      uVar12 = __ptr[-3];
      uVar11 = __ptr[-4];
      puVar4 = __ptr + -1;
      uVar13 = __ptr[-2];
      uVar16 = __ptr[-7];
      uVar15 = __ptr[-8];
      uVar18 = __ptr[-5];
      uVar17 = __ptr[-6];
      __ptr = __ptr + -0xd;
      puVar7[-1] = *puVar4;
      puVar7[-2] = uVar13;
      puVar7[-3] = uVar12;
      puVar7[-4] = uVar11;
      puVar7[-5] = uVar18;
      puVar7[-6] = uVar17;
      puVar7[-7] = uVar16;
      puVar7[-8] = uVar15;
      puVar7 = puVar8;
    } while (puVar14 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar14 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar8;
    param_1[1] = (long)(puVar6 + 0xd);
    param_1[2] = lVar9;
    while (puVar14 != __ptr) {
      puVar14 = puVar14 + -0xd;
      (**(code **)*puVar14)(puVar14);
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

