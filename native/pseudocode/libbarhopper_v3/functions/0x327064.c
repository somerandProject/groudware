// rea decompile_all
// name: FUN_00327064
// address: 0x327064
// body: available
// range: 0x327064-0x3277bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00327614) */
/* WARNING: Removing unreachable block (ram,0x003276ec) */

int FUN_00327064(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined4 *local_78;
  int *local_70;
  long local_68;
  int *local_60;
  int *local_58;
  int *local_50;
  int *local_48;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar3 = 0;
LAB_00327198:
    (**(code **)(param_1 + 0x28))(param_1,"Found NMS op with invalid num inputs: %d",iVar3);
    return 1;
  }
  iVar3 = *(int *)*param_2;
  if (1 < iVar3 - 5U) goto LAB_00327198;
  iVar2 = FUN_003d9114(param_1,param_2,0,&local_48);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *local_48;
  if (iVar2 != 1) {
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar6 = "input_boxes->type";
    pcVar7 = "kTfLiteFloat32";
    uVar5 = 0x55;
    goto LAB_003271f8;
  }
  piVar9 = *(int **)(local_48 + 4);
  iVar8 = *piVar9;
  if (iVar8 == 2) {
    iVar8 = piVar9[2];
    if (iVar8 != 4) {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "SizeOfDimension(input_boxes, 1)";
      pcVar7 = "4";
      uVar5 = 0x57;
      iVar2 = 4;
      goto LAB_0032726c;
    }
    iVar8 = piVar9[1];
    iVar2 = FUN_003d9114(param_1,param_2,1,&local_50);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = *local_50;
    if (iVar2 != 1) {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "input_scores->type";
      pcVar7 = "kTfLiteFloat32";
      uVar5 = 0x5c;
LAB_003271f8:
      (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/non_max_suppression.cc",uVar5,pcVar6,pcVar7,
                 iVar2,1);
      return 1;
    }
    iVar2 = **(int **)(local_50 + 4);
    if (iVar2 != 1) {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "NumDimensions(input_scores)";
      pcVar7 = "1";
      uVar5 = 0x5d;
      goto LAB_003271f8;
    }
    iVar2 = (*(int **)(local_50 + 4))[1];
    if (iVar8 != iVar2) {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "num_boxes";
      pcVar7 = "SizeOfDimension(input_scores, 0)";
      uVar5 = 0x5e;
      goto LAB_0032726c;
    }
    iVar2 = FUN_003d9114(param_1,param_2,2,&local_58);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar8 = *local_58;
    if (iVar8 == 2) {
      iVar8 = **(int **)(local_58 + 4);
      if (iVar8 == 0) {
        iVar1 = local_58[8];
        if (iVar1 == 1) {
          iVar11 = **(int **)(local_58 + 2);
          if (iVar11 < 0) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s was not true.",
                       "third_party/tensorflow/lite/kernels/non_max_suppression.cc",0x6b,
                       "(max_output_size_value >= 0)");
            return 1;
          }
        }
        else {
          iVar11 = 0;
        }
        iVar2 = FUN_003d9114(param_1,param_2,3,&local_60);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = *local_60;
        if (iVar2 != 1) {
          pcVar10 = *(code **)(param_1 + 0x28);
          pcVar6 = "input_iou_threshold->type";
          pcVar7 = "kTfLiteFloat32";
          uVar5 = 0x73;
          goto LAB_003271f8;
        }
        iVar8 = **(int **)(local_60 + 4);
        if (iVar8 == 0) {
          iVar2 = FUN_003d9114(param_1,param_2,4,&local_68);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = *local_60;
          if (iVar2 != 1) {
            pcVar10 = *(code **)(param_1 + 0x28);
            pcVar6 = "input_iou_threshold->type";
            pcVar7 = "kTfLiteFloat32";
            uVar5 = 0x79;
            goto LAB_003271f8;
          }
          iVar8 = **(int **)(local_68 + 0x10);
          if (iVar8 == 0) {
            if (iVar3 != 6) {
              if ((int *)param_2[1] == (int *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = *(int *)param_2[1];
                if (iVar8 == 2) {
                  iVar3 = FUN_003d9270(param_1,param_2,0,&local_70);
                  if (iVar3 == 0) {
                    *local_70 = 2;
                    iVar3 = FUN_003d9270(param_1,param_2,1,&local_78);
                    if (iVar3 == 0) {
                      *local_78 = 2;
                      uVar5 = FUN_00443298();
                      (**(code **)(param_1 + 0x20))(param_1,local_78,uVar5);
                      if (iVar1 == 1) {
                        lVar4 = FUN_00443298(1);
                        *(int *)(lVar4 + 4) = iVar11;
                        (**(code **)(param_1 + 0x20))(param_1,local_70,lVar4);
                      }
                      else if (local_70[8] != 4) {
                        local_70[8] = 4;
                        local_70[2] = 0;
                        local_70[3] = 0;
                      }
                      return 0;
                    }
                  }
                  return iVar3;
                }
              }
              pcVar10 = *(code **)(param_1 + 0x28);
              pcVar6 = "NumOutputs(node)";
              pcVar7 = "2";
              uVar5 = 0x9f;
              goto LAB_00327234;
            }
            iVar3 = FUN_003d9114(param_1,param_2,5,&local_70);
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar2 = *local_70;
            if (iVar2 != 1) {
              pcVar10 = *(code **)(param_1 + 0x28);
              pcVar6 = "input_sigma->type";
              pcVar7 = "kTfLiteFloat32";
              uVar5 = 0x80;
              goto LAB_003271f8;
            }
            iVar8 = **(int **)(local_70 + 4);
            if (iVar8 == 0) {
              if ((int *)param_2[1] == (int *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = *(int *)param_2[1];
                if (iVar8 == 3) {
                  iVar3 = FUN_003d9270(param_1,param_2,0,&local_78);
                  if (iVar3 != 0) {
                    return iVar3;
                  }
                  *local_78 = 2;
                  iVar3 = FUN_003d9270(param_1,param_2,1,&local_80);
                  if (iVar3 != 0) {
                    return iVar3;
                  }
                  *local_80 = 1;
                  iVar3 = FUN_003d9270(param_1,param_2,2,&local_88);
                  if (iVar3 != 0) {
                    return iVar3;
                  }
                  *local_88 = 2;
                  uVar5 = FUN_00443298();
                  (**(code **)(param_1 + 0x20))(param_1,local_88,uVar5);
                  if (iVar1 == 1) {
                    lVar4 = FUN_00443298(1);
                    *(int *)(lVar4 + 4) = iVar11;
                    (**(code **)(param_1 + 0x20))(param_1,local_78,lVar4);
                    lVar4 = FUN_00443298(1);
                    *(int *)(lVar4 + 4) = iVar11;
                    (**(code **)(param_1 + 0x20))(param_1,local_80,lVar4);
                    return 0;
                  }
                  if (local_78[8] != 4) {
                    local_78[8] = 4;
                    *(undefined8 *)(local_78 + 2) = 0;
                  }
                  if (local_80[8] == 4) {
                    return 0;
                  }
                  local_80[8] = 4;
                  *(undefined8 *)(local_80 + 2) = 0;
                  return 0;
                }
              }
              pcVar10 = *(code **)(param_1 + 0x28);
              pcVar6 = "NumOutputs(node)";
              pcVar7 = "3";
              uVar5 = 0x83;
              iVar2 = 3;
              goto LAB_0032726c;
            }
            pcVar10 = *(code **)(param_1 + 0x28);
            pcVar6 = "NumDimensions(input_sigma)";
            uVar5 = 0x81;
          }
          else {
            pcVar10 = *(code **)(param_1 + 0x28);
            pcVar6 = "NumDimensions(input_score_threshold)";
            uVar5 = 0x7a;
          }
        }
        else {
          pcVar10 = *(code **)(param_1 + 0x28);
          pcVar6 = "NumDimensions(input_iou_threshold)";
          uVar5 = 0x74;
        }
      }
      else {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar6 = "NumDimensions(input_max_output_size)";
        uVar5 = 0x66;
      }
      pcVar7 = "0";
      iVar2 = 0;
      goto LAB_0032726c;
    }
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar6 = "input_max_output_size->type";
    pcVar7 = "kTfLiteInt32";
    uVar5 = 0x65;
  }
  else {
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar6 = "NumDimensions(input_boxes)";
    pcVar7 = "2";
    uVar5 = 0x56;
  }
LAB_00327234:
  iVar2 = 2;
LAB_0032726c:
  (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/non_max_suppression.cc",uVar5,pcVar6,pcVar7,iVar8,
             iVar2);
  return 1;
}

