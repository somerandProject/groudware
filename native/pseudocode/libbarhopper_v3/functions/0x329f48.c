// rea decompile_all
// name: FUN_00329f48
// address: 0x329f48
// body: available
// range: 0x329f48-0x32a663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00329f48(long param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  int iVar14;
  uint *puVar15;
  ulong uVar16;
  code *pcVar17;
  ulong uVar18;
  ulong uVar19;
  uint *puVar20;
  long lVar21;
  long lVar22;
  undefined4 uVar23;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar14 = 0;
LAB_0032a078:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/one_hot.cc",
               0x80,"NumInputs(node)",&DAT_00138ed0,iVar14,4);
    return 1;
  }
  iVar14 = *(int *)*param_2;
  if (iVar14 != 4) goto LAB_0032a078;
  if ((int *)param_2[1] == (int *)0x0) {
    iVar14 = 0;
LAB_0032a0b8:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/one_hot.cc",
               0x81,"NumOutputs(node)",&DAT_00132fdb,iVar14,1);
    return 1;
  }
  iVar14 = *(int *)param_2[1];
  if (iVar14 != 1) goto LAB_0032a0b8;
  piVar5 = (int *)FUN_003d90c8(param_1,param_2,0);
  lVar6 = FUN_003d90c8(param_1,param_2,1);
  puVar7 = (uint *)FUN_003d90c8(param_1,param_2,2);
  puVar8 = (uint *)FUN_003d90c8(param_1,param_2,3);
  puVar9 = (uint *)FUN_003d9224(param_1,param_2,0);
  uVar2 = *puVar7;
  uVar4 = **(uint **)(piVar5 + 4);
  uVar1 = uVar4;
  if (*(uint *)param_2[5] != 0xffffffff) {
    uVar1 = *(uint *)param_2[5];
  }
  if ((9 < uVar2) || ((1 << (ulong)(uVar2 & 0x1f) & 0x2deU) == 0)) {
    pcVar17 = *(code **)(param_1 + 0x28);
    uVar11 = FUN_004436ec(uVar2);
    (*pcVar17)(param_1,"Unknown output data type: %s",uVar11);
    return 1;
  }
  *puVar9 = uVar2;
  if ((*piVar5 != 2) && (*piVar5 != 4)) {
    pcVar17 = *(code **)(param_1 + 0x28);
    pcVar13 = "op_context.indices->type == kTfLiteInt32 || op_context.indices->type == kTfLiteInt64"
    ;
    uVar11 = 0x96;
    goto LAB_0032a154;
  }
  if (((int)uVar1 < 0) || ((int)uVar4 < (int)uVar1)) {
    pcVar17 = *(code **)(param_1 + 0x28);
    pcVar13 = "op_context.axis >= 0 && op_context.axis < op_context.output_dims";
    uVar11 = 0x98;
    goto LAB_0032a154;
  }
  puVar15 = *(uint **)(lVar6 + 0x10);
  uVar3 = *puVar15;
  uVar18 = (ulong)uVar3;
  if (0 < (int)uVar3) {
    if (uVar3 == 1) {
      uVar19 = 0;
      lVar21 = 1;
LAB_0032a1bc:
      lVar22 = uVar18 - uVar19;
      puVar20 = puVar15 + uVar19;
      do {
        puVar20 = puVar20 + 1;
        lVar22 = lVar22 + -1;
        lVar21 = lVar21 * (int)*puVar20;
      } while (lVar22 != 0);
    }
    else {
      uVar19 = uVar18 & 0xfffffffe;
      lVar22 = 1;
      lVar21 = 1;
      uVar16 = uVar19;
      puVar20 = puVar15;
      do {
        uVar16 = uVar16 - 2;
        lVar22 = lVar22 * (int)puVar20[1];
        lVar21 = lVar21 * (int)puVar20[2];
        puVar20 = puVar20 + 2;
      } while (uVar16 != 0);
      lVar21 = lVar21 * lVar22;
      if (uVar19 != uVar18) goto LAB_0032a1bc;
    }
    if (lVar21 != 1) {
      pcVar17 = *(code **)(param_1 + 0x28);
      if (uVar3 < 2) {
        uVar19 = 0;
        lVar6 = 1;
LAB_0032a2ec:
        puVar15 = puVar15 + uVar19;
        lVar22 = uVar18 - uVar19;
        do {
          puVar15 = puVar15 + 1;
          lVar22 = lVar22 + -1;
          lVar6 = lVar6 * (int)*puVar15;
        } while (lVar22 != 0);
      }
      else {
        uVar19 = uVar18 & 0xfffffffe;
        lVar22 = 1;
        lVar6 = 1;
        uVar16 = uVar19;
        puVar7 = puVar15;
        do {
          uVar16 = uVar16 - 2;
          lVar22 = lVar22 * (int)puVar7[1];
          lVar6 = lVar6 * (int)puVar7[2];
          puVar7 = puVar7 + 2;
        } while (uVar16 != 0);
        lVar6 = lVar6 * lVar22;
        if (uVar19 != uVar18) goto LAB_0032a2ec;
      }
      pcVar13 = "NumElements(op_context.depth)";
      uVar11 = 0x99;
      goto LAB_0032a5dc;
    }
  }
  puVar15 = *(uint **)(puVar7 + 4);
  uVar3 = *puVar15;
  uVar18 = (ulong)uVar3;
  if (0 < (int)uVar3) {
    if (uVar3 == 1) {
      uVar19 = 0;
      lVar21 = 1;
LAB_0032a254:
      lVar22 = uVar18 - uVar19;
      puVar20 = puVar15 + uVar19;
      do {
        puVar20 = puVar20 + 1;
        lVar22 = lVar22 + -1;
        lVar21 = lVar21 * (int)*puVar20;
      } while (lVar22 != 0);
    }
    else {
      uVar19 = uVar18 & 0xfffffffe;
      lVar22 = 1;
      lVar21 = 1;
      uVar16 = uVar19;
      puVar20 = puVar15;
      do {
        uVar16 = uVar16 - 2;
        lVar22 = lVar22 * (int)puVar20[1];
        lVar21 = lVar21 * (int)puVar20[2];
        puVar20 = puVar20 + 2;
      } while (uVar16 != 0);
      lVar21 = lVar21 * lVar22;
      if (uVar19 != uVar18) goto LAB_0032a254;
    }
    if (lVar21 != 1) {
      pcVar17 = *(code **)(param_1 + 0x28);
      if (uVar3 < 2) {
        uVar19 = 0;
        lVar6 = 1;
LAB_0032a4d4:
        puVar15 = puVar15 + uVar19;
        lVar22 = uVar18 - uVar19;
        do {
          puVar15 = puVar15 + 1;
          lVar22 = lVar22 + -1;
          lVar6 = lVar6 * (int)*puVar15;
        } while (lVar22 != 0);
      }
      else {
        uVar19 = uVar18 & 0xfffffffe;
        lVar22 = 1;
        lVar6 = 1;
        uVar16 = uVar19;
        puVar7 = puVar15;
        do {
          uVar16 = uVar16 - 2;
          lVar22 = lVar22 * (int)puVar7[1];
          lVar6 = lVar6 * (int)puVar7[2];
          puVar7 = puVar7 + 2;
        } while (uVar16 != 0);
        lVar6 = lVar6 * lVar22;
        if (uVar19 != uVar18) goto LAB_0032a4d4;
      }
      pcVar13 = "NumElements(op_context.on_value)";
      uVar11 = 0x9a;
      goto LAB_0032a5dc;
    }
  }
  puVar15 = *(uint **)(puVar8 + 4);
  uVar3 = *puVar15;
  uVar18 = (ulong)uVar3;
  if (0 < (int)uVar3) {
    if (uVar3 == 1) {
      uVar19 = 0;
      lVar21 = 1;
LAB_0032a368:
      lVar22 = uVar18 - uVar19;
      puVar20 = puVar15 + uVar19;
      do {
        puVar20 = puVar20 + 1;
        lVar22 = lVar22 + -1;
        lVar21 = lVar21 * (int)*puVar20;
      } while (lVar22 != 0);
    }
    else {
      uVar19 = uVar18 & 0xfffffffe;
      lVar22 = 1;
      lVar21 = 1;
      uVar16 = uVar19;
      puVar20 = puVar15;
      do {
        uVar16 = uVar16 - 2;
        lVar22 = lVar22 * (int)puVar20[1];
        lVar21 = lVar21 * (int)puVar20[2];
        puVar20 = puVar20 + 2;
      } while (uVar16 != 0);
      lVar21 = lVar21 * lVar22;
      if (uVar19 != uVar18) goto LAB_0032a368;
    }
    if (lVar21 != 1) {
      pcVar17 = *(code **)(param_1 + 0x28);
      if (uVar3 < 2) {
        uVar19 = 0;
        lVar6 = 1;
LAB_0032a59c:
        puVar15 = puVar15 + uVar19;
        lVar22 = uVar18 - uVar19;
        do {
          puVar15 = puVar15 + 1;
          lVar22 = lVar22 + -1;
          lVar6 = lVar6 * (int)*puVar15;
        } while (lVar22 != 0);
      }
      else {
        uVar19 = uVar18 & 0xfffffffe;
        lVar22 = 1;
        lVar6 = 1;
        uVar16 = uVar19;
        puVar7 = puVar15;
        do {
          uVar16 = uVar16 - 2;
          lVar22 = lVar22 * (int)puVar7[1];
          lVar6 = lVar6 * (int)puVar7[2];
          puVar7 = puVar7 + 2;
        } while (uVar16 != 0);
        lVar6 = lVar6 * lVar22;
        if (uVar19 != uVar18) goto LAB_0032a59c;
      }
      pcVar13 = "NumElements(op_context.off_value)";
      uVar11 = 0x9b;
LAB_0032a5dc:
      (*pcVar17)(param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/one_hot.cc",uVar11,pcVar13,&DAT_00132fdb,lVar6
                 ,1);
      return 1;
    }
  }
  if (*puVar7 == uVar2) {
    if (*puVar8 == uVar2) {
      if (*(int *)(lVar6 + 0x20) != 1) {
        if (puVar9[8] == 4) {
          return 0;
        }
        puVar9[8] = 4;
        puVar9[2] = 0;
        puVar9[3] = 0;
        return 0;
      }
      if (-1 < **(int **)(lVar6 + 8)) {
        uVar18 = (long)(int)uVar4 + 1;
        lVar22 = FUN_00443298(uVar18 & 0xffffffff);
        if (-1 < (int)uVar4) {
          uVar16 = 0;
          do {
            while ((long)uVar16 < (long)(int)uVar1) {
              uVar23 = *(undefined4 *)(*(long *)(piVar5 + 4) + uVar16 * 4 + 4);
LAB_0032a3f8:
              *(undefined4 *)(lVar22 + 4 + uVar16 * 4) = uVar23;
              uVar16 = uVar16 + 1;
              if ((long)uVar18 <= (long)uVar16) goto LAB_0032a604;
            }
            if (uVar1 != uVar16) {
              uVar23 = *(undefined4 *)(*(long *)(piVar5 + 4) + uVar16 * 4);
              goto LAB_0032a3f8;
            }
            *(undefined4 *)(lVar22 + 4 + (ulong)uVar1 * 4) = **(undefined4 **)(lVar6 + 8);
            uVar16 = uVar16 + 1;
          } while ((long)uVar16 < (long)uVar18);
        }
LAB_0032a604:
                    /* WARNING: Could not recover jumptable at 0x0032a628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar11 = (**(code **)(param_1 + 0x20))(param_1,puVar9);
        return uVar11;
      }
      pcVar17 = *(code **)(param_1 + 0x28);
      pcVar13 = "*op_context.depth->data.i32 >= 0";
      uVar11 = 0x71;
LAB_0032a154:
      (*pcVar17)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/one_hot.cc",
                 uVar11,pcVar13);
      return 1;
    }
    pcVar17 = *(code **)(param_1 + 0x28);
    uVar11 = FUN_004436ec();
    uVar10 = FUN_004436ec(uVar2);
    pcVar13 = "op_context.off_value->type";
    uVar12 = 0x9e;
  }
  else {
    pcVar17 = *(code **)(param_1 + 0x28);
    uVar11 = FUN_004436ec();
    uVar10 = FUN_004436ec(uVar2);
    pcVar13 = "op_context.on_value->type";
    uVar12 = 0x9c;
  }
  (*pcVar17)(param_1,"%s:%d %s != %s (%s != %s)","third_party/tensorflow/lite/kernels/one_hot.cc",
             uVar12,pcVar13,"op_context.dtype",uVar11,uVar10);
  return 1;
}

