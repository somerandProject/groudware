// rea decompile_all
// name: FUN_004307b4
// address: 0x4307b4
// body: available
// range: 0x4307b4-0x430b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004307b4(long param_1)

{
  long *plVar1;
  undefined8 *__ptr;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar17;
  undefined8 *puVar16;
  
  plVar15 = *(long **)(param_1 + 0x200);
  if (plVar15 == (long *)0x0) {
    uVar6 = 0;
    cVar5 = *(char *)(param_1 + 0x100);
  }
  else {
    uVar6 = (**(code **)(*plVar15 + 0x10))(plVar15,"AllocateTensors",1,0,0);
    cVar5 = *(char *)(param_1 + 0x100);
  }
  if (cVar5 == '\0') {
    FUN_00430740(param_1,"AllocateTensors() called on inconsistent model.");
    iVar7 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1b0) != '\0') {
      __ptr = *(undefined8 **)(param_1 + 0x198);
      puVar3 = *(undefined8 **)(param_1 + 0x1a0);
      *(undefined1 *)(param_1 + 0x1b0) = 0;
      *(undefined8 *)(param_1 + 0x198) = 0;
      *(undefined8 *)(param_1 + 0x1a0) = 0;
      *(undefined8 *)(param_1 + 0x1a8) = 0;
      if (__ptr != puVar3) {
        puVar16 = __ptr;
        do {
          puVar17 = puVar16 + 1;
          iVar7 = FUN_00432b90(param_1,*puVar16);
          if (iVar7 != 0) goto joined_r0x004309a0;
          puVar16 = puVar17;
        } while (puVar3 != puVar17);
      }
      iVar7 = 0;
joined_r0x004309a0:
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      if (iVar7 != 0) goto LAB_00430b60;
    }
    if (*(int *)(param_1 + 0x20) == 0) {
LAB_004308a0:
      *(undefined4 *)(param_1 + 0x160) = 0;
      *(undefined8 *)(param_1 + 0x158) = 0;
      if (((*(long **)(param_1 + 0x1d8) != (long *)0x0) &&
          (iVar7 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x20))(), iVar7 != 0)) ||
         (iVar7 = FUN_00430b90(param_1), iVar7 != 0)) goto LAB_00430b60;
      lVar2 = *(long *)(param_1 + 8);
      lVar10 = *(long *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x20) = 1;
      for (; lVar2 != lVar10; lVar2 = lVar2 + 0x70) {
        if ((*(char *)(lVar2 + 0x4d) != '\0') && (iVar7 = *(int *)(lVar2 + 0x20), iVar7 != 6)) {
          if (iVar7 != 3) {
            (**(code **)(param_1 + 0x50))
                      (param_1 + 0x28,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/core/subgraph.cc",0x315,"tensor.allocation_type"
                       ,"kTfLiteCustom",iVar7,6);
            break;
          }
          if (*(long *)(lVar2 + 8) == 0) {
            (**(code **)(param_1 + 0x50))
                      (param_1 + 0x28,"%s:%d %s was not true.",
                       "third_party/tensorflow/lite/core/subgraph.cc",0x310,
                       "tensor.data.raw != nullptr");
            break;
          }
          FUN_00441760(lVar2);
        }
      }
      FUN_00430edc(param_1);
    }
    else {
      piVar9 = *(int **)(param_1 + 0x108);
      if (piVar9 != *(int **)(param_1 + 0x110)) {
        do {
          iVar7 = *piVar9;
          if ((iVar7 != -1) &&
             (*(int *)(*(long *)(param_1 + 0x38) + (long)iVar7 * 0x70 + 0x20) == 4)) {
            *(int *)(param_1 + 0x214) = iVar7;
            goto LAB_004308a0;
          }
          piVar9 = piVar9 + 1;
        } while (*(int **)(param_1 + 0x110) != piVar9);
      }
      if ((*(long **)(param_1 + 0x1d8) != (long *)0x0) &&
         (uVar8 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x40))(), (uVar8 & 1) == 0)) {
        (**(code **)(**(long **)(param_1 + 0x1d8) + 0x38))();
      }
      if (*(long *)(param_1 + 0x1f0) != 0) {
        plVar1 = (long *)(param_1 + 0x1e8);
        if (*(long **)(param_1 + 0x1e0) != plVar1) {
          lVar10 = *(long *)(param_1 + 0x38);
          lVar2 = param_1 + 0x28;
          plVar11 = *(long **)(param_1 + 0x1e0);
          do {
            uVar4 = *(uint *)(plVar11 + 4);
            iVar7 = *(int *)(lVar10 + (ulong)uVar4 * 0x70 + 0x20);
            if (iVar7 != 6) {
              (**(code **)(param_1 + 0x50))
                        (lVar2,"%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/core/subgraph.cc",0x2e5,
                         "tensor_at_index->allocation_type","kTfLiteCustom",iVar7,6);
              iVar7 = 1;
              break;
            }
            if (*(int *)(lVar10 + (long)(int)uVar4 * 0x70 + 0x20) == 6) {
              plVar12 = (long *)*plVar1;
              if (plVar12 != (long *)0x0) {
                plVar13 = plVar1;
                do {
                  if ((int)uVar4 <= (int)plVar12[4]) {
                    plVar13 = plVar12;
                  }
                  plVar12 = (long *)plVar12[(int)plVar12[4] < (int)uVar4];
                } while (plVar12 != (long *)0x0);
                if ((plVar13 != plVar1) && ((int)plVar13[4] <= (int)uVar4)) {
                  if (*(ulong *)(lVar10 + (long)(int)uVar4 * 0x70 + 0x28) <= (ulong)plVar13[6])
                  goto LAB_00430a30;
                  (**(code **)(param_1 + 0x50))
                            (lVar2,"Custom allocation is too small for tensor idx: %d");
                  iVar7 = 1;
                  break;
                }
              }
              (**(code **)(param_1 + 0x50))
                        (lVar2,"%s:%d %s was not true.",
                         "third_party/tensorflow/lite/core/subgraph.cc",0xb2,
                         "idx_and_alloc != tensor_idx_to_alloc.end()");
              iVar7 = 1;
              break;
            }
LAB_00430a30:
            plVar12 = (long *)plVar11[1];
            if ((long *)plVar11[1] == (long *)0x0) {
              plVar12 = plVar11 + 2;
              plVar13 = (long *)*plVar12;
              if ((long *)*plVar13 != plVar11) {
                do {
                  lVar14 = *plVar12;
                  plVar12 = (long *)(lVar14 + 0x10);
                  plVar13 = (long *)*plVar12;
                } while (*plVar13 != lVar14);
              }
            }
            else {
              do {
                plVar13 = plVar12;
                plVar12 = (long *)*plVar13;
              } while ((long *)*plVar13 != (long *)0x0);
            }
            iVar7 = 0;
            plVar11 = plVar13;
          } while (plVar13 != plVar1);
          goto LAB_00430b60;
        }
      }
    }
    iVar7 = 0;
  }
LAB_00430b60:
  if (plVar15 != (long *)0x0) {
    (**(code **)(*plVar15 + 0x20))(plVar15,uVar6);
  }
  return iVar7;
}

