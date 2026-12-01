// rea decompile_all
// name: FUN_002c6330
// address: 0x2c6330
// body: available
// range: 0x2c6330-0x2c6eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c6330(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  bool bVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  code *pcVar23;
  undefined8 *puVar24;
  ulong uVar25;
  uint *puVar26;
  int iVar27;
  long *plVar28;
  ulong uVar29;
  uint uVar30;
  int iVar31;
  undefined4 *local_a0;
  undefined4 local_94;
  undefined4 *local_90;
  undefined4 *local_88;
  uint *local_80;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  
  if (((uint *)*param_2 == (uint *)0x0) || (uVar21 = *(uint *)*param_2, (uVar21 & 0xfffffffe) != 2))
  {
    pcVar23 = *(code **)(param_1 + 0x28);
    pcVar18 = "has_bias || NumInputs(node) == 2";
    uVar16 = 0x67;
    goto LAB_002c64dc;
  }
  puVar3 = (undefined8 *)param_2[4];
  piVar4 = (int *)param_2[5];
  iVar13 = FUN_003d9114(param_1,param_2,0,&local_68);
  if (iVar13 != 0) {
    return iVar13;
  }
  iVar13 = FUN_003d9114(param_1,param_2,1,&local_70);
  if (iVar13 != 0) {
    return iVar13;
  }
  local_78 = (uint *)0x0;
  if ((uint *)param_2[1] == (uint *)0x0) {
    uVar20 = 0;
  }
  else {
    uVar20 = *(uint *)param_2[1];
    if (uVar20 == 1) {
      iVar13 = FUN_003d9270(param_1,param_2,0,&local_80);
      if (iVar13 != 0) {
        return iVar13;
      }
      puVar22 = *(uint **)(local_68 + 4);
      uVar20 = *puVar22;
      if (uVar20 == 4) {
        puVar26 = *(uint **)(local_70 + 4);
        uVar20 = *puVar26;
        if (uVar20 != 4) {
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = "NumDimensions(filter)";
          uVar16 = 0x75;
          goto LAB_002c65a0;
        }
        iVar13 = piVar4[6];
        if (iVar13 < 1) {
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = "params->dilation_height_factor > 0";
          uVar16 = 0x76;
          goto LAB_002c64dc;
        }
        iVar27 = piVar4[5];
        if (iVar27 < 1) {
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = "params->dilation_width_factor > 0";
          uVar16 = 0x77;
          goto LAB_002c64dc;
        }
        uVar5 = *local_68;
        uVar6 = *local_70;
        if ((9 < uVar5) || ((1 << (ulong)(uVar5 & 0x1f) & 0x28aU) == 0)) {
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = 
          "data_type == kTfLiteFloat32 || data_type == kTfLiteUInt8 || data_type == kTfLiteInt8 || data_type == kTfLiteInt16"
          ;
          uVar16 = 0x80;
          goto LAB_002c64dc;
        }
        if (*local_80 != uVar5) {
          pcVar23 = *(code **)(param_1 + 0x28);
          uVar16 = FUN_004436ec();
          uVar15 = FUN_004436ec(uVar5);
          pcVar18 = "output->type";
          pcVar19 = "data_type";
          uVar17 = 0x81;
          goto LAB_002c6634;
        }
        if ((uVar5 != 1 || uVar6 != 9) && (uVar5 != 7 && uVar6 != uVar5)) {
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = "filter->type == data_type || data_type == kTfLiteInt16";
          uVar16 = 0x84;
          goto LAB_002c64dc;
        }
        if (uVar5 == 7) {
          uVar30 = local_68[7];
          if (uVar30 == 0) {
            uVar30 = local_80[7];
            if (uVar30 == 0) goto LAB_002c66c8;
            pcVar23 = *(code **)(param_1 + 0x28);
            pcVar18 = "output->params.zero_point";
            uVar16 = 0x89;
          }
          else {
            pcVar23 = *(code **)(param_1 + 0x28);
            pcVar18 = "input->params.zero_point";
            uVar16 = 0x88;
          }
LAB_002c66bc:
          pcVar19 = "0";
          uVar21 = 0;
          goto LAB_002c65a8;
        }
LAB_002c66c8:
        uVar20 = puVar26[1];
        if (uVar20 != 1) {
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = "SizeOfDimension(filter, 0)";
          pcVar19 = "1";
          uVar16 = 0x8d;
          goto LAB_002c6538;
        }
        if (uVar21 == 3) {
          iVar13 = FUN_003d9114(param_1,param_2,2,&local_78);
          if (iVar13 != 0) {
            return iVar13;
          }
          if ((uVar5 == 9) || (uVar5 == 3)) {
            if (*local_78 != 2) {
              pcVar23 = *(code **)(param_1 + 0x28);
              uVar16 = FUN_004436ec();
              uVar15 = FUN_004436ec(2);
              pcVar18 = "bias->type";
              pcVar19 = "kTfLiteInt32";
              uVar17 = 0x92;
LAB_002c6634:
              (*pcVar23)(param_1,"%s:%d %s != %s (%s != %s)",
                         "third_party/tensorflow/lite/kernels/depthwise_conv.cc",uVar17,pcVar18,
                         pcVar19,uVar16,uVar15);
              return 1;
            }
            uVar30 = local_78[7];
            if (uVar30 != 0) {
              pcVar23 = *(code **)(param_1 + 0x28);
              pcVar18 = "bias->params.zero_point";
              uVar16 = 0x93;
              goto LAB_002c66bc;
            }
          }
          else if (uVar5 == 7) {
            if (*local_78 != 4) {
              pcVar23 = *(code **)(param_1 + 0x28);
              uVar16 = FUN_004436ec();
              uVar15 = FUN_004436ec(4);
              pcVar18 = "bias->type";
              pcVar19 = "kTfLiteInt64";
              uVar17 = 0x95;
              goto LAB_002c6634;
            }
            uVar30 = local_78[7];
            if (uVar30 != 0) {
              pcVar23 = *(code **)(param_1 + 0x28);
              pcVar18 = "bias->params.zero_point";
              uVar16 = 0x96;
              goto LAB_002c66bc;
            }
          }
          else if (*local_78 != uVar5) {
            pcVar23 = *(code **)(param_1 + 0x28);
            uVar16 = FUN_004436ec();
            uVar15 = FUN_004436ec(uVar5);
            (*pcVar23)(param_1,"%s:%d %s != %s (%s != %s)",
                       "third_party/tensorflow/lite/kernels/depthwise_conv.cc",0x98,"bias->type",
                       "data_type",uVar16,uVar15);
            return 1;
          }
          uVar20 = **(uint **)(local_78 + 4);
          if (uVar20 != 1) {
            pcVar23 = *(code **)(param_1 + 0x28);
            pcVar18 = "NumDimensions(bias)";
            pcVar19 = "1";
            uVar16 = 0x9a;
            goto LAB_002c6538;
          }
          uVar21 = (*(uint **)(local_78 + 4))[1];
          puVar26 = *(uint **)(local_70 + 4);
          uVar30 = puVar26[4];
          if (uVar30 != uVar21) {
            pcVar23 = *(code **)(param_1 + 0x28);
            pcVar18 = "SizeOfDimension(filter, 3)";
            pcVar19 = "SizeOfDimension(bias, 0)";
            uVar16 = 0x9c;
            goto LAB_002c65a8;
          }
          iVar27 = piVar4[5];
          iVar13 = piVar4[6];
          puVar22 = *(uint **)(local_68 + 4);
        }
        else {
          uVar30 = puVar26[4];
        }
        uVar21 = puVar22[3];
        iVar1 = *piVar4;
        iVar2 = piVar4[1];
        iVar7 = piVar4[2];
        uVar20 = iVar27 * (puVar26[3] - 1);
        if (iVar2 == 0) {
LAB_002c67b8:
          iVar31 = 0;
        }
        else {
          if (iVar1 == 2) {
            iVar27 = iVar2 + uVar21 + ~uVar20;
          }
          else {
            if (iVar1 != 1) goto LAB_002c67b8;
            iVar27 = iVar2 + uVar21 + -1;
          }
          iVar31 = 0;
          if (iVar2 != 0) {
            iVar31 = iVar27 / iVar2;
          }
        }
        uVar8 = puVar22[2];
        uVar11 = iVar13 * (puVar26[2] - 1);
        if (iVar7 == 0) {
LAB_002c67fc:
          iVar27 = 0;
        }
        else {
          if (iVar1 == 2) {
            iVar13 = iVar7 + uVar8 + ~uVar11;
          }
          else {
            if (iVar1 != 1) goto LAB_002c67fc;
            iVar13 = iVar7 + uVar8 + -1;
          }
          iVar27 = 0;
          if (iVar7 != 0) {
            iVar27 = iVar13 / iVar7;
          }
        }
        uVar9 = puVar22[1];
        uVar8 = (uVar11 - uVar8) + (iVar27 + -1) * iVar7 + 1;
        uVar21 = (uVar20 - uVar21) + (iVar31 + -1) * iVar2 + 1;
        uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
        uVar21 = uVar21 & ((int)uVar21 >> 0x1f ^ 0xffffffffU);
        *puVar3 = CONCAT44(uVar8 >> 1,uVar21 >> 1);
        puVar3[1] = CONCAT44(uVar8,uVar21) & 0x100000001;
        if (uVar5 != 1) {
          uVar20 = local_70[0x14];
          if (uVar20 == 1) {
            if (*(undefined8 **)(local_70 + 0x16) == (undefined8 *)0x0) {
              pcVar23 = *(code **)(param_1 + 0x28);
              pcVar18 = "affine_quantization";
              uVar16 = 0xb9;
            }
            else {
              puVar22 = (uint *)**(undefined8 **)(local_70 + 0x16);
              if (puVar22 == (uint *)0x0) {
                pcVar23 = *(code **)(param_1 + 0x28);
                pcVar18 = "affine_quantization->scale";
                uVar16 = 0xba;
              }
              else {
                uVar21 = *puVar22;
                if ((uVar21 == 1) || (uVar21 == uVar30)) {
                  lVar14 = puVar3[4];
                  uVar29 = (ulong)(int)uVar30;
                  uVar25 = puVar3[5] - lVar14 >> 2;
                  if (uVar25 < uVar29) {
                    FUN_001bf994(puVar3 + 4,uVar29 - uVar25);
                  }
                  else if (uVar25 != uVar29) {
                    puVar3[5] = lVar14 + uVar29 * 4;
                  }
                  plVar28 = puVar3 + 7;
                  lVar14 = *plVar28;
                  uVar25 = puVar3[8] - lVar14 >> 2;
                  if (uVar25 < uVar29) {
                    FUN_001bf994(plVar28,uVar29 - uVar25);
                    lVar14 = *plVar28;
                  }
                  else if (uVar25 != uVar29) {
                    puVar3[8] = lVar14 + uVar29 * 4;
                  }
                  iVar13 = FUN_003d949c(param_1,local_68,local_70,local_78,local_80,piVar4 + 4,
                                        puVar3 + 2,(long)puVar3 + 0x14,puVar3 + 3,
                                        (long)puVar3 + 0x1c,puVar3[4],lVar14,uVar30);
                  if (iVar13 != 0) {
                    return iVar13;
                  }
                  goto LAB_002c6d8c;
                }
                pcVar23 = *(code **)(param_1 + 0x28);
                pcVar18 = 
                "(affine_quantization->scale->size == 1 || affine_quantization->scale->size == channels_out)"
                ;
                uVar16 = 0xbc;
              }
            }
            goto LAB_002c64dc;
          }
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = "filter->quantization.type";
          pcVar19 = "kTfLiteAffineQuantization";
          uVar16 = 0xb4;
          goto LAB_002c6538;
        }
        if (uVar6 != 9) goto LAB_002c6d8c;
        if (local_70[0x14] == 0) {
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = "filter->quantization.type != kTfLiteNoQuantization";
          uVar16 = 0xc9;
LAB_002c64dc:
          (*pcVar23)(param_1,"%s:%d %s was not true.",
                     "third_party/tensorflow/lite/kernels/depthwise_conv.cc",uVar16,pcVar18);
          return 1;
        }
        puVar24 = *(undefined8 **)(local_70 + 0x16);
        if (puVar24 == (undefined8 *)0x0) {
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = "affine_quantization";
          uVar16 = 0xcd;
          goto LAB_002c64dc;
        }
        if ((uint *)*puVar24 == (uint *)0x0) {
          pcVar23 = *(code **)(param_1 + 0x28);
          pcVar18 = "affine_quantization->scale";
          uVar16 = 0xce;
          goto LAB_002c64dc;
        }
        uVar20 = *(uint *)*puVar24;
        uVar21 = *(uint *)(*(long *)(local_70 + 4) + (long)*(int *)(puVar24 + 2) * 4 + 4);
        if (uVar20 == uVar21) {
          *(undefined4 *)((long)puVar3 + 0x5c) = 0;
          if ((*(int *)(puVar3 + 10) == -1) &&
             (iVar13 = (**(code **)(param_1 + 0x30))(param_1,1), iVar13 != 0)) {
            return iVar13;
          }
          *(undefined4 *)(puVar3 + 0xc) = 1;
          if ((*(int *)((long)puVar3 + 0x54) == -1) &&
             (iVar13 = (**(code **)(param_1 + 0x30))(param_1,1), iVar13 != 0)) {
            return iVar13;
          }
          *(undefined4 *)((long)puVar3 + 100) = 2;
          if ((*(int *)(puVar3 + 0xb) == -1) &&
             (iVar13 = (**(code **)(param_1 + 0x30))(param_1,1), iVar13 != 0)) {
            return iVar13;
          }
          free((void *)param_2[3]);
          lVar14 = FUN_00443298(3);
          param_2[3] = lVar14;
          *(undefined4 *)(lVar14 + (long)*(int *)((long)puVar3 + 0x5c) * 4 + 4) =
               *(undefined4 *)(puVar3 + 10);
          iVar13 = FUN_003d935c(param_1,param_2,*(undefined4 *)((long)puVar3 + 0x5c),&local_88);
          if (iVar13 != 0) {
            return iVar13;
          }
          *local_88 = 9;
          local_88[8] = 2;
          iVar13 = FUN_004431d4(*(undefined8 *)(local_88 + 4),*(undefined8 *)(local_68 + 4));
          if (iVar13 == 0) {
            uVar16 = FUN_004432c0(*(undefined8 *)(local_68 + 4));
            iVar13 = (**(code **)(param_1 + 0x20))(param_1,local_88,uVar16);
            if (iVar13 != 0) {
              return iVar13;
            }
          }
          *(undefined4 *)(param_2[3] + (long)*(int *)(puVar3 + 0xc) * 4 + 4) =
               *(undefined4 *)((long)puVar3 + 0x54);
          iVar13 = FUN_003d935c(param_1,param_2,*(undefined4 *)(puVar3 + 0xc),&local_90);
          if (iVar13 != 0) {
            return iVar13;
          }
          *local_90 = 1;
          local_90[8] = 2;
          uVar10 = *(undefined4 *)(*(long *)(local_68 + 4) + 4);
          local_94 = uVar10;
          iVar13 = FUN_0044323c(*(undefined8 *)(local_90 + 4),1,&local_94);
          if (iVar13 == 0) {
            lVar14 = FUN_00443298(1);
            *(undefined4 *)(lVar14 + 4) = uVar10;
            iVar13 = (**(code **)(param_1 + 0x20))(param_1,local_90,lVar14);
            if (iVar13 == 0) goto LAB_002c69b8;
LAB_002c6ef4:
            bVar12 = true;
          }
          else {
LAB_002c69b8:
            *(undefined4 *)(param_2[3] + (long)*(int *)((long)puVar3 + 100) * 4 + 4) =
                 *(undefined4 *)(puVar3 + 0xb);
            iVar13 = FUN_003d935c(param_1,param_2,*(undefined4 *)((long)puVar3 + 100),&local_a0);
            if (iVar13 == 0) {
              *local_a0 = 2;
              local_a0[8] = 2;
              iVar13 = FUN_0044323c(*(undefined8 *)(local_a0 + 4),1,&local_94);
              if (iVar13 == 0) {
                lVar14 = FUN_00443298(1);
                *(undefined4 *)(lVar14 + 4) = uVar10;
                iVar13 = (**(code **)(param_1 + 0x20))(param_1,local_a0,lVar14);
                if (iVar13 != 0) goto LAB_002c6ef4;
              }
              bVar12 = false;
              iVar13 = 0;
            }
            else {
              bVar12 = true;
            }
          }
          if (bVar12) {
            return iVar13;
          }
LAB_002c6d8c:
          lVar14 = FUN_00443298(4);
          *(uint *)(lVar14 + 4) = uVar9;
          *(int *)(lVar14 + 8) = iVar27;
          *(int *)(lVar14 + 0xc) = iVar31;
          *(uint *)(lVar14 + 0x10) = uVar30;
          iVar13 = (**(code **)(param_1 + 0x20))(param_1,local_80,lVar14);
          return iVar13;
        }
        pcVar23 = *(code **)(param_1 + 0x28);
        pcVar18 = "affine_quantization->scale->size";
        pcVar19 = "filter->dims->data[affine_quantization->quantized_dimension]";
        uVar16 = 0xd1;
      }
      else {
        pcVar23 = *(code **)(param_1 + 0x28);
        pcVar18 = "NumDimensions(input)";
        uVar16 = 0x74;
LAB_002c65a0:
        pcVar19 = "4";
        uVar21 = 4;
      }
      uVar30 = uVar20;
LAB_002c65a8:
      (*pcVar23)(param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/depthwise_conv.cc",uVar16,pcVar18,pcVar19,
                 uVar30,uVar21);
      return 1;
    }
  }
  pcVar23 = *(code **)(param_1 + 0x28);
  pcVar18 = "NumOutputs(node)";
  pcVar19 = "1";
  uVar16 = 0x6f;
LAB_002c6538:
  (*pcVar23)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/depthwise_conv.cc",uVar16,pcVar18,pcVar19,uVar20,1
            );
  return 1;
}

