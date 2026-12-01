// rea decompile_all
// name: FUN_00432b90
// address: 0x432b90
// body: available
// range: 0x432b90-0x43317b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x433174 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x433178 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00432b90(long param_1,long param_2)

{
  long lVar1;
  undefined8 *__ptr;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  void *__dest;
  char *pcVar7;
  int iVar8;
  code *pcVar9;
  long *plVar10;
  void *__src;
  size_t __n;
  int *piVar11;
  undefined8 *puVar13;
  undefined8 *puVar12;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  
  plVar10 = *(long **)(param_1 + 0x200);
  if (plVar10 == (long *)0x0) {
    uVar5 = 0;
    if (param_2 == 0) goto LAB_00432c5c;
LAB_00432be8:
    if (*(char *)(param_1 + 0x1b0) != '\0') {
      __ptr = *(undefined8 **)(param_1 + 0x198);
      puVar3 = *(undefined8 **)(param_1 + 0x1a0);
      *(undefined1 *)(param_1 + 0x1b0) = 0;
      *(undefined8 *)(param_1 + 0x198) = 0;
      *(undefined8 *)(param_1 + 0x1a0) = 0;
      *(undefined8 *)(param_1 + 0x1a8) = 0;
      if (__ptr != puVar3) {
        puVar12 = __ptr;
        do {
          puVar13 = puVar12 + 1;
          iVar6 = FUN_00432b90(param_1,*puVar12);
          if (iVar6 != 0) goto joined_r0x00432e3c;
          puVar12 = puVar13;
        } while (puVar3 != puVar13);
      }
      iVar6 = 0;
joined_r0x00432e3c:
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      if (iVar6 != 0) goto LAB_00432c70;
    }
    uVar15 = *(ulong *)(param_2 + 0x28);
    piVar11 = (int *)(param_1 + 0x20);
    iVar8 = *piVar11;
    if (iVar8 == 2) {
      *piVar11 = 0;
LAB_00432d18:
      if (*(long *)(param_1 + 0x198) == *(long *)(param_1 + 0x1a0)) {
        FUN_001b1558(param_1 + 0x180,*(undefined8 *)(param_1 + 0x168),
                     *(undefined8 *)(param_1 + 0x170));
      }
      lVar1 = param_1 + 0x28;
      *(code **)(param_1 + 0x60) = FUN_0043243c;
      *(undefined1 **)(param_1 + 0x68) = &LAB_0042f514;
      *(code **)(param_1 + 0x30) = FUN_0042feec;
      *(undefined1 **)(param_1 + 0xc0) = &LAB_004303d8;
      iVar6 = (**(code **)(param_2 + 8))(lVar1,param_2);
      lVar16 = *(long *)(param_1 + 0x1c0);
      lVar4 = *(long *)(param_1 + 0x1c8);
      *(undefined1 **)(param_1 + 0x60) = &LAB_004333ec;
      *(undefined1 **)(param_1 + 0x68) = &LAB_0043340c;
      *(undefined1 **)(param_1 + 0x30) = &LAB_0043342c;
      *(undefined1 **)(param_1 + 0xc0) = &LAB_0043344c;
      if (lVar16 != lVar4) {
        do {
          free(*(void **)(lVar16 + 8));
          free(*(void **)(lVar16 + 0x10));
          free(*(void **)(lVar16 + 0x18));
          lVar16 = lVar16 + 0x20;
        } while (lVar4 != lVar16);
        lVar16 = *(long *)(param_1 + 0x1c0);
      }
      *(long *)(param_1 + 0x1c8) = lVar16;
      if (iVar6 == 0) {
        if ((uVar15 & 1) == 0) {
          *(undefined4 *)(param_1 + 0x20) = 0;
          if (*(long **)(param_1 + 0x1d8) != (long *)0x0) {
            *piVar11 = 0;
            iVar6 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x10))();
            if (iVar6 != 0) goto LAB_00432ddc;
          }
          iVar6 = FUN_004307b4(param_1);
          if (iVar6 == 0) {
            iVar6 = *piVar11;
            if (iVar6 == 1) {
LAB_00432e80:
              *piVar11 = 2;
              goto LAB_00432f3c;
            }
LAB_00433058:
            (**(code **)(param_1 + 0x50))
                      (lVar1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/core/subgraph.cc",0x675,"state_",
                       "kStateInvokable",iVar6,1);
          }
          goto LAB_00432ddc;
        }
        if (iVar8 != 2) {
          if (iVar8 == 1) {
            if (*(long **)(param_1 + 0x1d8) != (long *)0x0) {
              *piVar11 = 0;
              iVar6 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x10))();
              if (iVar6 != 0) goto LAB_00432ddc;
            }
            iVar6 = FUN_004307b4(param_1);
            if (iVar6 != 0) goto LAB_00432ddc;
            iVar6 = *piVar11;
            if (iVar6 != 1) goto LAB_00433058;
          }
LAB_00432f3c:
          plVar2 = *(long **)(param_1 + 0x1a0);
          if (plVar2 == *(long **)(param_1 + 0x1a8)) {
            __src = *(void **)(param_1 + 0x198);
            __n = (long)plVar2 - (long)__src;
            uVar14 = (long)__n >> 3;
            uVar15 = uVar14 + 1;
            if (uVar15 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00488a90();
            }
            if (uVar15 <= (ulong)((long)__n >> 2)) {
              uVar15 = (long)__n >> 2;
            }
            if (0xffffffffffffffe < uVar14) {
              uVar15 = 0x1fffffffffffffff;
            }
            if (uVar15 == 0) {
              __dest = (void *)0x0;
            }
            else {
              if (uVar15 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              __dest = (void *)FUN_004855e0(uVar15 << 3);
            }
            plVar2 = (long *)((long)__dest + uVar14 * 8);
            *plVar2 = param_2;
            if (0 < (long)__n) {
              memcpy(__dest,__src,__n);
            }
            *(void **)(param_1 + 0x198) = __dest;
            *(long **)(param_1 + 0x1a0) = plVar2 + 1;
            *(void **)(param_1 + 0x1a8) = (void *)((long)__dest + uVar15 * 8);
            if (__src != (void *)0x0) {
              free(__src);
            }
            iVar6 = 0;
          }
          else {
            *plVar2 = param_2;
            iVar6 = 0;
            *(long **)(param_1 + 0x1a0) = plVar2 + 1;
          }
          goto LAB_00432c70;
        }
        iVar6 = FUN_00431690(param_1,0,param_1 + 0x168,auStack_68);
        if (iVar6 != 0) {
LAB_00432eac:
          FUN_0043116c(param_1);
          *(undefined1 *)(param_1 + 0x1b0) = 0;
          *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_1 + 0x198);
          if (*(long **)(param_1 + 0x1d8) != (long *)0x0) {
            *piVar11 = 0;
            iVar6 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x10))();
            if (iVar6 != 0) goto LAB_00432c70;
          }
          iVar6 = FUN_004307b4(param_1);
          if (iVar6 != 0) goto LAB_00432c70;
          iVar8 = *piVar11;
          goto joined_r0x00432ef8;
        }
        if (*(char *)(param_1 + 0x210) == '\0') {
          if (*(long **)(param_1 + 0x1d8) != (long *)0x0) {
            *piVar11 = 0;
            iVar6 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x10))();
            if (iVar6 != 0) goto LAB_00432eac;
          }
          iVar6 = FUN_004307b4(param_1);
          if (iVar6 == 0) {
            if (*piVar11 == 1) goto LAB_00432e80;
            (**(code **)(param_1 + 0x50))
                      (lVar1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/core/subgraph.cc",0x675,"state_",
                       "kStateInvokable",*piVar11,1);
          }
          goto LAB_00432eac;
        }
        FUN_0043116c(param_1);
        *(undefined1 *)(param_1 + 0x1b0) = 0;
        *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_1 + 0x198);
        if (*(long **)(param_1 + 0x1d8) != (long *)0x0) {
          *piVar11 = 0;
          iVar6 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x10))();
          if (iVar6 != 0) goto LAB_00432c70;
        }
        iVar6 = FUN_004307b4(param_1);
        if (iVar6 != 0) goto LAB_00432c70;
        iVar8 = *piVar11;
        if (iVar8 == 1) {
          FUN_00430740(param_1,
                       "Cannot allow dynamic tensors due to previous delegation, resetting to original execution plan."
                      );
          iVar6 = 3;
          goto LAB_00432c70;
        }
      }
      else {
LAB_00432ddc:
        FUN_0043116c(param_1);
        *(undefined1 *)(param_1 + 0x1b0) = 0;
        *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_1 + 0x198);
        if (*(long **)(param_1 + 0x1d8) != (long *)0x0) {
          *piVar11 = 0;
          iVar6 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x10))();
          if (iVar6 != 0) goto LAB_00432c70;
        }
        iVar6 = FUN_004307b4(param_1);
        if (iVar6 != 0) goto LAB_00432c70;
        iVar8 = *piVar11;
joined_r0x00432ef8:
        if (iVar8 == 1) {
          pcVar7 = "Restored original execution plan after delegate application failure.";
          goto LAB_00432c64;
        }
      }
      pcVar9 = *(code **)(param_1 + 0x50);
    }
    else {
      if ((uVar15 & 1) != 0) goto LAB_00432d18;
      iVar6 = FUN_00431690(param_1,0,param_1 + 0x168,auStack_64);
      if (iVar6 != 0) goto LAB_00432c70;
      if (*(char *)(param_1 + 0x210) == '\0') goto LAB_00432d18;
      if (*(long **)(param_1 + 0x1d8) != (long *)0x0) {
        *piVar11 = 0;
        iVar6 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x10))();
        if (iVar6 != 0) goto LAB_00432c70;
      }
      iVar6 = FUN_004307b4(param_1);
      if (iVar6 != 0) goto LAB_00432c70;
      iVar8 = *piVar11;
      if (iVar8 == 1) {
        iVar6 = 3;
        goto LAB_00432c70;
      }
      pcVar9 = *(code **)(param_1 + 0x50);
    }
    iVar6 = 1;
    (*pcVar9)(param_1 + 0x28,"%s:%d %s != %s (%d != %d)",
              "third_party/tensorflow/lite/core/subgraph.cc",0x675,"state_","kStateInvokable",iVar8,
              1);
  }
  else {
    uVar5 = (**(code **)(*plVar10 + 0x10))(plVar10,"ModifyGraphWithDelegate",1,0,0);
    if (param_2 != 0) goto LAB_00432be8;
LAB_00432c5c:
    pcVar7 = "Null delegate.";
LAB_00432c64:
    FUN_00430740(param_1,pcVar7);
    iVar6 = 2;
  }
LAB_00432c70:
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 0x20))(plVar10,uVar5);
  }
  return iVar6;
}

