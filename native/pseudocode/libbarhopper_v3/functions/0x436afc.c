// rea decompile_all
// name: FUN_00436afc
// address: 0x436afc
// body: available
// range: 0x436afc-0x436d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00436afc(long param_1,int *param_2,undefined4 *param_3,long *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined4 uVar10;
  ushort *puVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  ulong uVar15;
  ulong uVar16;
  
  *param_3 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  puVar11 = (ushort *)((long)param_2 - (long)*param_2);
  uVar4 = *puVar11;
  if (uVar4 < 9) {
    return 0;
  }
  if ((ulong)puVar11[4] == 0) {
    return 0;
  }
  puVar1 = (uint *)((long)param_2 + (ulong)puVar11[4]);
  uVar2 = *(uint *)((long)puVar1 + (ulong)*puVar1);
  uVar16 = (ulong)uVar2;
  if (uVar2 == 0) {
    return 0;
  }
  if ((uVar4 < 0xb) || ((ulong)puVar11[5] == 0)) {
    FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                 "Quantization parameters has non-null scale but null zero_point.");
    return 1;
  }
  puVar1 = (uint *)((long)param_2 + (ulong)puVar11[5]);
  uVar3 = *(uint *)((long)puVar1 + (ulong)*puVar1);
  if (uVar2 != uVar3) {
    FUN_0044194c(*(undefined8 *)(param_1 + 0x10),
                 "QuantizationParam has %d zero_point values and %d scale values. Must have same number."
                 ,uVar3,uVar2);
    return 1;
  }
  if ((uVar4 < 0x11) || (uVar15 = (ulong)puVar11[8], uVar15 == 0)) {
    piVar13 = (int *)*param_4;
    piVar14 = (int *)param_4[1];
    if (piVar13 == piVar14) goto LAB_00436c0c;
    uVar15 = 0;
LAB_00436bf4:
    uVar9 = (long)piVar14 - (long)piVar13 >> 2;
    if (uVar15 < uVar9) {
      if (uVar2 == 1) {
LAB_00436c0c:
        *param_3 = 1;
        plVar5 = malloc(0x18);
        lVar6 = FUN_00443320(uVar2);
        *plVar5 = lVar6;
        lVar7 = FUN_00443298(uVar2);
        lVar12 = 0;
        plVar5[1] = lVar7;
        while( true ) {
          uVar15 = (ulong)*(ushort *)((long)param_2 + (8 - (long)*param_2));
          lVar7 = lVar12 * 4;
          *(undefined4 *)(lVar6 + lVar7 + 4) =
               *(undefined4 *)
                ((long)param_2 + lVar7 + uVar15 + *(uint *)((long)param_2 + uVar15) + 4);
          uVar15 = (ulong)*(ushort *)((long)param_2 + (10 - (long)*param_2));
          *(int *)(plVar5[1] + lVar7 + 4) =
               (int)*(undefined8 *)
                     ((long)param_2 + lVar12 * 8 + uVar15 + *(uint *)((long)param_2 + uVar15) + 4);
          if (uVar16 - 1 == lVar12) break;
          lVar6 = *plVar5;
          lVar12 = lVar12 + 1;
        }
        if (*(ushort *)((long)param_2 - (long)*param_2) < 0x11) {
          uVar10 = 0;
        }
        else {
          uVar16 = (ulong)((ushort *)((long)param_2 - (long)*param_2))[8];
          uVar10 = 0;
          if (uVar16 != 0) {
            uVar10 = *(undefined4 *)((long)param_2 + uVar16);
          }
        }
        *(undefined4 *)(plVar5 + 2) = uVar10;
        *(long **)(param_3 + 2) = plVar5;
        return 0;
      }
      if (uVar4 < 0x11) {
        if (uVar16 == (long)*piVar13) goto LAB_00436c0c;
        uVar8 = *(undefined8 *)(param_1 + 0x10);
      }
      else {
        lVar12 = 0;
        if ((ulong)puVar11[8] != 0) {
          lVar12 = (long)*(int *)((long)param_2 + (ulong)puVar11[8]);
        }
        if (uVar16 == (long)piVar13[lVar12]) goto LAB_00436c0c;
        uVar8 = *(undefined8 *)(param_1 + 0x10);
        if (0x10 < uVar4) {
          lVar12 = 0;
          if ((ulong)puVar11[8] != 0) {
            lVar12 = (long)*(int *)((long)param_2 + (ulong)puVar11[8]);
          }
          goto LAB_00436d84;
        }
      }
      lVar12 = 0;
LAB_00436d84:
      FUN_0044194c(uVar8,
                   "num_scales must be 1 for per-layer quantization, or %d for per-axis quantization, but got %d."
                   ,piVar13[lVar12],uVar16);
      return 1;
    }
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    if (0x10 < uVar4) goto LAB_00436d4c;
  }
  else {
    if (-1 < *(int *)((long)param_2 + uVar15)) {
      piVar13 = (int *)*param_4;
      piVar14 = (int *)param_4[1];
      if (piVar13 == piVar14) goto LAB_00436c0c;
      uVar15 = (ulong)*(int *)((long)param_2 + uVar15);
      goto LAB_00436bf4;
    }
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    uVar9 = param_4[1] - *param_4 >> 2;
LAB_00436d4c:
    if ((ulong)puVar11[8] != 0) {
      uVar10 = *(undefined4 *)((long)param_2 + (ulong)puVar11[8]);
      goto LAB_00436d60;
    }
  }
  uVar10 = 0;
LAB_00436d60:
  FUN_0044194c(uVar8,"quantized_dimension must be in range [0, %d). Was %d.",uVar9,uVar10);
  return 1;
}

