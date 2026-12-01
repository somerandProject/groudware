// rea decompile_all
// name: FUN_00434b60
// address: 0x434b60
// body: available
// range: 0x434b60-0x434e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x434e50 to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434b60(long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  code *pcVar4;
  void *pvVar5;
  long *plVar6;
  void *pvVar7;
  long *plVar8;
  long *plVar9;
  long local_38;
  
  lVar3 = *(long *)(param_1 + 0x58);
  if (((lVar3 != 0) && (lVar3 != *(long *)(param_1 + 0x60))) &&
     (*(long **)(lVar3 + 0x10) != (long *)0x0)) {
    (**(code **)(**(long **)(lVar3 + 0x10) + 0x18))();
  }
  FUN_001e3ca8(param_1 + 0x130,*(undefined8 *)(param_1 + 0x138));
  FUN_0043567c(param_1 + 0x118,*(undefined8 *)(param_1 + 0x120));
  pvVar5 = *(void **)(param_1 + 0x100);
  if (pvVar5 != (void *)0x0) {
    pvVar7 = *(void **)(param_1 + 0x108);
    if (pvVar7 == pvVar5) {
      pvVar7 = pvVar5;
    }
    else {
      lVar3 = 0;
      do {
        if ((*(byte *)((long)pvVar7 + lVar3 + -0x20) & 1) != 0) {
          free(*(void **)((long)pvVar7 + lVar3 + -0x10));
        }
        FUN_00435630((long)pvVar7 + lVar3 + -0x38,*(undefined8 *)((long)pvVar7 + lVar3 + -0x30));
        FUN_00435630((long)pvVar7 + lVar3 + -0x50,*(undefined8 *)((long)pvVar7 + lVar3 + -0x48));
        lVar3 = lVar3 + -0x50;
      } while ((long)pvVar5 - (long)pvVar7 != lVar3);
      pvVar7 = *(void **)(param_1 + 0x100);
    }
    *(void **)(param_1 + 0x108) = pvVar5;
    free(pvVar7);
  }
  plVar6 = *(long **)(param_1 + 0xe8);
  if (plVar6 != (long *)0x0) {
    plVar8 = *(long **)(param_1 + 0xf0);
    plVar9 = plVar6;
    if (plVar8 != plVar6) {
      do {
        plVar9 = (long *)plVar8[-2];
        plVar8 = plVar8 + -6;
        if (plVar8 == plVar9) {
          pcVar4 = *(code **)(*plVar9 + 0x20);
LAB_00434c48:
          (*pcVar4)();
        }
        else if (plVar9 != (long *)0x0) {
          pcVar4 = *(code **)(*plVar9 + 0x28);
          goto LAB_00434c48;
        }
      } while (plVar6 != plVar8);
      plVar9 = *(long **)(param_1 + 0xe8);
    }
    *(long **)(param_1 + 0xf0) = plVar6;
    free(plVar9);
  }
  puVar1 = *(void **)(param_1 + 0xd0);
  while (puVar1 != (void *)0x0) {
    plVar6 = (long *)puVar1[3];
    pvVar5 = (void *)*puVar1;
    puVar1[3] = 0;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))();
    }
    free(puVar1);
    puVar1 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  FUN_004355bc(param_1 + 0xa8,*(undefined8 *)(param_1 + 0xb0));
  puVar1 = *(void **)(param_1 + 0x90);
  while (puVar1 != (void *)0x0) {
    plVar6 = (long *)puVar1[3];
    pvVar5 = (void *)*puVar1;
    puVar1[3] = 0;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))();
    }
    free(puVar1);
    puVar1 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  plVar6 = *(long **)(param_1 + 0x68);
  if (plVar6 != (long *)0x0) {
    plVar9 = *(long **)(param_1 + 0x70);
    if (plVar9 == plVar6) {
      plVar9 = plVar6;
    }
    else {
      do {
        plVar9 = plVar9 + -1;
        plVar8 = (long *)*plVar9;
        *plVar9 = 0;
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 8))();
        }
      } while (plVar6 != plVar9);
      plVar9 = *(long **)(param_1 + 0x68);
    }
    *(long **)(param_1 + 0x70) = plVar6;
    free(plVar9);
  }
  pvVar5 = *(void **)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (pvVar5 != (void *)0x0) {
    plVar6 = *(long **)((long)pvVar5 + 0x10);
    *(undefined8 *)((long)pvVar5 + 0x10) = 0;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))();
    }
    free(pvVar5);
  }
  plVar6 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 8))();
  }
  plVar6 = *(long **)(param_1 + 0x10);
  if (plVar6 != (long *)0x0) {
    if (*(long **)(param_1 + 0x18) == plVar6) {
      plVar9 = plVar6;
    }
    else {
      plVar9 = *(long **)(param_1 + 0x18);
      do {
        plVar8 = plVar9 + -8;
        lVar3 = *plVar8;
        *plVar8 = 0;
        if (lVar3 != 0) {
          plVar2 = (long *)plVar9[-2];
          local_38 = lVar3;
          if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001bf95c();
          }
          (**(code **)(*plVar2 + 0x30))(plVar2,&local_38);
        }
        plVar2 = (long *)plVar9[-2];
        if (plVar9 + -6 == plVar2) {
          pcVar4 = *(code **)(*plVar2 + 0x20);
LAB_00434dd0:
          (*pcVar4)();
        }
        else if (plVar2 != (long *)0x0) {
          pcVar4 = *(code **)(*plVar2 + 0x28);
          goto LAB_00434dd0;
        }
        plVar9 = plVar8;
      } while (plVar6 != plVar8);
      plVar9 = *(long **)(param_1 + 0x10);
    }
    *(long **)(param_1 + 0x18) = plVar6;
    free(plVar9);
  }
  return;
}

