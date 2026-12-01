// rea decompile_all
// name: FUN_00342178
// address: 0x342178
// body: available
// range: 0x342178-0x3424e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00342178(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  int *local_48;
  int *local_40;
  int *local_38;
  int *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)*param_2;
    if (iVar1 == 3) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar1 = 0;
LAB_0034228c:
        (**(code **)(param_1 + 0x28))
                  (param_1,"%s:%d %s != %s (%d != %d)",
                   "third_party/tensorflow/lite/kernels/range.cc",0x54,"NumOutputs(node)",
                   &DAT_00132fdb,iVar1,1);
        return 1;
      }
      iVar1 = *(int *)param_2[1];
      if (iVar1 != 1) goto LAB_0034228c;
      iVar1 = FUN_003d9114(param_1,param_2,0,&local_28);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_003d9114(param_1,param_2,1,&local_38);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_003d9114(param_1,param_2,2,&local_40);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = **(int **)(local_28 + 4);
      if (iVar1 == 0) {
        iVar1 = **(int **)(local_38 + 4);
        if (iVar1 == 0) {
          iVar1 = **(int **)(local_40 + 4);
          if (iVar1 == 0) {
            iVar1 = *local_28;
            if (1 < iVar1 - 1U) {
              pcVar7 = *(code **)(param_1 + 0x28);
              uVar3 = FUN_004436ec(iVar1);
              (*pcVar7)(param_1,"Unknown index output data type: %s",uVar3);
              return 1;
            }
            if (*local_38 != iVar1) {
              pcVar7 = *(code **)(param_1 + 0x28);
              uVar3 = FUN_004436ec();
              uVar6 = FUN_004436ec(iVar1);
              (*pcVar7)(param_1,"%s:%d %s != %s (%s != %s)",
                        "third_party/tensorflow/lite/kernels/range.cc",0x6a,"limit->type","dtype",
                        uVar3,uVar6);
              return 1;
            }
            if (*local_40 != iVar1) {
              pcVar7 = *(code **)(param_1 + 0x28);
              uVar3 = FUN_004436ec();
              uVar6 = FUN_004436ec(iVar1);
              (*pcVar7)(param_1,"%s:%d %s != %s (%s != %s)",
                        "third_party/tensorflow/lite/kernels/range.cc",0x6b,"delta->type","dtype",
                        uVar3,uVar6);
              return 1;
            }
            iVar2 = FUN_003d9270(param_1,param_2,0,&local_48);
            if (iVar2 != 0) {
              return iVar2;
            }
            *local_48 = iVar1;
            if (((local_28[8] == 1) && (local_38[8] == 1)) && (local_40[8] == 1)) {
              iVar1 = FUN_003427ac(param_1);
              return iVar1;
            }
            if (local_48[8] == 4) {
              return 0;
            }
            local_48[8] = 4;
            local_48[2] = 0;
            local_48[3] = 0;
            return 0;
          }
          pcVar7 = *(code **)(param_1 + 0x28);
          pcVar4 = "NumDimensions(delta)";
          uVar3 = 0x5f;
        }
        else {
          pcVar7 = *(code **)(param_1 + 0x28);
          pcVar4 = "NumDimensions(limit)";
          uVar3 = 0x5e;
        }
      }
      else {
        pcVar7 = *(code **)(param_1 + 0x28);
        pcVar4 = "NumDimensions(start)";
        uVar3 = 0x5d;
      }
      puVar5 = &DAT_0012d22d;
      uVar6 = 0;
      goto LAB_0034227c;
    }
  }
  pcVar7 = *(code **)(param_1 + 0x28);
  pcVar4 = "NumInputs(node)";
  puVar5 = &DAT_00123fc9;
  uVar3 = 0x53;
  uVar6 = 3;
LAB_0034227c:
  (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/range.cc",uVar3
            ,pcVar4,puVar5,iVar1,uVar6);
  return 1;
}

