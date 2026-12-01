// rea decompile_all
// name: FUN_003709d4
// address: 0x3709d4
// body: available
// range: 0x3709d4-0x370c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003709d4(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  long lVar20;
  
  lVar12 = param_2[1];
  if (lVar12 == 0) {
    piVar19 = (int *)0x0;
    lVar10 = param_2[2];
    if (lVar10 == 0) goto LAB_00370b0c;
LAB_00370a00:
    lVar20 = *(long *)(lVar10 + 8);
    puVar13 = *(uint **)(lVar12 + 0x10);
    uVar7 = *puVar13;
    if (uVar7 != 1) {
LAB_00370b20:
      pcVar11 = *(code **)(param_1 + 0x28);
      pcVar5 = "NumDimensions(op_context->block_shape)";
      pcVar6 = "1";
      uVar4 = 0x41;
      uVar8 = 1;
      goto LAB_00370c0c;
    }
  }
  else {
    piVar19 = *(int **)(lVar12 + 8);
    lVar10 = param_2[2];
    if (lVar10 != 0) goto LAB_00370a00;
LAB_00370b0c:
    lVar20 = 0;
    puVar13 = *(uint **)(lVar12 + 0x10);
    uVar7 = *puVar13;
    if (uVar7 != 1) goto LAB_00370b20;
  }
  uVar7 = puVar13[1];
  piVar18 = *(int **)(*param_2 + 0x10);
  iVar2 = *piVar18;
  uVar8 = iVar2 - 2;
  if (uVar7 == uVar8) {
    puVar13 = *(uint **)(lVar10 + 0x10);
    uVar7 = *puVar13;
    if (uVar7 == 2) {
      uVar7 = puVar13[1];
      if (uVar7 != uVar8) {
        pcVar11 = *(code **)(param_1 + 0x28);
        pcVar5 = "op_context->paddings->dims->data[0]";
        uVar4 = 0x47;
        goto LAB_00370bd0;
      }
      uVar7 = puVar13[2];
      if (uVar7 == 2) {
        lVar12 = FUN_004432c0(piVar18);
        iVar9 = piVar18[1];
        if (2 < iVar2) {
          uVar14 = (ulong)uVar8;
          piVar15 = (int *)(lVar20 + 4);
          piVar16 = piVar18 + 2;
          piVar17 = (int *)(lVar12 + 8);
          do {
            iVar2 = *piVar19;
            if (iVar2 == 0) {
              (**(code **)(param_1 + 0x28))
                        (param_1,"%s:%d %s was not true.",
                         "third_party/tensorflow/lite/kernels/space_to_batch_nd.cc",0x52,
                         "block_shape[dim] != 0");
              return 1;
            }
            iVar1 = piVar15[-1] + *piVar16 + *piVar15;
            iVar3 = 0;
            if (iVar2 != 0) {
              iVar3 = iVar1 / iVar2;
            }
            uVar7 = iVar1 - iVar3 * iVar2;
            if (uVar7 != 0) {
              pcVar11 = *(code **)(param_1 + 0x28);
              pcVar5 = "final_dim_size % block_shape[dim]";
              pcVar6 = "0";
              uVar4 = 0x53;
              uVar8 = 0;
              goto LAB_00370c0c;
            }
            *piVar17 = iVar3;
            piVar15 = piVar15 + 2;
            uVar14 = uVar14 - 1;
            piVar16 = piVar16 + 1;
            iVar9 = *piVar19 * iVar9;
            piVar17 = piVar17 + 1;
            piVar19 = piVar19 + 1;
          } while (uVar14 != 0);
        }
        *(int *)(lVar12 + 4) = iVar9;
        ((int *)(lVar12 + 4))[(long)*piVar18 + -1] = piVar18[*piVar18];
                    /* WARNING: Could not recover jumptable at 0x00370afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)(param_1 + 0x20))(param_1,param_2[3]);
        return uVar4;
      }
      pcVar11 = *(code **)(param_1 + 0x28);
      pcVar5 = "op_context->paddings->dims->data[1]";
      uVar4 = 0x48;
    }
    else {
      pcVar11 = *(code **)(param_1 + 0x28);
      pcVar5 = "NumDimensions(op_context->paddings)";
      uVar4 = 0x45;
    }
    pcVar6 = "2";
    uVar8 = 2;
  }
  else {
    pcVar11 = *(code **)(param_1 + 0x28);
    pcVar5 = "op_context->block_shape->dims->data[0]";
    uVar4 = 0x43;
LAB_00370bd0:
    pcVar6 = "spatial_dims_num";
  }
LAB_00370c0c:
  (*pcVar11)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/space_to_batch_nd.cc",uVar4,pcVar5,pcVar6,uVar7,
             uVar8);
  return 1;
}

