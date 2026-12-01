// rea decompile_all
// name: FUN_00355894
// address: 0x355894
// body: available
// range: 0x355894-0x355bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00355894(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 *local_40;
  int *local_38;
  undefined4 *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar1 = 0;
LAB_003559ac:
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar4 = "NumInputs(node)";
    pcVar5 = "2";
    uVar3 = 0x3f;
  }
  else {
    iVar1 = *(int *)*param_2;
    if (iVar1 != 2) goto LAB_003559ac;
    if ((int *)param_2[1] == (int *)0x0) {
      iVar1 = 0;
LAB_003559ec:
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumOutputs(node)";
      uVar3 = 0x40;
LAB_00355a14:
      (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)",
                "third_party/tensorflow/lite/kernels/resize_bilinear.cc",uVar3,pcVar4,&DAT_00132fdb,
                iVar1,1);
      return 1;
    }
    iVar1 = *(int *)param_2[1];
    if (iVar1 != 1) goto LAB_003559ec;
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
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumDimensions(input)";
      pcVar5 = "4";
      uVar3 = 0x4b;
      uVar6 = 4;
      goto LAB_003559d8;
    }
    iVar1 = **(int **)(local_38 + 4);
    if (iVar1 != 1) {
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumDimensions(size)";
      uVar3 = 0x4c;
      goto LAB_00355a14;
    }
    iVar1 = *local_38;
    if (iVar1 == 2) {
      *local_40 = *local_28;
      if (local_38[8] != 1) {
        if (local_40[8] == 4) {
          return 0;
        }
        local_40[8] = 4;
        *(undefined8 *)(local_40 + 2) = 0;
        return 0;
      }
      if ((((char *)param_2[5])[1] != '\0') && (*(char *)param_2[5] != '\0')) {
        (**(code **)(param_1 + 0x28))
                  (param_1,"If half_pixel_centers is True, align_corners must be False.");
        return 1;
      }
      piVar8 = *(int **)(local_38 + 2);
      if (*piVar8 < 1) {
        pcVar7 = *(code **)(param_1 + 0x28);
        pcVar4 = "size_data[0] > 0";
        uVar3 = 0x34;
      }
      else {
        if (0 < piVar8[1]) {
          lVar2 = FUN_00443298(4);
          *(undefined4 *)(lVar2 + 4) = *(undefined4 *)(*(long *)(local_28 + 4) + 4);
          *(int *)(lVar2 + 8) = *piVar8;
          *(int *)(lVar2 + 0xc) = piVar8[1];
          *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(*(long *)(local_28 + 4) + 0x10);
          iVar1 = (**(code **)(param_1 + 0x20))(param_1,local_40,lVar2);
          return iVar1;
        }
        pcVar7 = *(code **)(param_1 + 0x28);
        pcVar4 = "size_data[1] > 0";
        uVar3 = 0x35;
      }
      (*pcVar7)(param_1,"%s:%d %s was not true.",
                "third_party/tensorflow/lite/kernels/resize_bilinear.cc",uVar3,pcVar4);
      return 1;
    }
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar4 = "size->type";
    pcVar5 = "kTfLiteInt32";
    uVar3 = 0x4e;
  }
  uVar6 = 2;
LAB_003559d8:
  (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)",
            "third_party/tensorflow/lite/kernels/resize_bilinear.cc",uVar3,pcVar4,pcVar5,iVar1,uVar6
           );
  return 1;
}

