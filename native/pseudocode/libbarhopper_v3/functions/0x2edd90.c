// rea decompile_all
// name: FUN_002edd90
// address: 0x2edd90
// body: available
// range: 0x2edd90-0x2edf4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2edf24 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2edf48 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2edf4c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002edd90(long *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar5 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar5 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  lVar3 = param_1[2] - *param_1 >> 3;
  uVar4 = lVar3 * -0x2492492492492492;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x249249249249248 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = FUN_004855e0(uVar1 * 0x38);
  }
  puVar2 = (undefined8 *)(lVar3 + lVar5 * 8);
  lVar3 = lVar3 + uVar1 * 0x38;
  *puVar2 = &PTR_FUN_00495e18;
  uVar6 = *(undefined8 *)(param_2 + 0x18);
  uVar10 = *(undefined8 *)(param_2 + 0x10);
  uVar9 = *(undefined8 *)(param_2 + 8);
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[3] = uVar6;
  puVar2[2] = uVar10;
  puVar2[1] = uVar9;
  uVar6 = *(undefined8 *)(param_2 + 0x20);
  puVar2[5] = *(undefined8 *)(param_2 + 0x28);
  puVar2[4] = uVar6;
  puVar2[6] = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  __ptr = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 7);
    param_1[2] = lVar3;
  }
  else {
    lVar5 = 0;
    do {
      *(undefined ***)((long)puVar2 + lVar5 + -0x38) = &PTR_FUN_00495e18;
      uVar10 = *(undefined8 *)((long)puVar8 + lVar5 + -0x28);
      uVar9 = *(undefined8 *)((long)puVar8 + lVar5 + -0x30);
      uVar6 = *(undefined8 *)((long)puVar8 + lVar5 + -0x20);
      *(undefined8 *)((long)puVar2 + lVar5 + -0x10) = 0;
      *(undefined8 *)((long)puVar2 + lVar5 + -8) = 0;
      lVar7 = lVar5 + -0x38;
      *(undefined8 *)((long)puVar2 + lVar5 + -0x28) = uVar10;
      *(undefined8 *)((long)puVar2 + lVar5 + -0x30) = uVar9;
      *(undefined8 *)((long)puVar2 + lVar5 + -0x20) = uVar6;
      *(undefined8 *)((long)puVar2 + lVar5 + -0x18) = 0;
      *(undefined8 *)((long)puVar2 + lVar5 + -0x18) = *(undefined8 *)((long)puVar8 + lVar5 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar5 + -0x10) = *(undefined8 *)((long)puVar8 + lVar5 + -0x10);
      *(undefined8 *)((long)puVar2 + lVar5 + -8) = *(undefined8 *)((long)puVar8 + lVar5 + -8);
      *(undefined8 *)((long)puVar8 + lVar5 + -0x18) = 0;
      *(undefined8 *)((long)puVar8 + lVar5 + -0x10) = 0;
      *(undefined8 *)((long)puVar8 + lVar5 + -8) = 0;
      lVar5 = lVar7;
    } while ((long)__ptr - (long)puVar8 != lVar7);
    __ptr = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar2 + lVar7;
    param_1[1] = (long)(puVar2 + 7);
    param_1[2] = lVar3;
    while (puVar8 != __ptr) {
      puVar8 = puVar8 + -7;
      (**(code **)*puVar8)(puVar8);
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

