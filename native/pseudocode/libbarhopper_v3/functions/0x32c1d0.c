// rea decompile_all
// name: FUN_0032c1d0
// address: 0x32c1d0
// body: available
// range: 0x32c1d0-0x32c647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032c1d0(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  char *pcVar12;
  code *pcVar13;
  uint uVar14;
  ulong uVar15;
  int *piVar16;
  int *piVar17;
  long local_58;
  uint *local_50;
  uint *local_48;
  
  piVar17 = (int *)param_2[5];
  if ((int *)*param_2 == (int *)0x0) {
    if (*piVar17 != 0) {
      iVar3 = 0;
      goto LAB_0032c218;
    }
  }
  else {
    iVar3 = *(int *)*param_2;
    if (iVar3 != *piVar17) {
LAB_0032c218:
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/pack.cc",
                 0x26,"NumInputs(node)","data->values_count",iVar3);
      return 1;
    }
  }
  if ((int *)param_2[1] == (int *)0x0) {
    iVar3 = 0;
LAB_0032c2cc:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/pack.cc",
               0x27,"NumOutputs(node)",&DAT_00132fdb,iVar3,1);
    return 1;
  }
  iVar3 = *(int *)param_2[1];
  if (iVar3 != 1) goto LAB_0032c2cc;
  iVar3 = FUN_003d9114(param_1,param_2,0,&local_48);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = piVar17[1];
  piVar16 = *(int **)(local_48 + 4);
  iVar5 = *piVar16;
  uVar1 = iVar5 + 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + uVar1;
    piVar17[1] = iVar3;
    piVar16 = *(int **)(local_48 + 4);
    if (*piVar16 < iVar3) goto LAB_0032c2a4;
  }
  else if (iVar5 < iVar3) {
LAB_0032c2a4:
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar11 = "NumDimensions(input0) >= data->axis";
    uVar9 = 0x2f;
    goto LAB_0032c4cc;
  }
  if (-1 < iVar3) {
    if ((9 < *local_48) || ((1 << (ulong)(*local_48 & 0x1f) & 0x29eU) == 0)) {
      pcVar13 = *(code **)(param_1 + 0x28);
      uVar9 = FUN_004436ec();
      (*pcVar13)(param_1,"Type \'%s\' is not supported by pack.",uVar9);
      return 1;
    }
    if (1 < *piVar17) {
      iVar3 = 1;
      do {
        iVar4 = FUN_003d9114(param_1,param_2,iVar3,&local_50);
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar6 = FUN_003d9be8(local_48,local_50);
        if ((uVar6 & 1) == 0) {
          (**(code **)(param_1 + 0x28))
                    (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/pack.cc",
                     0x3d,"HaveSameShapes(input0, input)");
          return 1;
        }
        if (*local_48 != *local_50) {
          pcVar13 = *(code **)(param_1 + 0x28);
          uVar9 = FUN_004436ec();
          uVar8 = FUN_004436ec(*local_50);
          pcVar11 = "input0->type";
          pcVar12 = "input->type";
          uVar10 = 0x3e;
          goto LAB_0032c5bc;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar17);
      piVar16 = *(int **)(local_48 + 4);
    }
    lVar7 = FUN_00443298(uVar1);
    if (-1 < iVar5) {
      uVar6 = 0;
      uVar15 = 0;
      do {
        piVar2 = piVar17;
        if (uVar6 != (uint)piVar17[1]) {
          piVar2 = piVar16 + uVar15 + 1;
        }
        uVar14 = (uint)uVar15;
        if (uVar6 != (uint)piVar17[1]) {
          uVar14 = uVar14 + 1;
        }
        uVar15 = (ulong)uVar14;
        *(int *)(lVar7 + 4 + uVar6 * 4) = *piVar2;
        uVar6 = uVar6 + 1;
      } while (uVar1 != uVar6);
    }
    iVar3 = FUN_003d9270(param_1,param_2,0,&local_50);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*local_50 == *local_48) {
      if (0 < *piVar17) {
        iVar3 = 0;
        do {
          iVar5 = FUN_003d9114(param_1,param_2,iVar3,&local_58);
          if (iVar5 != 0) {
            return iVar5;
          }
          if (*(uint *)(local_58 + 0x1c) != local_50[7]) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/pack.cc",0x58,"input->params.zero_point"
                       ,"output->params.zero_point");
            return 1;
          }
          if (*(float *)(local_58 + 0x18) != (float)local_50[6]) {
            (**(code **)(param_1 + 0x28))
                      ((double)*(float *)(local_58 + 0x18),(double)(float)local_50[6],param_1,
                       "%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/pack.cc",
                       0x59,"input->params.scale","output->params.scale");
            return 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *piVar17);
      }
      iVar3 = (**(code **)(param_1 + 0x20))(param_1,local_50,lVar7);
      return iVar3;
    }
    pcVar13 = *(code **)(param_1 + 0x28);
    uVar9 = FUN_004436ec();
    uVar8 = FUN_004436ec(*local_48);
    pcVar11 = "output->type";
    pcVar12 = "input0->type";
    uVar10 = 0x50;
LAB_0032c5bc:
    (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)","third_party/tensorflow/lite/kernels/pack.cc",
               uVar10,pcVar11,pcVar12,uVar9,uVar8);
    return 1;
  }
  pcVar13 = *(code **)(param_1 + 0x28);
  pcVar11 = "data->axis >= 0";
  uVar9 = 0x30;
LAB_0032c4cc:
  (*pcVar13)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/pack.cc",uVar9,
             pcVar11);
  return 1;
}

