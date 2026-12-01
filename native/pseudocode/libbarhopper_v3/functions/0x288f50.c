// rea decompile_all
// name: FUN_00288f50
// address: 0x288f50
// body: available
// range: 0x288f50-0x28926f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00288f50(long param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  int *piVar15;
  long lVar16;
  long lVar17;
  
  lVar9 = param_2[1];
  if (lVar9 == 0) {
    lVar16 = 0;
    lVar7 = param_2[2];
    if (lVar7 == 0) goto LAB_00289080;
LAB_00288f7c:
    lVar17 = *(long *)(lVar7 + 8);
    puVar10 = *(uint **)(lVar9 + 0x10);
    uVar5 = *puVar10;
    if (uVar5 != 1) {
LAB_00289094:
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar3 = "NumDimensions(op_context->block_shape)";
      pcVar4 = "1";
      uVar2 = 0x40;
      uVar6 = 1;
      goto LAB_00289128;
    }
  }
  else {
    lVar16 = *(long *)(lVar9 + 8);
    lVar7 = param_2[2];
    if (lVar7 != 0) goto LAB_00288f7c;
LAB_00289080:
    lVar17 = 0;
    puVar10 = *(uint **)(lVar9 + 0x10);
    uVar5 = *puVar10;
    if (uVar5 != 1) goto LAB_00289094;
  }
  uVar5 = puVar10[1];
  piVar15 = *(int **)(*param_2 + 0x10);
  iVar12 = *piVar15;
  uVar6 = iVar12 - 2;
  if (uVar5 == uVar6) {
    puVar10 = *(uint **)(lVar7 + 0x10);
    uVar5 = *puVar10;
    if (uVar5 == 2) {
      uVar5 = puVar10[1];
      if (uVar5 != uVar6) {
        pcVar8 = *(code **)(param_1 + 0x28);
        pcVar3 = "op_context->crops->dims->data[0]";
        uVar2 = 0x46;
        goto LAB_002890ec;
      }
      uVar5 = puVar10[2];
      if (uVar5 == 2) {
        if (iVar12 < 3) {
          lVar9 = FUN_004432c0(piVar15);
          iVar13 = piVar15[1];
        }
        else {
          lVar9 = 0;
          do {
            if (*(int *)(lVar17 + lVar9 * 4) < 0) {
              pcVar8 = *(code **)(param_1 + 0x28);
              pcVar3 = "crops[i] >= 0";
              uVar2 = 0x4a;
              goto LAB_0028920c;
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 < (int)(uVar6 * 2));
          lVar9 = FUN_004432c0(piVar15);
          iVar13 = piVar15[1];
          if (2 < iVar12) {
            uVar14 = 0;
            piVar11 = (int *)(lVar17 + 4);
            iVar12 = iVar13;
            do {
              iVar1 = *(int *)(lVar16 + uVar14 * 4);
              if (iVar1 == 0) {
                pcVar8 = *(code **)(param_1 + 0x28);
                pcVar3 = "block_shape[dim] != 0";
                uVar2 = 0x51;
LAB_0028920c:
                (*pcVar8)(param_1,"%s:%d %s was not true.",
                          "third_party/tensorflow/lite/kernels/batch_to_space_nd.cc",uVar2,pcVar3);
                return 1;
              }
              iVar13 = 0;
              if (iVar1 != 0) {
                iVar13 = iVar12 / iVar1;
              }
              uVar5 = iVar12 - iVar13 * iVar1;
              if (uVar5 != 0) {
                pcVar8 = *(code **)(param_1 + 0x28);
                pcVar3 = "output_batch_size % block_shape[dim]";
                pcVar4 = "0";
                uVar2 = 0x52;
                uVar6 = 0;
                goto LAB_00289128;
              }
              lVar17 = uVar14 * 4;
              lVar7 = uVar14 + 2;
              uVar14 = uVar14 + 1;
              *(int *)(lVar9 + lVar17 + 8) = (piVar15[lVar7] * iVar1 - piVar11[-1]) - *piVar11;
              piVar11 = piVar11 + 2;
              iVar12 = iVar13;
            } while (uVar6 != uVar14);
          }
        }
        *(int *)(lVar9 + 4) = iVar13;
        ((int *)(lVar9 + 4))[(long)*piVar15 + -1] = piVar15[*piVar15];
                    /* WARNING: Could not recover jumptable at 0x002891e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(param_1 + 0x20))(param_1,param_2[3]);
        return uVar2;
      }
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar3 = "op_context->crops->dims->data[1]";
      uVar2 = 0x47;
    }
    else {
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar3 = "NumDimensions(op_context->crops)";
      uVar2 = 0x44;
    }
    pcVar4 = "2";
    uVar6 = 2;
  }
  else {
    pcVar8 = *(code **)(param_1 + 0x28);
    pcVar3 = "op_context->block_shape->dims->data[0]";
    uVar2 = 0x42;
LAB_002890ec:
    pcVar4 = "spatial_dims_num";
  }
LAB_00289128:
  (*pcVar8)(param_1,"%s:%d %s != %s (%d != %d)",
            "third_party/tensorflow/lite/kernels/batch_to_space_nd.cc",uVar2,pcVar3,pcVar4,uVar5,
            uVar6);
  return 1;
}

