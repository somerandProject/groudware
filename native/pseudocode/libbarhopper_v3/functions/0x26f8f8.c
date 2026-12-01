// rea decompile_all
// name: FUN_0026f8f8
// address: 0x26f8f8
// body: available
// range: 0x26f8f8-0x26fac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26fa9c to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26fac0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26fac4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026f8f8(long *param_1,uint *param_2)

{
  ulong uVar1;
  uint *puVar2;
  uint *__src;
  undefined8 *__src_00;
  uint uVar3;
  long lVar4;
  uint *__dest;
  void *__dest_00;
  undefined8 *puVar5;
  ulong uVar6;
  int *__ptr;
  int *piVar8;
  int *piVar7;
  long lVar9;
  
  piVar7 = (int *)*param_1;
  __ptr = (int *)param_1[1];
  lVar9 = (long)__ptr - (long)piVar7 >> 5;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  uVar6 = param_1[2] - (long)piVar7 >> 4;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)piVar7 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = FUN_004855e0(uVar1 << 5);
  }
  uVar3 = *param_2;
  puVar2 = (uint *)(lVar4 + lVar9 * 0x20);
  *puVar2 = uVar3;
  if ((int)uVar3 < 6) {
    __dest = puVar2 + 2;
  }
  else {
    __dest = (uint *)thunk_FUN_004855e0((ulong)uVar3 << 2);
    *(uint **)(puVar2 + 2) = __dest;
  }
  __src = *(uint **)(param_2 + 2);
  if ((int)uVar3 < 6) {
    __src = param_2 + 2;
  }
  lVar4 = lVar4 + uVar1 * 0x20;
  memcpy(__dest,__src,(long)(int)uVar3 << 2);
  if (__ptr == piVar7) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 8);
    param_1[2] = lVar4;
  }
  else {
    lVar9 = 0;
    do {
      uVar3 = *(uint *)((long)__ptr + lVar9 + -0x20);
      *(uint *)((long)puVar2 + lVar9 + -0x20) = uVar3;
      if ((int)uVar3 < 6) {
        __dest_00 = (void *)((long)puVar2 + lVar9 + -0x18);
      }
      else {
        __dest_00 = (void *)thunk_FUN_004855e0((ulong)uVar3 << 2);
        *(void **)((long)puVar2 + lVar9 + -0x18) = __dest_00;
      }
      puVar5 = (undefined8 *)((long)__ptr + lVar9 + -0x18);
      __src_00 = (void *)*puVar5;
      if (*(int *)((long)__ptr + lVar9 + -0x20) < 6) {
        __src_00 = puVar5;
      }
      memcpy(__dest_00,__src_00,(long)(int)uVar3 << 2);
      lVar9 = lVar9 + -0x20;
    } while ((long)piVar7 - (long)__ptr != lVar9);
    __ptr = (int *)*param_1;
    piVar7 = (int *)param_1[1];
    *param_1 = (long)puVar2 + lVar9;
    param_1[1] = (long)(puVar2 + 8);
    param_1[2] = lVar4;
    if (piVar7 != __ptr) {
      do {
        piVar8 = piVar7 + -8;
        if ((5 < *piVar8) && (*(void **)(piVar7 + -6) != (void *)0x0)) {
          free(*(void **)(piVar7 + -6));
        }
        piVar7 = piVar8;
      } while (__ptr != piVar8);
    }
  }
  if (__ptr == (int *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

