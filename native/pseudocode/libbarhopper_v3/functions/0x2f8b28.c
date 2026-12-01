// rea decompile_all
// name: FUN_002f8b28
// address: 0x2f8b28
// body: available
// range: 0x2f8b28-0x2f93eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f8b28(long param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  code *pcVar16;
  undefined4 uVar17;
  uint *puVar18;
  ulong uVar19;
  uint *puVar20;
  ulong uVar21;
  long lVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint local_9c;
  undefined4 *local_98;
  undefined4 *local_90;
  uint local_88;
  int iStack_84;
  undefined4 *local_80;
  int local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int *local_68;
  int *local_60;
  int *local_58;
  uint *local_48;
  
  if ((*(uint *)*param_2 & 0xfffffffe) != 2) {
    pcVar16 = *(code **)(param_1 + 0x28);
    pcVar10 = "node->inputs->size == 2 || node->inputs->size == 3";
    uVar7 = 0xc2;
    goto LAB_002f8bfc;
  }
  puVar23 = (undefined4 *)param_2[5];
  uVar13 = *(uint *)param_2[1];
  uVar12 = 1;
  if (puVar23[1] != 0) {
    uVar12 = 2;
  }
  if (uVar13 != uVar12) {
    pcVar16 = *(code **)(param_1 + 0x28);
    pcVar10 = "node->outputs->size";
    pcVar11 = "expected_outputs_count";
    uVar7 = 199;
    goto LAB_002f8c34;
  }
  lVar25 = param_2[4];
  uVar7 = FUN_003d9114(param_1,param_2,0,&local_48);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar7 = FUN_003d9114(param_1,param_2,1,&local_58);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if (*(int *)*param_2 == 3) {
    lVar8 = FUN_003d90c8(param_1,param_2,2);
  }
  else {
    lVar8 = 0;
  }
  uVar7 = FUN_003d9270(param_1,param_2,0,&local_60);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar7 = FUN_002f93ec(param_1,local_48,local_58,lVar8,local_60,puVar23);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  puVar18 = *(uint **)(local_48 + 4);
  uVar12 = *puVar18;
  uVar14 = (ulong)uVar12;
  if ((int)uVar12 < 1) {
    iVar6 = 1;
  }
  else {
    if (uVar12 < 8) {
      uVar19 = 0;
      iVar6 = 1;
    }
    else {
      uVar19 = uVar14 & 0xfffffff8;
      puVar20 = puVar18 + 5;
      iVar6 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      uVar21 = uVar19;
      do {
        puVar1 = puVar20 + -4;
        puVar3 = puVar20 + -2;
        puVar4 = puVar20 + 2;
        uVar7 = *(undefined8 *)puVar20;
        uVar21 = uVar21 - 8;
        puVar20 = puVar20 + 8;
        iVar6 = (int)*(undefined8 *)puVar1 * iVar6;
        iVar26 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar26;
        iVar27 = (int)*(undefined8 *)puVar3 * iVar27;
        iVar28 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar28;
        iVar29 = (int)uVar7 * iVar29;
        iVar30 = (int)((ulong)uVar7 >> 0x20) * iVar30;
        iVar31 = (int)*(undefined8 *)puVar4 * iVar31;
        iVar32 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar32;
      } while (uVar21 != 0);
      iVar6 = iVar29 * iVar6 * iVar31 * iVar27 * iVar30 * iVar26 * iVar32 * iVar28;
      if (uVar19 == uVar14) goto LAB_002f8d24;
    }
    puVar18 = puVar18 + uVar19;
    lVar15 = uVar14 - uVar19;
    do {
      puVar18 = puVar18 + 1;
      lVar15 = lVar15 + -1;
      iVar6 = *puVar18 * iVar6;
    } while (lVar15 != 0);
  }
LAB_002f8d24:
  puVar18 = *(uint **)(local_58 + 4);
  uVar13 = *puVar18;
  if (uVar13 != 2) {
    pcVar16 = *(code **)(param_1 + 0x28);
    pcVar10 = "NumDimensions(filter)";
    pcVar11 = "2";
    uVar7 = 0xe1;
    uVar12 = 2;
    goto LAB_002f8c34;
  }
  uVar12 = puVar18[2];
  if (uVar12 == 0) {
    pcVar16 = *(code **)(param_1 + 0x28);
    pcVar10 = "filter->dims->data[1] != 0";
    uVar7 = 0xe2;
LAB_002f8bfc:
    (*pcVar16)(param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/fully_connected.cc",uVar7,pcVar10);
    return 1;
  }
  uVar2 = puVar18[1];
  if (lVar8 != 0) {
    puVar18 = *(uint **)(lVar8 + 0x10);
    uVar13 = *puVar18;
    uVar14 = (ulong)uVar13;
    if ((int)uVar13 < 1) {
      if (uVar2 != 1) {
        pcVar16 = *(code **)(param_1 + 0x28);
        lVar25 = 1;
        goto LAB_002f8f70;
      }
    }
    else {
      if (uVar13 == 1) {
        uVar19 = 0;
        lVar22 = 1;
LAB_002f8e10:
        lVar15 = uVar14 - uVar19;
        puVar20 = puVar18 + uVar19;
        do {
          puVar20 = puVar20 + 1;
          lVar15 = lVar15 + -1;
          lVar22 = lVar22 * (int)*puVar20;
        } while (lVar15 != 0);
      }
      else {
        uVar19 = uVar14 & 0xfffffffe;
        lVar15 = 1;
        lVar22 = 1;
        uVar21 = uVar19;
        puVar20 = puVar18;
        do {
          uVar21 = uVar21 - 2;
          lVar15 = lVar15 * (int)puVar20[1];
          lVar22 = lVar22 * (int)puVar20[2];
          puVar20 = puVar20 + 2;
        } while (uVar21 != 0);
        lVar22 = lVar22 * lVar15;
        if (uVar19 != uVar14) goto LAB_002f8e10;
      }
      if (lVar22 != (int)uVar2) {
        pcVar16 = *(code **)(param_1 + 0x28);
        if (uVar13 < 2) {
          uVar19 = 0;
          lVar25 = 1;
        }
        else {
          uVar19 = uVar14 & 0xfffffffe;
          lVar8 = 1;
          lVar25 = 1;
          uVar21 = uVar19;
          puVar20 = puVar18;
          do {
            uVar21 = uVar21 - 2;
            lVar8 = lVar8 * (int)puVar20[1];
            lVar25 = lVar25 * (int)puVar20[2];
            puVar20 = puVar20 + 2;
          } while (uVar21 != 0);
          lVar25 = lVar25 * lVar8;
          if (uVar19 == uVar14) goto LAB_002f8f70;
        }
        puVar18 = puVar18 + uVar19;
        lVar8 = uVar14 - uVar19;
        do {
          puVar18 = puVar18 + 1;
          lVar8 = lVar8 + -1;
          lVar25 = lVar25 * (int)*puVar18;
        } while (lVar8 != 0);
LAB_002f8f70:
        (*pcVar16)(param_1,"%s:%d %s != %s (%d != %d)",
                   "third_party/tensorflow/lite/kernels/fully_connected.cc",0xe7,"NumElements(bias)"
                   ,"SizeOfDimension(filter, 0)",lVar25,uVar2);
        return 1;
      }
    }
  }
  uVar13 = *local_48;
  if ((uVar13 < 10) && ((1 << (ulong)(uVar13 & 0x1f) & 0x288U) != 0)) {
    local_68 = (int *)0x0;
    uVar7 = FUN_003d98b4(param_1,local_48,local_58,lVar8,local_60,&local_68);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    FUN_003da2e4(local_68,lVar25,&local_70);
    *(undefined4 *)(lVar25 + 4) = local_70;
    uVar7 = FUN_003d9988(param_1,*puVar23,local_60,lVar25 + 8,lVar25 + 0xc);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    uVar13 = *local_48;
  }
  iVar26 = 0;
  if (uVar12 != 0) {
    iVar26 = iVar6 / (int)uVar12;
  }
  if (uVar13 == 1) {
    lVar8 = *(long *)(local_58 + 0x18);
    if ((*local_58 == 9) || (*local_58 == 3)) {
      free((void *)param_2[3]);
      uVar17 = 5;
      if (lVar8 != 0) {
        uVar17 = 6;
      }
      *(undefined1 *)(lVar25 + 0x14) = 1;
      lVar15 = FUN_00443298(uVar17);
      param_2[3] = lVar15;
      *(undefined4 *)(lVar15 + 4) = *(undefined4 *)(lVar25 + 0x10);
      uVar7 = FUN_003d935c(param_1,param_2,0,&local_68);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      *local_68 = *local_58;
      local_68[8] = 2;
      uVar7 = FUN_004432c0(*(undefined8 *)(local_48 + 4));
      uVar7 = (**(code **)(param_1 + 0x20))(param_1,local_68,uVar7);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      *(int *)(param_2[3] + 8) = *(int *)(lVar25 + 0x10) + 1;
      uVar7 = FUN_003d935c(param_1,param_2,1,&local_70);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      *(undefined4 *)CONCAT44(uStack_6c,local_70) = 1;
      *(undefined4 *)(CONCAT44(uStack_6c,local_70) + 0x20) = 2;
      local_74 = iVar26;
      iVar6 = FUN_0044323c(*(undefined8 *)(CONCAT44(uStack_6c,local_70) + 0x10),1,&local_74);
      if (iVar6 == 0) {
        bVar5 = true;
        lVar15 = FUN_00443298(1);
        *(int *)(lVar15 + 4) = iVar26;
        uVar7 = (**(code **)(param_1 + 0x20))(param_1,CONCAT44(uStack_6c,local_70),lVar15);
        if ((int)uVar7 == 0) goto LAB_002f909c;
        goto LAB_002f92c0;
      }
LAB_002f909c:
      *(int *)(param_2[3] + 0xc) = *(int *)(lVar25 + 0x10) + 2;
      uVar7 = FUN_003d935c(param_1,param_2,2,&local_80);
      if ((int)uVar7 == 0) {
        *local_80 = 2;
        local_80[8] = 2;
        local_88 = uVar2;
        iStack_84 = iVar26;
        iVar6 = FUN_0044323c(*(undefined8 *)(local_80 + 4),2,&local_88);
        if (iVar6 == 0) {
          lVar15 = FUN_00443298(2);
          *(uint *)(lVar15 + 4) = uVar2;
          *(int *)(lVar15 + 8) = iVar26;
          uVar7 = (**(code **)(param_1 + 0x20))(param_1,local_80,lVar15);
          if ((int)uVar7 != 0) goto LAB_002f92bc;
        }
        *(int *)(param_2[3] + 0x10) = *(int *)(lVar25 + 0x10) + 3;
        uVar7 = FUN_003d935c(param_1,param_2,3,&local_90);
        if ((int)uVar7 != 0) goto LAB_002f92bc;
        *local_90 = 2;
        local_90[8] = 2;
        iVar6 = FUN_0044323c(*(undefined8 *)(local_90 + 4),1,&local_74);
        if (iVar6 == 0) {
          bVar5 = true;
          lVar15 = FUN_00443298(1);
          *(int *)(lVar15 + 4) = iVar26;
          uVar7 = (**(code **)(param_1 + 0x20))(param_1,local_90,lVar15);
          if ((int)uVar7 != 0) goto LAB_002f92c0;
        }
        *(int *)(param_2[3] + 0x14) = *(int *)(lVar25 + 0x10) + 4;
        uVar7 = FUN_003d935c(param_1,param_2,4,&local_98);
        if ((int)uVar7 != 0) goto LAB_002f92bc;
        *local_98 = 2;
        local_98[8] = 3;
        local_9c = uVar2;
        iVar6 = FUN_0044323c(*(undefined8 *)(local_98 + 4),1,&local_9c);
        if (iVar6 == 0) {
          bVar5 = true;
          lVar15 = FUN_00443298(1);
          *(uint *)(lVar15 + 4) = local_9c;
          uVar7 = (**(code **)(param_1 + 0x20))(param_1,local_98,lVar15);
          if ((int)uVar7 != 0) goto LAB_002f92c0;
        }
        if (lVar8 == 0) {
LAB_002f9224:
          bVar5 = false;
          uVar7 = 0;
        }
        else {
          *(undefined1 *)(lVar25 + 0x15) = 0;
          *(int *)(param_2[3] + 0x18) = *(int *)(lVar25 + 0x10) + 5;
          lVar25 = *(long *)(local_58 + 0x18);
          if (lVar25 == 0) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s was not true.",
                       "third_party/tensorflow/lite/kernels/fully_connected.cc",0x3a,
                       "sparsity != nullptr");
            bVar5 = true;
            uVar7 = 1;
          }
          else {
            lVar8 = *(long *)(param_1 + 0x10);
            iVar6 = *(int *)(param_2[3] + 0x18);
            bVar5 = true;
            puVar24 = (undefined4 *)(lVar8 + (long)iVar6 * 0x70);
            *puVar24 = 3;
            *(undefined4 *)(lVar8 + (long)iVar6 * 0x70 + 0x20) = 3;
            lVar8 = FUN_00443298(1);
            lVar25 = *(long *)(lVar25 + 0x10);
            *(int *)(lVar8 + 4) = **(int **)(lVar25 + 0x28) + **(int **)(lVar25 + 0x20) + -1;
            uVar7 = (**(code **)(param_1 + 0x20))(param_1,puVar24,lVar8);
            if ((int)uVar7 == 0) goto LAB_002f9224;
          }
        }
      }
      else {
LAB_002f92bc:
        bVar5 = true;
      }
LAB_002f92c0:
      if (bVar5) {
        return uVar7;
      }
    }
  }
  else if ((uVar13 == 7) && (*local_60 == 7)) {
    uVar13 = local_48[7];
    if (uVar13 == 0) {
      uVar13 = local_60[7];
      if (uVar13 == 0) goto LAB_002f92c4;
      pcVar16 = *(code **)(param_1 + 0x28);
      pcVar10 = "output->params.zero_point";
      uVar7 = 0xfb;
    }
    else {
      pcVar16 = *(code **)(param_1 + 0x28);
      pcVar10 = "input->params.zero_point";
      uVar7 = 0xfa;
    }
    pcVar11 = "0";
    uVar12 = 0;
    goto LAB_002f8c34;
  }
LAB_002f92c4:
  if (*(char *)(puVar23 + 2) == '\0') {
    piVar9 = (int *)FUN_00443298(2);
    puVar18 = (uint *)(piVar9 + 2);
    piVar9[1] = iVar26;
  }
  else {
    uVar13 = (*(int **)(local_48 + 4))[**(int **)(local_48 + 4)];
    uVar12 = *(uint *)(*(long *)(local_58 + 4) + 8);
    if (uVar13 != uVar12) {
      pcVar16 = *(code **)(param_1 + 0x28);
      pcVar10 = "input->dims->data[input->dims->size - 1]";
      pcVar11 = "SizeOfDimension(filter, 1)";
      uVar7 = 0x167;
LAB_002f8c34:
      (*pcVar16)(param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/fully_connected.cc",uVar7,pcVar10,pcVar11,
                 uVar13,uVar12);
      return 1;
    }
    piVar9 = (int *)FUN_004432c0();
    puVar18 = (uint *)(piVar9 + *piVar9);
  }
  *puVar18 = uVar2;
  uVar7 = (**(code **)(param_1 + 0x20))(param_1,local_60,piVar9);
  return uVar7;
}

