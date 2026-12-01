// rea decompile_all
// name: FUN_0032de88
// address: 0x32de88
// body: available
// range: 0x32de88-0x32e0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0032de88(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  int iVar6;
  code *pcVar7;
  int *local_48;
  int *local_40;
  long local_38;
  int *local_30;
  int local_28;
  
  if (((uint *)*param_2 == (uint *)0x0) || ((*(uint *)*param_2 & 0xfffffffe) != 2)) {
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar5 = "NumInputs(node) == 2 || NumInputs(node) == 3";
    uVar3 = 0x6e;
LAB_0032df50:
    (*pcVar7)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/pad.cc",uVar3,
              pcVar5);
  }
  else {
    if ((int *)param_2[1] == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)param_2[1];
      if (iVar6 == 1) {
        FUN_0032e0a4(&local_48,param_1,param_2);
        if (*local_40 != *local_30) {
          pcVar7 = *(code **)(param_1 + 0x28);
          uVar3 = FUN_004436ec();
          uVar2 = FUN_004436ec(*local_30);
          pcVar5 = "op_context.output->type";
          uVar4 = 0x73;
LAB_0032e06c:
          (*pcVar7)(param_1,"%s:%d %s != %s (%s != %s)","third_party/tensorflow/lite/kernels/pad.cc"
                    ,uVar4,"op_context.input->type",pcVar5,uVar3,uVar2);
          return 1;
        }
        if ((local_48 != (int *)0x0) && (*local_40 != *local_48)) {
          pcVar7 = *(code **)(param_1 + 0x28);
          uVar3 = FUN_004436ec();
          uVar2 = FUN_004436ec(*local_48);
          pcVar5 = "op_context.constant_values->type";
          uVar4 = 0x76;
          goto LAB_0032e06c;
        }
        if (local_28 < 6) {
          if ((**(int **)(local_40 + 4) != 0) && (*(int *)(local_38 + 0x20) == 1)) {
            uVar1 = FUN_0032dd0c(param_1,&local_48);
            return uVar1;
          }
          if (local_30[8] == 4) {
            return 0;
          }
          local_30[8] = 4;
          local_30[2] = 0;
          local_30[3] = 0;
          return 0;
        }
        pcVar7 = *(code **)(param_1 + 0x28);
        pcVar5 = "op_context.dims <= reference_ops::PadKernelMaxDimensionCount()";
        uVar3 = 0x7b;
        goto LAB_0032df50;
      }
    }
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/pad.cc",0x6f
               ,"NumOutputs(node)",&DAT_00132fdb,iVar6,1);
  }
  return 1;
}

