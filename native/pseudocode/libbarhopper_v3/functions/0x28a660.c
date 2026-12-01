// rea decompile_all
// name: FUN_0028a660
// address: 0x28a660
// body: available
// range: 0x28a660-0x28b89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0028a660(long param_1,long param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                  undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                  undefined4 param_11,undefined4 param_12,undefined8 param_13,undefined4 param_14,
                  undefined4 param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18,
                  undefined4 param_19,undefined4 param_20,undefined4 param_21,undefined4 param_22)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  int *local_80;
  int *local_78;
  int *local_70;
  uint *local_68;
  uint *local_60;
  uint *local_58;
  uint *local_50;
  uint *local_48;
  
  if (*(float *)(*(long *)(param_2 + 0x28) + 4) < 0.0) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "params->cell_clip >= 0";
    uVar8 = 0xc1;
LAB_0028a6d8:
    (*pcVar13)(param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar8,pcVar10);
    return 1;
  }
  if (*(float *)(*(long *)(param_2 + 0x28) + 8) < 0.0) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "params->proj_clip >= 0";
    uVar8 = 0xc2;
    goto LAB_0028a6d8;
  }
  uVar2 = FUN_003d9114(param_1,param_2,param_7,&local_48);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  piVar14 = *(int **)(local_48 + 4);
  iVar12 = *piVar14;
  if (iVar12 != 2) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_forget_weights->dims->size";
    uVar8 = 200;
LAB_0028ab08:
    pcVar11 = "2";
    param_3 = 2;
LAB_0028ab78:
    (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar8,pcVar10,
               pcVar11,iVar12,param_3);
    return 1;
  }
  iVar12 = piVar14[1];
  if (iVar12 != param_5) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_forget_weights->dims->data[0]";
    uVar8 = 0xc9;
LAB_0028ab3c:
    pcVar11 = "n_cell";
    param_3 = param_5;
    goto LAB_0028ab78;
  }
  iVar12 = piVar14[2];
  if (iVar12 != param_3) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_forget_weights->dims->data[1]";
    uVar8 = 0xca;
LAB_0028ab70:
    pcVar11 = "n_input";
    goto LAB_0028ab78;
  }
  if ((9 < *local_48) || ((1 << (ulong)(*local_48 & 0x1f) & 0x20aU) == 0)) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = 
    "(input_to_forget_weights->type == kTfLiteFloat32) || (input_to_forget_weights->type == kTfLiteInt8) || (input_to_forget_weights->type == kTfLiteUInt8)"
    ;
    uVar8 = 0xcd;
    goto LAB_0028a6d8;
  }
  puVar3 = (uint *)FUN_003d90c8(param_1,param_2,param_6);
  if (puVar3 != (uint *)0x0) {
    piVar14 = *(int **)(puVar3 + 4);
    iVar12 = *piVar14;
    if (iVar12 != 2) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "input_to_input_weights->dims->size";
      uVar8 = 0xd2;
      goto LAB_0028ab08;
    }
    iVar12 = piVar14[1];
    if (iVar12 != param_5) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "input_to_input_weights->dims->data[0]";
      uVar8 = 0xd3;
      goto LAB_0028ab3c;
    }
    iVar12 = piVar14[2];
    if (iVar12 != param_3) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "input_to_input_weights->dims->data[1]";
      uVar8 = 0xd4;
      goto LAB_0028ab70;
    }
    if (*puVar3 != *local_48) {
      pcVar13 = *(code **)(param_1 + 0x28);
      uVar8 = FUN_004436ec();
      uVar7 = FUN_004436ec(*local_48);
      pcVar10 = "input_to_input_weights->type";
      uVar9 = 0xd6;
      goto LAB_0028ac98;
    }
  }
  uVar2 = FUN_003d9114(param_1,param_2,param_8,&local_50);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  piVar14 = *(int **)(local_50 + 4);
  iVar12 = *piVar14;
  if (iVar12 != 2) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_cell_weights->dims->size";
    uVar8 = 0xdd;
    goto LAB_0028ab08;
  }
  iVar12 = piVar14[1];
  if (iVar12 != param_5) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_cell_weights->dims->data[0]";
    uVar8 = 0xde;
    goto LAB_0028ab3c;
  }
  iVar12 = piVar14[2];
  if (iVar12 != param_3) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_cell_weights->dims->data[1]";
    uVar8 = 0xdf;
    goto LAB_0028ab70;
  }
  if (*local_50 != *local_48) {
    pcVar13 = *(code **)(param_1 + 0x28);
    uVar8 = FUN_004436ec();
    uVar7 = FUN_004436ec(*local_48);
    pcVar10 = "input_to_cell_weights->type";
    uVar9 = 0xe1;
LAB_0028ac98:
    (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
               "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar9,pcVar10,
               "input_to_forget_weights->type",uVar8,uVar7);
    return 1;
  }
  uVar2 = FUN_003d9114(param_1,param_2,param_9,&local_58);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  piVar14 = *(int **)(local_58 + 4);
  iVar12 = *piVar14;
  if (iVar12 != 2) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_output_weights->dims->size";
    uVar8 = 0xe7;
    goto LAB_0028ab08;
  }
  iVar12 = piVar14[1];
  if (iVar12 != param_5) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_output_weights->dims->data[0]";
    uVar8 = 0xe8;
    goto LAB_0028ab3c;
  }
  iVar12 = piVar14[2];
  if (iVar12 != param_3) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "input_to_output_weights->dims->data[1]";
    uVar8 = 0xe9;
    goto LAB_0028ab70;
  }
  if (*local_58 != *local_48) {
    pcVar13 = *(code **)(param_1 + 0x28);
    uVar8 = FUN_004436ec();
    uVar7 = FUN_004436ec(*local_48);
    pcVar10 = "input_to_output_weights->type";
    uVar9 = 0xeb;
    goto LAB_0028ac98;
  }
  puVar4 = (uint *)FUN_003d90c8(param_1,param_2,param_10);
  if (puVar4 != (uint *)0x0) {
    piVar14 = *(int **)(puVar4 + 4);
    iVar12 = *piVar14;
    if (iVar12 != 2) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "recurrent_to_input_weights->dims->size";
      uVar8 = 0xf0;
      goto LAB_0028ab08;
    }
    iVar12 = piVar14[1];
    if (iVar12 != param_5) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "recurrent_to_input_weights->dims->data[0]";
      uVar8 = 0xf2;
      goto LAB_0028ab3c;
    }
    iVar12 = piVar14[2];
    if (iVar12 != param_4) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "recurrent_to_input_weights->dims->data[1]";
      pcVar11 = "n_output";
      uVar8 = 0xf4;
      param_3 = param_4;
      goto LAB_0028ab78;
    }
    if (*puVar4 != *local_48) {
      pcVar13 = *(code **)(param_1 + 0x28);
      uVar8 = FUN_004436ec();
      uVar7 = FUN_004436ec(*local_48);
      pcVar10 = "recurrent_to_input_weights->type";
      uVar9 = 0xf6;
      goto LAB_0028ac98;
    }
  }
  uVar1 = FUN_003d9114(param_1,param_2,param_11,&local_60);
  if (uVar1 != 0) {
    return (ulong)uVar1;
  }
  piVar14 = *(int **)(local_60 + 4);
  iVar12 = *piVar14;
  if (iVar12 != 2) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "recurrent_to_forget_weights->dims->size";
    uVar8 = 0xfd;
LAB_0028aec8:
    (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar8,pcVar10,
               &DAT_001300c6,iVar12,2);
    return 1;
  }
  iVar12 = piVar14[1];
  if (iVar12 != param_5) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "recurrent_to_forget_weights->dims->data[0]";
    uVar8 = 0xff;
    goto LAB_0028af48;
  }
  iVar12 = piVar14[2];
  if (iVar12 != param_4) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "recurrent_to_forget_weights->dims->data[1]";
    uVar8 = 0x101;
    goto LAB_0028af80;
  }
  if (*local_60 != *local_48) {
    pcVar13 = *(code **)(param_1 + 0x28);
    uVar8 = FUN_004436ec();
    uVar7 = FUN_004436ec(*local_48);
    pcVar10 = "recurrent_to_forget_weights->type";
    uVar9 = 0x103;
    goto LAB_0028afd4;
  }
  uVar1 = FUN_003d9114(param_1,param_2,param_12,&local_68);
  if (uVar1 != 0) {
    return (ulong)uVar1;
  }
  piVar14 = *(int **)(local_68 + 4);
  iVar12 = *piVar14;
  if (iVar12 != 2) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "recurrent_to_cell_weights->dims->size";
    uVar8 = 0x109;
    goto LAB_0028aec8;
  }
  iVar12 = piVar14[1];
  if (iVar12 != param_5) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "recurrent_to_cell_weights->dims->data[0]";
    uVar8 = 0x10a;
    goto LAB_0028af48;
  }
  iVar12 = piVar14[2];
  if (iVar12 != param_4) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "recurrent_to_cell_weights->dims->data[1]";
    uVar8 = 0x10c;
    goto LAB_0028af80;
  }
  if (*local_68 != *local_48) {
    pcVar13 = *(code **)(param_1 + 0x28);
    uVar8 = FUN_004436ec();
    uVar7 = FUN_004436ec(*local_48);
    pcVar10 = "recurrent_to_cell_weights->type";
    uVar9 = 0x10e;
    goto LAB_0028afd4;
  }
  if (((puVar3 == (uint *)0x0) || (puVar4 == (uint *)0x0)) &&
     (puVar3 != (uint *)0x0 || puVar4 != (uint *)0x0)) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar10 = "cifg_weights_all_or_none == true";
    uVar8 = 0x117;
LAB_0028b0d8:
    (*pcVar13)(param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar8,pcVar10);
  }
  else {
    puVar4 = (uint *)FUN_003d90c8(param_1,param_2,param_14);
    if (puVar4 != (uint *)0x0) {
      iVar12 = **(int **)(puVar4 + 4);
      if (iVar12 != 1) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "cell_to_input_weights->dims->size";
        pcVar11 = "1";
        uVar8 = 0x11c;
        goto LAB_0028b238;
      }
      iVar12 = (*(int **)(puVar4 + 4))[1];
      if (iVar12 != param_5) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "cell_to_input_weights->dims->data[0]";
        uVar8 = 0x11d;
        goto LAB_0028af48;
      }
      if (*puVar4 != *local_48) {
        pcVar13 = *(code **)(param_1 + 0x28);
        uVar8 = FUN_004436ec();
        uVar7 = FUN_004436ec(*local_48);
        pcVar10 = "cell_to_input_weights->type";
        uVar9 = 0x11f;
        goto LAB_0028afd4;
      }
    }
    puVar5 = (uint *)FUN_003d90c8(param_1,param_2,param_15);
    if (puVar5 != (uint *)0x0) {
      iVar12 = **(int **)(puVar5 + 4);
      if (iVar12 != 1) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "cell_to_forget_weights->dims->size";
        pcVar11 = "1";
        uVar8 = 0x125;
        goto LAB_0028b238;
      }
      iVar12 = (*(int **)(puVar5 + 4))[1];
      if (iVar12 != param_5) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "cell_to_forget_weights->dims->data[0]";
        uVar8 = 0x126;
        goto LAB_0028af48;
      }
      if (*puVar5 != *local_48) {
        pcVar13 = *(code **)(param_1 + 0x28);
        uVar8 = FUN_004436ec();
        uVar7 = FUN_004436ec(*local_48);
        pcVar10 = "cell_to_forget_weights->type";
        uVar9 = 0x128;
        goto LAB_0028afd4;
      }
    }
    puVar6 = (uint *)FUN_003d90c8(param_1,param_2,param_16);
    if (puVar6 == (uint *)0x0) {
      if (puVar4 != (uint *)0x0 || puVar5 != (uint *)0x0) {
LAB_0028b1c0:
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "peephole_weights_all_or_none == true";
        uVar8 = 0x13d;
        goto LAB_0028b0d8;
      }
    }
    else {
      iVar12 = **(int **)(puVar6 + 4);
      if (iVar12 != 1) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "cell_to_output_weights->dims->size";
        pcVar11 = "1";
        uVar8 = 0x12e;
        goto LAB_0028b238;
      }
      iVar12 = (*(int **)(puVar6 + 4))[1];
      if (iVar12 != param_5) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "cell_to_output_weights->dims->data[0]";
        uVar8 = 0x12f;
        goto LAB_0028af48;
      }
      if (*puVar6 != *local_48) {
        pcVar13 = *(code **)(param_1 + 0x28);
        uVar8 = FUN_004436ec();
        uVar7 = FUN_004436ec(*local_48);
        pcVar10 = "cell_to_output_weights->type";
        uVar9 = 0x131;
        goto LAB_0028afd4;
      }
      if ((puVar3 != (uint *)0x0 && puVar4 == (uint *)0x0) || (puVar5 == (uint *)0x0))
      goto LAB_0028b1c0;
    }
    piVar14 = (int *)FUN_003d90c8(param_1,param_2,param_17);
    if (puVar3 == (uint *)0x0) {
      if (piVar14 != (int *)0x0) {
        (**(code **)(param_1 + 0x28))
                  (param_1,"%s:%d %s != %s (%d != %d)",
                   "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",0x143,
                   "input_gate_bias","nullptr",piVar14,0);
        return 1;
      }
    }
    else {
      iVar12 = **(int **)(piVar14 + 4);
      if (iVar12 != 1) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "input_gate_bias->dims->size";
        pcVar11 = "1";
        uVar8 = 0x145;
        goto LAB_0028b238;
      }
      iVar12 = (*(int **)(piVar14 + 4))[1];
      if (iVar12 != param_5) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "input_gate_bias->dims->data[0]";
        uVar8 = 0x146;
        goto LAB_0028af48;
      }
      if (*piVar14 != 1) {
        pcVar13 = *(code **)(param_1 + 0x28);
        uVar8 = FUN_004436ec();
        uVar7 = FUN_004436ec(1);
        pcVar10 = "input_gate_bias->type";
        uVar9 = 0x147;
        goto LAB_0028b53c;
      }
    }
    uVar1 = FUN_003d9114(param_1,param_2,param_18,&local_70);
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
    iVar12 = **(int **)(local_70 + 4);
    if (iVar12 != 1) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "forget_gate_bias->dims->size";
      pcVar11 = "1";
      uVar8 = 0x14e;
      goto LAB_0028b238;
    }
    iVar12 = (*(int **)(local_70 + 4))[1];
    if (iVar12 == param_5) {
      if (*local_70 != 1) {
        pcVar13 = *(code **)(param_1 + 0x28);
        uVar8 = FUN_004436ec();
        uVar7 = FUN_004436ec(1);
        pcVar10 = "forget_gate_bias->type";
        uVar9 = 0x150;
        goto LAB_0028b53c;
      }
      uVar1 = FUN_003d9114(param_1,param_2,param_19,&local_78);
      if (uVar1 != 0) {
        return (ulong)uVar1;
      }
      iVar12 = **(int **)(local_78 + 4);
      if (iVar12 != 1) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "cell_gate_bias->dims->size";
        pcVar11 = "1";
        uVar8 = 0x155;
        goto LAB_0028b238;
      }
      iVar12 = (*(int **)(local_78 + 4))[1];
      if (iVar12 == param_5) {
        iVar12 = *local_78;
        if (iVar12 != 1) {
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar10 = "cell_gate_bias->type";
          pcVar11 = "kTfLiteFloat32";
          uVar8 = 0x157;
          goto LAB_0028b238;
        }
        uVar1 = FUN_003d9114(param_1,param_2,param_20,&local_80);
        if (uVar1 != 0) {
          return (ulong)uVar1;
        }
        iVar12 = **(int **)(local_80 + 4);
        if (iVar12 != 1) {
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar10 = "output_gate_bias->dims->size";
          pcVar11 = "1";
          uVar8 = 0x15d;
          goto LAB_0028b238;
        }
        iVar12 = (*(int **)(local_80 + 4))[1];
        if (iVar12 == param_5) {
          if (*local_80 != 1) {
            pcVar13 = *(code **)(param_1 + 0x28);
            uVar8 = FUN_004436ec();
            uVar7 = FUN_004436ec(1);
            pcVar10 = "output_gate_bias->type";
            uVar9 = 0x15f;
            goto LAB_0028b53c;
          }
          puVar3 = (uint *)FUN_003d90c8(param_1,param_2,param_21);
          if (puVar3 != (uint *)0x0) {
            piVar14 = *(int **)(puVar3 + 4);
            if (*piVar14 != 2) {
              (**(code **)(param_1 + 0x28))
                        (param_1,"%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",0x164,
                         "projection_weights->dims->size",&DAT_001300c6,*piVar14,2);
              return 1;
            }
            iVar12 = piVar14[1];
            if (iVar12 != param_4) {
              pcVar13 = *(code **)(param_1 + 0x28);
              pcVar10 = "projection_weights->dims->data[0]";
              uVar8 = 0x165;
              goto LAB_0028af80;
            }
            iVar12 = piVar14[2];
            if (iVar12 != param_5) {
              pcVar13 = *(code **)(param_1 + 0x28);
              pcVar10 = "projection_weights->dims->data[1]";
              uVar8 = 0x166;
              goto LAB_0028af48;
            }
            if (*puVar3 != *local_48) {
              pcVar13 = *(code **)(param_1 + 0x28);
              uVar8 = FUN_004436ec();
              uVar7 = FUN_004436ec(*local_48);
              pcVar10 = "projection_weights->type";
              uVar9 = 0x168;
LAB_0028afd4:
              (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                         "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar9,
                         pcVar10,"input_to_forget_weights->type",uVar8,uVar7);
              return 1;
            }
          }
          piVar14 = (int *)FUN_003d90c8(param_1,param_2,param_22);
          if (piVar14 == (int *)0x0) {
            return 0;
          }
          iVar12 = **(int **)(piVar14 + 4);
          if (iVar12 != 1) {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "projection_bias->dims->size";
            pcVar11 = "1";
            uVar8 = 0x16e;
LAB_0028b238:
            (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar8,
                       pcVar10,pcVar11,iVar12,1);
            return 1;
          }
          iVar12 = (*(int **)(piVar14 + 4))[1];
          if (iVar12 != param_4) {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar10 = "projection_bias->dims->data[0]";
            uVar8 = 0x16f;
LAB_0028af80:
            (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar8,
                       pcVar10,"n_output",iVar12,param_4);
            return 1;
          }
          if (*piVar14 != 1) {
            pcVar13 = *(code **)(param_1 + 0x28);
            uVar8 = FUN_004436ec();
            uVar7 = FUN_004436ec(1);
            pcVar10 = "projection_bias->type";
            uVar9 = 0x170;
LAB_0028b53c:
            (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                       "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar9,
                       pcVar10,"kTfLiteFloat32",uVar8,uVar7);
            return 1;
          }
          if (puVar3 != (uint *)0x0) {
            return 0;
          }
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar10 = "projecton_tensors_consistent == true";
          uVar8 = 0x17a;
          goto LAB_0028b0d8;
        }
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "output_gate_bias->dims->data[0]";
        uVar8 = 0x15e;
      }
      else {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar10 = "cell_gate_bias->dims->data[0]";
        uVar8 = 0x156;
      }
    }
    else {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar10 = "forget_gate_bias->dims->data[0]";
      uVar8 = 0x14f;
    }
LAB_0028af48:
    (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/bidirectional_sequence_lstm.cc",uVar8,pcVar10,
               "n_cell",iVar12,param_5);
  }
  return 1;
}

