// rea decompile_all
// name: FUN_003afeb4
// address: 0x3afeb4
// body: available
// range: 0x3afeb4-0x3b0077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003afeb4(undefined1 *param_1,int param_2,uint param_3)

{
  void *__ptr;
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  
  *(uint *)(param_1 + 4) = param_3;
  *(int *)(param_1 + 8) = param_2;
  if ((int)param_3 <= param_2 && (0 < param_2 && 0 < (int)param_3)) {
    plVar6 = (long *)(param_1 + 0x10);
    uVar3 = (ulong)param_3;
    puVar2 = *(undefined8 **)(param_1 + 0x18);
    lVar4 = (long)puVar2 - *plVar6 >> 3;
    uVar5 = lVar4 * -0x5555555555555555;
    if (uVar5 < uVar3) {
      FUN_003b0170(plVar6,uVar3 + lVar4 * 0x5555555555555555);
    }
    else if (uVar5 != uVar3) {
      puVar7 = (undefined8 *)(*plVar6 + uVar3 * 0x18);
      if (puVar2 != puVar7) {
        do {
          puVar8 = puVar2 + -3;
          __ptr = (void *)*puVar8;
          if (__ptr != (void *)0x0) {
            puVar2[-2] = __ptr;
            free(__ptr);
          }
          puVar2 = puVar8;
        } while (puVar7 != puVar8);
      }
      *(undefined8 **)(param_1 + 0x18) = puVar7;
    }
    if (0 < *(int *)(param_1 + 4)) {
      uVar3 = (ulong)*(uint *)(param_1 + 8);
      dVar11 = (double)(int)*(uint *)(param_1 + 8);
      lVar4 = 0;
      do {
        uVar3 = (ulong)(int)uVar3;
        plVar1 = (long *)(*plVar6 + lVar4 * 0x18);
        uVar5 = plVar1[1] - *plVar1 >> 3;
        if (uVar5 < uVar3) {
          FUN_002ec8e8(plVar1,uVar3 - uVar5);
        }
        else if (uVar5 != uVar3) {
          plVar1[1] = *plVar1 + uVar3 * 8;
        }
        uVar3 = (ulong)*(uint *)(param_1 + 8);
        if (0 < (int)*(uint *)(param_1 + 8)) {
          lVar9 = 0;
          do {
            dVar10 = cos((3.141592653589793 / dVar11) * (double)(int)lVar4 *
                         ((double)(int)lVar9 + 0.5));
            *(double *)(*(long *)(*(long *)(param_1 + 0x10) + lVar4 * 0x18) + lVar9 * 8) =
                 SQRT(2.0 / dVar11) * dVar10;
            uVar3 = (ulong)*(int *)(param_1 + 8);
            lVar9 = lVar9 + 1;
          } while (lVar9 < (long)uVar3);
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 < *(int *)(param_1 + 4));
    }
    *param_1 = 1;
  }
  return (int)param_3 <= param_2 && (0 < param_2 && 0 < (int)param_3);
}

