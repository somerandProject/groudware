// rea decompile_all
// name: FUN_0035ad70
// address: 0x35ad70
// body: available
// range: 0x35ad70-0x35b037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0035ad70(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  int *piVar5;
  code *pcVar6;
  uint *local_38;
  int *local_30;
  uint *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar1 = 0;
LAB_0035ae44:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/reverse.cc",
               0x23,"NumInputs(node)",&DAT_001300c6,iVar1,2);
    return 1;
  }
  iVar1 = *(int *)*param_2;
  if (iVar1 != 2) goto LAB_0035ae44;
  if ((int *)param_2[1] == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)param_2[1];
    if (iVar1 == 1) {
      iVar1 = FUN_003d9114(param_1,param_2,0,&local_28);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_003d9114(param_1,param_2,1,&local_30);
      if (iVar1 != 0) {
        return iVar1;
      }
      piVar5 = *(int **)(local_30 + 4);
      iVar1 = *piVar5;
      if (iVar1 == 1) {
        if (**(int **)(local_28 + 4) < piVar5[1]) {
          (**(code **)(param_1 + 0x28))
                    (param_1,"%s:%d %s was not true.",
                     "third_party/tensorflow/lite/kernels/reverse.cc",0x2b,
                     "NumDimensions(input) >= NumElements(axis)");
          return 1;
        }
        if ((*local_28 < 10) && ((1 << (ulong)(*local_28 & 0x1f) & 0x2deU) != 0)) {
          if (*local_30 == 2) {
            if (1 < piVar5[1]) {
              (**(code **)(param_1 + 0x28))(param_1,"Current does not support more than 1 axis.");
            }
            iVar1 = FUN_003d9270(param_1,param_2,0,&local_38);
            if (iVar1 != 0) {
              return iVar1;
            }
            uVar2 = FUN_004432c0(*(undefined8 *)(local_28 + 4));
            if (*local_38 == *local_28) {
              iVar1 = (**(code **)(param_1 + 0x20))(param_1,local_38,uVar2);
              return iVar1;
            }
            pcVar6 = *(code **)(param_1 + 0x28);
            uVar2 = FUN_004436ec(*local_38);
            uVar3 = FUN_004436ec(*local_28);
            (*pcVar6)(param_1,"%s:%d %s != %s (%s != %s)",
                      "third_party/tensorflow/lite/kernels/reverse.cc",0x45,"output->type",
                      "input->type",uVar2,uVar3);
            return 1;
          }
          pcVar6 = *(code **)(param_1 + 0x28);
          uVar2 = FUN_004436ec();
          pcVar4 = "Axis Type \'%s\' is not supported by reverse.";
        }
        else {
          pcVar6 = *(code **)(param_1 + 0x28);
          uVar2 = FUN_004436ec();
          pcVar4 = "Type \'%s\' is not supported by reverse.";
        }
        (*pcVar6)(param_1,pcVar4,uVar2);
        return 1;
      }
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumDimensions(axis)";
      uVar2 = 0x2a;
      goto LAB_0035aeac;
    }
  }
  pcVar6 = *(code **)(param_1 + 0x28);
  pcVar4 = "NumOutputs(node)";
  uVar2 = 0x24;
LAB_0035aeac:
  (*pcVar6)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/reverse.cc",
            uVar2,pcVar4,&DAT_00132fdb,iVar1,1);
  return 1;
}

