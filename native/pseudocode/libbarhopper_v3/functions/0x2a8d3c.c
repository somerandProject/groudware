// rea decompile_all
// name: FUN_002a8d3c
// address: 0x2a8d3c
// body: available
// range: 0x2a8d3c-0x2a9413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a8d3c(long param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  ulong uVar12;
  uint uVar13;
  code *pcVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  uint *puVar18;
  ulong uVar19;
  uint uVar20;
  uint *puVar21;
  bool bVar22;
  uint uVar23;
  ulong uVar24;
  int *piVar25;
  long local_c0;
  uint *local_b8;
  uint *local_b0;
  int *local_a0;
  int *local_98;
  void *local_88;
  void *local_80;
  uint *local_70;
  uint *local_68;
  
  puVar21 = (uint *)param_2[5];
  uVar20 = *puVar21;
  iVar5 = *(int *)*param_2;
  iVar3 = FUN_003d9114(param_1,param_2,0,&local_68);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar2 = *local_68;
  uVar17 = **(uint **)(local_68 + 4);
  if (((int)uVar20 < 0) && (uVar20 = uVar17 + uVar20, (int)uVar20 < 0)) {
    pcVar14 = *(code **)(param_1 + 0x28);
    pcVar10 = "axis >= 0";
    uVar9 = 0x84;
  }
  else if ((int)uVar20 < (int)uVar17) {
    uVar23 = puVar21[1];
    uVar12 = (ulong)uVar23;
    if (uVar23 != 0) {
      pcVar14 = *(code **)(param_1 + 0x28);
      pcVar10 = "params->activation";
      pcVar11 = "kTfLiteActNone";
      uVar9 = 0x87;
LAB_002a8dd8:
      uVar13 = 0;
LAB_002a8de0:
      (*pcVar14)(param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/concatenation.cc",uVar9,pcVar10,pcVar11,uVar12
                 ,uVar13);
      return 1;
    }
    if ((uVar2 < 10) && ((1 << (ulong)(uVar2 & 0x1f) & 0x2deU) != 0)) {
      uVar23 = (*(uint **)(local_68 + 4))[(ulong)uVar20 + 1];
      uVar24 = (ulong)uVar20;
      if (1 < iVar5) {
        iVar3 = 1;
        do {
          iVar4 = FUN_003d9114(param_1,param_2,iVar3,&local_b8);
          if (iVar4 != 0) {
            return iVar4;
          }
          puVar21 = *(uint **)(local_68 + 4);
          uVar17 = **(uint **)(local_b8 + 4);
          uVar12 = (ulong)uVar17;
          uVar13 = *puVar21;
          if (uVar17 != uVar13) {
            pcVar14 = *(code **)(param_1 + 0x28);
            pcVar10 = "t->dims->size";
            pcVar11 = "t0->dims->size";
            uVar9 = 0x94;
            goto LAB_002a8de0;
          }
          uVar13 = *local_b8;
          if (uVar13 != uVar2) {
            pcVar14 = *(code **)(param_1 + 0x28);
            pcVar10 = "t->type";
            pcVar11 = "input_type";
            uVar9 = 0x95;
LAB_002a8f84:
            (*pcVar14)(param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/concatenation.cc",uVar9,pcVar10,pcVar11,
                       uVar13,uVar2);
            return 1;
          }
          if (0 < (int)uVar17) {
            puVar15 = *(uint **)(local_b8 + 4) + 1;
            puVar1 = puVar15 + uVar24;
            uVar19 = uVar24;
            puVar18 = puVar21;
            do {
              puVar18 = puVar18 + 1;
              if (uVar19 == 0) {
                uVar17 = *puVar1;
                if ((int)uVar17 < 0) {
                  pcVar14 = *(code **)(param_1 + 0x28);
                  pcVar10 = "t->dims->data[axis] >= 0";
                  uVar9 = 0x99;
                  goto LAB_002a8e6c;
                }
                if ((int)(0x7fffffff - uVar23) < (int)uVar17) {
                  pcVar14 = *(code **)(param_1 + 0x28);
                  pcVar10 = "t->dims->data[axis] <= std::numeric_limits<int>::max() - sum_axis";
                  uVar9 = 0x9b;
                  goto LAB_002a8e6c;
                }
                uVar23 = uVar17 + uVar23;
              }
              else {
                uVar13 = *puVar15;
                if (uVar13 != *puVar18) {
                  pcVar14 = *(code **)(param_1 + 0x28);
                  pcVar10 = "t->dims->data[d]";
                  pcVar11 = "t0->dims->data[d]";
                  uVar9 = 0x9e;
                  uVar2 = *puVar18;
                  goto LAB_002a8f84;
                }
              }
              uVar19 = uVar19 - 1;
              puVar15 = puVar15 + 1;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar5);
        uVar17 = *puVar21;
      }
      lVar6 = FUN_00443298(uVar17);
      piVar16 = *(int **)(local_68 + 4);
      if (0 < *piVar16) {
        uVar12 = 0;
        do {
          uVar17 = uVar23;
          if (uVar24 != uVar12) {
            uVar17 = piVar16[uVar12 + 1];
          }
          *(uint *)(lVar6 + 4 + uVar12 * 4) = uVar17;
          uVar12 = uVar12 + 1;
          piVar16 = *(int **)(local_68 + 4);
        } while ((long)uVar12 < (long)*piVar16);
      }
      iVar3 = FUN_003d9270(param_1,param_2,0,&local_70);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*local_70 != uVar2) {
        pcVar14 = *(code **)(param_1 + 0x28);
        uVar9 = FUN_004436ec();
        uVar7 = FUN_004436ec(uVar2);
        (*pcVar14)(param_1,"%s:%d %s != %s (%s != %s)",
                   "third_party/tensorflow/lite/kernels/concatenation.cc",0xaa,"output->type",
                   "input_type",uVar9,uVar7);
        return 1;
      }
      if (uVar2 == 7) {
        if (0 < *(int *)*param_2) {
          iVar3 = 0;
          do {
            lVar8 = FUN_003d90c8(param_1,param_2,iVar3);
            uVar12 = (ulong)*(uint *)(lVar8 + 0x1c);
            if (*(uint *)(lVar8 + 0x1c) != 0) {
              pcVar14 = *(code **)(param_1 + 0x28);
              pcVar10 = "t->params.zero_point";
              pcVar11 = "0";
              uVar9 = 0xbd;
              goto LAB_002a8dd8;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)*param_2);
        }
        uVar12 = (ulong)local_70[7];
        if (local_70[7] != 0) {
          pcVar14 = *(code **)(param_1 + 0x28);
          pcVar10 = "output->params.zero_point";
          pcVar11 = "0";
          uVar9 = 0xbf;
          goto LAB_002a8dd8;
        }
      }
      else if (uVar2 == 9) {
        FUN_0026eea0(&local_b8,param_1,*param_2);
        if (0 < *(int *)*param_2) {
          iVar3 = 0;
          do {
            iVar4 = FUN_003d9114(param_1,param_2,iVar3,&local_c0);
            if (iVar4 != 0) {
LAB_002a9244:
              bVar22 = true;
              goto LAB_002a9248;
            }
            if (*(float *)(local_c0 + 0x18) != (float)local_70[6]) {
              (**(code **)(param_1 + 0x28))
                        ((double)*(float *)(local_c0 + 0x18),(double)(float)local_70[6],param_1,
                         "%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/kernels/concatenation.cc",0xb3,
                         "t->params.scale","output->params.scale");
LAB_002a9240:
              iVar4 = 1;
              goto LAB_002a9244;
            }
            if (*(uint *)(local_c0 + 0x1c) != local_70[7]) {
              (**(code **)(param_1 + 0x28))
                        (param_1,"%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/kernels/concatenation.cc",0xb5,
                         "t->params.zero_point","output->params.zero_point");
              goto LAB_002a9240;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)*param_2);
        }
        bVar22 = false;
        iVar4 = 0;
LAB_002a9248:
        if (local_88 != (void *)0x0) {
          local_80 = local_88;
          free(local_88);
        }
        piVar16 = local_a0;
        if (local_a0 != (int *)0x0) {
          if (local_98 != local_a0) {
            do {
              piVar25 = local_98 + -8;
              if ((5 < *piVar25) && (*(void **)(local_98 + -6) != (void *)0x0)) {
                free(*(void **)(local_98 + -6));
              }
              local_98 = piVar25;
            } while (piVar16 != piVar25);
          }
          local_98 = piVar16;
          free(local_a0);
        }
        if (local_b8 != (uint *)0x0) {
          local_b0 = local_b8;
          free(local_b8);
        }
        if (bVar22) {
          return iVar4;
        }
      }
      if (0 < iVar5) {
        iVar3 = 0;
        do {
          iVar4 = FUN_003d9114(param_1,param_2,iVar3,&local_b8);
          if (iVar4 != 0) {
            return iVar4;
          }
          if ((local_b8[8] & 0xfffffffb) != 1) {
            iVar5 = (**(code **)(param_1 + 0x20))(param_1,local_70,lVar6);
            return iVar5;
          }
          iVar3 = iVar3 + 1;
        } while (iVar5 != iVar3);
      }
      if (local_70[8] != 5) {
        local_70[8] = 5;
        local_70[2] = 0;
        local_70[3] = 0;
      }
      (**(code **)(param_1 + 0x20))(param_1,local_70,lVar6);
      iVar5 = FUN_002a9414(param_1,param_2,uVar20,local_70);
      return iVar5;
    }
    pcVar14 = *(code **)(param_1 + 0x28);
    pcVar10 = 
    "input_type == kTfLiteFloat32 || input_type == kTfLiteUInt8 || input_type == kTfLiteInt8 || input_type == kTfLiteInt16 || input_type == kTfLiteInt32 || input_type == kTfLiteInt64 || input_type == kTfLiteBool"
    ;
    uVar9 = 0x8c;
  }
  else {
    pcVar14 = *(code **)(param_1 + 0x28);
    pcVar10 = "axis < t0->dims->size";
    uVar9 = 0x85;
  }
LAB_002a8e6c:
  (*pcVar14)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/concatenation.cc"
             ,uVar9,pcVar10);
  return 1;
}

