// rea decompile_all
// name: FUN_0030922c
// address: 0x30922c
// body: available
// range: 0x30922c-0x309697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0030922c(long param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  code *pcVar10;
  int *piVar11;
  long lVar12;
  int *local_48;
  int *local_40;
  int *local_38;
  int *local_30;
  int *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)*param_2;
    if (iVar2 == 3) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar2 = 0;
LAB_003093a0:
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar7 = "NumOutputs(node)";
        pcVar8 = "2";
        uVar6 = 0x38;
      }
      else {
        iVar2 = *(int *)param_2[1];
        if (iVar2 != 2) goto LAB_003093a0;
        iVar2 = FUN_003d9114(param_1,param_2,0,&local_28);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = **(int **)(local_28 + 4);
        if (iVar2 != 1) {
          pcVar10 = *(code **)(param_1 + 0x28);
          pcVar7 = "NumDimensions(lookup)";
          uVar6 = 0x3c;
          goto LAB_00309414;
        }
        iVar2 = *local_28;
        if (iVar2 == 2) {
          iVar2 = FUN_003d9114(param_1,param_2,1,&local_30);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = **(int **)(local_30 + 4);
          if (iVar2 != 1) {
            pcVar10 = *(code **)(param_1 + 0x28);
            pcVar7 = "NumDimensions(key)";
            uVar6 = 0x41;
LAB_00309414:
            (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/hashtable_lookup.cc",uVar6,pcVar7,
                       &DAT_00132fdb,iVar2,1);
            return 1;
          }
          iVar2 = *local_30;
          if (iVar2 == 2) {
            iVar2 = FUN_003d9114(param_1,param_2,2,&local_38);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = **(int **)(local_38 + 4);
            if (iVar2 < 1) {
              (**(code **)(param_1 + 0x28))
                        (param_1,"%s:%d %s was not true.",
                         "third_party/tensorflow/lite/kernels/hashtable_lookup.cc",0x46,
                         "NumDimensions(value) >= 1");
              return 1;
            }
            if (*(int *)(*(long *)(local_30 + 4) + 4) != (*(int **)(local_38 + 4))[1]) {
              (**(code **)(param_1 + 0x28))
                        (param_1,"%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/kernels/hashtable_lookup.cc",0x48,
                         "SizeOfDimension(key, 0)","SizeOfDimension(value, 0)",
                         *(int *)(*(long *)(local_30 + 4) + 4));
              return 1;
            }
            if ((iVar2 == 1) || (*local_38 != 5)) {
              iVar2 = FUN_003d9270(param_1,param_2,1,&local_40);
              if (iVar2 != 0) {
                return iVar2;
              }
              iVar2 = *local_40;
              if (iVar2 == 3) {
                lVar4 = FUN_00443298(1);
                *(undefined4 *)(lVar4 + 4) = *(undefined4 *)(*(long *)(local_28 + 4) + 4);
                iVar2 = FUN_003d9270(param_1,param_2,0,&local_48);
                if (iVar2 != 0) {
                  return iVar2;
                }
                iVar2 = *local_38;
                iVar3 = *local_48;
                if (iVar2 == iVar3) {
                  if (iVar2 == 5) {
                    iVar2 = 0;
                  }
                  else {
                    lVar5 = FUN_00443298(**(undefined4 **)(local_38 + 4));
                    *(undefined4 *)(lVar5 + 4) = *(undefined4 *)(*(long *)(local_28 + 4) + 4);
                    piVar11 = *(int **)(local_38 + 4);
                    if (1 < *piVar11) {
                      lVar12 = 2;
                      do {
                        *(int *)(lVar5 + lVar12 * 4) = piVar11[lVar12];
                        piVar11 = *(int **)(local_38 + 4);
                        bVar1 = lVar12 < *piVar11;
                        lVar12 = lVar12 + 1;
                      } while (bVar1);
                    }
                    iVar2 = (**(code **)(param_1 + 0x20))(param_1,local_48);
                  }
                  iVar3 = (**(code **)(param_1 + 0x20))(param_1,local_40,lVar4);
                  if (iVar3 != 0) {
                    iVar2 = 1;
                  }
                  return iVar2;
                }
                pcVar10 = *(code **)(param_1 + 0x28);
                pcVar7 = "value->type";
                pcVar8 = "output->type";
                uVar6 = 0x55;
              }
              else {
                pcVar10 = *(code **)(param_1 + 0x28);
                pcVar7 = "hits->type";
                pcVar8 = "kTfLiteUInt8";
                uVar6 = 0x4f;
                iVar3 = 3;
              }
              (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/kernels/hashtable_lookup.cc",uVar6,pcVar7,
                         pcVar8,iVar2,iVar3);
              return 1;
            }
            pcVar10 = *(code **)(param_1 + 0x28);
            pcVar7 = "NumDimensions(value)";
            uVar6 = 0x4a;
            goto LAB_00309414;
          }
          pcVar10 = *(code **)(param_1 + 0x28);
          pcVar7 = "key->type";
          pcVar8 = "kTfLiteInt32";
          uVar6 = 0x42;
        }
        else {
          pcVar10 = *(code **)(param_1 + 0x28);
          pcVar7 = "lookup->type";
          pcVar8 = "kTfLiteInt32";
          uVar6 = 0x3d;
        }
      }
      uVar9 = 2;
      goto LAB_003093cc;
    }
  }
  pcVar10 = *(code **)(param_1 + 0x28);
  pcVar7 = "NumInputs(node)";
  pcVar8 = "3";
  uVar6 = 0x37;
  uVar9 = 3;
LAB_003093cc:
  (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/hashtable_lookup.cc",uVar6,pcVar7,pcVar8,iVar2,
             uVar9);
  return 1;
}

