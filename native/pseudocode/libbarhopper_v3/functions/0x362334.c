// rea decompile_all
// name: FUN_00362334
// address: 0x362334
// body: available
// range: 0x362334-0x3626cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00362334(long param_1,int *param_2,uint *param_3,int *param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  
  iVar1 = *param_2;
  lVar8 = (long)iVar1;
  if (iVar1 < 1) {
LAB_003623c0:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/scatter_nd.cc",
               0x38,
               "(indices.DimensionsCount() >= 1) && (updates.DimensionsCount() >= 1) && (shape_shape.DimensionsCount() == 1)"
              );
    return true;
  }
  uVar2 = *param_3;
  lVar7 = (long)(int)uVar2;
  if (((int)uVar2 < 1) || (*param_4 != 1)) goto LAB_003623c0;
  uVar11 = lVar8 - 1;
  uVar10 = (ulong)uVar2;
  uVar13 = uVar11 & 0xffffffff;
  if (iVar1 < 2) {
    piVar12 = *(int **)(param_2 + 2);
  }
  else {
    piVar12 = *(int **)(param_2 + 2);
    puVar16 = *(uint **)(param_3 + 2);
    if (iVar1 < 6) {
      if ((int)uVar2 < 6) {
        uVar6 = 0;
        do {
          if (param_2[uVar6 + 2] != param_3[uVar6 + 2]) goto LAB_00362588;
          uVar6 = uVar6 + 1;
        } while (uVar13 != uVar6);
      }
      else {
        uVar6 = 0;
        do {
          if (param_2[uVar6 + 2] != puVar16[uVar6]) goto LAB_00362588;
          uVar6 = uVar6 + 1;
        } while (uVar13 != uVar6);
      }
    }
    else if ((int)uVar2 < 6) {
      uVar6 = 0;
      do {
        if (piVar12[uVar6] != param_3[uVar6 + 2]) goto LAB_00362588;
        uVar6 = uVar6 + 1;
      } while (uVar13 != uVar6);
    }
    else {
      uVar6 = 0;
      do {
        if (piVar12[uVar6] != puVar16[uVar6]) {
LAB_00362588:
          if (iVar1 < 6) {
            piVar12 = param_2 + 2;
          }
          if ((int)uVar2 < 6) {
            puVar16 = param_3 + 2;
          }
          (**(code **)(param_1 + 0x28))
                    (param_1,"%s:%d %s != %s (%d != %d)",
                     "third_party/tensorflow/lite/kernels/scatter_nd.cc",0x3c,"indices.Dims(i)",
                     "updates.Dims(i)",piVar12[uVar6 & 0xffffffff],puVar16[uVar6 & 0xffffffff]);
          return true;
        }
        uVar6 = uVar6 + 1;
      } while (uVar13 != uVar6);
    }
  }
  uVar13 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
  piVar12 = (int *)((long)piVar12 + uVar13);
  if (iVar1 < 6) {
    piVar12 = (int *)((long)param_2 + uVar13 + 8);
  }
  iVar3 = *piVar12;
  lVar14 = (long)iVar3;
  iVar4 = uVar2 - (int)uVar11;
  if (iVar4 != param_4[2] - iVar3) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/scatter_nd.cc",0x41,
               "updates.DimensionsCount() - outer_dims","shape_shape.Dims(0) - ix",iVar4,
               param_4[2] - iVar3);
    return true;
  }
  if ((int)uVar2 < iVar1) {
    return false;
  }
  param_3 = param_3 + 2;
  puVar16 = *(uint **)param_3;
  if ((int)uVar2 < 6) {
    if (param_3[uVar11] != *(uint *)(param_5 + lVar14 * 4)) goto LAB_00362658;
    piVar12 = (int *)(param_5 + lVar14 * 4);
    uVar10 = (ulong)((uVar2 - iVar1) + 1);
    lVar14 = lVar8 << 0x20;
    do {
      lVar15 = lVar14;
      lVar9 = lVar8;
      uVar10 = uVar10 - 1;
      piVar12 = piVar12 + 1;
      if (uVar10 == 0) {
        bVar5 = SBORROW8(lVar9,lVar7);
        lVar9 = lVar9 - lVar7;
        goto LAB_003626bc;
      }
      lVar8 = lVar9 + 1;
      lVar14 = lVar15 + 0x100000000;
    } while (*(int *)((long)param_3 + (lVar15 >> 0x1e)) == *piVar12);
    bVar5 = SBORROW8(lVar9,lVar7);
    lVar9 = lVar9 - lVar7;
  }
  else {
    uVar11 = (ulong)(int)uVar11;
    if (puVar16[uVar11] != *(uint *)(param_5 + lVar14 * 4)) {
LAB_00362658:
      bVar5 = true;
      goto LAB_0036265c;
    }
    piVar12 = (int *)(param_5 + lVar14 * 4);
    uVar11 = (ulong)((uVar2 - iVar1) + 1);
    lVar7 = lVar8 << 0x20;
    do {
      lVar15 = lVar7;
      lVar9 = lVar8;
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 1;
      if (uVar11 == 0) {
        bVar5 = SBORROW8(lVar9,uVar10);
        lVar9 = lVar9 - uVar10;
LAB_003626bc:
        return lVar9 < 0 != bVar5;
      }
      lVar8 = lVar9 + 1;
      lVar7 = lVar15 + 0x100000000;
    } while (*(int *)((long)puVar16 + (lVar15 >> 0x1e)) == *piVar12);
    bVar5 = SBORROW8(lVar9,uVar10);
    lVar9 = lVar9 - uVar10;
  }
  uVar11 = lVar15 >> 0x20;
  bVar5 = lVar9 < 0 != bVar5;
LAB_0036265c:
  if ((int)uVar2 < 6) {
    puVar16 = param_3;
  }
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/scatter_nd.cc"
             ,0x44,"updates.Dims(i + outer_dims)","shape_data[ix + i]",puVar16[uVar11]);
  return bVar5;
}

