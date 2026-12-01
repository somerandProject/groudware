// rea decompile_all
// name: FUN_00435808
// address: 0x435808
// body: available
// range: 0x435808-0x4359eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4359dc to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4359e4 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4359e8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435808(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long *__ptr;
  long lVar10;
  long *plVar11;
  long local_48;
  
  plVar11 = (long *)*param_1;
  __ptr = (long *)param_1[1];
  lVar10 = (long)__ptr - (long)plVar11 >> 6;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00488a90(param_1);
  }
  uVar9 = param_1[2] - (long)plVar11 >> 5;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0x1fffffffffffffe < (ulong)(param_1[2] - (long)plVar11 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = FUN_004855e0(uVar1 << 6);
  }
  uVar7 = *param_3;
  puVar2 = (undefined8 *)(lVar3 + lVar10 * 0x40);
  lVar3 = lVar3 + uVar1 * 0x40;
  *puVar2 = *param_2;
  puVar2[2] = &PTR_FUN_00497210;
  puVar2[3] = uVar7;
  puVar2[6] = puVar2 + 2;
  if (__ptr == plVar11) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 8);
    param_1[2] = lVar3;
  }
  else {
    lVar10 = 0;
    do {
      uVar7 = *(undefined8 *)((long)__ptr + lVar10 + -0x40);
      *(undefined8 *)((long)__ptr + lVar10 + -0x40) = 0;
      *(undefined8 *)((long)puVar2 + lVar10 + -0x40) = uVar7;
      lVar8 = *(long *)((long)__ptr + lVar10 + -0x10);
      if (lVar8 == 0) {
        *(undefined8 *)((long)puVar2 + lVar10 + -0x10) = 0;
      }
      else if ((long)__ptr + lVar10 + -0x30 == lVar8) {
        *(long *)((long)puVar2 + lVar10 + -0x10) = (long)puVar2 + lVar10 + -0x30;
        plVar4 = *(long **)((long)__ptr + lVar10 + -0x10);
        (**(code **)(*plVar4 + 0x18))(plVar4,(long)puVar2 + lVar10 + -0x30);
      }
      else {
        *(long *)((long)puVar2 + lVar10 + -0x10) = lVar8;
        *(undefined8 *)((long)__ptr + lVar10 + -0x10) = 0;
      }
      lVar10 = lVar10 + -0x40;
    } while ((long)plVar11 - (long)__ptr != lVar10);
    __ptr = (long *)*param_1;
    plVar11 = (long *)param_1[1];
    *param_1 = (long)puVar2 + lVar10;
    param_1[1] = (long)(puVar2 + 8);
    param_1[2] = lVar3;
    if (plVar11 != __ptr) {
      do {
        plVar4 = plVar11 + -8;
        lVar10 = *plVar4;
        *plVar4 = 0;
        if (lVar10 != 0) {
          plVar5 = (long *)plVar11[-2];
          local_48 = lVar10;
          if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001bf95c();
          }
          (**(code **)(*plVar5 + 0x30))(plVar5,&local_48);
        }
        plVar5 = (long *)plVar11[-2];
        if (plVar11 + -6 == plVar5) {
          pcVar6 = *(code **)(*plVar5 + 0x20);
LAB_00435958:
          (*pcVar6)();
        }
        else if (plVar5 != (long *)0x0) {
          pcVar6 = *(code **)(*plVar5 + 0x28);
          goto LAB_00435958;
        }
        plVar11 = plVar4;
      } while (__ptr != plVar4);
    }
  }
  if (__ptr != (long *)0x0) {
    free(__ptr);
  }
  return;
}

