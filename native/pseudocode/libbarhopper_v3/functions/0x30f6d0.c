// rea decompile_all
// name: FUN_0030f6d0
// address: 0x30f6d0
// body: available
// range: 0x30f6d0-0x312433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x31240c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x312414 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x312418 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31241c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x312420 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x312424 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x312428 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31242c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.;
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0030fe6c) */

int FUN_0030f6d0(long param_1,undefined8 *param_2)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  float *pfVar21;
  char *pcVar22;
  char *pcVar23;
  undefined1 uVar24;
  undefined4 uVar25;
  int *piVar26;
  uint *puVar27;
  code *pcVar28;
  undefined2 uVar29;
  ulong uVar30;
  ulong uVar31;
  uint *puVar32;
  long lVar33;
  long *plVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  undefined4 *puVar38;
  undefined8 uVar39;
  size_t sVar40;
  ulong uVar41;
  float fVar42;
  float fVar43;
  double dVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  double dVar54;
  float fVar55;
  double dVar56;
  float fVar57;
  double dVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float local_1d4;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  undefined8 local_160;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  undefined8 local_140;
  long local_138;
  float *local_130;
  float *local_128;
  int local_120;
  undefined4 uStack_11c;
  undefined4 *local_118;
  undefined8 local_110;
  float *local_108;
  float *local_100;
  float *local_f8;
  float *local_f0;
  float *local_e8;
  undefined4 *local_e0;
  int local_d8;
  int local_d4;
  undefined4 *local_d0;
  undefined4 *local_c8;
  undefined4 *local_c0;
  undefined4 *local_b8;
  undefined4 *local_b0;
  float *local_a8;
  
  if (*(int *)param_2[1] != 1) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/lstm.cc",
               0x507,"node->outputs->size",&DAT_00132fdb,*(int *)param_2[1],1);
    return 1;
  }
  lVar37 = param_2[4];
  if (*(int *)*param_2 == 0x14) {
LAB_0030f78c:
    uVar39 = 0;
    *(undefined1 *)(lVar37 + 4) = 0;
  }
  else {
    if (*(int *)*param_2 != 0x18) {
      (**(code **)(param_1 + 0x28))
                (param_1,"The LSTM Full kernel expects 20 or 24 inputs. Got %d inputs");
      return 1;
    }
    lVar10 = FUN_003d90c8(param_1,param_2,0x15);
    if (lVar10 == 0) goto LAB_0030f78c;
    uVar39 = 1;
    *(undefined1 *)(lVar37 + 4) = 1;
  }
  iVar6 = FUN_003d9114(param_1,param_2,0,&local_128);
  if (iVar6 != 0) {
    return iVar6;
  }
  piVar26 = *(int **)(local_128 + 4);
  if (*piVar26 < 2) {
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "input->dims->size > 1";
    uVar39 = 0x528;
    goto LAB_0030f920;
  }
  fVar42 = *local_128;
  iVar6 = piVar26[1];
  iVar8 = piVar26[2];
  iVar7 = FUN_003d9114(param_1,param_2,4,&local_130);
  if (iVar7 != 0) {
    return iVar7;
  }
  piVar26 = *(int **)(local_130 + 4);
  iVar7 = *piVar26;
  if (iVar7 != 2) {
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "input_to_output_weights->dims->size";
    uVar39 = 0x531;
LAB_0030f954:
    pcVar23 = "2";
    iVar8 = 2;
LAB_0030f990:
    (*pcVar28)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/lstm.cc",
               uVar39,pcVar22,pcVar23,iVar7,iVar8);
    return 1;
  }
  iVar7 = piVar26[2];
  if (iVar7 != iVar8) {
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "input_to_output_weights->dims->data[1]";
    pcVar23 = "n_input";
    uVar39 = 0x532;
    goto LAB_0030f990;
  }
  iVar2 = piVar26[1];
  iVar7 = FUN_003d9114(param_1,param_2,8,&local_138);
  if (iVar7 != 0) {
    return iVar7;
  }
  piVar26 = *(int **)(local_138 + 0x10);
  iVar7 = *piVar26;
  if (iVar7 != 2) {
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "recurrent_to_output_weights->dims->size";
    uVar39 = 0x538;
    goto LAB_0030f954;
  }
  iVar7 = piVar26[1];
  if (iVar7 != iVar2) {
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "recurrent_to_output_weights->dims->data[0]";
    pcVar23 = "n_cell";
    uVar39 = 0x53a;
    iVar8 = iVar2;
    goto LAB_0030f990;
  }
  iVar7 = piVar26[2];
  iVar8 = FUN_0030d980(param_1,param_2,iVar8,iVar7,iVar2,uVar39,fVar42 == 1.26117e-44);
  if (iVar8 != 0) {
    return iVar8;
  }
  iVar8 = FUN_003d9270(param_1,param_2,0,&local_140);
  if (iVar8 != 0) {
    return iVar8;
  }
  lVar10 = FUN_003d91b4(param_1,param_2,0x12);
  if (lVar10 == 0) {
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "output_state != nullptr";
    uVar39 = 0x549;
    goto LAB_0030f920;
  }
  lVar11 = FUN_003d91b4(param_1,param_2,0x13);
  if (lVar11 == 0) {
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "cell_state != nullptr";
    uVar39 = 0x54b;
    goto LAB_0030f920;
  }
  puVar27 = *(uint **)(lVar10 + 0x10);
  uVar3 = *puVar27;
  uVar30 = (ulong)uVar3;
  if ((int)uVar3 < 1) {
    if (iVar7 * iVar6 != 1) {
      pcVar28 = *(code **)(param_1 + 0x28);
      lVar37 = 1;
      goto LAB_0030fc48;
    }
  }
  else {
    if (uVar3 == 1) {
      uVar31 = 0;
      lVar35 = 1;
LAB_0030fac4:
      lVar36 = uVar30 - uVar31;
      puVar32 = puVar27 + uVar31;
      do {
        puVar32 = puVar32 + 1;
        lVar36 = lVar36 + -1;
        lVar35 = lVar35 * (int)*puVar32;
      } while (lVar36 != 0);
    }
    else {
      uVar31 = uVar30 & 0xfffffffe;
      lVar36 = 1;
      lVar35 = 1;
      uVar41 = uVar31;
      puVar32 = puVar27;
      do {
        uVar41 = uVar41 - 2;
        lVar36 = lVar36 * (int)puVar32[1];
        lVar35 = lVar35 * (int)puVar32[2];
        puVar32 = puVar32 + 2;
      } while (uVar41 != 0);
      lVar35 = lVar35 * lVar36;
      if (uVar31 != uVar30) goto LAB_0030fac4;
    }
    if (lVar35 != iVar7 * iVar6) {
      pcVar28 = *(code **)(param_1 + 0x28);
      if (uVar3 < 2) {
        uVar31 = 0;
        lVar37 = 1;
      }
      else {
        uVar31 = uVar30 & 0xfffffffe;
        lVar10 = 1;
        lVar37 = 1;
        uVar41 = uVar31;
        puVar32 = puVar27;
        do {
          uVar41 = uVar41 - 2;
          lVar10 = lVar10 * (int)puVar32[1];
          lVar37 = lVar37 * (int)puVar32[2];
          puVar32 = puVar32 + 2;
        } while (uVar41 != 0);
        lVar37 = lVar37 * lVar10;
        if (uVar31 == uVar30) goto LAB_0030fc48;
      }
      puVar27 = puVar27 + uVar31;
      lVar10 = uVar30 - uVar31;
      do {
        puVar27 = puVar27 + 1;
        lVar10 = lVar10 + -1;
        lVar37 = lVar37 * (int)*puVar27;
      } while (lVar10 != 0);
LAB_0030fc48:
      pcVar22 = "NumElements(output_state)";
      pcVar23 = "n_batch * n_output";
      uVar39 = 0x550;
      goto LAB_0030fd00;
    }
  }
  puVar27 = *(uint **)(lVar11 + 0x10);
  uVar3 = *puVar27;
  uVar30 = (ulong)uVar3;
  if ((int)uVar3 < 1) {
    if (iVar2 * iVar6 != 1) {
      pcVar28 = *(code **)(param_1 + 0x28);
      lVar37 = 1;
      goto LAB_0030fcdc;
    }
  }
  else {
    if (uVar3 == 1) {
      uVar31 = 0;
      lVar35 = 1;
LAB_0030fb78:
      lVar36 = uVar30 - uVar31;
      puVar32 = puVar27 + uVar31;
      do {
        puVar32 = puVar32 + 1;
        lVar36 = lVar36 + -1;
        lVar35 = lVar35 * (int)*puVar32;
      } while (lVar36 != 0);
    }
    else {
      uVar31 = uVar30 & 0xfffffffe;
      lVar36 = 1;
      lVar35 = 1;
      uVar41 = uVar31;
      puVar32 = puVar27;
      do {
        uVar41 = uVar41 - 2;
        lVar36 = lVar36 * (int)puVar32[1];
        lVar35 = lVar35 * (int)puVar32[2];
        puVar32 = puVar32 + 2;
      } while (uVar41 != 0);
      lVar35 = lVar35 * lVar36;
      if (uVar31 != uVar30) goto LAB_0030fb78;
    }
    if (lVar35 != iVar2 * iVar6) {
      pcVar28 = *(code **)(param_1 + 0x28);
      if (uVar3 < 2) {
        uVar31 = 0;
        lVar37 = 1;
      }
      else {
        uVar31 = uVar30 & 0xfffffffe;
        lVar10 = 1;
        lVar37 = 1;
        uVar41 = uVar31;
        puVar32 = puVar27;
        do {
          uVar41 = uVar41 - 2;
          lVar10 = lVar10 * (int)puVar32[1];
          lVar37 = lVar37 * (int)puVar32[2];
          puVar32 = puVar32 + 2;
        } while (uVar41 != 0);
        lVar37 = lVar37 * lVar10;
        if (uVar31 == uVar30) goto LAB_0030fcdc;
      }
      puVar27 = puVar27 + uVar31;
      lVar10 = uVar30 - uVar31;
      do {
        puVar27 = puVar27 + 1;
        lVar10 = lVar10 + -1;
        lVar37 = lVar37 * (int)*puVar27;
      } while (lVar10 != 0);
LAB_0030fcdc:
      pcVar22 = "NumElements(cell_state)";
      pcVar23 = "n_batch * n_cell";
      uVar39 = 0x551;
LAB_0030fd00:
      (*pcVar28)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/lstm.cc",
                 uVar39,pcVar22,pcVar23,lVar37);
      return 1;
    }
  }
  lVar36 = FUN_00443298(2);
  *(int *)(lVar36 + 4) = iVar6;
  *(int *)(lVar36 + 8) = iVar7;
  iVar8 = (**(code **)(param_1 + 0x20))(param_1,local_140,lVar36);
  if (iVar8 != 0) {
    return iVar8;
  }
  if ((*local_130 == 1.26117e-44) || (*local_130 == 4.2039e-45)) {
    bVar5 = *local_128 == 1.4013e-45;
  }
  else {
    bVar5 = false;
  }
  lVar36 = *(long *)(local_130 + 0x18);
  iVar8 = *(int *)param_2[2];
  if (((fVar42 == 1.26117e-44) && (iVar8 != 5)) && (iVar8 != 0xc)) {
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "num_intermediate_tensors == 5 || num_intermediate_tensors == 12";
    uVar39 = 0x563;
LAB_0030f920:
    (*pcVar28)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/lstm.cc",uVar39
               ,pcVar22);
    return 1;
  }
  free((void *)param_2[3]);
  if (bVar5) {
    uVar25 = 0xc;
    if (lVar36 != 0) {
      uVar25 = 0x15;
    }
    lVar35 = FUN_00443298(uVar25);
    param_2[3] = lVar35;
    if (fVar42 != 1.26117e-44) goto LAB_0030ff14;
LAB_0030fd74:
    if (lVar36 == 0) {
      *(undefined1 *)(lVar37 + 0x170) = 1;
    }
    *(int *)(param_2[3] + 8) = *(int *)(lVar37 + 8) + 1;
    iVar9 = FUN_003d935c(param_1,param_2,1,&local_f8);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_f8 = *local_130;
    local_f8[8] = 2.8026e-45;
    iVar9 = FUN_004431d4(*(undefined8 *)(local_f8 + 4),*(undefined8 *)(local_128 + 4));
    if (iVar9 == 0) {
      uVar39 = FUN_004432c0(*(undefined8 *)(local_128 + 4));
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_f8,uVar39);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0xc) = *(int *)(lVar37 + 8) + 2;
    iVar9 = FUN_003d935c(param_1,param_2,2,&local_110);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_110 = *local_130;
    local_110[8] = 2.8026e-45;
    iVar9 = FUN_004431d4(*(undefined8 *)(local_110 + 4),*(undefined8 *)(lVar10 + 0x10));
    if (iVar9 == 0) {
      uVar39 = FUN_004432c0(*(undefined8 *)(lVar10 + 0x10));
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_110,uVar39);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0x10) = *(int *)(lVar37 + 8) + 3;
    iVar9 = FUN_003d935c(param_1,param_2,3,&local_a8);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_a8 = *local_130;
    local_a8[8] = 2.8026e-45;
    iVar9 = FUN_004431d4(*(undefined8 *)(local_a8 + 4),*(undefined8 *)(lVar11 + 0x10));
    if (iVar9 == 0) {
      uVar39 = FUN_004432c0(*(undefined8 *)(lVar11 + 0x10));
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_a8,uVar39);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0x14) = *(int *)(lVar37 + 8) + 4;
    iVar9 = FUN_003d935c(param_1,param_2,4,&local_b0);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_b0 = 1;
    local_b0[8] = 2;
    local_144 = iVar6;
    iVar9 = FUN_0044323c(*(undefined8 *)(local_b0 + 4),1,&local_144);
    if (iVar9 == 0) {
      lVar10 = FUN_00443298(1);
      *(int *)(lVar10 + 4) = iVar6;
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_b0,lVar10);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0x18) = *(int *)(lVar37 + 8) + 5;
    iVar9 = FUN_003d935c(param_1,param_2,5,&local_b8);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_b8 = 1;
    local_b8[8] = 2;
    iVar9 = FUN_0044323c(*(undefined8 *)(local_b8 + 4),1,&local_144);
    if (iVar9 == 0) {
      lVar10 = FUN_00443298(1);
      *(int *)(lVar10 + 4) = iVar6;
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_b8,lVar10);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0x1c) = *(int *)(lVar37 + 8) + 6;
    iVar9 = FUN_003d935c(param_1,param_2,6,&local_c0);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_c0 = 1;
    local_c0[8] = 2;
    iVar9 = FUN_0044323c(*(undefined8 *)(local_c0 + 4),1,&local_144);
    if (iVar9 == 0) {
      lVar10 = FUN_00443298(1);
      *(int *)(lVar10 + 4) = iVar6;
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_c0,lVar10);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0x20) = *(int *)(lVar37 + 8) + 7;
    iVar9 = FUN_003d935c(param_1,param_2,7,&local_c8);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_c8 = 1;
    local_c8[8] = 2;
    local_148 = iVar2;
    iVar9 = FUN_0044323c(*(undefined8 *)(local_c8 + 4),1,&local_148);
    if (iVar9 == 0) {
      lVar10 = FUN_00443298(1);
      *(int *)(lVar10 + 4) = iVar2;
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_c8,lVar10);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0x24) = *(int *)(lVar37 + 8) + 8;
    iVar9 = FUN_003d935c(param_1,param_2,8,&local_d0);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_d0 = 2;
    local_d0[8] = 2;
    local_d8 = iVar2;
    local_d4 = iVar6;
    iVar9 = FUN_0044323c(*(undefined8 *)(local_d0 + 4),2,&local_d8);
    if (iVar9 == 0) {
      lVar10 = FUN_00443298(2);
      *(int *)(lVar10 + 4) = iVar2;
      *(int *)(lVar10 + 8) = iVar6;
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_d0,lVar10);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0x28) = *(int *)(lVar37 + 8) + 9;
    iVar9 = FUN_003d935c(param_1,param_2,9,&local_e0);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_e0 = 1;
    local_e0[8] = 2;
    iVar9 = FUN_0044323c(*(undefined8 *)(local_e0 + 4),1,&local_144);
    if (iVar9 == 0) {
      lVar10 = FUN_00443298(1);
      *(int *)(lVar10 + 4) = iVar6;
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_e0,lVar10);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0x2c) = *(int *)(lVar37 + 8) + 10;
    iVar9 = FUN_003d935c(param_1,param_2,10,&local_118);
    if (iVar9 != 0) {
      return iVar9;
    }
    *local_118 = 1;
    local_118[8] = 2;
    iVar9 = FUN_0044323c(*(undefined8 *)(local_118 + 4),1,&local_144);
    if (iVar9 == 0) {
      lVar10 = FUN_00443298(1);
      *(int *)(lVar10 + 4) = iVar6;
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_118,lVar10);
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    *(int *)(param_2[3] + 0x30) = *(int *)(lVar37 + 8) + 0xb;
    lVar10 = FUN_003d90c8(param_1,param_2,1);
    iVar9 = 6;
    if (lVar10 != 0) {
      iVar9 = 8;
    }
    lVar10 = FUN_003d90c8(param_1,param_2,0x10);
    if (lVar10 != 0) {
      iVar9 = (int)((float)(int)((float)iVar7 / (float)iVar2) + (float)iVar9);
    }
    iVar7 = FUN_003d935c(param_1,param_2,0xb,&local_120);
    if (iVar7 != 0) {
      return iVar7;
    }
    *(undefined4 *)CONCAT44(uStack_11c,local_120) = 2;
    *(undefined4 *)(CONCAT44(uStack_11c,local_120) + 0x20) = 3;
    local_150 = iVar9;
    local_14c = iVar2;
    iVar7 = FUN_0044323c(*(undefined8 *)(CONCAT44(uStack_11c,local_120) + 0x10),2,&local_150);
    if (iVar7 == 0) {
      lVar10 = FUN_00443298(2);
      *(int *)(lVar10 + 4) = local_150;
      *(int *)(lVar10 + 8) = local_14c;
      iVar7 = (**(code **)(param_1 + 0x20))(param_1,CONCAT44(uStack_11c,local_120),lVar10);
      if (iVar7 != 0) {
        return iVar7;
      }
    }
    if (lVar36 != 0) {
      *(undefined1 *)(lVar37 + 0x178) = 0;
      *(undefined4 *)(param_2[3] + 0x34) = *(undefined4 *)(lVar37 + 0x174);
      lVar10 = FUN_003d90c8(param_1,param_2,1);
      lVar11 = *(long *)(param_1 + 0x10);
      lVar36 = (long)*(int *)(lVar37 + 0x174);
      puVar38 = (undefined4 *)(lVar11 + lVar36 * 0x70);
      if (lVar10 == 0) {
        *puVar38 = 3;
        *(undefined4 *)(lVar11 + lVar36 * 0x70 + 0x20) = 3;
      }
      else {
        lVar10 = *(long *)(lVar10 + 0x60);
        *puVar38 = 3;
        *(undefined4 *)(lVar11 + lVar36 * 0x70 + 0x20) = 3;
        if (lVar10 != 0) {
          lVar11 = FUN_00443298(1);
          lVar10 = *(long *)(lVar10 + 0x10);
          *(int *)(lVar11 + 4) = **(int **)(lVar10 + 0x28) + **(int **)(lVar10 + 0x20) + -1;
          iVar7 = (**(code **)(param_1 + 0x20))(param_1,puVar38,lVar11);
          if (iVar7 != 0) {
            return iVar7;
          }
        }
      }
      *(int *)(param_2[3] + 0x38) = *(int *)(lVar37 + 0x174) + 1;
      lVar10 = FUN_003d90c8(param_1,param_2,2);
      lVar11 = *(long *)(lVar10 + 0x60);
      lVar10 = *(long *)(param_1 + 0x10) + (long)*(int *)(lVar37 + 0x174) * 0x70;
      puVar38 = (undefined4 *)(lVar10 + 0x70);
      *puVar38 = 3;
      *(undefined4 *)(lVar10 + 0x90) = 3;
      if (lVar11 != 0) {
        lVar10 = FUN_00443298(1);
        lVar11 = *(long *)(lVar11 + 0x10);
        *(int *)(lVar10 + 4) = **(int **)(lVar11 + 0x28) + **(int **)(lVar11 + 0x20) + -1;
        iVar7 = (**(code **)(param_1 + 0x20))(param_1,puVar38,lVar10);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
      *(int *)(param_2[3] + 0x3c) = *(int *)(lVar37 + 0x174) + 2;
      lVar10 = FUN_003d90c8(param_1,param_2,3);
      lVar11 = *(long *)(lVar10 + 0x60);
      lVar10 = *(long *)(param_1 + 0x10) + (long)*(int *)(lVar37 + 0x174) * 0x70;
      puVar38 = (undefined4 *)(lVar10 + 0xe0);
      *puVar38 = 3;
      *(undefined4 *)(lVar10 + 0x100) = 3;
      if (lVar11 != 0) {
        lVar10 = FUN_00443298(1);
        lVar11 = *(long *)(lVar11 + 0x10);
        *(int *)(lVar10 + 4) = **(int **)(lVar11 + 0x28) + **(int **)(lVar11 + 0x20) + -1;
        iVar7 = (**(code **)(param_1 + 0x20))(param_1,puVar38,lVar10);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
      *(int *)(param_2[3] + 0x40) = *(int *)(lVar37 + 0x174) + 3;
      lVar10 = FUN_003d90c8(param_1,param_2,4);
      lVar11 = *(long *)(lVar10 + 0x60);
      lVar10 = *(long *)(param_1 + 0x10) + (long)*(int *)(lVar37 + 0x174) * 0x70;
      *(undefined4 *)(lVar10 + 0x150) = 3;
      *(undefined4 *)(lVar10 + 0x170) = 3;
      if (lVar11 != 0) {
        lVar36 = FUN_00443298(1);
        lVar11 = *(long *)(lVar11 + 0x10);
        *(int *)(lVar36 + 4) = **(int **)(lVar11 + 0x28) + **(int **)(lVar11 + 0x20) + -1;
        iVar7 = (**(code **)(param_1 + 0x20))(param_1,lVar10 + 0x150,lVar36);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
      *(int *)(param_2[3] + 0x44) = *(int *)(lVar37 + 0x174) + 4;
      lVar11 = FUN_003d90c8(param_1,param_2,5);
      lVar36 = *(long *)(param_1 + 0x10);
      lVar10 = (long)*(int *)(lVar37 + 0x174) + 4;
      puVar38 = (undefined4 *)(lVar36 + lVar10 * 0x70);
      if (lVar11 == 0) {
        *puVar38 = 3;
        *(undefined4 *)(lVar36 + lVar10 * 0x70 + 0x20) = 3;
      }
      else {
        lVar11 = *(long *)(lVar11 + 0x60);
        *puVar38 = 3;
        *(undefined4 *)(lVar36 + lVar10 * 0x70 + 0x20) = 3;
        if (lVar11 != 0) {
          lVar10 = FUN_00443298(1);
          lVar11 = *(long *)(lVar11 + 0x10);
          *(int *)(lVar10 + 4) = **(int **)(lVar11 + 0x28) + **(int **)(lVar11 + 0x20) + -1;
          iVar7 = (**(code **)(param_1 + 0x20))(param_1,puVar38,lVar10);
          if (iVar7 != 0) {
            return iVar7;
          }
        }
      }
      *(int *)(param_2[3] + 0x48) = *(int *)(lVar37 + 0x174) + 5;
      lVar10 = FUN_003d90c8(param_1,param_2,6);
      lVar11 = *(long *)(lVar10 + 0x60);
      lVar10 = *(long *)(param_1 + 0x10) + (long)*(int *)(lVar37 + 0x174) * 0x70;
      *(undefined4 *)(lVar10 + 0x230) = 3;
      *(undefined4 *)(lVar10 + 0x250) = 3;
      if (lVar11 != 0) {
        lVar36 = FUN_00443298(1);
        lVar11 = *(long *)(lVar11 + 0x10);
        *(int *)(lVar36 + 4) = **(int **)(lVar11 + 0x28) + **(int **)(lVar11 + 0x20) + -1;
        iVar7 = (**(code **)(param_1 + 0x20))(param_1,lVar10 + 0x230,lVar36);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
      *(int *)(param_2[3] + 0x4c) = *(int *)(lVar37 + 0x174) + 6;
      lVar10 = FUN_003d90c8(param_1,param_2,7);
      lVar11 = *(long *)(lVar10 + 0x60);
      lVar10 = *(long *)(param_1 + 0x10) + (long)*(int *)(lVar37 + 0x174) * 0x70;
      *(undefined4 *)(lVar10 + 0x2a0) = 3;
      *(undefined4 *)(lVar10 + 0x2c0) = 3;
      if (lVar11 != 0) {
        lVar36 = FUN_00443298(1);
        lVar11 = *(long *)(lVar11 + 0x10);
        *(int *)(lVar36 + 4) = **(int **)(lVar11 + 0x28) + **(int **)(lVar11 + 0x20) + -1;
        iVar7 = (**(code **)(param_1 + 0x20))(param_1,lVar10 + 0x2a0,lVar36);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
      *(int *)(param_2[3] + 0x50) = *(int *)(lVar37 + 0x174) + 7;
      lVar10 = FUN_003d90c8(param_1,param_2,8);
      lVar11 = *(long *)(lVar10 + 0x60);
      lVar10 = *(long *)(param_1 + 0x10) + (long)*(int *)(lVar37 + 0x174) * 0x70;
      *(undefined4 *)(lVar10 + 0x310) = 3;
      *(undefined4 *)(lVar10 + 0x330) = 3;
      if (lVar11 != 0) {
        lVar36 = FUN_00443298(1);
        lVar11 = *(long *)(lVar11 + 0x10);
        *(int *)(lVar36 + 4) = **(int **)(lVar11 + 0x28) + **(int **)(lVar11 + 0x20) + -1;
        iVar7 = (**(code **)(param_1 + 0x20))(param_1,lVar10 + 0x310,lVar36);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
      *(int *)(param_2[3] + 0x54) = *(int *)(lVar37 + 0x174) + 8;
      lVar10 = FUN_003d90c8(param_1,param_2,0x10);
      lVar11 = *(long *)(lVar10 + 0x60);
      lVar10 = *(long *)(param_1 + 0x10) + (long)*(int *)(lVar37 + 0x174) * 0x70;
      *(undefined4 *)(lVar10 + 0x380) = 3;
      *(undefined4 *)(lVar10 + 0x3a0) = 3;
      if (lVar11 != 0) {
        lVar36 = FUN_00443298(1);
        lVar11 = *(long *)(lVar11 + 0x10);
        *(int *)(lVar36 + 4) = **(int **)(lVar11 + 0x28) + **(int **)(lVar11 + 0x20) + -1;
        iVar7 = (**(code **)(param_1 + 0x20))(param_1,lVar10 + 0x380,lVar36);
        if (iVar7 != 0) {
          return iVar7;
        }
      }
    }
    if (fVar42 != 1.26117e-44) {
      return 0;
    }
    if (iVar8 == 5) {
LAB_0030fe90:
      fVar42 = *(float *)(param_2[5] + 4);
      fVar55 = *(float *)(param_2[5] + 8);
      lVar10 = FUN_003d91b4(param_1,param_2,0x13);
      if (lVar10 == 0) {
        pcVar28 = *(code **)(param_1 + 0x28);
        pcVar22 = "cell_state != nullptr";
        uVar39 = 0x97;
LAB_00310250:
        (*pcVar28)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/lstm.cc",
                   uVar39,pcVar22);
        goto LAB_003103a8;
      }
      iVar8 = FUN_003d9270(param_1,param_2,0,&local_a8);
      if (iVar8 != 0) goto LAB_003103a8;
      if (fVar42 <= 0.0) {
        uVar29 = 0;
      }
      else {
        fVar42 = fVar42 / *(float *)(**(long **)(lVar10 + 0x58) + 4);
        if (fVar42 <= -32768.0) {
          fVar42 = -32768.0;
        }
        if (32767.0 < fVar42) {
          fVar42 = 32767.0;
        }
        uVar29 = (undefined2)(int)fVar42;
      }
      plVar34 = *(long **)(local_a8 + 0x16);
      *(undefined2 *)(lVar37 + 0x98) = uVar29;
      if (fVar55 <= 0.0) {
        uVar24 = 0;
      }
      else {
        fVar55 = fVar55 / *(float *)(*plVar34 + 4);
        if (fVar55 <= -128.0) {
          fVar55 = -128.0;
        }
        if (127.0 < fVar55) {
          fVar55 = 127.0;
        }
        uVar24 = (undefined1)(int)fVar55;
      }
      *(undefined1 *)(lVar37 + 0x9a) = uVar24;
      cVar4 = *(char *)(param_2[4] + 4);
      iVar8 = FUN_003d9114(param_1,param_2,0,&local_b0);
      if (iVar8 != 0) goto LAB_003103a8;
      lVar11 = FUN_003d90c8(param_1,param_2,1);
      iVar8 = FUN_003d9114(param_1,param_2,2,&local_b8);
      if (((iVar8 != 0) || (iVar8 = FUN_003d9114(param_1,param_2,3,&local_c0), iVar8 != 0)) ||
         (iVar8 = FUN_003d9114(param_1,param_2,4,&local_c8), iVar8 != 0)) goto LAB_003103a8;
      lVar36 = FUN_003d90c8(param_1,param_2,5);
      iVar8 = FUN_003d9114(param_1,param_2,6,&local_d0);
      if (((iVar8 != 0) || (iVar8 = FUN_003d9114(param_1,param_2,7,&local_d8), iVar8 != 0)) ||
         (iVar8 = FUN_003d9114(param_1,param_2,8,&local_e0), iVar8 != 0)) goto LAB_003103a8;
      lVar35 = FUN_003d90c8(param_1,param_2,9);
      lVar12 = FUN_003d90c8(param_1,param_2,10);
      lVar13 = FUN_003d90c8(param_1,param_2,0xb);
      lVar14 = FUN_003d90c8(param_1,param_2,0x14);
      lVar15 = FUN_003d90c8(param_1,param_2,0x15);
      lVar16 = FUN_003d90c8(param_1,param_2,0x16);
      lVar17 = FUN_003d90c8(param_1,param_2,0x17);
      lVar18 = FUN_003d90c8(param_1,param_2,0x10);
      lVar19 = FUN_003d91b4(param_1,param_2,0x12);
      if (lVar19 == 0) {
        pcVar28 = *(code **)(param_1 + 0x28);
        pcVar22 = "output_state != nullptr";
        uVar39 = 0xe8;
        goto LAB_00310250;
      }
      iVar8 = 0;
      local_f8 = (float *)0x0;
      local_f0 = (float *)0x0;
      local_e8 = (float *)0x0;
      local_110 = (float *)0x0;
      local_108 = (float *)0x0;
      local_100 = (float *)0x0;
      do {
        pfVar20 = local_f8;
        if (cVar4 == '\0') {
          if (local_f0 < local_e8) {
            *local_f0 = 0.00024414062;
            local_f0 = local_f0 + 1;
          }
          else {
            sVar40 = (long)local_f0 - (long)local_f8;
            uVar30 = ((long)sVar40 >> 2) + 1;
            if (uVar30 >> 0x3e != 0) goto LAB_00312408;
            uVar41 = (long)local_e8 - (long)local_f8 >> 1;
            if (uVar30 <= uVar41) {
              uVar30 = uVar41;
            }
            if (0x1ffffffffffffffe < (ulong)((long)local_e8 - (long)local_f8 >> 2)) {
              uVar30 = 0x3fffffffffffffff;
            }
            if (uVar30 == 0) {
              pfVar21 = (float *)0x0;
            }
            else {
              if (uVar30 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pfVar21 = (float *)FUN_004855e0(uVar30 << 2);
            }
            pfVar1 = pfVar21 + ((long)sVar40 >> 2);
            *pfVar1 = 0.00024414062;
            if (0 < (long)sVar40) {
              memcpy(pfVar21,pfVar20,sVar40);
            }
            local_e8 = pfVar21 + uVar30;
            local_f8 = pfVar21;
            local_f0 = pfVar1 + 1;
            if (pfVar20 != (float *)0x0) {
              free(pfVar20);
            }
          }
          pfVar20 = local_110;
          if (local_108 < local_100) {
            *local_108 = 0.0;
            local_108 = local_108 + 1;
          }
          else {
            sVar40 = (long)local_108 - (long)local_110;
            uVar30 = ((long)sVar40 >> 2) + 1;
            if (uVar30 >> 0x3e != 0) goto LAB_00312410;
            uVar41 = (long)local_100 - (long)local_110 >> 1;
            if (uVar30 <= uVar41) {
              uVar30 = uVar41;
            }
            if (0x1ffffffffffffffe < (ulong)((long)local_100 - (long)local_110 >> 2)) {
              uVar30 = 0x3fffffffffffffff;
            }
            if (uVar30 == 0) {
              pfVar21 = (float *)0x0;
            }
            else {
              if (uVar30 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pfVar21 = (float *)FUN_004855e0(uVar30 << 2);
            }
            pfVar1 = pfVar21 + ((long)sVar40 >> 2);
            *pfVar1 = 0.0;
            if (0 < (long)sVar40) {
              memcpy(pfVar21,pfVar20,sVar40);
            }
            local_100 = pfVar21 + uVar30;
            local_110 = pfVar21;
            local_108 = pfVar1 + 1;
            if (pfVar20 != (float *)0x0) goto LAB_00310fd4;
          }
        }
        else {
          iVar7 = FUN_003d93fc(param_1,param_2,iVar8,&local_118);
          pfVar20 = local_f8;
          if (iVar7 != 0) goto LAB_00311e80;
          plVar34 = *(long **)(local_118 + 0x16);
          lVar33 = *plVar34;
          if (local_f0 == local_e8) {
            sVar40 = (long)local_f0 - (long)local_f8;
            uVar41 = (long)sVar40 >> 2;
            uVar30 = uVar41 + 1;
            if (uVar30 >> 0x3e != 0) goto LAB_00312408;
            if (uVar30 <= (ulong)((long)sVar40 >> 1)) {
              uVar30 = (long)sVar40 >> 1;
            }
            if (0x1ffffffffffffffe < uVar41) {
              uVar30 = 0x3fffffffffffffff;
            }
            if (uVar30 == 0) {
              pfVar21 = (float *)0x0;
            }
            else {
              if (uVar30 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pfVar21 = (float *)FUN_004855e0(uVar30 << 2);
            }
            pfVar1 = pfVar21 + uVar41;
            *pfVar1 = *(float *)(lVar33 + 4);
            if (0 < (long)sVar40) {
              memcpy(pfVar21,pfVar20,sVar40);
            }
            local_e8 = pfVar21 + uVar30;
            local_f8 = pfVar21;
            local_f0 = pfVar1 + 1;
            if (pfVar20 != (float *)0x0) {
              free(pfVar20);
            }
          }
          else {
            *local_f0 = *(float *)(lVar33 + 4);
            local_f0 = local_f0 + 1;
          }
          pfVar20 = local_110;
          lVar33 = plVar34[1];
          if (local_108 == local_100) {
            sVar40 = (long)local_108 - (long)local_110;
            uVar41 = (long)sVar40 >> 2;
            uVar30 = uVar41 + 1;
            if (uVar30 >> 0x3e != 0) goto LAB_00312410;
            if (uVar30 <= (ulong)((long)sVar40 >> 1)) {
              uVar30 = (long)sVar40 >> 1;
            }
            if (0x1ffffffffffffffe < uVar41) {
              uVar30 = 0x3fffffffffffffff;
            }
            if (uVar30 == 0) {
              pfVar21 = (float *)0x0;
            }
            else {
              if (uVar30 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pfVar21 = (float *)FUN_004855e0(uVar30 << 2);
            }
            pfVar1 = pfVar21 + uVar41;
            *pfVar1 = *(float *)(lVar33 + 4);
            if (0 < (long)sVar40) {
              memcpy(pfVar21,pfVar20,sVar40);
            }
            local_100 = pfVar21 + uVar30;
            local_110 = pfVar21;
            local_108 = pfVar1 + 1;
            if (pfVar20 != (float *)0x0) {
LAB_00310fd4:
              free(pfVar20);
            }
          }
          else {
            *local_108 = *(float *)(lVar33 + 4);
            local_108 = local_108 + 1;
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      iVar8 = FUN_003d93fc(param_1,param_2,4,&local_118);
      pfVar20 = local_f8;
      if (iVar8 == 0) {
        plVar34 = *(long **)(local_118 + 0x16);
        lVar33 = *plVar34;
        if (local_f0 == local_e8) {
          sVar40 = (long)local_f0 - (long)local_f8;
          uVar41 = (long)sVar40 >> 2;
          uVar30 = uVar41 + 1;
          if (uVar30 >> 0x3e != 0) {
LAB_00312408:
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(&local_f8);
          }
          if (uVar30 <= (ulong)((long)sVar40 >> 1)) {
            uVar30 = (long)sVar40 >> 1;
          }
          if (0x1ffffffffffffffe < uVar41) {
            uVar30 = 0x3fffffffffffffff;
          }
          if (uVar30 == 0) {
            pfVar21 = (float *)0x0;
          }
          else {
            if (uVar30 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pfVar21 = (float *)FUN_004855e0(uVar30 << 2);
          }
          pfVar1 = pfVar21 + uVar41;
          *pfVar1 = *(float *)(lVar33 + 4);
          if (0 < (long)sVar40) {
            memcpy(pfVar21,pfVar20,sVar40);
          }
          local_f8 = pfVar21;
          local_f0 = pfVar1 + 1;
          local_e8 = pfVar21 + uVar30;
          if (pfVar20 != (float *)0x0) {
            free(pfVar20);
          }
        }
        else {
          *local_f0 = *(float *)(lVar33 + 4);
          local_f0 = local_f0 + 1;
        }
        pfVar20 = local_110;
        lVar33 = plVar34[1];
        if (local_108 == local_100) {
          sVar40 = (long)local_108 - (long)local_110;
          uVar41 = (long)sVar40 >> 2;
          uVar30 = uVar41 + 1;
          if (uVar30 >> 0x3e != 0) {
LAB_00312410:
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(&local_110);
          }
          if (uVar30 <= (ulong)((long)sVar40 >> 1)) {
            uVar30 = (long)sVar40 >> 1;
          }
          if (0x1ffffffffffffffe < uVar41) {
            uVar30 = 0x3fffffffffffffff;
          }
          if (uVar30 == 0) {
            pfVar21 = (float *)0x0;
          }
          else {
            if (uVar30 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pfVar21 = (float *)FUN_004855e0(uVar30 << 2);
          }
          pfVar1 = pfVar21 + uVar41;
          *pfVar1 = *(float *)(lVar33 + 4);
          if (0 < (long)sVar40) {
            memcpy(pfVar21,pfVar20,sVar40);
          }
          local_110 = pfVar21;
          local_108 = pfVar1 + 1;
          local_100 = pfVar21 + uVar30;
          if (pfVar20 != (float *)0x0) {
            free(pfVar20);
          }
        }
        else {
          *local_108 = *(float *)(lVar33 + 4);
          local_108 = local_108 + 1;
        }
        local_120 = 1;
        if (lVar11 == 0) {
          if (lVar13 == 0) {
            fVar42 = 1.0;
            local_178 = 1.0;
            if (cVar4 == '\0') {
              local_160 = NEON_fmov(0x3f800000,4);
              local_180 = 1.0;
              goto LAB_00311ac8;
            }
            fVar55 = 1.0;
            local_1d4 = 1.0;
            local_180 = 1.0;
            fVar45 = 1.0;
          }
          else {
            local_180 = (double)*(float *)(lVar12 + 0x18);
            local_178 = (double)*(float *)(lVar13 + 0x18);
            fVar42 = 1.0;
            if (cVar4 == '\0') {
              local_160 = NEON_fmov(0x3f800000,4);
LAB_00311ac8:
              fVar42 = 1.0;
              local_1d4 = 1.0;
              fVar55 = 1.0;
              goto LAB_00311ad8;
            }
            fVar55 = 1.0;
            local_1d4 = 1.0;
            fVar45 = 1.0;
          }
LAB_00311408:
          fVar46 = *(float *)(lVar17 + 0x18);
          local_160 = CONCAT44(*(undefined4 *)(lVar16 + 0x18),*(undefined4 *)(lVar15 + 0x18));
        }
        else {
          local_1d4 = *(float *)(lVar11 + 0x18);
          fVar55 = *(float *)(lVar36 + 0x18);
          if (lVar13 == 0) {
            fVar42 = 1.0;
            local_178 = 1.0;
            if (cVar4 != '\0') {
              local_180 = 1.0;
              goto LAB_00311400;
            }
            local_160 = NEON_fmov(0x3f800000,4);
            local_180 = 1.0;
          }
          else {
            fVar42 = *(float *)(lVar35 + 0x18);
            local_180 = (double)*(float *)(lVar12 + 0x18);
            local_178 = (double)*(float *)(lVar13 + 0x18);
            if (cVar4 != '\0') {
LAB_00311400:
              fVar45 = *(float *)(lVar14 + 0x18);
              goto LAB_00311408;
            }
            local_160 = NEON_fmov(0x3f800000,4);
          }
LAB_00311ad8:
          fVar45 = 1.0;
          fVar46 = 1.0;
        }
        if (lVar18 == 0) {
          fVar43 = 1.0;
        }
        else {
          fVar43 = *(float *)(lVar18 + 0x18);
        }
        fVar59 = *(float *)(lVar19 + 0x18);
        fVar50 = (float)local_c8[6];
        fVar49 = (float)local_d0[6];
        fVar60 = *(float *)(CONCAT44(local_d4,local_d8) + 0x18);
        fVar51 = (float)local_b8[6];
        fVar53 = (float)local_c0[6];
        fVar57 = (float)local_e0[6];
        uVar30 = FUN_003da4ec(*(undefined4 *)(lVar10 + 0x18),&local_120);
        pfVar20 = local_f8;
        iVar8 = local_120;
        if ((uVar30 & 1) == 0) {
          pcVar28 = *(code **)(param_1 + 0x28);
          pcVar22 = "CheckedLog2(cell_state->params.scale, &cell_scale)";
          uVar39 = 0x154;
        }
        else {
          if (local_120 < -8) {
            *(int *)(lVar37 + 0xa0) = local_120;
            fVar47 = (float)local_b0[6];
            if (lVar11 == 0) {
              local_1b8 = 1.0;
              dVar44 = 1.0;
            }
            else {
              local_1b8 = (double)((local_1d4 * fVar47) / *local_f8);
              dVar44 = (double)((fVar55 * fVar59) / *local_f8);
            }
            fVar61 = local_f8[3];
            fVar48 = local_f8[4];
            fVar62 = local_f8[1];
            fVar55 = local_f8[2];
            if (lVar13 == 0) {
              dVar54 = 1.0;
              fVar42 = 1.0;
              dVar56 = 1.0;
            }
            else {
              if (lVar11 == 0) {
                fVar42 = 1.0;
              }
              else {
                dVar56 = ldexp(1.0,local_120);
                fVar42 = (float)((dVar56 * (double)fVar42) / (double)*pfVar20);
              }
              dVar56 = ldexp(1.0,iVar8);
              dVar54 = (double)(float)((local_180 * dVar56) / (double)fVar62);
              dVar56 = (double)(float)((local_178 * dVar56) / (double)fVar61);
            }
            FUN_003da2e4(local_1b8,lVar37 + 0x10,lVar37 + 0x14);
            FUN_003da2e4(dVar44,lVar37 + 0x18,lVar37 + 0x1c);
            FUN_003da2e4((double)fVar42,lVar37 + 0x20,lVar37 + 0x24);
            FUN_003da2e4((double)((fVar51 * fVar47) / fVar62),lVar37 + 0x28,lVar37 + 0x2c);
            FUN_003da2e4((double)((fVar59 * fVar49) / fVar62),lVar37 + 0x30,lVar37 + 0x34);
            FUN_003da2e4(dVar54,lVar37 + 0x38,lVar37 + 0x3c);
            FUN_003da2e4((double)((fVar53 * fVar47) / fVar55),lVar37 + 0x40,lVar37 + 0x44);
            FUN_003da2e4((double)((fVar59 * fVar60) / fVar55),lVar37 + 0x48,lVar37 + 0x4c);
            FUN_003da2e4((double)((fVar50 * fVar47) / fVar61),lVar37 + 0x50,lVar37 + 0x54);
            FUN_003da2e4((double)((fVar59 * fVar57) / fVar61),lVar37 + 0x58,lVar37 + 0x5c);
            FUN_003da2e4(dVar56,lVar37 + 0x60,lVar37 + 100);
            FUN_003da2e4((double)((fVar43 * fVar48) / fVar59),lVar37 + 0x68,lVar37 + 0x6c);
            FUN_003da2e4((double)((3.0517578e-05 / fVar48) * 3.0517578e-05),lVar37 + 0x70,
                         lVar37 + 0x74);
            FUN_003da2e4((double)fVar45,lVar37 + 0x78,lVar37 + 0x7c);
            FUN_003da2e4((double)(float)local_160,lVar37 + 0x80,lVar37 + 0x84);
            fVar42 = (float)((ulong)local_160 >> 0x20);
            FUN_003da2e4((double)fVar42,lVar37 + 0x88,lVar37 + 0x8c);
            FUN_003da2e4((double)fVar46,lVar37 + 0x90,lVar37 + 0x94);
            *(float *)(lVar37 + 0x9c) = local_110[4];
            if (lVar11 != 0) {
              iVar8 = (int)(fVar45 * 10000.0);
              if (iVar8 < 2) {
                iVar8 = 1;
              }
              *(int *)(lVar37 + 0xa4) = iVar8;
            }
            iVar8 = (int)(fVar46 * 10000.0);
            uVar39 = NEON_smax(CONCAT44((int)(fVar42 * 10000.0),(int)((float)local_160 * 10000.0)),
                               0x100000001,4);
            if (iVar8 < 2) {
              iVar8 = 1;
            }
            *(undefined8 *)(lVar37 + 0xa8) = uVar39;
            *(int *)(lVar37 + 0xb0) = iVar8;
            goto LAB_00311e80;
          }
          pcVar28 = *(code **)(param_1 + 0x28);
          pcVar22 = "cell_scale <= -9";
          uVar39 = 0x155;
        }
        (*pcVar28)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/lstm.cc",
                   uVar39,pcVar22);
      }
LAB_00311e80:
      if (local_110 != (float *)0x0) {
        local_108 = local_110;
        free(local_110);
      }
      if (local_f8 != (float *)0x0) {
        local_f0 = local_f8;
        free(local_f8);
      }
LAB_003103a8:
      *(undefined4 *)(param_2[3] + 4) = *(undefined4 *)(lVar37 + 8);
      iVar8 = FUN_003d935c(param_1,param_2,0,&local_f8);
      if (iVar8 != 0) {
        return iVar8;
      }
      *local_f8 = 9.80909e-45;
      local_f8[8] = 2.8026e-45;
      local_110 = (float *)CONCAT44(iVar2,iVar6);
      iVar8 = FUN_0044323c(*(undefined8 *)(local_f8 + 4),2,&local_110);
      if (iVar8 == 0) {
        lVar10 = FUN_00443298(2);
        *(int *)(lVar10 + 4) = iVar6;
        *(int *)(lVar10 + 8) = iVar2;
        iVar8 = (**(code **)(param_1 + 0x20))(param_1,local_f8,lVar10);
        if (iVar8 != 0) {
          return iVar8;
        }
      }
      *(int *)(param_2[3] + 8) = *(int *)(lVar37 + 8) + 1;
      iVar8 = FUN_003d935c(param_1,param_2,1,&local_f8);
      if (iVar8 != 0) {
        return iVar8;
      }
      *local_f8 = 9.80909e-45;
      local_f8[8] = 2.8026e-45;
      local_110 = (float *)CONCAT44(iVar2,iVar6);
      iVar8 = FUN_0044323c(*(undefined8 *)(local_f8 + 4),2,&local_110);
      if (iVar8 == 0) {
        lVar10 = FUN_00443298(2);
        *(int *)(lVar10 + 4) = iVar6;
        *(int *)(lVar10 + 8) = iVar2;
        iVar8 = (**(code **)(param_1 + 0x20))(param_1,local_f8,lVar10);
        if (iVar8 != 0) {
          return iVar8;
        }
      }
      *(int *)(param_2[3] + 0xc) = *(int *)(lVar37 + 8) + 2;
      iVar8 = FUN_003d935c(param_1,param_2,2,&local_f8);
      if (iVar8 != 0) {
        return iVar8;
      }
      *local_f8 = 9.80909e-45;
      local_f8[8] = 2.8026e-45;
      local_110 = (float *)CONCAT44(iVar2,iVar6);
      iVar8 = FUN_0044323c(*(undefined8 *)(local_f8 + 4),2,&local_110);
      if (iVar8 == 0) {
        lVar10 = FUN_00443298(2);
        *(int *)(lVar10 + 4) = iVar6;
        *(int *)(lVar10 + 8) = iVar2;
        iVar8 = (**(code **)(param_1 + 0x20))(param_1,local_f8,lVar10);
        if (iVar8 != 0) {
          return iVar8;
        }
      }
      *(int *)(param_2[3] + 0x10) = *(int *)(lVar37 + 8) + 3;
      iVar8 = FUN_003d935c(param_1,param_2,3,&local_f8);
      if (iVar8 != 0) {
        return iVar8;
      }
      *local_f8 = 9.80909e-45;
      local_f8[8] = 2.8026e-45;
      local_110 = (float *)CONCAT44(iVar2,iVar6);
      iVar8 = FUN_0044323c(*(undefined8 *)(local_f8 + 4),2,&local_110);
      if (iVar8 == 0) {
        lVar10 = FUN_00443298(2);
        *(int *)(lVar10 + 4) = iVar6;
        *(int *)(lVar10 + 8) = iVar2;
        iVar8 = (**(code **)(param_1 + 0x20))(param_1,local_f8,lVar10);
        if (iVar8 != 0) {
          return iVar8;
        }
      }
      *(int *)(param_2[3] + 0x14) = *(int *)(lVar37 + 8) + 4;
      iVar8 = FUN_003d935c(param_1,param_2,4,&local_f8);
      if (iVar8 != 0) {
        return iVar8;
      }
      *local_f8 = 9.80909e-45;
      *local_f8 = 1.26117e-44;
      local_f8[8] = 2.8026e-45;
      local_110 = (float *)CONCAT44(iVar2,iVar6);
      iVar8 = FUN_0044323c(*(undefined8 *)(local_f8 + 4),2,&local_110);
      if (iVar8 == 0) {
        lVar10 = FUN_00443298(2);
        *(int *)(lVar10 + 4) = iVar6;
        *(int *)(lVar10 + 8) = iVar2;
        iVar8 = (**(code **)(param_1 + 0x20))(param_1,local_f8,lVar10);
        if (iVar8 != 0) {
          return iVar8;
        }
      }
      *(int *)(param_2[3] + 0x18) = *(int *)(lVar37 + 8) + 5;
      iVar8 = FUN_003d935c(param_1,param_2,5,&local_f8);
      if (iVar8 != 0) {
        return iVar8;
      }
      *local_f8 = 9.80909e-45;
      *local_f8 = 2.8026e-45;
      local_f8[8] = 2.8026e-45;
      local_110 = (float *)CONCAT44(iVar2,iVar6);
      iVar8 = FUN_0044323c(*(undefined8 *)(local_f8 + 4),2,&local_110);
      if (iVar8 == 0) {
        lVar10 = FUN_00443298(2);
        *(int *)(lVar10 + 4) = iVar6;
        *(int *)(lVar10 + 8) = iVar2;
        iVar6 = (**(code **)(param_1 + 0x20))(param_1,local_f8,lVar10);
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      iVar6 = FUN_0030f39c(param_1,lVar37,param_2);
      if (iVar6 == 0) {
        return 0;
      }
      return iVar6;
    }
  }
  else {
    if (fVar42 != 1.26117e-44) {
      lVar35 = FUN_00443298(1);
      param_2[3] = lVar35;
LAB_0030ff14:
      *(undefined4 *)(lVar35 + 4) = *(undefined4 *)(lVar37 + 8);
      iVar9 = FUN_003d935c(param_1,param_2,0,&local_f8);
      if (iVar9 != 0) {
        return iVar9;
      }
      *local_f8 = *local_128;
      local_f8[8] = 2.8026e-45;
      lVar35 = FUN_003d90c8(param_1,param_2,1);
      lVar12 = FUN_00443298(2);
      iVar9 = iVar2 * 3;
      if (lVar35 != 0) {
        iVar9 = iVar2 << 2;
      }
      *(int *)(lVar12 + 4) = iVar6;
      *(int *)(lVar12 + 8) = iVar9;
      iVar9 = (**(code **)(param_1 + 0x20))(param_1,local_f8,lVar12);
      if (iVar9 != 0) {
        return iVar9;
      }
      if (!bVar5) {
        return 0;
      }
      goto LAB_0030fd74;
    }
    if (iVar8 == 5) {
      uVar39 = FUN_00443298(6);
      param_2[3] = uVar39;
      goto LAB_0030fe90;
    }
    uVar39 = FUN_00443298(8);
    param_2[3] = uVar39;
  }
  iVar8 = FUN_003d9114(param_1,param_2,0,&local_110);
  if (iVar8 != 0) goto LAB_00311eb8;
  lVar10 = FUN_003d90c8(param_1,param_2,1);
  iVar8 = FUN_003d9114(param_1,param_2,2,&local_a8);
  if (((iVar8 != 0) || (iVar8 = FUN_003d9114(param_1,param_2,3,&local_b0), iVar8 != 0)) ||
     (iVar8 = FUN_003d9114(param_1,param_2,4,&local_b8), iVar8 != 0)) goto LAB_00311eb8;
  lVar11 = FUN_003d90c8(param_1,param_2,5);
  iVar8 = FUN_003d9114(param_1,param_2,6,&local_c0);
  if (((iVar8 != 0) || (iVar8 = FUN_003d9114(param_1,param_2,7,&local_c8), iVar8 != 0)) ||
     (iVar8 = FUN_003d9114(param_1,param_2,8,&local_d0), iVar8 != 0)) goto LAB_00311eb8;
  lVar36 = FUN_003d90c8(param_1,param_2,9);
  lVar35 = FUN_003d90c8(param_1,param_2,10);
  lVar12 = FUN_003d90c8(param_1,param_2,0xb);
  lVar13 = FUN_003d90c8(param_1,param_2,0x14);
  lVar14 = FUN_003d90c8(param_1,param_2,0x15);
  lVar15 = FUN_003d90c8(param_1,param_2,0x16);
  lVar16 = FUN_003d90c8(param_1,param_2,0x17);
  FUN_003d90c8(param_1,param_2,0xc);
  iVar8 = FUN_003d9114(param_1,param_2,0xd,&local_d8);
  if (((iVar8 != 0) || (iVar8 = FUN_003d9114(param_1,param_2,0xe,&local_e0), iVar8 != 0)) ||
     (iVar8 = FUN_003d9114(param_1,param_2,0xf,&local_118), iVar8 != 0)) goto LAB_00311eb8;
  lVar17 = FUN_003d90c8(param_1,param_2,0x10);
  FUN_003d90c8(param_1,param_2,0x11);
  lVar18 = FUN_003d91b4(param_1,param_2,0x12);
  if (lVar18 == 0) {
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "output_state != nullptr";
    uVar39 = 0x216;
  }
  else {
    lVar19 = FUN_003d91b4(param_1,param_2,0x13);
    if (lVar19 != 0) {
      if (lVar10 == 0) {
        if (lVar12 == 0) {
          local_1d4 = 1.0;
          fVar42 = 1.0;
          local_1c8 = 1.0;
          local_1c0 = 1.0;
          fVar45 = 1.0;
          fVar55 = 1.0;
          local_198 = 1.0;
          local_190 = 1.0;
          local_188 = 1.0;
          if (lVar14 == 0) goto LAB_0031153c;
        }
        else {
          local_1c8 = (double)*(float *)(lVar35 + 0x18);
          local_1c0 = (double)*(float *)(lVar12 + 0x18);
          local_1d4 = 1.0;
          if (lVar14 == 0) {
            fVar55 = 1.0;
            fVar42 = 1.0;
            goto LAB_0031152c;
          }
          fVar42 = 1.0;
          fVar55 = 1.0;
          fVar45 = 1.0;
        }
LAB_003111f8:
        local_188 = (double)*(float *)(lVar14 + 0x18);
        local_198 = (double)*(float *)(lVar15 + 0x18);
        local_190 = (double)*(float *)(lVar16 + 0x18);
      }
      else {
        fVar55 = *(float *)(lVar10 + 0x18);
        fVar42 = *(float *)(lVar11 + 0x18);
        if (lVar12 == 0) {
          local_1d4 = 1.0;
          local_1c8 = 1.0;
          local_1c0 = 1.0;
          if (lVar14 != 0) goto LAB_003111f0;
          local_1c0 = 1.0;
        }
        else {
          local_1d4 = *(float *)(lVar36 + 0x18);
          local_1c8 = (double)*(float *)(lVar35 + 0x18);
          local_1c0 = (double)*(float *)(lVar12 + 0x18);
          if (lVar14 != 0) {
LAB_003111f0:
            fVar45 = *(float *)(lVar13 + 0x18);
            goto LAB_003111f8;
          }
        }
LAB_0031152c:
        local_188 = 1.0;
        fVar45 = 1.0;
        local_198 = 1.0;
        local_190 = 1.0;
      }
LAB_0031153c:
      if (lVar17 == 0) {
        fVar46 = 3.0517578e-05;
      }
      else {
        fVar46 = *(float *)(lVar17 + 0x18) * 3.0517578e-05;
      }
      lVar11 = 0;
      fVar59 = *(float *)(lVar18 + 0x18);
      fVar57 = (float)local_b8[6];
      fVar49 = (float)local_c0[6];
      fVar53 = local_a8[6];
      fVar51 = (float)local_b0[6];
      fVar50 = local_110[6];
      fVar60 = (float)local_c8[6];
      fVar43 = (float)local_d0[6];
      local_f8 = (float *)0x0;
      local_f0 = (float *)0x0;
      local_e8 = (float *)0x0;
      while( true ) {
        pfVar20 = local_f8;
        plVar34 = *(long **)(*(long *)(param_1 + 0x10) +
                             (long)*(int *)(param_2[2] + lVar11 + 4) * 0x70 + 0x58);
        lVar36 = *plVar34;
        if (local_f0 == local_e8) {
          sVar40 = (long)local_e8 - (long)local_f8;
          uVar41 = (long)sVar40 >> 2;
          uVar30 = uVar41 + 1;
          if (uVar30 >> 0x3e != 0) goto LAB_00312408;
          if (uVar30 <= (ulong)((long)sVar40 >> 1)) {
            uVar30 = (long)sVar40 >> 1;
          }
          if (0x1ffffffffffffffe < uVar41) {
            uVar30 = 0x3fffffffffffffff;
          }
          if (uVar30 == 0) {
            pfVar21 = (float *)0x0;
          }
          else {
            if (uVar30 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pfVar21 = (float *)FUN_004855e0(uVar30 << 2);
          }
          pfVar1 = pfVar21 + uVar41;
          *pfVar1 = *(float *)(lVar36 + 4);
          if (0 < (long)sVar40) {
            memcpy(pfVar21,pfVar20,sVar40);
          }
          local_e8 = pfVar21 + uVar30;
          local_f8 = pfVar21;
          local_f0 = pfVar1 + 1;
          if (pfVar20 != (float *)0x0) {
            free(pfVar20);
          }
        }
        else {
          *local_f0 = *(float *)(lVar36 + 4);
          local_f0 = local_f0 + 1;
        }
        *(undefined4 *)(lVar37 + 0x140 + lVar11) = *(undefined4 *)(plVar34[1] + 4);
        if (lVar11 == 0x2c) break;
        lVar11 = lVar11 + 4;
      }
      if (lVar10 == 0) {
        dVar44 = 1.0;
        dVar56 = 1.0;
      }
      else {
        dVar44 = (double)((fVar55 * fVar50) / local_f8[1]);
        dVar56 = (double)((fVar42 * fVar59) / local_f8[2]);
      }
      fVar47 = local_f8[4];
      fVar48 = local_f8[5];
      fVar42 = local_f8[10];
      fVar55 = local_f8[0xb];
      fVar61 = local_f8[7];
      fVar62 = local_f8[8];
      if (lVar12 == 0) {
        dVar58 = 1.0;
        fVar52 = 1.0;
        dVar54 = 1.0;
      }
      else {
        if (lVar10 == 0) {
          fVar52 = 1.0;
        }
        else {
          fVar52 = (local_1d4 * 3.0517578e-05) / *local_f8;
        }
        dVar58 = (double)(float)((local_1c8 * 3.0517578125e-05) / (double)local_f8[3]);
        dVar54 = (double)(float)((local_1c0 * 3.0517578125e-05) / (double)local_f8[9]);
      }
      FUN_003da2e4(dVar44,lVar37 + 0x10,lVar37 + 0x14);
      FUN_003da2e4(dVar56,lVar37 + 0x18,lVar37 + 0x1c);
      FUN_003da2e4((double)fVar52,lVar37 + 0x20,lVar37 + 0x24);
      FUN_003da2e4((double)((fVar53 * fVar50) / fVar47),lVar37 + 0x28,lVar37 + 0x2c);
      FUN_003da2e4((double)((fVar59 * fVar49) / fVar48),lVar37 + 0x30,lVar37 + 0x34);
      FUN_003da2e4(dVar58,lVar37 + 0x38,lVar37 + 0x3c);
      FUN_003da2e4((double)((fVar51 * fVar50) / fVar61),lVar37 + 0x40,lVar37 + 0x44);
      FUN_003da2e4((double)((fVar59 * fVar60) / fVar62),lVar37 + 0x48,lVar37 + 0x4c);
      FUN_003da2e4((double)((fVar57 * fVar50) / fVar42),lVar37 + 0x50,lVar37 + 0x54);
      FUN_003da2e4((double)((fVar59 * fVar43) / fVar55),lVar37 + 0x58,lVar37 + 0x5c);
      FUN_003da2e4(dVar54,lVar37 + 0x60,lVar37 + 100);
      FUN_003da2e4((double)(fVar46 / fVar59),lVar37 + 0x68,lVar37 + 0x6c);
      FUN_003da2e4((double)fVar45,lVar37 + 0x78,lVar37 + 0x7c);
      FUN_003da2e4(local_188,lVar37 + 0x80,lVar37 + 0x84);
      FUN_003da2e4(local_198,lVar37 + 0x88,lVar37 + 0x8c);
      FUN_003da2e4(local_190,lVar37 + 0x90,lVar37 + 0x94);
      fVar42 = *local_f8;
      fVar45 = local_f8[2];
      fVar43 = local_f8[3];
      fVar49 = local_f8[4];
      fVar50 = local_f8[5];
      fVar53 = local_f8[6];
      fVar51 = local_f8[7];
      fVar57 = local_f8[8];
      fVar59 = local_f8[9];
      fVar55 = local_f8[10];
      fVar46 = local_f8[0xb];
      FUN_003da2e4((double)(local_f8[1] / fVar42),lVar37 + 0x100,lVar37 + 0x120);
      FUN_003da2e4((double)(fVar45 / fVar42),lVar37 + 0x104,lVar37 + 0x124);
      FUN_003da2e4((double)(fVar49 / fVar43),lVar37 + 0x108,lVar37 + 0x128);
      FUN_003da2e4((double)(fVar50 / fVar43),lVar37 + 0x10c,lVar37 + 300);
      FUN_003da2e4((double)(fVar51 / fVar53),lVar37 + 0x110,lVar37 + 0x130);
      FUN_003da2e4((double)(fVar57 / fVar53),lVar37 + 0x114,lVar37 + 0x134);
      FUN_003da2e4((double)(fVar55 / fVar59),lVar37 + 0x118,lVar37 + 0x138);
      FUN_003da2e4((double)(fVar46 / fVar59),lVar37 + 0x11c,lVar37 + 0x13c);
      fVar42 = *(float *)(param_2[5] + 4);
      fVar55 = *(float *)(param_2[5] + 8);
      iVar8 = FUN_003d9270(param_1,param_2,0,&local_120);
      if (iVar8 == 0) {
        fVar45 = *(float *)(**(long **)(lVar19 + 0x58) + 4);
        if (fVar45 == 3.0517578e-05) {
          uVar29 = 0;
          if ((0.0 < fVar42) && (fVar42 < 1.0)) {
            fVar42 = fVar42 * 32768.0;
            if (fVar42 <= -32768.0) {
              fVar42 = -32768.0;
            }
            if (32767.0 < fVar42) {
              fVar42 = 32767.0;
            }
            uVar29 = (undefined2)(int)fVar42;
          }
          plVar34 = *(long **)(CONCAT44(uStack_11c,local_120) + 0x58);
          *(undefined2 *)(lVar37 + 0x98) = uVar29;
          if (fVar55 <= 0.0) {
            *(undefined1 *)(lVar37 + 0x9a) = 0;
          }
          else {
            fVar55 = fVar55 / *(float *)(*plVar34 + 4);
            if (fVar55 <= -128.0) {
              fVar55 = -128.0;
            }
            if (127.0 < fVar55) {
              fVar55 = 127.0;
            }
            *(char *)(lVar37 + 0x9a) = (char)(int)fVar55;
          }
        }
        else {
          (**(code **)(param_1 + 0x28))
                    ((double)fVar45,0x3f00000000000000,param_1,"%s:%d %s != %s (%d != %d)",
                     "third_party/tensorflow/lite/kernels/lstm.cc",0x333,
                     "cell_state_params->scale->data[0]","1.0 / 32768");
        }
      }
      if (local_f8 != (float *)0x0) {
        local_f0 = local_f8;
        free(local_f8);
      }
      goto LAB_00311eb8;
    }
    pcVar28 = *(code **)(param_1 + 0x28);
    pcVar22 = "cell_state != nullptr";
    uVar39 = 0x218;
  }
  (*pcVar28)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/lstm.cc",uVar39,
             pcVar22);
LAB_00311eb8:
  uVar30 = 0;
  do {
    *(int *)(param_2[3] + uVar30 * 4 + 4) = (int)uVar30 + *(int *)(lVar37 + 8);
    iVar8 = FUN_003d935c(param_1,param_2,uVar30 & 0xffffffff,&local_f8);
    if (iVar8 != 0) {
      return iVar8;
    }
    fVar42 = 1.26117e-44;
    if (1 < uVar30) {
      fVar42 = 9.80909e-45;
    }
    *local_f8 = fVar42;
    local_f8[8] = 2.8026e-45;
    local_110 = (float *)CONCAT44(iVar2,iVar6);
    iVar8 = FUN_0044323c(*(undefined8 *)(local_f8 + 4),2,&local_110);
    if (iVar8 == 0) {
      lVar10 = FUN_00443298(2);
      *(int *)(lVar10 + 4) = iVar6;
      *(int *)(lVar10 + 8) = iVar2;
      iVar8 = (**(code **)(param_1 + 0x20))(param_1,local_f8,lVar10);
      if (iVar8 != 0) {
        return iVar8;
      }
    }
    uVar30 = uVar30 + 1;
  } while (uVar30 != 8);
  return 0;
}

