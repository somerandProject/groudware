// rea decompile_all
// name: FUN_00308ac4
// address: 0x308ac4
// body: available
// range: 0x308ac4-0x308d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00308ac4(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  code *pcVar6;
  int *local_40;
  int *local_38;
  int *local_30;
  int *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)*param_2;
    if (iVar1 == 3) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)param_2[1];
        if (iVar1 == 1) {
          iVar1 = FUN_003d9114(param_1,param_2,0,&local_28);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = *local_28;
          if (iVar1 == 0xe) {
            iVar1 = **(int **)(local_28 + 4);
            if (iVar1 == 1) {
              iVar1 = (*(int **)(local_28 + 4))[1];
              if (iVar1 == 1) {
                iVar1 = FUN_003d9114(param_1,param_2,2,&local_30);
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
                iVar1 = *local_30;
                iVar5 = *local_40;
                if (iVar1 == iVar5) {
                  if (((iVar1 == 5) && (*local_38 == 4)) || ((iVar1 == 4 && (*local_38 == 5)))) {
                    pcVar6 = *(code **)(param_1 + 0x20);
                    uVar2 = FUN_004432c0(*(undefined8 *)(local_38 + 4));
                    iVar1 = (*pcVar6)(param_1,local_40,uVar2);
                    return iVar1;
                  }
                  (**(code **)(param_1 + 0x28))
                            (param_1,"%s:%d %s was not true.",
                             "third_party/tensorflow/lite/kernels/hashtable_find.cc",0x39,
                             "(key_tensor->type == kTfLiteInt64 && output_tensor->type == kTfLiteString) || (key_tensor->type == kTfLiteString && output_tensor->type == kTfLiteInt64)"
                            );
                  return 1;
                }
                pcVar6 = *(code **)(param_1 + 0x28);
                pcVar3 = "default_value_tensor->type";
                pcVar4 = "output_tensor->type";
                uVar2 = 0x35;
                goto LAB_00308c30;
              }
              pcVar6 = *(code **)(param_1 + 0x28);
              pcVar3 = "SizeOfDimension(input_resource_id_tensor, 0)";
              uVar2 = 0x29;
            }
            else {
              pcVar6 = *(code **)(param_1 + 0x28);
              pcVar3 = "NumDimensions(input_resource_id_tensor)";
              uVar2 = 0x28;
            }
            goto LAB_00308c6c;
          }
          pcVar6 = *(code **)(param_1 + 0x28);
          pcVar3 = "input_resource_id_tensor->type";
          pcVar4 = "kTfLiteResource";
          uVar2 = 0x27;
          iVar5 = 0xe;
          goto LAB_00308c30;
        }
      }
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar3 = "NumOutputs(node)";
      uVar2 = 0x22;
LAB_00308c6c:
      (*pcVar6)(param_1,"%s:%d %s != %s (%d != %d)",
                "third_party/tensorflow/lite/kernels/hashtable_find.cc",uVar2,pcVar3,&DAT_00132fdb,
                iVar1,1);
      return 1;
    }
  }
  pcVar6 = *(code **)(param_1 + 0x28);
  pcVar3 = "NumInputs(node)";
  pcVar4 = "3";
  uVar2 = 0x21;
  iVar5 = 3;
LAB_00308c30:
  (*pcVar6)(param_1,"%s:%d %s != %s (%d != %d)",
            "third_party/tensorflow/lite/kernels/hashtable_find.cc",uVar2,pcVar3,pcVar4,iVar1,iVar5)
  ;
  return 1;
}

