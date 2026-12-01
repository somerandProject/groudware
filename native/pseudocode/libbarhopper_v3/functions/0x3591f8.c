// rea decompile_all
// name: FUN_003591f8
// address: 0x3591f8
// body: available
// range: 0x3591f8-0x3594d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003591f8(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 *local_40;
  int *local_38;
  undefined4 *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar1 = 0;
LAB_00359344:
    pcVar8 = *(code **)(param_1 + 0x28);
    pcVar4 = "NumInputs(node)";
    uVar3 = 0x3c;
  }
  else {
    iVar1 = *(int *)*param_2;
    if (iVar1 != 2) goto LAB_00359344;
    if ((int *)param_2[1] == (int *)0x0) {
      iVar1 = 0;
LAB_00359384:
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumOutputs(node)";
      uVar3 = 0x3d;
LAB_003593ac:
      (*pcVar8)(param_1,"%s:%d %s != %s (%d != %d)",
                "third_party/tensorflow/lite/kernels/resize_nearest_neighbor.cc",uVar3,pcVar4,
                &DAT_00132fdb,iVar1,1);
      return 1;
    }
    iVar1 = *(int *)param_2[1];
    if (iVar1 != 1) goto LAB_00359384;
    iVar1 = FUN_003d9114(param_1,param_2,0,&local_28);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_003d9114(param_1,param_2,1,&local_38);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_003d9270(param_1,param_2,0,&local_40);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = **(int **)(local_28 + 4);
    if (iVar1 != 4) {
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumDimensions(input)";
      puVar5 = &DAT_00138ed0;
      uVar3 = 0x49;
      uVar6 = 4;
      goto LAB_00359370;
    }
    iVar1 = **(int **)(local_38 + 4);
    if (iVar1 != 1) {
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumDimensions(size)";
      uVar3 = 0x4a;
      goto LAB_003593ac;
    }
    if (*local_38 != 2) {
      pcVar8 = *(code **)(param_1 + 0x28);
      uVar3 = FUN_004436ec();
      uVar6 = FUN_004436ec(2);
      (*pcVar8)(param_1,"%s:%d %s != %s (%s != %s)",
                "third_party/tensorflow/lite/kernels/resize_nearest_neighbor.cc",0x4b,"size->type",
                "kTfLiteInt32",uVar3,uVar6);
      return 1;
    }
    iVar1 = (*(int **)(local_38 + 4))[1];
    if (iVar1 == 2) {
      *local_40 = *local_28;
      if (local_38[8] == 1) {
        lVar2 = FUN_00443298(4);
        *(undefined4 *)(lVar2 + 4) = *(undefined4 *)(*(long *)(local_28 + 4) + 4);
        puVar7 = *(undefined4 **)(local_38 + 2);
        *(undefined4 *)(lVar2 + 8) = *puVar7;
        *(undefined4 *)(lVar2 + 0xc) = puVar7[1];
        *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(*(long *)(local_28 + 4) + 0x10);
        iVar1 = (**(code **)(param_1 + 0x20))(param_1,local_40,lVar2);
        return iVar1;
      }
      if (local_40[8] == 4) {
        return 0;
      }
      local_40[8] = 4;
      *(undefined8 *)(local_40 + 2) = 0;
      return 0;
    }
    pcVar8 = *(code **)(param_1 + 0x28);
    pcVar4 = "size->dims->data[0]";
    uVar3 = 0x4c;
  }
  puVar5 = &DAT_001300c6;
  uVar6 = 2;
LAB_00359370:
  (*pcVar8)(param_1,"%s:%d %s != %s (%d != %d)",
            "third_party/tensorflow/lite/kernels/resize_nearest_neighbor.cc",uVar3,pcVar4,puVar5,
            iVar1,uVar6);
  return 1;
}

