// rea decompile_all
// name: FUN_00434394
// address: 0x434394
// body: available
// range: 0x434394-0x4345cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x434560 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4345c8 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4345cc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434394(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  void *__ptr;
  undefined4 uVar2;
  void *pvVar3;
  void *pvVar4;
  void *__ptr_00;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  lVar8 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar8 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar6 = param_1[2] - *param_1 >> 4;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x199999999999998 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar6 = FUN_004855e0(uVar1 * 0x50);
  }
  uVar2 = *param_2;
  puVar5 = (undefined4 *)(lVar6 + lVar8 * 0x10);
  *(undefined8 *)(puVar5 + 4) = 0;
  *(undefined8 *)(puVar5 + 6) = 0;
  *puVar5 = uVar2;
  uVar10 = *(undefined8 *)(param_2 + 2);
  lVar6 = lVar6 + uVar1 * 0x50;
  *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(puVar5 + 2) = uVar10;
  *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(puVar5 + 10) = 0;
  *(undefined8 *)(puVar5 + 0xc) = 0;
  uVar10 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar5 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(puVar5 + 8) = uVar10;
  *(undefined8 *)(puVar5 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(puVar5 + 0x10) = 0;
  *(undefined8 *)(puVar5 + 0x12) = 0;
  uVar10 = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(puVar5 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar5 + 0xe) = uVar10;
  *(undefined8 *)(puVar5 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  __ptr = (void *)*param_1;
  pvVar4 = (void *)param_1[1];
  if (pvVar4 == __ptr) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)(puVar5 + 0x14);
    param_1[2] = lVar6;
  }
  else {
    lVar8 = 0;
    do {
      uVar2 = *(undefined4 *)((long)pvVar4 + lVar8 + -0x50);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x40) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x38) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x48) = 0;
      *(undefined4 *)((long)puVar5 + lVar8 + -0x50) = uVar2;
      lVar9 = lVar8 + -0x50;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x48) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x48);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x40) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x40);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x38) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x38);
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x48) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x40) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x38) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x30) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x28) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x30) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x30);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x28) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x28);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x20) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x20);
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x30) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x28) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -8) = 0;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x18) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x10) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x10);
      *(undefined8 *)((long)puVar5 + lVar8 + -8) = *(undefined8 *)((long)pvVar4 + lVar8 + -8);
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -8) = 0;
      lVar8 = lVar9;
    } while ((long)__ptr - (long)pvVar4 != lVar9);
    __ptr = (void *)*param_1;
    pvVar4 = (void *)param_1[1];
    *param_1 = (long)puVar5 + lVar9;
    param_1[1] = (long)(puVar5 + 0x14);
    param_1[2] = lVar6;
    while (pvVar3 = pvVar4, pvVar3 != __ptr) {
      pvVar4 = *(void **)((long)pvVar3 + -0x18);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = pvVar4;
        free(pvVar4);
      }
      pvVar4 = *(void **)((long)pvVar3 + -0x30);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x28) = pvVar4;
        free(pvVar4);
      }
      __ptr_00 = *(void **)((long)pvVar3 + -0x48);
      pvVar4 = (void *)((long)pvVar3 + -0x50);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x40) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

