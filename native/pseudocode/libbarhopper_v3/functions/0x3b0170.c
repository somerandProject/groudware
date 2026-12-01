// rea decompile_all
// name: FUN_003b0170
// address: 0x3b0170
// body: available
// range: 0x3b0170-0x3b034f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b032c to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b0348 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b034c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b0170(undefined8 *param_1,ulong param_2)

{
  void *__ptr;
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *__s;
  undefined8 *__s_00;
  undefined8 *puVar7;
  undefined8 *puVar6;
  undefined8 *puVar8;
  
  __s = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x5555555555555555) < param_2) {
    puVar8 = (undefined8 *)*param_1;
    lVar3 = (long)__s - (long)puVar8 >> 3;
    uVar2 = lVar3 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(param_1);
    }
    lVar1 = param_1[2] - (long)puVar8 >> 3;
    uVar4 = lVar1 * 0x5555555555555556;
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x555555555555554 < (ulong)(lVar1 * -0x5555555555555555)) {
      uVar2 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar2 == 0) {
      lVar1 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar1 = FUN_004855e0(uVar2 * 0x18);
    }
    uVar4 = (param_2 * 0x18 - 0x18) / 0x18;
    __s_00 = (undefined8 *)(lVar1 + lVar3 * 8);
    lVar1 = lVar1 + uVar2 * 0x18;
    memset(__s_00,0,uVar4 * 0x18 + 0x18);
    puVar6 = __s_00;
    if (__s == puVar8) {
      *param_1 = __s_00;
      param_1[1] = __s_00 + uVar4 * 3 + 3;
      param_1[2] = lVar1;
    }
    else {
      do {
        puVar7 = puVar6 + -3;
        *puVar7 = 0;
        puVar6[-2] = 0;
        puVar6[-1] = 0;
        puVar5 = __s + -3;
        *puVar7 = *puVar5;
        puVar6[-2] = __s[-2];
        puVar6[-1] = __s[-1];
        *puVar5 = 0;
        __s[-2] = 0;
        __s[-1] = 0;
        __s = puVar5;
        puVar6 = puVar7;
      } while (puVar8 != puVar5);
      __s = (undefined8 *)*param_1;
      puVar8 = (undefined8 *)param_1[1];
      *param_1 = puVar7;
      param_1[1] = __s_00 + uVar4 * 3 + 3;
      param_1[2] = lVar1;
      if (puVar8 != __s) {
        do {
          puVar6 = puVar8 + -3;
          __ptr = (void *)*puVar6;
          if (__ptr != (void *)0x0) {
            puVar8[-2] = __ptr;
            free(__ptr);
          }
          puVar8 = puVar6;
        } while (__s != puVar6);
      }
    }
    if (__s != (undefined8 *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      uVar2 = (param_2 * 0x18 - 0x18) / 0x18;
      memset(__s,0,uVar2 * 0x18 + 0x18);
      __s = __s + uVar2 * 3 + 3;
    }
    param_1[1] = __s;
  }
  return;
}

