// rea decompile_all
// name: FUN_0042f544
// address: 0x42f544
// body: available
// range: 0x42f544-0x42f973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42f96c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42f970 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042f544(long param_1,long param_2,int *param_3,long param_4)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *__dest;
  long *plVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  size_t __n;
  long *plVar14;
  undefined4 *puVar15;
  int *piVar16;
  ulong uVar17;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  int local_8c;
  int *local_88;
  int *local_80;
  undefined8 local_78;
  undefined **local_70;
  long lStack_68;
  
  if (*param_3 == 0) {
    iVar5 = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x28) = 0x33;
    local_70 = &PTR_FUN_00496c58;
    local_88 = (int *)0x0;
    local_80 = (int *)0x0;
    local_78 = 0;
    lStack_68 = param_1;
    FUN_004337ec(&local_70,param_3,&local_88);
    pcVar1 = "unknown";
    if (*(char **)(param_2 + 0x30) != (char *)0x0) {
      pcVar1 = *(char **)(param_2 + 0x30);
    }
    FUN_0043c9f0(0,"Replacing %d node(s) with delegate (%s) node, yielding %zu partitions.",*param_3
                 ,pcVar1,((long)local_80 - (long)local_88 >> 4) * -0x3333333333333333);
    piVar4 = local_80;
    *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x168);
    if (local_88 == local_80) {
      iVar5 = 0;
      piVar2 = local_88;
    }
    else {
      piVar16 = local_88;
      do {
        iVar5 = *piVar16;
        if (iVar5 == 1) {
          iVar5 = FUN_004431c8((ulong)(*(long *)(piVar16 + 4) - *(long *)(piVar16 + 2)) >> 2);
          plVar13 = (long *)(piVar16 + 8);
          iVar6 = FUN_004431c8((ulong)(*(long *)(piVar16 + 10) - *plVar13) >> 2);
          plVar14 = (long *)(piVar16 + 0xe);
          iVar7 = FUN_004431c8((ulong)(*(long *)(piVar16 + 0x10) - *plVar14) >> 2);
          plVar8 = malloc((long)(iVar5 + iVar6 + iVar7 + 0x20));
          *plVar8 = param_4;
          plVar8[1] = (long)(plVar8 + 4);
          pvVar12 = *(void **)(piVar16 + 2);
          uVar10 = *(long *)(piVar16 + 4) - (long)pvVar12;
          *(int *)(plVar8 + 4) = (int)(uVar10 >> 2);
          memcpy((void *)((long)plVar8 + 0x24),pvVar12,
                 (long)(uVar10 * 0x40000000) >> 0x1e & 0xfffffffffffffffc);
          puVar15 = (undefined4 *)((long)(plVar8 + 4) + (long)iVar5);
          plVar8[2] = (long)puVar15;
          pvVar12 = (void *)*plVar13;
          uVar10 = *(long *)(piVar16 + 10) - (long)pvVar12;
          *puVar15 = (int)(uVar10 >> 2);
          memcpy(puVar15 + 1,pvVar12,(long)(uVar10 * 0x40000000) >> 0x1e & 0xfffffffffffffffc);
          puVar15 = (undefined4 *)((long)puVar15 + (long)iVar6);
          plVar8[3] = (long)puVar15;
          pvVar12 = (void *)*plVar14;
          uVar10 = *(long *)(piVar16 + 0x10) - (long)pvVar12;
          *puVar15 = (int)(uVar10 >> 2);
          memcpy(puVar15 + 1,pvVar12,(long)(uVar10 * 0x40000000) >> 0x1e & 0xfffffffffffffffc);
          local_a8 = (void *)0x0;
          local_a0 = (void *)0x0;
          local_98 = 0;
          iVar5 = FUN_0042f974(param_1,plVar13,plVar14,&local_a8,0,0,plVar8,param_2,&local_8c);
          if (local_a8 != (void *)0x0) {
            local_a0 = local_a8;
            free(local_a8);
          }
          piVar2 = local_88;
          if (iVar5 != 0) goto joined_r0x0042f960;
          piVar3 = *(int **)(piVar16 + 0x10);
          for (piVar2 = *(int **)(piVar16 + 0xe); piVar2 != piVar3; piVar2 = piVar2 + 1) {
            plVar8 = (long *)(*(long *)(param_1 + 8) + (long)*piVar2 * 0x70 + 0x40);
            lVar11 = *plVar8;
            if ((lVar11 != 0) && (lVar11 != param_4)) {
              (**(code **)(param_1 + 0x50))
                        (param_1 + 0x28,"%s:%d %s was not true.",
                         "third_party/tensorflow/lite/core/subgraph.cc",0x1cd,
                         "tensor->delegate == nullptr || tensor->delegate == delegate");
              iVar5 = 1;
              piVar2 = local_88;
              goto joined_r0x0042f960;
            }
            *plVar8 = param_4;
          }
          *(long *)(*(long *)(param_1 + 0xe8) + (long)local_8c * 0x90 + 0x40) = param_4;
        }
        else if (iVar5 == 2) {
          puVar9 = *(undefined4 **)(piVar16 + 4);
          for (puVar15 = *(undefined4 **)(piVar16 + 2); puVar15 != puVar9; puVar15 = puVar15 + 1) {
            puVar9 = *(undefined4 **)(param_1 + 0x170);
            if (puVar9 == *(undefined4 **)(param_1 + 0x178)) {
              pvVar12 = *(void **)(param_1 + 0x168);
              __n = (long)puVar9 - (long)pvVar12;
              uVar17 = (long)__n >> 2;
              uVar10 = uVar17 + 1;
              if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00488a90((undefined8 *)(param_1 + 0x168));
              }
              if (uVar10 <= (ulong)((long)__n >> 1)) {
                uVar10 = (long)__n >> 1;
              }
              if (0x1ffffffffffffffe < uVar17) {
                uVar10 = 0x3fffffffffffffff;
              }
              if (uVar10 == 0) {
                __dest = (void *)0x0;
              }
              else {
                if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                __dest = (void *)FUN_004855e0(uVar10 << 2);
              }
              puVar9 = (undefined4 *)((long)__dest + uVar17 * 4);
              *puVar9 = *puVar15;
              if (0 < (long)__n) {
                memcpy(__dest,pvVar12,__n);
              }
              *(void **)(param_1 + 0x168) = __dest;
              *(undefined4 **)(param_1 + 0x170) = puVar9 + 1;
              *(void **)(param_1 + 0x178) = (void *)((long)__dest + uVar10 * 4);
              if (pvVar12 != (void *)0x0) {
                free(pvVar12);
              }
            }
            else {
              *puVar9 = *puVar15;
              *(undefined4 **)(param_1 + 0x170) = puVar9 + 1;
            }
            puVar9 = *(undefined4 **)(piVar16 + 4);
          }
        }
        else if (iVar5 == 0) {
          iVar5 = 1;
          piVar2 = local_88;
          goto joined_r0x0042f960;
        }
        piVar16 = piVar16 + 0x14;
      } while (piVar16 != piVar4);
      iVar5 = 0;
      piVar2 = local_88;
    }
joined_r0x0042f960:
    local_88 = piVar2;
    piVar4 = local_80;
    if (piVar2 != (int *)0x0) {
      while (piVar16 = piVar4, piVar16 != piVar2) {
        pvVar12 = *(void **)(piVar16 + -6);
        if (pvVar12 != (void *)0x0) {
          *(void **)(piVar16 + -4) = pvVar12;
          free(pvVar12);
        }
        pvVar12 = *(void **)(piVar16 + -0xc);
        if (pvVar12 != (void *)0x0) {
          *(void **)(piVar16 + -10) = pvVar12;
          free(pvVar12);
        }
        pvVar12 = *(void **)(piVar16 + -0x12);
        piVar4 = piVar16 + -0x14;
        if (pvVar12 != (void *)0x0) {
          *(void **)(piVar16 + -0x10) = pvVar12;
          free(pvVar12);
        }
      }
      local_80 = piVar2;
      free(local_88);
    }
  }
  return iVar5;
}

