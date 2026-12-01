// rea decompile_all
// name: FUN_00291078
// address: 0x291078
// body: available
// range: 0x291078-0x2912af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00291078(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  char *pcVar6;
  int iVar7;
  code *pcVar8;
  int *local_48;
  int *local_40;
  int *local_38;
  
  if (((int *)*param_2 == (int *)0x0) || (*(int *)*param_2 != 2)) {
    pcVar8 = *(code **)(param_1 + 0x28);
    pcVar6 = "NumInputs(node) == 2";
    uVar5 = 0x5a;
LAB_0029118c:
    (*pcVar8)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/broadcast_to.cc"
              ,uVar5,pcVar6);
  }
  else {
    if ((int *)param_2[1] == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)param_2[1];
      if (iVar7 == 1) {
        lVar2 = FUN_003d90c8(param_1,param_2,0);
        if (8 < **(int **)(lVar2 + 0x10)) {
          (**(code **)(param_1 + 0x28))
                    (param_1,
                     "third_party/tensorflow/lite/kernels/broadcast_to.cc BroadcastTo only supports 1-8D tensor."
                    );
          return 1;
        }
        piVar3 = (int *)FUN_003d90c8(param_1,param_2,0);
        local_48 = piVar3;
        piVar4 = (int *)FUN_003d90c8(param_1,param_2,1);
        local_40 = piVar4;
        local_38 = (int *)FUN_003d9224(param_1,param_2,0);
        if ((*piVar4 == 2) || (*piVar4 == 4)) {
          if (*piVar3 != *local_38) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/broadcast_to.cc",99,
                       "op_context.input->type","op_context.output->type");
            return 1;
          }
          if (*piVar3 != 5) {
            if (piVar4[8] == 1) {
              uVar1 = FUN_00290ee4(param_1,&local_48);
              return uVar1;
            }
            if (local_38[8] == 4) {
              return 0;
            }
            local_38[8] = 4;
            local_38[2] = 0;
            local_38[3] = 0;
            return 0;
          }
          pcVar8 = *(code **)(param_1 + 0x28);
          pcVar6 = "op_context.input->type != kTfLiteString";
          uVar5 = 0x66;
        }
        else {
          pcVar8 = *(code **)(param_1 + 0x28);
          pcVar6 = 
          "op_context.shape->type == kTfLiteInt32 || op_context.shape->type == kTfLiteInt64";
          uVar5 = 0x62;
        }
        goto LAB_0029118c;
      }
    }
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/broadcast_to.cc",0x5b,"NumOutputs(node)",
               &DAT_00132fdb,iVar7,1);
  }
  return 1;
}

