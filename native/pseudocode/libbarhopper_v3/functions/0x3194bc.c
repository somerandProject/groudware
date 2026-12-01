// rea decompile_all
// name: FUN_003194bc
// address: 0x3194bc
// body: available
// range: 0x3194bc-0x3196c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003194bc(long param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 *local_40;
  undefined4 *local_38;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar3 = 0;
LAB_003195d4:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/matrix_set_diag.cc",0x22,"NumInputs(node)",
               &DAT_001300c6,iVar3,2);
    return 1;
  }
  iVar3 = *(int *)*param_2;
  if (iVar3 != 2) goto LAB_003195d4;
  if ((int *)param_2[1] == (int *)0x0) {
    iVar3 = 0;
LAB_00319614:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/matrix_set_diag.cc",0x23,"NumOutputs(node)",
               &DAT_00132fdb,iVar3,1);
    return 1;
  }
  iVar3 = *(int *)param_2[1];
  if (iVar3 != 1) goto LAB_00319614;
  iVar3 = FUN_003d9114(param_1,param_2,0,&local_38);
  if (iVar3 != 0) {
    return iVar3;
  }
  puVar11 = *(uint **)(local_38 + 4);
  uVar1 = *puVar11;
  uVar10 = (ulong)uVar1;
  if ((int)uVar1 < 2) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/matrix_set_diag.cc",0x28,"input_dims_size >= 2")
    ;
    return 1;
  }
  iVar3 = FUN_003d9270(param_1,param_2,0,&local_40);
  if (iVar3 != 0) {
    return iVar3;
  }
  lVar4 = FUN_00443298(uVar10);
  if ((uVar1 < 8) ||
     (((uint *)(lVar4 + 4U) < puVar11 + uVar10 + 1 &&
      (puVar11 + 1 < (uint *)(lVar4 + uVar10 * 4 + 4))))) {
    uVar5 = 0;
  }
  else {
    uVar5 = uVar10 & 0xfffffff8;
    puVar7 = puVar11 + 5;
    puVar8 = (undefined8 *)(lVar4 + 0x14);
    uVar9 = uVar5;
    do {
      puVar2 = puVar7 + -2;
      uVar12 = *(undefined8 *)(puVar7 + -4);
      uVar14 = *(undefined8 *)(puVar7 + 2);
      uVar13 = *(undefined8 *)puVar7;
      puVar7 = puVar7 + 8;
      uVar9 = uVar9 - 8;
      puVar8[-1] = *(undefined8 *)puVar2;
      puVar8[-2] = uVar12;
      puVar8[1] = uVar14;
      *puVar8 = uVar13;
      puVar8 = puVar8 + 4;
    } while (uVar9 != 0);
    if (uVar5 == uVar10) goto LAB_003195ac;
  }
  lVar6 = uVar10 - uVar5;
  puVar11 = puVar11 + uVar5 + 1;
  puVar7 = (uint *)(lVar4 + uVar5 * 4 + 4);
  do {
    lVar6 = lVar6 + -1;
    *puVar7 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar7 = puVar7 + 1;
  } while (lVar6 != 0);
LAB_003195ac:
  *local_40 = *local_38;
  iVar3 = (**(code **)(param_1 + 0x20))(param_1,local_40);
  return iVar3;
}

