// rea decompile_all
// name: FUN_002fb964
// address: 0x2fb964
// body: available
// range: 0x2fb964-0x2fbbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2fbb70 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2fbba4 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fbba8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fb964(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                 undefined4 *param_9,undefined4 *param_10,undefined8 *param_11,undefined8 *param_12,
                 undefined8 *param_13,undefined8 *param_14,undefined8 *param_15,undefined8 *param_16
                 )

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar13;
  undefined8 *puVar12;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 *__ptr;
  undefined8 uVar23;
  undefined8 *puVar24;
  
  puVar24 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar10 = (long)__ptr - (long)puVar24 >> 3;
  uVar1 = lVar10 * -0x1111111111111111 + 1;
  if (0x222222222222222 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar14 = param_1[2] - (long)puVar24 >> 3;
  uVar15 = lVar14 * -0x2222222222222222;
  if (uVar1 <= uVar15) {
    uVar1 = uVar15;
  }
  if (0x111111111111110 < (ulong)(lVar14 * -0x1111111111111111)) {
    uVar1 = 0x222222222222222;
  }
  if (uVar1 == 0) {
    lVar14 = 0;
  }
  else {
    if (0x222222222222222 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar14 = FUN_004855e0(uVar1 * 0x78);
  }
  uVar16 = *param_2;
  uVar17 = *param_3;
  uVar18 = *param_4;
  uVar19 = *param_5;
  uVar20 = *param_6;
  uVar21 = *param_7;
  uVar22 = *param_8;
  uVar2 = *param_9;
  uVar3 = *param_10;
  uVar5 = *param_11;
  uVar6 = *param_12;
  uVar7 = *param_13;
  uVar8 = *param_14;
  uVar9 = *param_15;
  uVar23 = *param_16;
  puVar11 = (undefined8 *)(lVar14 + lVar10 * 8);
  lVar14 = lVar14 + uVar1 * 0x78;
  *puVar11 = &PTR_FUN_00496080;
  puVar11[1] = uVar16;
  puVar11[2] = uVar17;
  puVar11[3] = uVar18;
  puVar11[4] = uVar19;
  puVar11[5] = uVar20;
  puVar11[6] = uVar21;
  puVar11[7] = uVar22;
  *(undefined4 *)(puVar11 + 8) = uVar2;
  *(undefined4 *)((long)puVar11 + 0x44) = uVar3;
  puVar11[9] = uVar5;
  puVar11[10] = uVar6;
  puVar11[0xb] = uVar7;
  puVar11[0xc] = uVar8;
  puVar11[0xd] = uVar9;
  puVar11[0xe] = uVar23;
  puVar12 = puVar11;
  if (__ptr == puVar24) {
    *param_1 = (long)puVar11;
    param_1[1] = (long)(puVar11 + 0xf);
    param_1[2] = lVar14;
  }
  else {
    do {
      puVar13 = puVar12 + -0xf;
      *puVar13 = &PTR_FUN_00496080;
      uVar7 = __ptr[-0xb];
      uVar6 = __ptr[-0xc];
      uVar5 = __ptr[-10];
      uVar9 = __ptr[-0xd];
      uVar8 = __ptr[-0xe];
      puVar12[-9] = __ptr[-9];
      puVar12[-10] = uVar5;
      puVar12[-0xb] = uVar7;
      puVar12[-0xc] = uVar6;
      puVar12[-0xd] = uVar9;
      puVar12[-0xe] = uVar8;
      uVar6 = __ptr[-3];
      uVar5 = __ptr[-4];
      puVar4 = __ptr + -1;
      uVar7 = __ptr[-2];
      uVar9 = __ptr[-7];
      uVar8 = __ptr[-8];
      uVar17 = __ptr[-5];
      uVar16 = __ptr[-6];
      __ptr = __ptr + -0xf;
      puVar12[-1] = *puVar4;
      puVar12[-2] = uVar7;
      puVar12[-3] = uVar6;
      puVar12[-4] = uVar5;
      puVar12[-5] = uVar17;
      puVar12[-6] = uVar16;
      puVar12[-7] = uVar9;
      puVar12[-8] = uVar8;
      puVar12 = puVar13;
    } while (puVar24 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar24 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar13;
    param_1[1] = (long)(puVar11 + 0xf);
    param_1[2] = lVar14;
    while (puVar24 != __ptr) {
      puVar24 = puVar24 + -0xf;
      (**(code **)*puVar24)(puVar24);
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

