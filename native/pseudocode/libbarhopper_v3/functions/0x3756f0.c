// rea decompile_all
// name: FUN_003756f0
// address: 0x3756f0
// body: available
// range: 0x3756f0-0x3758c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x375890 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3758b4 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3758b8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3758c0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003756f0(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  size_t __n;
  void *__dest;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  
  puVar7 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar3 = (long)__ptr - (long)puVar7 >> 3;
  uVar1 = lVar3 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar4 = param_1[2] - (long)puVar7 >> 3;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = FUN_004855e0(uVar1 * 0x18);
  }
  puVar8 = (undefined8 *)(lVar4 + lVar3 * 8);
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  pvVar2 = (void *)*param_2;
  __n = param_2[1] - (long)pvVar2;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(puVar8);
    }
    __dest = (void *)FUN_004855e0(__n);
    lVar3 = lVar4 + lVar3 * 8;
    *(void **)(lVar3 + 8) = __dest;
    *(void **)(lVar3 + 0x10) = (void *)((long)__dest + ((long)__n >> 3) * 8);
    *puVar8 = __dest;
    memcpy(__dest,pvVar2,__n);
    *(size_t *)(lVar3 + 8) = (long)__dest + __n;
  }
  lVar4 = lVar4 + uVar1 * 0x18;
  puVar9 = puVar8;
  if (__ptr == puVar7) {
    *param_1 = puVar8;
    param_1[1] = puVar8 + 3;
    param_1[2] = lVar4;
  }
  else {
    do {
      puVar10 = puVar9 + -3;
      *puVar10 = 0;
      puVar9[-2] = 0;
      puVar9[-1] = 0;
      puVar6 = __ptr + -3;
      *puVar10 = *puVar6;
      puVar9[-2] = __ptr[-2];
      puVar9[-1] = __ptr[-1];
      *puVar6 = 0;
      __ptr[-2] = 0;
      __ptr[-1] = 0;
      __ptr = puVar6;
      puVar9 = puVar10;
    } while (puVar7 != puVar6);
    __ptr = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = puVar10;
    param_1[1] = puVar8 + 3;
    param_1[2] = lVar4;
    if (puVar7 != __ptr) {
      do {
        puVar8 = puVar7 + -3;
        pvVar2 = (void *)*puVar8;
        if (pvVar2 != (void *)0x0) {
          puVar7[-2] = pvVar2;
          free(pvVar2);
        }
        puVar7 = puVar8;
      } while (__ptr != puVar8);
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

