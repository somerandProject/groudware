// rea decompile_all
// name: FUN_00313624
// address: 0x313624
// body: available
// range: 0x313624-0x313b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00313624(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  code *pcVar13;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  
  if (*(int *)*param_2 != 5) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar6 = "node->inputs->size == kInputNum";
    uVar4 = 0x870;
LAB_0031395c:
    (*pcVar13)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/lstm.cc",uVar4,
               pcVar6);
    return 1;
  }
  if (*(int *)param_2[1] != 4) {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar6 = "node->outputs->size == kOutputNum";
    uVar4 = 0x871;
    goto LAB_0031395c;
  }
  iVar3 = FUN_003d9114(param_1,param_2,0,&local_38);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_003d9114(param_1,param_2,1,&local_40);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_003d9114(param_1,param_2,2,&local_48);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_003d9114(param_1,param_2,3,&local_50);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_003d9114(param_1,param_2,4,&local_58);
  if (iVar3 != 0) {
    return iVar3;
  }
  piVar11 = *(int **)(local_38 + 0x10);
  iVar3 = *piVar11;
  if (iVar3 == 2) {
    piVar10 = *(int **)(local_40 + 0x10);
    iVar3 = *piVar10;
    if (iVar3 != 2) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar6 = "prev_activation->dims->size";
      uVar4 = 0x885;
      goto LAB_00313a2c;
    }
    iVar8 = piVar11[1];
    iVar3 = piVar10[1];
    if (iVar3 == iVar8) {
      piVar12 = *(int **)(local_48 + 0x10);
      iVar3 = *piVar12;
      if (iVar3 != 2) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar6 = "weights->dims->size";
        uVar4 = 0x88a;
        goto LAB_00313a2c;
      }
      iVar1 = piVar10[2];
      iVar2 = piVar12[1];
      if (iVar2 != iVar1 * 4) {
        (**(code **)(param_1 + 0x28))
                  (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/lstm.cc"
                   ,0x88b,"weights->dims->data[0]","4 * activation_depth",iVar2,iVar1 * 4);
        return 1;
      }
      iVar3 = piVar12[2];
      iVar9 = iVar1 + piVar11[2];
      if (iVar3 != iVar9) {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar6 = "weights->dims->data[1]";
        pcVar7 = "total_depth";
        uVar4 = 0x88c;
        goto LAB_00313a34;
      }
      iVar3 = **(int **)(local_50 + 0x10);
      if (iVar3 != 1) {
        (**(code **)(param_1 + 0x28))
                  (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/lstm.cc"
                   ,0x88e,"bias->dims->size",&DAT_00132fdb,iVar3,1);
        return 1;
      }
      iVar3 = (*(int **)(local_50 + 0x10))[1];
      if (iVar3 == iVar2) {
        piVar11 = *(int **)(local_58 + 0x10);
        iVar3 = *piVar11;
        if (iVar3 != 2) {
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar6 = "prev_state->dims->size";
          uVar4 = 0x891;
          goto LAB_00313a2c;
        }
        iVar3 = piVar11[1];
        if (iVar3 == iVar8) {
          iVar3 = piVar11[2];
          if (iVar3 == iVar1) {
            iVar3 = FUN_003d9270(param_1,param_2,0,&local_60);
            if ((((iVar3 == 0) && (iVar3 = FUN_003d9270(param_1,param_2,1,&local_68), iVar3 == 0))
                && (iVar3 = FUN_003d9270(param_1,param_2,2,&local_70), iVar3 == 0)) &&
               (iVar3 = FUN_003d9270(param_1,param_2,3,&local_78), iVar3 == 0)) {
              pcVar13 = *(code **)(param_1 + 0x20);
              uVar4 = FUN_004432c0(*(undefined8 *)(local_40 + 0x10));
              iVar3 = (*pcVar13)(param_1,local_60,uVar4);
              if (iVar3 == 0) {
                pcVar13 = *(code **)(param_1 + 0x20);
                uVar4 = FUN_004432c0(*(undefined8 *)(local_58 + 0x10));
                iVar3 = (*pcVar13)(param_1,local_68,uVar4);
                if (iVar3 == 0) {
                  lVar5 = FUN_00443298(2);
                  *(int *)(lVar5 + 4) = iVar8;
                  *(int *)(lVar5 + 8) = iVar9;
                  iVar3 = (**(code **)(param_1 + 0x20))(param_1,local_70,lVar5);
                  if (iVar3 == 0) {
                    lVar5 = FUN_00443298(2);
                    *(int *)(lVar5 + 4) = iVar8;
                    *(int *)(lVar5 + 8) = iVar2;
                    iVar3 = (**(code **)(param_1 + 0x20))(param_1,local_78,lVar5);
                    if (iVar3 == 0) {
                      *(undefined4 *)
                       (*(long *)(param_1 + 0x10) + (long)*(int *)(*param_2 + 8) * 0x70 + 0x20) = 3;
                      *(undefined4 *)
                       (*(long *)(param_1 + 0x10) + (long)*(int *)(*param_2 + 0x14) * 0x70 + 0x20) =
                           3;
                    }
                  }
                }
              }
            }
            return iVar3;
          }
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar6 = "prev_state->dims->data[1]";
          pcVar7 = "activation_depth";
          uVar4 = 0x893;
          iVar8 = iVar1;
        }
        else {
          pcVar13 = *(code **)(param_1 + 0x28);
          pcVar6 = "prev_state->dims->data[0]";
          pcVar7 = "num_batches";
          uVar4 = 0x892;
        }
      }
      else {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar6 = "bias->dims->data[0]";
        pcVar7 = "4 * activation_depth";
        uVar4 = 0x88f;
        iVar8 = iVar2;
      }
    }
    else {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar6 = "prev_activation->dims->data[0]";
      pcVar7 = "num_batches";
      uVar4 = 0x886;
    }
  }
  else {
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar6 = "input->dims->size";
    uVar4 = 0x881;
LAB_00313a2c:
    pcVar7 = "2";
    iVar8 = 2;
  }
  iVar9 = iVar8;
LAB_00313a34:
  (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/lstm.cc",uVar4
             ,pcVar6,pcVar7,iVar3,iVar9);
  return 1;
}

