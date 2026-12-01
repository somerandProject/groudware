// rea decompile_all
// name: FUN_002bc2f8
// address: 0x2bc2f8
// body: available
// range: 0x2bc2f8-0x2bc9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002bc2f8(int param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  uint *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  code *pcVar18;
  undefined8 uVar19;
  long local_60;
  int *local_58;
  int *local_50;
  int *local_48;
  int *local_38;
  
  if (1 < *(int *)*param_3 - 3U) {
    (**(code **)(param_2 + 0x28))
              (param_2,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/conv3d_transpose.cc",0x8f,
               "node->inputs->size == 3 || node->inputs->size == 4");
    return 1;
  }
  iVar2 = *(int *)param_3[1];
  if (iVar2 != 1) {
    pcVar18 = *(code **)(param_2 + 0x28);
    pcVar5 = "node->outputs->size";
    uVar19 = 0x90;
LAB_002bc4e0:
    (*pcVar18)(param_2,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/conv3d_transpose.cc",uVar19,pcVar5,&DAT_00132fdb
               ,iVar2,1);
    return 1;
  }
  lVar7 = param_3[4];
  lVar12 = param_3[5];
  iVar2 = FUN_003d9270(param_2,param_3,0,&local_38);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_003d9114(param_2,param_3,0,&local_48);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_003d9114(param_2,param_3,1,&local_50);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_003d9114(param_2,param_3,2,&local_58);
  if (iVar2 != 0) {
    return iVar2;
  }
  piVar10 = *(int **)(local_48 + 4);
  iVar2 = *piVar10;
  if (iVar2 != 1) {
    pcVar18 = *(code **)(param_2 + 0x28);
    pcVar5 = "output_shape->dims->size";
    uVar19 = 0x9b;
    goto LAB_002bc4e0;
  }
  if (piVar10[1] != 5) {
    (**(code **)(param_2 + 0x28))
              (param_2,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/conv3d_transpose.cc",0x9c,
               "NumElements(output_shape)",&DAT_00125fc1,(long)piVar10[1],5);
    return 1;
  }
  iVar2 = **(int **)(local_58 + 4);
  if (iVar2 == 5) {
    iVar2 = **(int **)(local_50 + 4);
    if (iVar2 == 5) {
      iVar2 = (*(int **)(local_58 + 4))[5];
      iVar8 = (*(int **)(local_50 + 4))[5];
      if (iVar2 != iVar8) {
        pcVar18 = *(code **)(param_2 + 0x28);
        pcVar5 = "SizeOfDimension(input, 4)";
        pcVar6 = "SizeOfDimension(filter, 4)";
        uVar19 = 0xa2;
        goto LAB_002bc5d0;
      }
      if (*local_58 != 1) {
        pcVar18 = *(code **)(param_2 + 0x28);
        uVar19 = FUN_004436ec();
        uVar3 = FUN_004436ec(1);
        pcVar5 = "input->type";
        uVar4 = 0xa5;
LAB_002bc690:
        (*pcVar18)(param_2,"%s:%d %s != %s (%s != %s)",
                   "third_party/tensorflow/lite/kernels/conv3d_transpose.cc",uVar4,pcVar5,
                   "kTfLiteFloat32",uVar19,uVar3);
        return 1;
      }
      if (*local_50 != 1) {
        pcVar18 = *(code **)(param_2 + 0x28);
        uVar19 = FUN_004436ec();
        uVar3 = FUN_004436ec(1);
        pcVar5 = "filter->type";
        uVar4 = 0xa6;
        goto LAB_002bc690;
      }
      if (*local_38 != 1) {
        pcVar18 = *(code **)(param_2 + 0x28);
        uVar19 = FUN_004436ec();
        uVar3 = FUN_004436ec(*local_58);
        pcVar5 = "output->type";
        pcVar6 = "input->type";
        uVar4 = 0xa7;
LAB_002bc770:
        (*pcVar18)(param_2,"%s:%d %s != %s (%s != %s)",
                   "third_party/tensorflow/lite/kernels/conv3d_transpose.cc",uVar4,pcVar5,pcVar6,
                   uVar19,uVar3);
        return 1;
      }
      if (*local_48 != 2) {
        pcVar18 = *(code **)(param_2 + 0x28);
        uVar19 = FUN_004436ec();
        uVar3 = FUN_004436ec(2);
        pcVar5 = "output_shape->type";
        pcVar6 = "kTfLiteInt32";
        uVar4 = 0xa8;
        goto LAB_002bc770;
      }
      piVar10 = (int *)FUN_003d90c8(param_2,param_3,3);
      if (piVar10 == (int *)0x0) goto LAB_002bc7f4;
      if (*piVar10 != *local_58) {
        pcVar18 = *(code **)(param_2 + 0x28);
        uVar19 = FUN_004436ec(*piVar10);
        uVar3 = FUN_004436ec(*local_58);
        pcVar5 = "bias->type";
        pcVar6 = "input->type";
        uVar4 = 0xad;
        goto LAB_002bc770;
      }
      puVar9 = *(uint **)(piVar10 + 4);
      uVar1 = *puVar9;
      uVar11 = (ulong)uVar1;
      if ((int)uVar1 < 1) {
        lVar15 = 1;
      }
      else {
        if (uVar1 == 1) {
          uVar13 = 0;
          lVar15 = 1;
        }
        else {
          uVar13 = uVar11 & 0xfffffffe;
          lVar16 = 1;
          lVar15 = 1;
          uVar17 = uVar13;
          puVar14 = puVar9;
          do {
            uVar17 = uVar17 - 2;
            lVar16 = lVar16 * (int)puVar14[1];
            lVar15 = lVar15 * (int)puVar14[2];
            puVar14 = puVar14 + 2;
          } while (uVar17 != 0);
          lVar15 = lVar15 * lVar16;
          if (uVar13 == uVar11) goto LAB_002bc7e0;
        }
        lVar16 = uVar11 - uVar13;
        puVar14 = puVar9 + uVar13;
        do {
          puVar14 = puVar14 + 1;
          lVar16 = lVar16 + -1;
          lVar15 = lVar15 * (int)*puVar14;
        } while (lVar16 != 0);
      }
LAB_002bc7e0:
      if (lVar15 == *(int *)(*(long *)(local_50 + 4) + 0x14)) {
LAB_002bc7f4:
        if ((((*(int *)(lVar12 + 0x18) < 2) && (*(int *)(lVar12 + 0x14) < 2)) &&
            (*(int *)(lVar12 + 0x10) < 2)) && (param_1 == 1)) {
          lVar15 = param_3[4];
          if (*(int *)(lVar15 + 0xc) == -1) {
            (**(code **)(param_2 + 0x30))(param_2,1);
          }
          uVar19 = 1;
          *(undefined4 *)(lVar15 + 0x10) = 0;
          *(undefined1 *)(lVar15 + 0x14) = 1;
        }
        else {
          uVar19 = 0;
        }
        free((void *)param_3[3]);
        lVar15 = FUN_00443298(uVar19);
        param_3[3] = lVar15;
        local_60 = 0;
        if (*(char *)(lVar7 + 0x14) != '\0') {
          *(undefined4 *)(lVar15 + (long)*(int *)(lVar7 + 0x10) * 4 + 4) =
               *(undefined4 *)(lVar7 + 0xc);
          iVar2 = FUN_003d935c(param_2,param_3,*(undefined4 *)(lVar7 + 0x10),&local_60);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        if (local_48[8] == 1) {
          iVar2 = FUN_002bbe50(param_2,lVar7,lVar12,local_48,local_50,local_58,local_60,local_38);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        else {
          if (local_38[8] != 4) {
            local_38[8] = 4;
            local_38[2] = 0;
            local_38[3] = 0;
          }
          if ((*(char *)(lVar7 + 0x14) != '\0') && (*(int *)(local_60 + 0x20) != 4)) {
            *(undefined4 *)(local_60 + 0x20) = 4;
            *(undefined8 *)(local_60 + 8) = 0;
          }
        }
        return 0;
      }
      if ((int)uVar1 < 1) {
        lVar7 = 1;
      }
      else {
        if (uVar1 == 1) {
          uVar13 = 0;
          lVar7 = 1;
        }
        else {
          uVar13 = uVar11 & 0xfffffffe;
          lVar12 = 1;
          lVar7 = 1;
          uVar17 = uVar13;
          puVar14 = puVar9;
          do {
            uVar17 = uVar17 - 2;
            lVar12 = lVar12 * (int)puVar14[1];
            lVar7 = lVar7 * (int)puVar14[2];
            puVar14 = puVar14 + 2;
          } while (uVar17 != 0);
          lVar7 = lVar7 * lVar12;
          if (uVar13 == uVar11) goto LAB_002bc9a0;
        }
        puVar9 = puVar9 + uVar13;
        lVar12 = uVar11 - uVar13;
        do {
          puVar9 = puVar9 + 1;
          lVar12 = lVar12 + -1;
          lVar7 = lVar7 * (int)*puVar9;
        } while (lVar12 != 0);
      }
LAB_002bc9a0:
      (**(code **)(param_2 + 0x28))
                (param_2,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/conv3d_transpose.cc",0xae,"NumElements(bias)",
                 "SizeOfDimension(filter, 4)",lVar7);
      return 1;
    }
    pcVar18 = *(code **)(param_2 + 0x28);
    pcVar5 = "filter->dims->size";
    uVar19 = 0x9e;
  }
  else {
    pcVar18 = *(code **)(param_2 + 0x28);
    pcVar5 = "input->dims->size";
    uVar19 = 0x9d;
  }
  pcVar6 = "5";
  iVar8 = 5;
LAB_002bc5d0:
  (*pcVar18)(param_2,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/conv3d_transpose.cc",uVar19,pcVar5,pcVar6,iVar2,
             iVar8);
  return 1;
}

