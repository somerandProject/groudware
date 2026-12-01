// rea decompile_all
// name: FUN_0043199c
// address: 0x43199c
// body: available
// range: 0x43199c-0x431bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x431bf0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043199c(long param_1)

{
  void *pvVar1;
  long *plVar2;
  void *__s;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  size_t __n;
  undefined **ppuVar11;
  void *local_58;
  void *local_50;
  void *local_48;
  
  plVar2 = (long *)FUN_004855e0(0x10);
  ppuVar11 = &PTR_FUN_00496c58;
  *plVar2 = (long)&PTR_FUN_00496c58;
  plVar2[1] = param_1;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  lVar5 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
  if (lVar5 == 0) {
    __s = (void *)0x0;
    piVar6 = *(int **)(param_1 + 0x138);
    piVar7 = *(int **)(param_1 + 0x140);
    if (piVar6 == piVar7) goto LAB_00431ad8;
  }
  else {
    lVar5 = lVar5 >> 4;
    if ((ulong)(lVar5 * 0x6db6db6db6db6db7) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_58);
    }
    __n = lVar5 * -0x4924924924924924;
    __s = (void *)FUN_004855e0(__n);
    pvVar1 = (void *)((long)__s + __n);
    local_58 = __s;
    local_48 = pvVar1;
    memset(__s,0,__n);
    piVar6 = *(int **)(param_1 + 0x138);
    piVar7 = *(int **)(param_1 + 0x140);
    local_50 = pvVar1;
    if (piVar6 == piVar7) goto LAB_00431ad8;
  }
  ppuVar11 = &PTR_FUN_00496c58;
  *(int *)((long)__s + (long)*piVar6 * 4) = *(int *)((long)__s + (long)*piVar6 * 4) + 1;
  if ((piVar6 + 1 != piVar7) &&
     (*(int *)((long)__s + (long)piVar6[1] * 4) = *(int *)((long)__s + (long)piVar6[1] * 4) + 1,
     piVar6 + 2 != piVar7)) {
    *(int *)((long)__s + (long)piVar6[2] * 4) = *(int *)((long)__s + (long)piVar6[2] * 4) + 1;
    for (piVar6 = piVar6 + 3; piVar6 != piVar7; piVar6 = piVar6 + 1) {
      *(int *)((long)local_58 + (long)*piVar6 * 4) =
           *(int *)((long)local_58 + (long)*piVar6 * 4) + 1;
    }
    ppuVar11 = (undefined **)*plVar2;
  }
LAB_00431ad8:
  lVar5 = (*(code *)ppuVar11[4])(plVar2);
  if (lVar5 != 0) {
    uVar10 = 0;
    do {
      puVar4 = (undefined8 *)(**(code **)(*plVar2 + 0x30))(plVar2,uVar10);
      piVar6 = (int *)*puVar4;
      iVar8 = *piVar6;
      if (0 < iVar8) {
        lVar5 = 0;
        do {
          if (piVar6[lVar5 + 1] != -1) {
            lVar9 = (long)piVar6[lVar5 + 1] * 4;
            *(int *)((long)local_58 + lVar9) = *(int *)((long)local_58 + lVar9) + 1;
            iVar8 = *piVar6;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < iVar8);
      }
      uVar10 = uVar10 + 1;
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
    } while (uVar10 < uVar3);
  }
  piVar6 = *(int **)(param_1 + 0x108);
  piVar7 = *(int **)(param_1 + 0x110);
  if (piVar6 != piVar7) {
    do {
      if ((*piVar6 != -1) && (*(int *)((long)local_58 + (long)*piVar6 * 4) == 0)) {
        *piVar6 = -1;
        piVar7 = *(int **)(param_1 + 0x110);
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar7);
  }
  if (local_58 != (void *)0x0) {
    free(local_58);
  }
  (**(code **)(*plVar2 + 8))(plVar2);
  return 0;
}

