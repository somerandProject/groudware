// rea decompile_all
// name: FUN_002ab43c
// address: 0x2ab43c
// body: available
// range: 0x2ab43c-0x2abe83 inclusive
// range: 0x2abe94-0x2ac04f inclusive
// range: 0x2ac094-0x2ac8cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_002ab43c(int param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  int iVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  char *pcVar22;
  char *pcVar23;
  uint uVar24;
  code *pcVar25;
  uint *puVar26;
  int *piVar27;
  long lVar28;
  ulong uVar29;
  uint *puVar30;
  long lVar31;
  ulong uVar32;
  float *pfVar33;
  long lVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  long *plVar38;
  ulong uVar39;
  int iVar40;
  int *local_118;
  int local_cc;
  undefined4 *local_c8;
  undefined4 local_bc;
  undefined4 *local_b8;
  int local_b0;
  int iStack_ac;
  undefined4 *local_a8;
  undefined4 local_9c;
  long local_98;
  uint *local_90;
  uint *local_88;
  uint *local_80;
  uint *local_78;
  undefined4 *local_70;
  int *local_68;
  
  uVar36 = *(uint *)*param_3;
  if ((uVar36 & 0xfffffffe) != 2) {
    pcVar25 = *(code **)(param_2 + 0x28);
    pcVar22 = "has_bias || node->inputs->size == 2";
    uVar20 = 0x151;
    goto LAB_002ab5a4;
  }
  uVar37 = *(uint *)param_3[1];
  if (uVar37 != 1) {
    pcVar25 = *(code **)(param_2 + 0x28);
    pcVar22 = "node->outputs->size";
    pcVar23 = "1";
    uVar20 = 0x152;
    goto LAB_002ab5dc;
  }
  puVar3 = (undefined4 *)param_3[4];
  piVar4 = (int *)param_3[5];
  iVar17 = FUN_003d9270(param_2,param_3,0,&local_78);
  if (iVar17 != 0) {
    return iVar17;
  }
  iVar17 = FUN_003d9114(param_2,param_3,0,&local_80);
  if (iVar17 != 0) {
    return iVar17;
  }
  iVar17 = FUN_003d9114(param_2,param_3,1,&local_88);
  if (iVar17 != 0) {
    return iVar17;
  }
  uVar37 = **(uint **)(local_80 + 4);
  if (uVar37 == 4) {
    uVar37 = **(uint **)(local_88 + 4);
    if (uVar37 == 4) {
      uVar37 = (*(uint **)(local_80 + 4))[4];
      uVar24 = (*(uint **)(local_88 + 4))[4];
      if (uVar37 != uVar24) {
        pcVar25 = *(code **)(param_2 + 0x28);
        pcVar22 = "input->dims->data[3]";
        pcVar23 = "filter->dims->data[3]";
        uVar20 = 0x15e;
        goto LAB_002ab66c;
      }
      uVar24 = *local_80;
      if ((9 < uVar24) || ((1 << (ulong)(uVar24 & 0x1f) & 0x28aU) == 0)) {
        pcVar25 = *(code **)(param_2 + 0x28);
        pcVar22 = 
        "input_type == kTfLiteFloat32 || input_type == kTfLiteUInt8 || input_type == kTfLiteInt8 || input_type == kTfLiteInt16"
        ;
        uVar20 = 0x164;
        goto LAB_002ab5a4;
      }
      if (*local_78 != uVar24) {
        pcVar25 = *(code **)(param_2 + 0x28);
        uVar20 = FUN_004436ec();
        uVar18 = FUN_004436ec(uVar24);
        pcVar22 = "output->type";
        uVar21 = 0x165;
        goto LAB_002ab6e0;
      }
      if (uVar24 == 7) {
        uVar37 = local_80[7];
        if (uVar37 == 0) {
          uVar37 = local_78[7];
          if (uVar37 == 0) goto LAB_002ab760;
          pcVar25 = *(code **)(param_2 + 0x28);
          pcVar22 = "output->params.zero_point";
          uVar20 = 0x169;
        }
        else {
          pcVar25 = *(code **)(param_2 + 0x28);
          pcVar22 = "input->params.zero_point";
          uVar20 = 0x168;
        }
LAB_002ab894:
        pcVar23 = "0";
        uVar24 = 0;
        goto LAB_002ab66c;
      }
      if ((uVar24 == 9) || (uVar24 == 7)) {
LAB_002ab760:
        uVar37 = local_88[0x14];
        if (uVar37 != 1) {
          pcVar25 = *(code **)(param_2 + 0x28);
          pcVar22 = "filter->quantization.type";
          pcVar23 = "kTfLiteAffineQuantization";
          uVar20 = 0x16e;
          goto LAB_002ab5dc;
        }
        iVar17 = **(int **)(*(long *)(local_88 + 0x16) + 8);
        if (0 < iVar17) {
          lVar28 = 0;
          do {
            uVar37 = (*(int **)(*(long *)(local_88 + 0x16) + 8))[lVar28 + 1];
            if (uVar37 != 0) {
              pcVar25 = *(code **)(param_2 + 0x28);
              pcVar22 = "affine_quantization->zero_point->data[i]";
              uVar20 = 0x173;
              goto LAB_002ab894;
            }
            lVar28 = lVar28 + 1;
          } while (lVar28 < iVar17);
        }
      }
      local_90 = (uint *)0x0;
      if (uVar36 != 3) {
        pcVar25 = *(code **)(param_2 + 0x28);
        pcVar22 = "has_bias";
        uVar20 = 0x17b;
        goto LAB_002ab5a4;
      }
      iVar17 = FUN_003d9114(param_2,param_3,2,&local_90);
      if (iVar17 != 0) {
        return iVar17;
      }
      if ((uVar24 == 9) || (uVar24 == 3)) {
        if (*local_90 != 2) {
          pcVar25 = *(code **)(param_2 + 0x28);
          uVar20 = FUN_004436ec();
          uVar18 = FUN_004436ec(2);
          (*pcVar25)(param_2,"%s:%d %s != %s (%s != %s)",
                     "third_party/tensorflow/lite/kernels/conv.cc",0x180,"bias->type","kTfLiteInt32"
                     ,uVar20,uVar18);
          return 1;
        }
        uVar37 = local_90[7];
        if (uVar37 != 0) {
          pcVar25 = *(code **)(param_2 + 0x28);
          pcVar22 = "bias->params.zero_point";
          uVar20 = 0x181;
          goto LAB_002ab894;
        }
      }
      else {
        uVar36 = *local_90;
        if (uVar24 == 7) {
          if ((uVar36 != 2) && (uVar36 != 4)) {
            pcVar25 = *(code **)(param_2 + 0x28);
            pcVar22 = "(bias->type == kTfLiteInt32) || (bias->type == kTfLiteInt64)";
            uVar20 = 0x184;
            goto LAB_002ab5a4;
          }
          uVar37 = local_90[7];
          if (uVar37 != 0) {
            pcVar25 = *(code **)(param_2 + 0x28);
            pcVar22 = "bias->params.zero_point";
            uVar20 = 0x185;
            goto LAB_002ab894;
          }
        }
        else if (uVar36 != uVar24) {
          pcVar25 = *(code **)(param_2 + 0x28);
          uVar20 = FUN_004436ec();
          uVar18 = FUN_004436ec(uVar24);
          pcVar22 = "bias->type";
          uVar21 = 0x187;
LAB_002ab6e0:
          (*pcVar25)(param_2,"%s:%d %s != %s (%s != %s)",
                     "third_party/tensorflow/lite/kernels/conv.cc",uVar21,pcVar22,"input_type",
                     uVar20,uVar18);
          return 1;
        }
      }
      puVar26 = *(uint **)(local_90 + 4);
      uVar36 = *puVar26;
      uVar32 = (ulong)uVar36;
      if ((int)uVar36 < 1) {
        lVar28 = 1;
      }
      else {
        if (uVar36 == 1) {
          uVar29 = 0;
          lVar28 = 1;
        }
        else {
          uVar29 = uVar32 & 0xfffffffe;
          lVar34 = 1;
          lVar28 = 1;
          uVar39 = uVar29;
          puVar30 = puVar26;
          do {
            uVar39 = uVar39 - 2;
            lVar34 = lVar34 * (int)puVar30[1];
            lVar28 = lVar28 * (int)puVar30[2];
            puVar30 = puVar30 + 2;
          } while (uVar39 != 0);
          lVar28 = lVar28 * lVar34;
          if (uVar29 == uVar32) goto LAB_002aba0c;
        }
        lVar34 = uVar32 - uVar29;
        puVar30 = puVar26 + uVar29;
        do {
          puVar30 = puVar30 + 1;
          lVar34 = lVar34 + -1;
          lVar28 = lVar28 * (int)*puVar30;
        } while (lVar34 != 0);
      }
LAB_002aba0c:
      if (lVar28 != *(int *)(*(long *)(local_88 + 4) + 4)) {
        if ((int)uVar36 < 1) {
          lVar28 = 1;
        }
        else {
          if (uVar36 == 1) {
            uVar29 = 0;
            lVar28 = 1;
          }
          else {
            uVar29 = uVar32 & 0xfffffffe;
            lVar34 = 1;
            lVar28 = 1;
            uVar39 = uVar29;
            puVar30 = puVar26;
            do {
              uVar39 = uVar39 - 2;
              lVar34 = lVar34 * (int)puVar30[1];
              lVar28 = lVar28 * (int)puVar30[2];
              puVar30 = puVar30 + 2;
            } while (uVar39 != 0);
            lVar28 = lVar28 * lVar34;
            if (uVar29 == uVar32) goto LAB_002abb74;
          }
          puVar26 = puVar26 + uVar29;
          lVar34 = uVar32 - uVar29;
          do {
            puVar26 = puVar26 + 1;
            lVar34 = lVar34 + -1;
            lVar28 = lVar28 * (int)*puVar26;
          } while (lVar34 != 0);
        }
LAB_002abb74:
        (**(code **)(param_2 + 0x28))
                  (param_2,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/conv.cc"
                   ,0x189,"NumElements(bias)","SizeOfDimension(filter, 0)",lVar28);
        return 1;
      }
      if (*local_80 == 1) {
        uVar36 = *local_88;
        if ((uVar36 == 9) || (uVar36 == 3)) {
          if ((uVar36 != 9) ||
             ((((local_88[0x14] != 1 || (*(undefined8 **)(local_88 + 0x16) == (undefined8 *)0x0)) ||
               (puVar26 = (uint *)**(undefined8 **)(local_88 + 0x16), puVar26 == (uint *)0x0)) ||
              ((int)*puVar26 < 2)))) {
            bVar14 = true;
            goto joined_r0x002abad8;
          }
          bVar14 = true;
          pfVar33 = (float *)(puVar26 + 2);
          lVar28 = (ulong)*puVar26 - 1;
          do {
            if (*pfVar33 != (float)puVar26[1]) {
              *(undefined1 *)((long)puVar3 + 0x91) = 1;
              break;
            }
            lVar28 = lVar28 + -1;
            pfVar33 = pfVar33 + 1;
          } while (lVar28 != 0);
        }
        else {
          bVar14 = false;
        }
        if (param_1 == 2) goto LAB_002abbb4;
LAB_002abc10:
        bVar15 = false;
      }
      else {
        bVar14 = false;
joined_r0x002abad8:
        if (param_1 != 2) goto LAB_002abc10;
LAB_002abbb4:
        if (((bVar14 || *(int *)(param_2 + 0x48) == 1) || (piVar4[4] != 1)) || (piVar4[5] != 1))
        goto LAB_002abc10;
        bVar15 = local_88[8] != 2 && local_88[8] != 4;
      }
      *(bool *)(puVar3 + 0x24) = bVar15;
      lVar34 = *(long *)(local_88 + 4);
      lVar28 = *(long *)(local_80 + 4);
      iVar5 = *(int *)(lVar34 + 8);
      iVar6 = *(int *)(lVar34 + 0xc);
      iVar17 = *piVar4;
      iVar1 = piVar4[1];
      iVar7 = *(int *)(lVar28 + 0xc);
      iVar8 = piVar4[2];
      uVar36 = piVar4[4] * (iVar6 + -1);
      if (iVar1 == 0) {
LAB_002abc60:
        iVar12 = 0;
      }
      else {
        if (iVar17 == 2) {
          iVar35 = iVar1 + iVar7 + ~uVar36;
        }
        else {
          if (iVar17 != 1) goto LAB_002abc60;
          iVar35 = iVar1 + iVar7 + -1;
        }
        iVar12 = 0;
        if (iVar1 != 0) {
          iVar12 = iVar35 / iVar1;
        }
      }
      iVar9 = *(int *)(lVar34 + 4);
      iVar11 = *(int *)(lVar34 + 0x10);
      lVar34 = (long)iVar11;
      iVar35 = *(int *)(lVar28 + 4);
      iVar2 = *(int *)(lVar28 + 8);
      uVar37 = piVar4[5] * (iVar5 + -1);
      if (iVar8 == 0) {
LAB_002abcb8:
        iVar40 = 0;
      }
      else {
        if (iVar17 == 2) {
          iVar17 = iVar8 + iVar2 + ~uVar37;
        }
        else {
          if (iVar17 != 1) goto LAB_002abcb8;
          iVar17 = iVar8 + iVar2 + -1;
        }
        iVar40 = 0;
        if (iVar8 != 0) {
          iVar40 = iVar17 / iVar8;
        }
      }
      uVar37 = (uVar37 - iVar2) + (iVar40 + -1) * iVar8 + 1;
      uVar36 = (uVar36 - iVar7) + (iVar12 + -1) * iVar1 + 1;
      uVar37 = uVar37 & ((int)uVar37 >> 0x1f ^ 0xffffffffU);
      uVar36 = uVar36 & ((int)uVar36 >> 0x1f ^ 0xffffffffU);
      *(ulong *)(puVar3 + 7) = CONCAT44(uVar37 >> 1,uVar36 >> 1);
      *(ulong *)(puVar3 + 9) = CONCAT44(uVar37,uVar36) & 0x100000001;
      iVar17 = FUN_0043d4f4(param_2,*local_80,&local_98);
      if (iVar17 != 0) {
        return iVar17;
      }
      if (*(int *)*param_3 < 2) {
        pcVar25 = *(code **)(param_2 + 0x28);
        pcVar22 = "node->inputs->size >= 2";
        uVar20 = 0xe6;
        goto LAB_002ab5a4;
      }
      cVar10 = *(char *)((long)puVar3 + 0x91);
      piVar27 = (int *)param_3[4];
      lVar28 = param_3[5];
      iVar17 = FUN_003d9114(param_2,param_3,0,&local_68);
      if (iVar17 != 0) {
        return iVar17;
      }
      iVar17 = FUN_003d9114(param_2,param_3,1,&local_70);
      if (iVar17 != 0) {
        return iVar17;
      }
      if (*local_68 == 1) {
        *(char *)(piVar27 + 0x23) = (char)piVar27[0x24];
        if ((char)piVar27[0x24] == '\0') goto LAB_002abdf0;
LAB_002abe94:
        bVar15 = false;
      }
      else {
        *(undefined1 *)(piVar27 + 0x23) = 0;
LAB_002abdf0:
        if (*(int *)(lVar28 + 0x10) == 1) {
          bVar15 = *(int *)(lVar28 + 0x14) != 1;
        }
        else {
          bVar15 = true;
        }
        if (((*(int *)(lVar28 + 4) == 1) && (*(int *)(lVar28 + 8) == 1)) &&
           (*(int *)(*(long *)(local_70 + 4) + 0xc) == 1)) {
          bVar16 = *(int *)(*(long *)(local_70 + 4) + 8) != 1;
          if (!(bool)(bVar15 | bVar16)) goto LAB_002abe94;
        }
        else {
          bVar16 = true;
        }
        bVar15 = bVar14;
        switch(param_1) {
        case 0:
          break;
        case 1:
        case 3:
          bVar15 = (bool)(bVar16 | bVar14 ^ 1U);
          break;
        case 2:
          bVar15 = true;
          if ((!(bool)(bVar14 & bVar16)) &&
             ((0x51U >> (ulong)(*local_68 - 3U & 0x1f) & (uint)(*local_68 - 3U < 7)) == 0)) {
            bVar15 = (char)piVar27[0x24] == '\0';
          }
          break;
        default:
          goto LAB_002abe94;
        }
      }
      local_118 = piVar27 + 0x23;
      *(bool *)((long)piVar27 + 0x8e) = bVar15;
      uVar32 = FUN_001b4a34();
      if (((((bool)(cVar10 == '\0' & bVar14)) || ((uVar32 & 1) == 0)) ||
          ((ulong)(iVar6 * lVar34 * (long)iVar5 * (long)iVar35 * (long)iVar12 * (long)iVar40 *
                  local_98) >> 0x1e == 0)) || (*(char *)((long)piVar27 + 0x8e) == '\0')) {
        if (*(char *)((long)piVar27 + 0x8e) == '\0') {
          uVar36 = 0;
        }
        else {
          piVar27[0x1c] = 0;
          if (*piVar27 == -1) {
            uVar36 = 1;
            (**(code **)(param_2 + 0x30))(param_2,1,piVar27);
          }
          else {
            uVar36 = 1;
          }
        }
      }
      else {
        uVar36 = 0;
        *(undefined2 *)((long)piVar27 + 0x8e) = 0x100;
      }
      if ((char)*local_118 != '\0') {
        piVar27[0x1d] = uVar36;
        if (piVar27[1] == -1) {
          (**(code **)(param_2 + 0x30))(param_2,1);
        }
        uVar36 = uVar36 + 1;
      }
      uVar37 = uVar36;
      if (bVar14) {
        piVar27[0x1e] = uVar36;
        if ((piVar27[2] == -1) && (iVar17 = (**(code **)(param_2 + 0x30))(param_2,1), iVar17 != 0))
        {
          return iVar17;
        }
        piVar27[0x1f] = uVar36 + 1;
        if ((piVar27[3] == -1) && (iVar17 = (**(code **)(param_2 + 0x30))(param_2,1), iVar17 != 0))
        {
          return iVar17;
        }
        piVar27[0x20] = uVar36 + 2;
        if ((piVar27[5] == -1) && (iVar17 = (**(code **)(param_2 + 0x30))(param_2,1), iVar17 != 0))
        {
          return iVar17;
        }
        uVar37 = uVar36 + 3;
        if (cVar10 != '\0') {
          piVar27[0x21] = uVar37;
          if ((piVar27[4] == -1) && (iVar17 = (**(code **)(param_2 + 0x30))(param_2,1), iVar17 != 0)
             ) {
            return iVar17;
          }
          piVar27[0x22] = uVar36 | 4;
          if ((piVar27[6] == -1) &&
             (iVar17 = (**(code **)(param_2 + 0x30))(param_2,1,piVar27 + 6), iVar17 != 0)) {
            return iVar17;
          }
          uVar37 = uVar36 + 5;
        }
      }
      free((void *)param_3[3]);
      uVar20 = FUN_00443298(uVar37);
      param_3[3] = uVar20;
      if (uVar24 != 1) {
        uVar37 = local_88[0x14];
        if (uVar37 != 1) {
          pcVar25 = *(code **)(param_2 + 0x28);
          pcVar22 = "filter->quantization.type";
          pcVar23 = "kTfLiteAffineQuantization";
          uVar20 = 0x1ce;
LAB_002ab5dc:
          (*pcVar25)(param_2,"%s:%d %s != %s (%d != %d)",
                     "third_party/tensorflow/lite/kernels/conv.cc",uVar20,pcVar22,pcVar23,uVar37,1);
          return 1;
        }
        if (*(undefined8 **)(local_88 + 0x16) == (undefined8 *)0x0) {
          pcVar25 = *(code **)(param_2 + 0x28);
          pcVar22 = "affine_quantization";
          uVar20 = 0x1d2;
          goto LAB_002ab5a4;
        }
        piVar27 = (int *)**(undefined8 **)(local_88 + 0x16);
        if (piVar27 == (int *)0x0) {
          pcVar25 = *(code **)(param_2 + 0x28);
          pcVar22 = "affine_quantization->scale";
          uVar20 = 0x1d3;
          goto LAB_002ab5a4;
        }
        iVar17 = *piVar27;
        if ((iVar17 != 1) && (iVar17 != iVar9)) {
          pcVar25 = *(code **)(param_2 + 0x28);
          pcVar22 = 
          "(affine_quantization->scale->size == 1 || affine_quantization->scale->size == channels_out)"
          ;
          uVar20 = 0x1d5;
          goto LAB_002ab5a4;
        }
        lVar28 = *(long *)(puVar3 + 0xe);
        uVar39 = (ulong)iVar9;
        uVar32 = *(long *)(puVar3 + 0x10) - lVar28 >> 2;
        if (uVar32 < uVar39) {
          FUN_001bf994(puVar3 + 0xe,uVar39 - uVar32);
        }
        else if (uVar32 != uVar39) {
          *(ulong *)(puVar3 + 0x10) = lVar28 + uVar39 * 4;
        }
        plVar38 = (long *)(puVar3 + 0x14);
        lVar28 = *plVar38;
        uVar32 = *(long *)(puVar3 + 0x16) - lVar28 >> 2;
        if (uVar32 < uVar39) {
          FUN_001bf994(plVar38,uVar39 - uVar32);
          lVar28 = *plVar38;
        }
        else if (uVar32 != uVar39) {
          *(ulong *)(puVar3 + 0x16) = lVar28 + uVar39 * 4;
        }
        iVar17 = FUN_003d949c(param_2,local_80,local_88,local_90,local_78,piVar4 + 3,puVar3 + 0xb,
                              puVar3 + 0xc,puVar3 + 0x1a,puVar3 + 0x1b,*(undefined8 *)(puVar3 + 0xe)
                              ,lVar28,iVar9);
        if (iVar17 != 0) {
          return iVar17;
        }
      }
      lVar28 = FUN_00443298(4);
      *(int *)(lVar28 + 4) = iVar35;
      *(int *)(lVar28 + 8) = iVar40;
      *(int *)(lVar28 + 0xc) = iVar12;
      *(int *)(lVar28 + 0x10) = iVar9;
      iVar17 = (**(code **)(param_2 + 0x20))(param_2,local_78,lVar28);
      if (iVar17 != 0) {
        return iVar17;
      }
      if (*(char *)((long)puVar3 + 0x8e) != '\0') {
        *(undefined4 *)(param_3[3] + (long)(int)puVar3[0x1c] * 4 + 4) = *puVar3;
        lVar19 = FUN_00443298(4);
        iVar17 = *(int *)(*(long *)(local_80 + 4) + 0x10);
        *(undefined4 *)(lVar19 + 4) = *(undefined4 *)(lVar28 + 4);
        *(undefined4 *)(lVar19 + 8) = *(undefined4 *)(lVar28 + 8);
        *(undefined4 *)(lVar19 + 0xc) = *(undefined4 *)(lVar28 + 0xc);
        *(int *)(lVar19 + 0x10) = iVar5 * iVar6 * iVar17;
        lVar28 = *(long *)(param_2 + 0x10);
        lVar31 = (long)*(int *)(param_3[3] + (long)(int)puVar3[0x1c] * 4 + 4);
        puVar26 = (uint *)(lVar28 + lVar31 * 0x70);
        *puVar26 = *local_80;
        if (bVar14) {
          *puVar26 = *local_88;
        }
        *(undefined4 *)(lVar28 + lVar31 * 0x70 + 0x20) = 2;
        iVar17 = (**(code **)(param_2 + 0x20))(param_2,puVar26,lVar19);
        if (iVar17 != 0) {
          return iVar17;
        }
      }
      if (*(char *)(puVar3 + 0x23) != '\0') {
        *(undefined4 *)(param_3[3] + (long)(int)puVar3[0x1d] * 4 + 4) = puVar3[1];
        lVar28 = FUN_00443298(2);
        *(int *)(lVar28 + 4) = iVar5 * iVar6 * *(int *)(*(long *)(local_80 + 4) + 0x10);
        *(int *)(lVar28 + 8) = iVar9;
        puVar26 = (uint *)(*(long *)(param_2 + 0x10) +
                          (long)*(int *)(param_3[3] + (long)(int)puVar3[0x1d] * 4 + 4) * 0x70);
        *puVar26 = uVar24;
        puVar26[8] = 3;
        iVar17 = (**(code **)(param_2 + 0x20))(param_2,puVar26,lVar28);
        if (iVar17 != 0) {
          return iVar17;
        }
        *(undefined1 *)((long)puVar3 + 0x8d) = 0;
      }
      if (!bVar14) {
        return 0;
      }
      *(undefined4 *)(param_3[3] + (long)(int)puVar3[0x1e] * 4 + 4) = puVar3[2];
      iVar17 = FUN_003d935c(param_2,param_3,puVar3[0x1e],&local_68);
      if (iVar17 != 0) {
        return iVar17;
      }
      *local_68 = 9;
      local_68[8] = 2;
      iVar17 = FUN_004431d4(*(undefined8 *)(local_68 + 4),*(undefined8 *)(local_80 + 4));
      if (iVar17 == 0) {
        uVar20 = FUN_004432c0(*(undefined8 *)(local_80 + 4));
        iVar17 = (**(code **)(param_2 + 0x20))(param_2,local_68,uVar20);
        if (iVar17 != 0) {
          return iVar17;
        }
      }
      *(undefined4 *)(param_3[3] + (long)(int)puVar3[0x1f] * 4 + 4) = puVar3[3];
      iVar17 = FUN_003d935c(param_2,param_3,puVar3[0x1f],&local_70);
      if (iVar17 != 0) {
        return iVar17;
      }
      *local_70 = 1;
      local_70[8] = 2;
      if (iVar11 == 0) {
        pcVar25 = *(code **)(param_2 + 0x28);
        pcVar22 = "channels_in != 0";
        uVar20 = 0x234;
LAB_002ab5a4:
        (*pcVar25)(param_2,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/conv.cc",
                   uVar20,pcVar22);
        return 1;
      }
      puVar26 = *(uint **)(local_80 + 4);
      uVar36 = *puVar26;
      uVar32 = (ulong)uVar36;
      if ((int)uVar36 < 1) {
        lVar28 = 1;
      }
      else {
        if (uVar36 == 1) {
          uVar29 = 0;
          lVar28 = 1;
        }
        else {
          uVar29 = uVar32 & 0xfffffffe;
          lVar19 = 1;
          lVar28 = 1;
          uVar39 = uVar29;
          puVar30 = puVar26;
          do {
            uVar39 = uVar39 - 2;
            lVar19 = lVar19 * (int)puVar30[1];
            lVar28 = lVar28 * (int)puVar30[2];
            puVar30 = puVar30 + 2;
          } while (uVar39 != 0);
          lVar28 = lVar28 * lVar19;
          if (uVar29 == uVar32) goto LAB_002ac598;
        }
        puVar26 = puVar26 + uVar29;
        lVar19 = uVar32 - uVar29;
        do {
          puVar26 = puVar26 + 1;
          lVar19 = lVar19 + -1;
          lVar28 = lVar28 * (int)*puVar26;
        } while (lVar19 != 0);
      }
LAB_002ac598:
      uVar13 = 0;
      if (lVar34 != 0) {
        uVar13 = (undefined4)(lVar28 / lVar34);
      }
      local_9c = uVar13;
      iVar17 = FUN_0044323c(*(undefined8 *)(local_70 + 4),1,&local_9c);
      if (iVar17 == 0) {
        bVar14 = true;
        lVar28 = FUN_00443298(1);
        *(undefined4 *)(lVar28 + 4) = uVar13;
        iVar17 = (**(code **)(param_2 + 0x20))(param_2,local_70,lVar28);
        if (iVar17 != 0) goto LAB_002ac768;
      }
      *(undefined4 *)(param_3[3] + (long)(int)puVar3[0x20] * 4 + 4) = puVar3[5];
      iVar17 = FUN_003d935c(param_2,param_3,puVar3[0x20],&local_a8);
      if (iVar17 == 0) {
        *local_a8 = 2;
        iVar40 = iVar12 * iVar35 * iVar40;
        local_a8[8] = 2;
        local_b0 = iVar9;
        iStack_ac = iVar40;
        iVar17 = FUN_0044323c(*(undefined8 *)(local_a8 + 4),2,&local_b0);
        if (iVar17 == 0) {
          lVar28 = FUN_00443298(2);
          *(int *)(lVar28 + 4) = iVar9;
          *(int *)(lVar28 + 8) = iVar40;
          iVar17 = (**(code **)(param_2 + 0x20))(param_2,local_a8,lVar28);
          if (iVar17 != 0) goto LAB_002ac5e8;
        }
        if (*(char *)((long)puVar3 + 0x91) == '\0') {
          iVar17 = 0;
        }
        else {
          if (*(int *)**(undefined8 **)(local_88 + 0x16) !=
              *(int *)(*(long *)(local_88 + 4) +
                       (long)*(int *)(*(undefined8 **)(local_88 + 0x16) + 2) * 4 + 4)) {
            (**(code **)(param_2 + 0x28))
                      (param_2,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/conv.cc",0x256,
                       "affine_quantization->scale->size",
                       "filter->dims->data[affine_quantization->quantized_dimension]");
            bVar14 = true;
            iVar17 = 1;
            goto LAB_002ac768;
          }
          *(undefined4 *)(param_3[3] + (long)(int)puVar3[0x21] * 4 + 4) = puVar3[4];
          iVar17 = FUN_003d935c(param_2,param_3,puVar3[0x21],&local_b8);
          if (iVar17 != 0) goto LAB_002ac5e8;
          *local_b8 = 2;
          local_b8[8] = 2;
          puVar26 = *(uint **)(local_80 + 4);
          uVar36 = *puVar26;
          uVar32 = (ulong)uVar36;
          if ((int)uVar36 < 1) {
            lVar28 = 1;
          }
          else {
            if (uVar36 == 1) {
              uVar29 = 0;
              lVar28 = 1;
            }
            else {
              uVar29 = uVar32 & 0xfffffffe;
              lVar19 = 1;
              lVar28 = 1;
              uVar39 = uVar29;
              puVar30 = puVar26;
              do {
                uVar39 = uVar39 - 2;
                lVar19 = lVar19 * (int)puVar30[1];
                lVar28 = lVar28 * (int)puVar30[2];
                puVar30 = puVar30 + 2;
              } while (uVar39 != 0);
              lVar28 = lVar28 * lVar19;
              if (uVar29 == uVar32) goto LAB_002ac7d0;
            }
            puVar26 = puVar26 + uVar29;
            lVar19 = uVar32 - uVar29;
            do {
              puVar26 = puVar26 + 1;
              lVar19 = lVar19 + -1;
              lVar28 = lVar28 * (int)*puVar26;
            } while (lVar19 != 0);
          }
LAB_002ac7d0:
          local_bc = 0;
          if (lVar34 != 0) {
            local_bc = (undefined4)(lVar28 / lVar34);
          }
          iVar17 = FUN_0044323c(*(undefined8 *)(local_b8 + 4),1,&local_bc);
          if (iVar17 == 0) {
            lVar28 = FUN_00443298(1);
            *(undefined4 *)(lVar28 + 4) = local_bc;
            iVar17 = (**(code **)(param_2 + 0x20))(param_2,local_b8,lVar28);
            if (iVar17 != 0) goto LAB_002ac5e8;
          }
          *(undefined4 *)(param_3[3] + (long)(int)puVar3[0x22] * 4 + 4) = puVar3[6];
          iVar17 = FUN_003d935c(param_2,param_3,puVar3[0x22],&local_c8);
          if (iVar17 == 0) {
            *local_c8 = 2;
            local_c8[8] = 3;
            local_cc = iVar9;
            iVar17 = FUN_0044323c(*(undefined8 *)(local_c8 + 4),1,&local_cc);
            if (iVar17 == 0) {
              bVar14 = true;
              lVar28 = FUN_00443298(1);
              *(int *)(lVar28 + 4) = local_cc;
              iVar17 = (**(code **)(param_2 + 0x20))(param_2,local_c8,lVar28);
              if (iVar17 != 0) goto LAB_002ac8c4;
            }
            bVar14 = false;
            iVar17 = 0;
          }
          else {
            bVar14 = true;
          }
LAB_002ac8c4:
          if (bVar14) goto LAB_002ac5e8;
        }
        bVar14 = false;
      }
      else {
LAB_002ac5e8:
        bVar14 = true;
      }
LAB_002ac768:
      if (!bVar14) {
        return 0;
      }
      return iVar17;
    }
    pcVar25 = *(code **)(param_2 + 0x28);
    pcVar22 = "filter->dims->size";
    uVar20 = 0x15c;
  }
  else {
    pcVar25 = *(code **)(param_2 + 0x28);
    pcVar22 = "input->dims->size";
    uVar20 = 0x15b;
  }
  pcVar23 = "4";
  uVar24 = 4;
LAB_002ab66c:
  (*pcVar25)(param_2,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/conv.cc",
             uVar20,pcVar22,pcVar23,uVar37,uVar24);
  return 1;
}

