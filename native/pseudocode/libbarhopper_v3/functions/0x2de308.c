// rea decompile_all
// name: FUN_002de308
// address: 0x2de308
// body: available
// range: 0x2de308-0x2de51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2de4e4 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2de518 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2de51c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002de308(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 *param_6,undefined8 param_7,undefined8 *param_8,
                 undefined8 param_9,undefined8 *param_10,undefined8 param_11,undefined4 *param_12,
                 undefined4 *param_13,undefined4 *param_14)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar9;
  undefined8 *puVar8;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *__ptr;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  puVar16 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar6 = (long)__ptr - (long)puVar16 >> 3;
  uVar1 = lVar6 * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar10 = param_1[2] - (long)puVar16 >> 3;
  uVar11 = lVar10 * -0x6276276276276276;
  if (uVar1 <= uVar11) {
    uVar1 = uVar11;
  }
  if (0x13b13b13b13b13a < (ulong)(lVar10 * 0x4ec4ec4ec4ec4ec5)) {
    uVar1 = 0x276276276276276;
  }
  if (uVar1 == 0) {
    lVar10 = 0;
  }
  else {
    if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar10 = FUN_004855e0(uVar1 * 0x68);
  }
  uVar12 = *param_4;
  uVar13 = *param_6;
  uVar14 = *param_8;
  uVar15 = *param_10;
  uVar2 = *param_12;
  uVar3 = *param_13;
  uVar4 = *param_14;
  puVar7 = (undefined8 *)(lVar10 + lVar6 * 8);
  lVar10 = lVar10 + uVar1 * 0x68;
  puVar7[2] = param_3;
  puVar7[3] = uVar12;
  *puVar7 = &PTR_FUN_00495dc8;
  puVar7[1] = param_2;
  puVar7[9] = uVar15;
  puVar7[10] = param_11;
  puVar7[4] = param_5;
  puVar7[5] = uVar13;
  puVar7[6] = param_7;
  puVar7[7] = uVar14;
  puVar7[8] = param_9;
  *(undefined4 *)(puVar7 + 0xb) = uVar2;
  *(undefined4 *)((long)puVar7 + 0x5c) = uVar3;
  *(undefined4 *)(puVar7 + 0xc) = uVar4;
  puVar8 = puVar7;
  if (__ptr == puVar16) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)(puVar7 + 0xd);
    param_1[2] = lVar10;
  }
  else {
    do {
      puVar9 = puVar8 + -0xd;
      *puVar9 = &PTR_FUN_00495dc8;
      uVar14 = __ptr[-0xb];
      uVar13 = __ptr[-0xc];
      uVar12 = __ptr[-10];
      puVar8[-9] = __ptr[-9];
      puVar8[-10] = uVar12;
      puVar8[-0xb] = uVar14;
      puVar8[-0xc] = uVar13;
      uVar13 = __ptr[-7];
      uVar12 = __ptr[-8];
      uVar15 = __ptr[-5];
      uVar14 = __ptr[-6];
      puVar5 = (undefined8 *)((long)__ptr + -0xc);
      uVar17 = *(undefined8 *)((long)__ptr + -0x14);
      uVar19 = __ptr[-3];
      uVar18 = __ptr[-4];
      __ptr = __ptr + -0xd;
      *(undefined8 *)((long)puVar8 + -0xc) = *puVar5;
      *(undefined8 *)((long)puVar8 + -0x14) = uVar17;
      puVar8[-3] = uVar19;
      puVar8[-4] = uVar18;
      puVar8[-5] = uVar15;
      puVar8[-6] = uVar14;
      puVar8[-7] = uVar13;
      puVar8[-8] = uVar12;
      puVar8 = puVar9;
    } while (puVar16 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar16 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar9;
    param_1[1] = (long)(puVar7 + 0xd);
    param_1[2] = lVar10;
    while (puVar16 != __ptr) {
      puVar16 = puVar16 + -0xd;
      (**(code **)*puVar16)(puVar16);
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

