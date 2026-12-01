// rea decompile_all
// name: FUN_002f34b4
// address: 0x2f34b4
// body: available
// range: 0x2f34b4-0x2f3957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f34b4(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  code *pcVar7;
  int *local_58;
  long local_50;
  int *local_48;
  int *local_40;
  int *local_38;
  int *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)*param_2;
    if (iVar1 == 5) {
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
          iVar1 = **(int **)(local_28 + 4);
          if (iVar1 != 1) {
            pcVar7 = *(code **)(param_1 + 0x28);
            pcVar4 = "NumDimensions(ids)";
            pcVar5 = "1";
            uVar2 = 0x59;
            goto LAB_002f36e8;
          }
          iVar1 = *local_28;
          if (iVar1 == 2) {
            iVar1 = FUN_003d9114(param_1,param_2,1,&local_38);
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = **(int **)(local_38 + 4);
            if (iVar1 != 2) {
              pcVar7 = *(code **)(param_1 + 0x28);
              pcVar4 = "NumDimensions(indices)";
              pcVar5 = "2";
              uVar2 = 0x5e;
              iVar6 = 2;
              goto LAB_002f36ac;
            }
            iVar1 = *local_38;
            if (iVar1 != 2) {
              pcVar7 = *(code **)(param_1 + 0x28);
              pcVar4 = "indices->type";
              pcVar5 = "kTfLiteInt32";
              uVar2 = 0x5f;
              iVar6 = 2;
              goto LAB_002f36ac;
            }
            iVar1 = FUN_003d9114(param_1,param_2,2,&local_40);
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = **(int **)(local_40 + 4);
            if (iVar1 == 1) {
              iVar1 = *local_40;
              if (iVar1 != 2) {
                pcVar7 = *(code **)(param_1 + 0x28);
                pcVar4 = "shape->type";
                pcVar5 = "kTfLiteInt32";
                uVar2 = 100;
                iVar6 = 2;
                goto LAB_002f36ac;
              }
              iVar1 = FUN_003d9114(param_1,param_2,3,&local_48);
              if (iVar1 != 0) {
                return iVar1;
              }
              iVar1 = **(int **)(local_48 + 4);
              if (iVar1 == 1) {
                iVar1 = *local_48;
                if (iVar1 == 1) {
                  iVar1 = *(int *)(*(long *)(local_38 + 4) + 4);
                  iVar6 = *(int *)(*(long *)(local_28 + 4) + 4);
                  if (iVar1 == iVar6) {
                    iVar6 = (*(int **)(local_48 + 4))[1];
                    if (iVar1 == iVar6) {
                      iVar1 = FUN_003d9114(param_1,param_2,4,&local_50);
                      if (iVar1 != 0) {
                        return iVar1;
                      }
                      if (**(int **)(local_50 + 0x10) < 2) {
                        (**(code **)(param_1 + 0x28))
                                  (param_1,"%s:%d %s was not true.",
                                   "third_party/tensorflow/lite/kernels/embedding_lookup_sparse.cc",
                                   0x72,"NumDimensions(value) >= 2");
                        return 1;
                      }
                      iVar1 = FUN_003d9270(param_1,param_2,0,&local_58);
                      if (iVar1 != 0) {
                        return iVar1;
                      }
                      if (*local_58 == 1) {
                        local_58[8] = 4;
                        return 0;
                      }
                      pcVar7 = *(code **)(param_1 + 0x28);
                      uVar2 = FUN_004436ec();
                      uVar3 = FUN_004436ec(1);
                      (*pcVar7)(param_1,"%s:%d %s != %s (%s != %s)",
                                "third_party/tensorflow/lite/kernels/embedding_lookup_sparse.cc",
                                0x77,"output->type","kTfLiteFloat32",uVar2,uVar3);
                      return 1;
                    }
                    pcVar7 = *(code **)(param_1 + 0x28);
                    pcVar4 = "SizeOfDimension(indices, 0)";
                    pcVar5 = "SizeOfDimension(weights, 0)";
                    uVar2 = 0x6e;
                  }
                  else {
                    pcVar7 = *(code **)(param_1 + 0x28);
                    pcVar4 = "SizeOfDimension(indices, 0)";
                    pcVar5 = "SizeOfDimension(ids, 0)";
                    uVar2 = 0x6c;
                  }
                  goto LAB_002f36ac;
                }
                pcVar7 = *(code **)(param_1 + 0x28);
                pcVar4 = "weights->type";
                pcVar5 = "kTfLiteFloat32";
                uVar2 = 0x69;
              }
              else {
                pcVar7 = *(code **)(param_1 + 0x28);
                pcVar4 = "NumDimensions(weights)";
                pcVar5 = "1";
                uVar2 = 0x68;
              }
            }
            else {
              pcVar7 = *(code **)(param_1 + 0x28);
              pcVar4 = "NumDimensions(shape)";
              pcVar5 = "1";
              uVar2 = 99;
            }
            goto LAB_002f36e8;
          }
          pcVar7 = *(code **)(param_1 + 0x28);
          pcVar4 = "ids->type";
          pcVar5 = "kTfLiteInt32";
          uVar2 = 0x5a;
          iVar6 = 2;
          goto LAB_002f36ac;
        }
      }
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumOutputs(node)";
      pcVar5 = "1";
      uVar2 = 0x55;
LAB_002f36e8:
      (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)",
                "third_party/tensorflow/lite/kernels/embedding_lookup_sparse.cc",uVar2,pcVar4,pcVar5
                ,iVar1,1);
      return 1;
    }
  }
  pcVar7 = *(code **)(param_1 + 0x28);
  pcVar4 = "NumInputs(node)";
  pcVar5 = "5";
  uVar2 = 0x54;
  iVar6 = 5;
LAB_002f36ac:
  (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)",
            "third_party/tensorflow/lite/kernels/embedding_lookup_sparse.cc",uVar2,pcVar4,pcVar5,
            iVar1,iVar6);
  return 1;
}

