// rea decompile_all
// name: FUN_002f1bc0
// address: 0x2f1bc0
// body: available
// range: 0x2f1bc0-0x2f20db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f1bc0(long param_1,undefined8 *param_2,code *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  long *plVar9;
  long *plVar10;
  code *pcVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  int *local_40;
  int *local_38;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)*param_2;
    if (iVar2 == 1) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)param_2[1];
        if (iVar2 == 1) {
          iVar2 = FUN_003d9114(param_1,param_2,0,&local_38);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_003d9270(param_1,param_2,0,&local_40);
          if (iVar2 != 0) {
            return iVar2;
          }
          if (*local_38 != *local_40) {
            pcVar11 = *(code **)(param_1 + 0x28);
            uVar6 = FUN_004436ec();
            uVar5 = FUN_004436ec(*local_40);
            (*pcVar11)(param_1,"%s:%d %s != %s (%s != %s)",
                       "third_party/tensorflow/lite/kernels/elementwise.cc",0x56,"input->type",
                       "output->type",uVar6,uVar5);
            return 1;
          }
          uVar3 = (*param_3)();
          if ((uVar3 & 1) == 0) {
            pcVar11 = *(code **)(param_1 + 0x28);
            uVar6 = FUN_004436ec(*local_38);
            (*pcVar11)(param_1,"%s:%d Type %s is unsupported by op %s.",
                       "third_party/tensorflow/lite/kernels/elementwise.cc",0x58,uVar6,param_4);
            return 1;
          }
          if ((*local_38 != 9) && ((*local_38 != 7 || (local_38[0x14] == 0)))) {
LAB_002f20b4:
            pcVar11 = *(code **)(param_1 + 0x20);
            uVar6 = FUN_004432c0(*(undefined8 *)(local_38 + 4));
            iVar2 = (*pcVar11)(param_1,local_40,uVar6);
            return iVar2;
          }
          lVar4 = FUN_003d9224(param_1,param_2,0);
          iVar2 = local_38[0x14];
          if (iVar2 == 1) {
            iVar2 = *(int *)(lVar4 + 0x50);
            if (iVar2 == 1) {
              plVar9 = *(long **)(local_38 + 0x16);
              if (plVar9 == (long *)0x0) {
                pcVar11 = *(code **)(param_1 + 0x28);
                pcVar7 = "input_params != nullptr";
                uVar6 = 0x69;
              }
              else if ((int *)*plVar9 == (int *)0x0) {
                pcVar11 = *(code **)(param_1 + 0x28);
                pcVar7 = "input_params->scale != nullptr";
                uVar6 = 0x6a;
              }
              else if (*(int *)*plVar9 < 1) {
                pcVar11 = *(code **)(param_1 + 0x28);
                pcVar7 = "input_params->scale->size > 0";
                uVar6 = 0x6b;
              }
              else if (*(int *)plVar9[1] < 1) {
                pcVar11 = *(code **)(param_1 + 0x28);
                pcVar7 = "input_params->zero_point->size > 0";
                uVar6 = 0x6c;
              }
              else {
                plVar10 = *(long **)(lVar4 + 0x58);
                if (plVar10 == (long *)0x0) {
                  pcVar11 = *(code **)(param_1 + 0x28);
                  pcVar7 = "output_params != nullptr";
                  uVar6 = 0x6d;
                }
                else if ((int *)*plVar10 == (int *)0x0) {
                  pcVar11 = *(code **)(param_1 + 0x28);
                  pcVar7 = "output_params->scale != nullptr";
                  uVar6 = 0x6e;
                }
                else if (*(int *)*plVar10 < 1) {
                  pcVar11 = *(code **)(param_1 + 0x28);
                  pcVar7 = "output_params->scale->size > 0";
                  uVar6 = 0x6f;
                }
                else {
                  if (0 < *(int *)plVar10[1]) {
                    lVar4 = param_2[4];
                    iVar2 = ((int *)plVar9[1])[1];
                    *(int *)(lVar4 + 8) = iVar2;
                    iVar1 = *(int *)(plVar10[1] + 4);
                    *(int *)(lVar4 + 0xc) = iVar1;
                    if (*local_38 == 7) {
                      if (iVar2 != 0) {
                        (**(code **)(param_1 + 0x28))
                                  (param_1,"%s:%d %s != %s (%d != %d)",
                                   "third_party/tensorflow/lite/kernels/elementwise.cc",0x74,
                                   "op_data->input_offset",&DAT_0012d22d,iVar2,0);
                        return 1;
                      }
                      if (iVar1 != 0) {
                        (**(code **)(param_1 + 0x28))
                                  (param_1,"%s:%d %s != %s (%d != %d)",
                                   "third_party/tensorflow/lite/kernels/elementwise.cc",0x75,
                                   "op_data->output_offset",&DAT_0012d22d,iVar1,0);
                        return 1;
                      }
                    }
                    fVar14 = *(float *)(*plVar9 + 4);
                    fVar12 = *(float *)(*plVar10 + 4);
                    *(bool *)(lVar4 + 0x10) = fVar14 != fVar12;
                    if ((param_4 == "Abs") && (fVar14 != fVar12)) {
                      dVar13 = (double)(fVar14 / fVar12);
                    }
                    else {
                      if (param_4 != "Rsqrt") goto LAB_002f20b4;
                      dVar13 = 1.0 / (double)(SQRT(fVar14) * fVar12);
                    }
                    FUN_003da2e4(dVar13,lVar4,lVar4 + 4);
                    goto LAB_002f20b4;
                  }
                  pcVar11 = *(code **)(param_1 + 0x28);
                  pcVar7 = "output_params->zero_point->size > 0";
                  uVar6 = 0x70;
                }
              }
              (*pcVar11)(param_1,"%s:%d %s was not true.",
                         "third_party/tensorflow/lite/kernels/elementwise.cc",uVar6,pcVar7);
              return 1;
            }
            pcVar11 = *(code **)(param_1 + 0x28);
            pcVar7 = "output->quantization.type";
            pcVar8 = "kTfLiteAffineQuantization";
            uVar6 = 100;
          }
          else {
            pcVar11 = *(code **)(param_1 + 0x28);
            pcVar7 = "input->quantization.type";
            pcVar8 = "kTfLiteAffineQuantization";
            uVar6 = 0x62;
          }
          goto LAB_002f1dc4;
        }
      }
      pcVar11 = *(code **)(param_1 + 0x28);
      pcVar7 = "NumOutputs(node)";
      pcVar8 = "1";
      uVar6 = 0x51;
      goto LAB_002f1dc4;
    }
  }
  pcVar11 = *(code **)(param_1 + 0x28);
  pcVar7 = "NumInputs(node)";
  pcVar8 = "1";
  uVar6 = 0x50;
LAB_002f1dc4:
  (*pcVar11)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/elementwise.cc",uVar6,pcVar7,pcVar8,iVar2,1);
  return 1;
}

