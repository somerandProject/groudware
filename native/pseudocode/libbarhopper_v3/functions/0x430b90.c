// rea decompile_all
// name: FUN_00430b90
// address: 0x430b90
// body: available
// range: 0x430b90-0x430edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00430b90(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  int local_2c;
  long *local_28;
  
  if (*(long *)(param_1 + 0x1d8) == 0) {
    uVar6 = FUN_004855e0(0xf8);
    local_28 = (long *)FUN_004855e0(0x10);
    *local_28 = (long)&PTR_FUN_00496c58;
    local_28[1] = param_1;
    FUN_0043b42c(uVar6,param_1 + 0x28,&local_28,*(undefined1 *)(param_1 + 600),0x40);
    plVar5 = *(long **)(param_1 + 0x1d8);
    *(undefined8 *)(param_1 + 0x1d8) = uVar6;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
    plVar5 = local_28;
    local_28 = (long *)0x0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
    (**(code **)(**(long **)(param_1 + 0x1d8) + 0x10))();
    if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) goto LAB_00430ca0;
  }
  else if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) goto LAB_00430ca0;
  lVar10 = *(long *)(param_1 + 0x1a0) - *(long *)(param_1 + 0x198);
  if (lVar10 != 0) {
    uVar9 = 0;
    do {
      if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x198) + uVar9 * 8) + 0x28) >> 1 & 1) != 0) {
        local_2c = 0;
        uVar6 = FUN_00431690(param_1,*(undefined4 *)(param_1 + 0x158),param_1 + 0x180,&local_2c);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        *(int *)(param_1 + 0x15c) = local_2c + 1;
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(lVar10 >> 3));
  }
LAB_00430ca0:
  local_2c = 0;
  uVar6 = FUN_00431690(param_1,*(undefined4 *)(param_1 + 0x158),param_1 + 0x168,&local_2c);
  iVar3 = local_2c;
  if ((int)uVar6 == 0) {
    iVar1 = local_2c + 1;
    *(int *)(param_1 + 0x158) = iVar1;
    uVar6 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0x18))
                      (*(long **)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x160),local_2c);
    if ((int)uVar6 == 0) {
      if (*(long *)(param_1 + 0x1f0) != 0) {
        iVar2 = *(int *)(param_1 + 0x160);
        lVar10 = (long)iVar2;
        if ((*(long *)(param_1 + 0xe8) != *(long *)(param_1 + 0xf0)) && (iVar2 <= iVar3)) {
          plVar5 = (long *)(param_1 + 0x1e8);
          do {
            piVar11 = *(int **)(*(long *)(param_1 + 0xe8) + lVar10 * 0x90 + 8);
            iVar3 = *piVar11;
            if (0 < iVar3) {
              lVar12 = 0;
              do {
                iVar4 = piVar11[lVar12 + 1];
                if ((iVar4 != -1) &&
                   (*(int *)(*(long *)(param_1 + 0x38) + (long)iVar4 * 0x70 + 0x20) == 6)) {
                  plVar8 = (long *)*plVar5;
                  if (plVar8 == (long *)0x0) goto LAB_00430ea0;
                  plVar7 = plVar5;
                  do {
                    if (iVar4 <= (int)plVar8[4]) {
                      plVar7 = plVar8;
                    }
                    plVar8 = (long *)plVar8[(int)plVar8[4] < iVar4];
                  } while (plVar8 != (long *)0x0);
                  if ((plVar7 == plVar5) || (iVar4 < (int)plVar7[4])) goto LAB_00430ea0;
                  if ((ulong)plVar7[6] <
                      *(ulong *)(*(long *)(param_1 + 0x38) + (long)iVar4 * 0x70 + 0x28))
                  goto LAB_00430dd4;
                }
                lVar12 = lVar12 + 1;
              } while (lVar12 < iVar3);
            }
            lVar10 = lVar10 + 1;
          } while (iVar1 != (int)lVar10);
        }
        if (iVar2 == 0) {
          piVar11 = *(int **)(param_1 + 0x108);
          if (piVar11 != *(int **)(param_1 + 0x110)) {
            plVar5 = (long *)(param_1 + 0x1e8);
            do {
              iVar3 = *piVar11;
              if ((iVar3 != -1) &&
                 (*(int *)(*(long *)(param_1 + 0x38) + (long)iVar3 * 0x70 + 0x20) == 6)) {
                plVar8 = (long *)*plVar5;
                if (plVar8 == (long *)0x0) {
LAB_00430ea0:
                  (**(code **)(param_1 + 0x50))
                            (param_1 + 0x28,"%s:%d %s was not true.",
                             "third_party/tensorflow/lite/core/subgraph.cc",0xb2,
                             "idx_and_alloc != tensor_idx_to_alloc.end()");
                  return 1;
                }
                plVar7 = plVar5;
                do {
                  if (iVar3 <= (int)plVar8[4]) {
                    plVar7 = plVar8;
                  }
                  plVar8 = (long *)plVar8[(int)plVar8[4] < iVar3];
                } while (plVar8 != (long *)0x0);
                if ((plVar7 == plVar5) || (iVar3 < (int)plVar7[4])) goto LAB_00430ea0;
                if ((ulong)plVar7[6] <
                    *(ulong *)(*(long *)(param_1 + 0x38) + (long)iVar3 * 0x70 + 0x28)) {
LAB_00430dd4:
                  (**(code **)(param_1 + 0x50))
                            (param_1 + 0x28,"Custom allocation is too small for tensor idx: %d");
                  return 1;
                }
              }
              piVar11 = piVar11 + 1;
            } while (piVar11 != *(int **)(param_1 + 0x110));
          }
        }
      }
      *(int *)(param_1 + 0x160) = iVar1;
      return 0;
    }
  }
  return uVar6;
}

