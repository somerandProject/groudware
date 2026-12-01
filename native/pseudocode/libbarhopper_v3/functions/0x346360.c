// rea decompile_all
// name: FUN_00346360
// address: 0x346360
// body: available
// range: 0x346360-0x346a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x346a48 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00346360(long param_1,long param_2,undefined8 *param_3)

{
  undefined8 ***pppuVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 ***pppuVar7;
  undefined8 ***pppuVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 ***pppuVar11;
  char *pcVar12;
  undefined8 uVar13;
  uint *puVar14;
  undefined8 uVar15;
  code *pcVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  int *piVar22;
  ulong uVar23;
  undefined8 ***pppuVar24;
  undefined8 uVar25;
  ulong uVar26;
  undefined4 *puVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  int iVar31;
  int iVar32;
  float fVar33;
  int iVar35;
  double dVar34;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  undefined8 **ppuVar42;
  undefined8 ***local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  uint local_b8 [2];
  undefined8 ***local_b0 [3];
  uint local_98 [2];
  undefined8 ***local_90 [3];
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  puVar27 = *(undefined4 **)(param_2 + 0x20);
  puVar14 = *(uint **)(param_3[2] + 0x10);
  uVar3 = *puVar14;
  uVar17 = (ulong)uVar3;
  if ((int)uVar3 < 1) {
    lVar28 = 1;
  }
  else {
    if (uVar3 == 1) {
      uVar23 = 0;
      lVar28 = 1;
    }
    else {
      uVar23 = uVar17 & 0xfffffffe;
      lVar18 = 1;
      lVar28 = 1;
      uVar26 = uVar23;
      puVar9 = puVar14;
      do {
        uVar26 = uVar26 - 2;
        lVar18 = lVar18 * (int)puVar9[1];
        lVar28 = lVar28 * (int)puVar9[2];
        puVar9 = puVar9 + 2;
      } while (uVar26 != 0);
      lVar28 = lVar28 * lVar18;
      if (uVar23 == uVar17) goto LAB_00346420;
    }
    puVar14 = puVar14 + uVar23;
    lVar18 = uVar17 - uVar23;
    do {
      puVar14 = puVar14 + 1;
      lVar18 = lVar18 + -1;
      lVar28 = lVar28 * (int)*puVar14;
    } while (lVar18 != 0);
  }
LAB_00346420:
  uVar10 = FUN_003d935c(param_1,param_2,0,&local_c0);
  if ((((int)uVar10 != 0) || (uVar10 = FUN_003d935c(param_1,param_2,1,&local_c8), (int)uVar10 != 0))
     || (uVar10 = FUN_003d935c(param_1,param_2,2,&local_d0), lVar18 = local_c8, (int)uVar10 != 0))
  goto LAB_0034677c;
  lVar29 = param_3[1];
  lVar30 = param_3[3];
  puVar14 = *(uint **)(lVar29 + 0x10);
  uVar3 = *puVar14;
  if (0 < (int)uVar3) {
    lVar19 = 0;
    do {
      if (puVar14[lVar19 + 1] == 0) goto LAB_00346620;
      lVar19 = lVar19 + 1;
    } while (lVar19 < (int)uVar3);
  }
  if (*(int *)(lVar30 + 0x20) == 4) {
    iVar31 = 1;
    lVar19 = FUN_00443298(1);
    puVar14 = *(uint **)(param_3[2] + 0x10);
    uVar3 = *puVar14;
    uVar17 = (ulong)uVar3;
    if (0 < (int)uVar3) {
      if (uVar3 == 1) {
        uVar23 = 0;
        iVar31 = 1;
      }
      else {
        uVar23 = uVar17 & 0xfffffffe;
        iVar32 = 1;
        iVar31 = 1;
        uVar26 = uVar23;
        puVar9 = puVar14;
        do {
          uVar26 = uVar26 - 2;
          iVar32 = iVar32 * puVar9[1];
          iVar31 = iVar31 * puVar9[2];
          puVar9 = puVar9 + 2;
        } while (uVar26 != 0);
        iVar31 = iVar31 * iVar32;
        if (uVar23 == uVar17) goto LAB_003466ac;
      }
      puVar14 = puVar14 + uVar23;
      lVar21 = uVar17 - uVar23;
      do {
        puVar14 = puVar14 + 1;
        lVar21 = lVar21 + -1;
        iVar31 = iVar31 * *puVar14;
      } while (lVar21 != 0);
    }
LAB_003466ac:
    *(int *)(lVar19 + 4) = iVar31;
    uVar10 = (**(code **)(param_1 + 0x20))(param_1,lVar18);
    if (((int)uVar10 != 0) ||
       (uVar10 = FUN_00342f34(param_1,param_3), lVar18 = local_d0, (int)uVar10 != 0))
    goto LAB_0034677c;
    iVar31 = 1;
    lVar19 = FUN_00443298(1);
    puVar14 = *(uint **)(param_3[3] + 0x10);
    uVar3 = *puVar14;
    uVar17 = (ulong)uVar3;
    if (0 < (int)uVar3) {
      if (uVar3 == 1) {
        uVar23 = 0;
        iVar31 = 1;
      }
      else {
        uVar23 = uVar17 & 0xfffffffe;
        iVar32 = 1;
        iVar31 = 1;
        uVar26 = uVar23;
        puVar9 = puVar14;
        do {
          uVar26 = uVar26 - 2;
          iVar32 = iVar32 * puVar9[1];
          iVar31 = iVar31 * puVar9[2];
          puVar9 = puVar9 + 2;
        } while (uVar26 != 0);
        iVar31 = iVar31 * iVar32;
        if (uVar23 == uVar17) goto LAB_00346764;
      }
      puVar14 = puVar14 + uVar23;
      lVar21 = uVar17 - uVar23;
      do {
        puVar14 = puVar14 + 1;
        lVar21 = lVar21 + -1;
        iVar31 = iVar31 * *puVar14;
      } while (lVar21 != 0);
    }
LAB_00346764:
    *(int *)(lVar19 + 4) = iVar31;
    uVar10 = (**(code **)(param_1 + 0x20))(param_1,lVar18);
    if ((int)uVar10 != 0) goto LAB_0034677c;
    if (lVar29 == 0) {
LAB_0034682c:
      iVar31 = 1;
    }
    else {
      puVar14 = *(uint **)(lVar29 + 0x10) + 1;
      uVar3 = **(uint **)(lVar29 + 0x10);
      local_98[0] = uVar3;
      if ((int)uVar3 < 6) {
        pppuVar11 = local_90;
        memcpy(pppuVar11,puVar14,(long)(int)uVar3 << 2);
        if ((int)uVar3 < 1) goto LAB_0034682c;
      }
      else {
        pppuVar11 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar3 << 2);
        local_90[0] = pppuVar11;
        memcpy(pppuVar11,puVar14,(ulong)uVar3 << 2);
      }
      uVar17 = (ulong)uVar3;
      if (uVar3 < 8) {
        uVar23 = 0;
        iVar31 = 1;
LAB_0034687c:
        lVar18 = uVar17 - uVar23;
        piVar22 = (int *)((long)pppuVar11 + uVar23 * 4);
        do {
          lVar18 = lVar18 + -1;
          iVar31 = *piVar22 * iVar31;
          piVar22 = piVar22 + 1;
        } while (lVar18 != 0);
      }
      else {
        uVar23 = uVar17 & 0xfffffff8;
        pppuVar24 = pppuVar11 + 2;
        iVar31 = 1;
        iVar32 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar40 = 1;
        uVar26 = uVar23;
        do {
          pppuVar1 = pppuVar24 + -2;
          pppuVar7 = pppuVar24 + -1;
          pppuVar8 = pppuVar24 + 1;
          ppuVar42 = *pppuVar24;
          uVar26 = uVar26 - 8;
          pppuVar24 = pppuVar24 + 4;
          iVar31 = (int)*pppuVar1 * iVar31;
          iVar32 = (int)((ulong)*pppuVar1 >> 0x20) * iVar32;
          iVar35 = (int)*pppuVar7 * iVar35;
          iVar36 = (int)((ulong)*pppuVar7 >> 0x20) * iVar36;
          iVar37 = (int)ppuVar42 * iVar37;
          iVar38 = (int)((ulong)ppuVar42 >> 0x20) * iVar38;
          iVar39 = (int)*pppuVar8 * iVar39;
          iVar40 = (int)((ulong)*pppuVar8 >> 0x20) * iVar40;
        } while (uVar26 != 0);
        iVar31 = iVar37 * iVar31 * iVar39 * iVar35 * iVar38 * iVar32 * iVar40 * iVar36;
        if (uVar23 != uVar17) goto LAB_0034687c;
      }
      if ((5 < (int)uVar3) && (local_90[0] != (undefined8 ***)0x0)) {
        free(local_90[0]);
      }
    }
    if (lVar30 == 0) {
LAB_00346934:
      if (iVar31 == 0) goto LAB_00346a00;
      iVar32 = 1;
LAB_003469c0:
      fVar33 = *(float *)(lVar29 + 0x18);
      iVar35 = 0;
      if (iVar32 != 0) {
        iVar35 = iVar31 / iVar32;
      }
      dVar34 = pow((double)*(float *)(lVar30 + 0x18),1.0 / (double)iVar35);
      FUN_003da2e4((double)fVar33 / dVar34,puVar27,puVar27 + 1);
      puVar14 = *(uint **)(lVar29 + 0x10);
      uVar3 = *puVar14;
      goto LAB_003464e8;
    }
    puVar14 = *(uint **)(lVar30 + 0x10) + 1;
    uVar3 = **(uint **)(lVar30 + 0x10);
    local_98[0] = uVar3;
    if ((int)uVar3 < 6) {
      local_d8 = local_90;
      memcpy(local_d8,puVar14,(long)(int)uVar3 << 2);
      if ((int)uVar3 < 1) goto LAB_00346934;
    }
    else {
      local_d8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar3 << 2);
      local_90[0] = local_d8;
      memcpy(local_d8,puVar14,(ulong)uVar3 << 2);
    }
    uVar17 = (ulong)uVar3;
    if (uVar3 < 8) {
      uVar23 = 0;
      iVar32 = 1;
LAB_0034698c:
      lVar18 = uVar17 - uVar23;
      piVar22 = (int *)((long)local_d8 + uVar23 * 4);
      do {
        lVar18 = lVar18 + -1;
        iVar32 = *piVar22 * iVar32;
        piVar22 = piVar22 + 1;
      } while (lVar18 != 0);
    }
    else {
      uVar23 = uVar17 & 0xfffffff8;
      iVar32 = 1;
      iVar35 = 1;
      iVar36 = 1;
      iVar37 = 1;
      pppuVar11 = local_d8 + 2;
      iVar38 = 1;
      iVar39 = 1;
      iVar40 = 1;
      iVar41 = 1;
      uVar26 = uVar23;
      do {
        pppuVar24 = pppuVar11 + -2;
        pppuVar1 = pppuVar11 + -1;
        pppuVar7 = pppuVar11 + 1;
        ppuVar42 = *pppuVar11;
        uVar26 = uVar26 - 8;
        pppuVar11 = pppuVar11 + 4;
        iVar32 = (int)*pppuVar24 * iVar32;
        iVar35 = (int)((ulong)*pppuVar24 >> 0x20) * iVar35;
        iVar36 = (int)*pppuVar1 * iVar36;
        iVar37 = (int)((ulong)*pppuVar1 >> 0x20) * iVar37;
        iVar38 = (int)ppuVar42 * iVar38;
        iVar39 = (int)((ulong)ppuVar42 >> 0x20) * iVar39;
        iVar40 = (int)*pppuVar7 * iVar40;
        iVar41 = (int)((ulong)*pppuVar7 >> 0x20) * iVar41;
      } while (uVar26 != 0);
      iVar32 = iVar38 * iVar32 * iVar40 * iVar36 * iVar39 * iVar35 * iVar41 * iVar37;
      if (uVar23 != uVar17) goto LAB_0034698c;
    }
    if ((5 < (int)uVar3) && (local_90[0] != (undefined8 ***)0x0)) {
      free(local_90[0]);
    }
    if (iVar31 == 0) {
LAB_00346a00:
      pcVar16 = *(code **)(param_1 + 0x28);
      pcVar12 = "input_size != 0";
      uVar10 = 0x3af;
    }
    else {
      if (iVar32 != 0) goto LAB_003469c0;
      pcVar16 = *(code **)(param_1 + 0x28);
      pcVar12 = "output_size != 0";
      uVar10 = 0x3b0;
    }
  }
  else {
LAB_003464e8:
    uVar10 = *(undefined8 *)(lVar29 + 8);
    uVar4 = *(undefined4 *)(lVar29 + 0x1c);
    local_98[0] = uVar3;
    if ((int)uVar3 < 6) {
      pppuVar11 = local_90;
    }
    else {
      pppuVar11 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar3 << 2);
      local_90[0] = pppuVar11;
    }
    memcpy(pppuVar11,puVar14 + 1,-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
    uVar2 = *(undefined8 *)(lVar30 + 8);
    puVar14 = *(uint **)(lVar30 + 0x10);
    uVar5 = *(undefined4 *)(lVar30 + 0x1c);
    uVar3 = *puVar14;
    local_b8[0] = uVar3;
    if ((int)uVar3 < 6) {
      pppuVar11 = local_b0;
    }
    else {
      pppuVar11 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar3 << 2);
      local_b0[0] = pppuVar11;
    }
    memcpy(pppuVar11,puVar14 + 1,(long)(int)uVar3 << 2);
    if (param_3[2] == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = *(undefined8 *)(param_3[2] + 8);
    }
    uVar15 = 0;
    if (local_c0 != 0) {
      uVar15 = *(undefined8 *)(local_c0 + 8);
    }
    uVar20 = 0;
    if (local_c8 != 0) {
      uVar20 = *(undefined8 *)(local_c8 + 8);
    }
    uVar25 = 0;
    if (local_d0 != 0) {
      uVar25 = *(undefined8 *)(local_d0 + 8);
    }
    uVar17 = FUN_0034f200(uVar10,uVar4,local_98,uVar2,uVar5,local_b8,uVar13,lVar28,
                          *(char *)*param_3 != '\0',uVar15,uVar20,uVar25,*puVar27,puVar27[1]);
    if ((5 < (int)local_b8[0]) && (local_b0[0] != (undefined8 ***)0x0)) {
      free(local_b0[0]);
    }
    if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 ***)0x0)) {
      free(local_90[0]);
    }
    if ((uVar17 & 1) != 0) {
LAB_00346620:
      uVar10 = 0;
      goto LAB_0034677c;
    }
    pcVar16 = *(code **)(param_1 + 0x28);
    pcVar12 = 
    "reference_ops::QuantizedReduceProd<T>( GetTensorData<T>(input), input->params.zero_point, GetTensorShape(input), GetTensorData<T>(output), output->params.zero_point, GetTensorShape(output), GetTensorData<int>(op_context->axis), num_axis, op_context->params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), GetTensorData<int32>(temp_prod), data->multiplier, data->shift)"
    ;
    uVar10 = 0x3c2;
  }
  (*pcVar16)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/reduce.cc",uVar10
             ,pcVar12);
  uVar10 = 1;
LAB_0034677c:
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}

