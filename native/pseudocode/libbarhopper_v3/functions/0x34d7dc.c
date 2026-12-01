// rea decompile_all
// name: FUN_0034d7dc
// address: 0x34d7dc
// body: available
// range: 0x34d7dc-0x34dd0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0034d7dc(long param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
            undefined8 param_5)

{
  undefined1 (*pauVar1) [16];
  float fVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  int iVar18;
  int *piVar19;
  uint *puVar20;
  int *piVar21;
  undefined1 (*pauVar22) [16];
  ulong uVar23;
  int *piVar24;
  long lVar25;
  int iVar26;
  byte bVar27;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  uint uVar28;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  long local_50;
  long local_48;
  
  puVar10 = *(uint **)(param_3[2] + 0x10);
  uVar7 = *puVar10;
  uVar12 = (ulong)uVar7;
  if ((int)uVar7 < 1) {
    lVar25 = 1;
  }
  else {
    if (uVar7 == 1) {
      uVar16 = 0;
      lVar25 = 1;
    }
    else {
      uVar16 = uVar12 & 0xfffffffe;
      lVar13 = 1;
      lVar25 = 1;
      uVar23 = uVar16;
      puVar15 = puVar10;
      do {
        uVar23 = uVar23 - 2;
        lVar13 = lVar13 * (int)puVar15[1];
        lVar25 = lVar25 * (int)puVar15[2];
        puVar15 = puVar15 + 2;
      } while (uVar23 != 0);
      lVar25 = lVar25 * lVar13;
      if (uVar16 == uVar12) goto LAB_0034d888;
    }
    puVar10 = puVar10 + uVar16;
    lVar13 = uVar12 - uVar16;
    do {
      puVar10 = puVar10 + 1;
      lVar13 = lVar13 + -1;
      lVar25 = lVar25 * (int)*puVar10;
    } while (lVar13 != 0);
  }
LAB_0034d888:
  uVar5 = FUN_003d935c(param_1,param_2,0,&local_48);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = FUN_003d935c(param_1,param_2,1,&local_50);
  lVar13 = local_50;
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if (*(int *)(param_3[3] + 0x20) == 4) {
    iVar26 = 1;
    lVar6 = FUN_00443298(1);
    puVar10 = *(uint **)(param_3[2] + 0x10);
    uVar7 = *puVar10;
    uVar12 = (ulong)uVar7;
    if (0 < (int)uVar7) {
      if (uVar7 == 1) {
        uVar16 = 0;
        iVar26 = 1;
      }
      else {
        uVar16 = uVar12 & 0xfffffffe;
        iVar18 = 1;
        iVar26 = 1;
        uVar23 = uVar16;
        puVar15 = puVar10;
        do {
          uVar23 = uVar23 - 2;
          iVar18 = iVar18 * puVar15[1];
          iVar26 = iVar26 * puVar15[2];
          puVar15 = puVar15 + 2;
        } while (uVar23 != 0);
        iVar26 = iVar26 * iVar18;
        if (uVar16 == uVar12) goto LAB_0034d970;
      }
      puVar10 = puVar10 + uVar16;
      lVar14 = uVar12 - uVar16;
      do {
        puVar10 = puVar10 + 1;
        lVar14 = lVar14 + -1;
        iVar26 = iVar26 * *puVar10;
      } while (lVar14 != 0);
    }
LAB_0034d970:
    *(int *)(lVar6 + 4) = iVar26;
    uVar5 = (**(code **)(param_1 + 0x20))(param_1,lVar13);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_00342f34(param_1,param_3);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  puVar10 = (uint *)param_3[1];
  if ((*puVar10 < 10) && ((1 << (ulong)(*puVar10 & 0x1f) & 0x288U) != 0)) {
    fVar2 = *(float *)(param_3[3] + 0x18);
    if ((float)puVar10[6] != fVar2) {
      (**(code **)(param_1 + 0x28))
                ((double)(float)puVar10[6],SUB81((double)fVar2,0),param_1,
                 "%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/reduce.cc",0x2c7,
                 "input->params.scale","op_context->output->params.scale");
      return 1;
    }
    if (puVar10[7] != *(uint *)(param_3[3] + 0x1c)) {
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/reduce.cc"
                 ,0x2c9,"input->params.zero_point","op_context->output->params.zero_point");
      return 1;
    }
  }
  puVar15 = *(uint **)(puVar10 + 4);
  if (param_3[2] == 0) {
    piVar19 = (int *)0x0;
  }
  else {
    piVar19 = *(int **)(param_3[2] + 8);
  }
  uVar7 = *puVar15;
  if (local_50 == 0) {
    piVar21 = (int *)0x0;
  }
  else {
    piVar21 = *(int **)(local_50 + 8);
  }
  uVar28 = 0;
  if ((0 < lVar25) && (uVar7 != 0)) {
    iVar26 = (uVar7 & *piVar19 >> 0x1f) + *piVar19;
    if (iVar26 < 0) {
      return 1;
    }
    if ((int)uVar7 <= iVar26) {
      return 1;
    }
    lVar13 = 0;
    uVar28 = 0;
    do {
      if ((int)uVar28 < 1) {
LAB_0034dacc:
        piVar21[(int)uVar28] = iVar26;
        uVar28 = uVar28 + 1;
      }
      else if (*piVar21 != iVar26) {
        lVar6 = (long)(int)uVar28;
        piVar24 = piVar21;
        if (lVar6 < 2) {
          lVar6 = 1;
        }
        do {
          piVar24 = piVar24 + 1;
          lVar6 = lVar6 + -1;
          if (lVar6 == 0) goto LAB_0034dacc;
        } while (*piVar24 != iVar26);
      }
      lVar13 = lVar13 + 1;
    } while (((lVar13 != lVar25) &&
             (iVar26 = (uVar7 & piVar19[lVar13] >> 0x1f) + piVar19[lVar13], -1 < iVar26)) &&
            (iVar26 < (int)uVar7));
    if (lVar13 < lVar25) {
      return 1;
    }
    puVar15 = *(uint **)(puVar10 + 4);
    uVar7 = *puVar15;
    if ((int)uVar28 < 1) {
      uVar28 = 0;
    }
    else {
      uVar12 = (ulong)uVar28;
      if (uVar28 < 8) {
        uVar16 = 0;
        uVar28 = 0;
      }
      else {
        uVar16 = uVar12 & 0xfffffff8;
        pauVar22 = (undefined1 (*) [16])(*(long *)(local_50 + 8) + 0x10);
        uVar5 = 0;
        uVar8 = 0;
        uVar9 = 0;
        uVar11 = 0;
        uVar23 = uVar16;
        do {
          pauVar1 = pauVar22 + -1;
          auVar3 = *pauVar22;
          uVar23 = uVar23 - 8;
          pauVar22 = pauVar22 + 2;
          auVar60[8] = 1;
          auVar60._0_8_ = 0x100000001;
          auVar60._9_3_ = 0;
          auVar60[0xc] = 1;
          auVar60._13_3_ = 0;
          auVar60 = NEON_ushl(auVar60,*pauVar1,4);
          auVar61[8] = 1;
          auVar61._0_8_ = 0x100000001;
          auVar61._9_3_ = 0;
          auVar61[0xc] = 1;
          auVar61._13_3_ = 0;
          auVar61 = NEON_ushl(auVar61,auVar3,4);
          bVar27 = auVar60[0] | (byte)uVar5;
          bVar29 = auVar60[1] | (byte)((ulong)uVar5 >> 8);
          bVar30 = auVar60[2] | (byte)((ulong)uVar5 >> 0x10);
          bVar31 = auVar60[3] | (byte)((ulong)uVar5 >> 0x18);
          bVar32 = auVar60[4] | (byte)((ulong)uVar5 >> 0x20);
          bVar33 = auVar60[5] | (byte)((ulong)uVar5 >> 0x28);
          bVar34 = auVar60[6] | (byte)((ulong)uVar5 >> 0x30);
          bVar35 = auVar60[7] | (byte)((ulong)uVar5 >> 0x38);
          uVar5 = CONCAT17(bVar35,CONCAT16(bVar34,CONCAT15(bVar33,CONCAT14(bVar32,CONCAT13(bVar31,
                                                  CONCAT12(bVar30,CONCAT11(bVar29,bVar27)))))));
          bVar36 = auVar60[8] | (byte)uVar8;
          bVar37 = auVar60[9] | (byte)((ulong)uVar8 >> 8);
          bVar38 = auVar60[10] | (byte)((ulong)uVar8 >> 0x10);
          bVar39 = auVar60[0xb] | (byte)((ulong)uVar8 >> 0x18);
          bVar40 = auVar60[0xc] | (byte)((ulong)uVar8 >> 0x20);
          bVar41 = auVar60[0xd] | (byte)((ulong)uVar8 >> 0x28);
          bVar42 = auVar60[0xe] | (byte)((ulong)uVar8 >> 0x30);
          bVar43 = auVar60[0xf] | (byte)((ulong)uVar8 >> 0x38);
          uVar8 = CONCAT17(bVar43,CONCAT16(bVar42,CONCAT15(bVar41,CONCAT14(bVar40,CONCAT13(bVar39,
                                                  CONCAT12(bVar38,CONCAT11(bVar37,bVar36)))))));
          bVar44 = auVar61[0] | (byte)uVar9;
          bVar45 = auVar61[1] | (byte)((ulong)uVar9 >> 8);
          bVar46 = auVar61[2] | (byte)((ulong)uVar9 >> 0x10);
          bVar47 = auVar61[3] | (byte)((ulong)uVar9 >> 0x18);
          bVar48 = auVar61[4] | (byte)((ulong)uVar9 >> 0x20);
          bVar49 = auVar61[5] | (byte)((ulong)uVar9 >> 0x28);
          bVar50 = auVar61[6] | (byte)((ulong)uVar9 >> 0x30);
          bVar51 = auVar61[7] | (byte)((ulong)uVar9 >> 0x38);
          uVar9 = CONCAT17(bVar51,CONCAT16(bVar50,CONCAT15(bVar49,CONCAT14(bVar48,CONCAT13(bVar47,
                                                  CONCAT12(bVar46,CONCAT11(bVar45,bVar44)))))));
          bVar52 = auVar61[8] | (byte)uVar11;
          bVar53 = auVar61[9] | (byte)((ulong)uVar11 >> 8);
          bVar54 = auVar61[10] | (byte)((ulong)uVar11 >> 0x10);
          bVar55 = auVar61[0xb] | (byte)((ulong)uVar11 >> 0x18);
          bVar56 = auVar61[0xc] | (byte)((ulong)uVar11 >> 0x20);
          bVar57 = auVar61[0xd] | (byte)((ulong)uVar11 >> 0x28);
          bVar58 = auVar61[0xe] | (byte)((ulong)uVar11 >> 0x30);
          bVar59 = auVar61[0xf] | (byte)((ulong)uVar11 >> 0x38);
          uVar11 = CONCAT17(bVar59,CONCAT16(bVar58,CONCAT15(bVar57,CONCAT14(bVar56,CONCAT13(bVar55,
                                                  CONCAT12(bVar54,CONCAT11(bVar53,bVar52)))))));
        } while (uVar23 != 0);
        uVar28 = CONCAT13(bVar47 | bVar31 | bVar55 | bVar39 | bVar51 | bVar35 | bVar59 | bVar43,
                          CONCAT12(bVar46 | bVar30 | bVar54 | bVar38 |
                                   bVar50 | bVar34 | bVar58 | bVar42,
                                   CONCAT11(bVar45 | bVar29 | bVar53 | bVar37 |
                                            bVar49 | bVar33 | bVar57 | bVar41,
                                            bVar44 | bVar27 | bVar52 | bVar36 |
                                            bVar48 | bVar32 | bVar56 | bVar40)));
        if (uVar16 == uVar12) goto LAB_0034dbe4;
      }
      lVar13 = uVar12 - uVar16;
      puVar20 = (uint *)(*(long *)(local_50 + 8) + uVar16 * 4);
      do {
        lVar13 = lVar13 + -1;
        uVar28 = 1 << (ulong)(*puVar20 & 0x1f) | uVar28;
        puVar20 = puVar20 + 1;
      } while (lVar13 != 0);
    }
  }
LAB_0034dbe4:
  bVar4 = uVar28 == 0;
  if (uVar7 != 0) {
    bVar4 = uVar28 == ~(-1 << (ulong)(uVar7 & 0x1f));
  }
  if (bVar4) {
    if (puVar10 == (uint *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(puVar10 + 2);
    }
    if (param_3[3] == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined8 *)(param_3[3] + 8);
    }
    FUN_0034dd0c(uVar5,puVar15 + 1,uVar7,uVar8,param_4,param_5,param_1);
    return 0;
  }
  if (puVar10 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(puVar10 + 2);
  }
  lVar13 = param_3[3];
  if (lVar13 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined8 *)(lVar13 + 8);
  }
  if (param_3[2] == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined8 *)(param_3[2] + 8);
  }
  uVar11 = 0;
  if (local_48 != 0) {
    uVar11 = *(undefined8 *)(local_48 + 8);
  }
  uVar17 = 0;
  if (local_50 != 0) {
    uVar17 = *(undefined8 *)(local_50 + 8);
  }
  uVar12 = FUN_0034e120(uVar5,puVar15 + 1,uVar7,uVar8,*(undefined4 **)(lVar13 + 0x10) + 1,
                        **(undefined4 **)(lVar13 + 0x10),uVar9,lVar25,*(char *)*param_3 != '\0',
                        uVar11,uVar17,(short)param_4,param_5);
  if ((uVar12 & 1) == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/reduce.cc",
               0x2df,
               "reference_ops::ReduceGeneric<T>( GetTensorData<T>(input), input->dims->data, input->dims->size, GetTensorData<T>(op_context->output), op_context->output->dims->data, op_context->output->dims->size, GetTensorData<int>(op_context->axis), num_axis, op_context->params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), init_value, reducer)"
              );
    return 1;
  }
  return 0;
}

