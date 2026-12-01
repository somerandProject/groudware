// rea decompile_all
// name: FUN_00355500
// address: 0x355500
// body: available
// range: 0x355500-0x35566f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00355500(undefined8 param_1,undefined8 *param_2)

{
  int *piVar1;
  long lVar2;
  undefined8 *puVar3;
  int *piVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (((((int *)*param_2 == (int *)0x0) || (*(int *)*param_2 != 2)) ||
      (piVar4 = (int *)FUN_003d90c8(param_1,param_2,1), piVar4 == (int *)0x0)) ||
     ((**(int **)(piVar4 + 4) != 1 || (*piVar4 != 2)))) {
    piVar4 = (int *)param_2[5];
    uVar11 = piVar4[8];
    if (uVar11 == 1) {
      uVar11 = (uint)(*piVar4 != 0);
    }
    lVar5 = FUN_00443298(uVar11);
    if (0 < (int)uVar11) {
      uVar7 = (ulong)uVar11;
      if (uVar11 < 8) {
        uVar8 = 0;
      }
      else if (((int *)(lVar5 + 4U) < piVar4 + uVar7) && (piVar4 < (int *)(uVar7 * 4 + lVar5 + 4)))
      {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar7 & 0xfffffff8;
        lVar9 = 0;
        uVar10 = uVar8;
        do {
          puVar3 = (undefined8 *)((long)piVar4 + lVar9);
          uVar12 = *puVar3;
          uVar14 = puVar3[3];
          uVar13 = puVar3[2];
          lVar2 = lVar5 + lVar9;
          uVar10 = uVar10 - 8;
          lVar9 = lVar9 + 0x20;
          *(undefined8 *)(lVar2 + 0xc) = puVar3[1];
          *(undefined8 *)(lVar2 + 4) = uVar12;
          *(undefined8 *)(lVar2 + 0x1c) = uVar14;
          *(undefined8 *)(lVar2 + 0x14) = uVar13;
        } while (uVar10 != 0);
        if (uVar8 == uVar7) {
          return;
        }
      }
      do {
        lVar9 = uVar8 * 4;
        piVar1 = piVar4 + uVar8;
        uVar8 = uVar8 + 1;
        *(int *)(lVar5 + lVar9 + 4) = *piVar1;
      } while (uVar7 != uVar8);
    }
  }
  else {
    lVar5 = FUN_003d90c8(param_1,param_2,1);
    if (lVar5 != 0) {
      puVar6 = (uint *)FUN_00443298(*(undefined4 *)(*(long *)(lVar5 + 0x10) + 4));
      uVar11 = *puVar6;
      if (0 < (int)uVar11) {
        lVar9 = 0;
        do {
          lVar2 = lVar9 + 4;
          *(undefined4 *)((long)puVar6 + lVar9 + 4) = *(undefined4 *)(*(long *)(lVar5 + 8) + lVar9);
          lVar9 = lVar2;
        } while ((ulong)uVar11 * 4 != lVar2);
      }
    }
  }
  return;
}

