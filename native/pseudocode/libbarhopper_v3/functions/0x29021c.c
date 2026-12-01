// rea decompile_all
// name: FUN_0029021c
// address: 0x29021c
// body: available
// range: 0x29021c-0x29046f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029021c(long param_1,undefined8 *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  
  if (((int *)*param_2 == (int *)0x0) || (*(int *)*param_2 != 2)) {
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar6 = "NumInputs(node) == 2";
    uVar5 = 0x2d;
LAB_00290344:
    (*pcVar10)(param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/broadcast_args.cc",uVar5,pcVar6);
    return 1;
  }
  if ((int *)param_2[1] == (int *)0x0) {
    iVar8 = 0;
LAB_00290354:
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar6 = "NumOutputs(node)";
    uVar5 = 0x2e;
  }
  else {
    iVar8 = *(int *)param_2[1];
    if (iVar8 != 1) goto LAB_00290354;
    piVar1 = (int *)FUN_003d90c8(param_1,param_2,0);
    piVar2 = (int *)FUN_003d90c8(param_1,param_2,1);
    piVar3 = (int *)FUN_003d9224(param_1,param_2,0);
    iVar8 = *piVar1;
    if ((iVar8 != 2) && (iVar8 != 4)) {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "op_context.shape1->type == kTfLiteInt32 || op_context.shape1->type == kTfLiteInt64";
      uVar5 = 0x32;
      goto LAB_00290344;
    }
    iVar9 = *piVar2;
    if (iVar8 != iVar9) {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "op_context.shape1->type";
      pcVar7 = "op_context.shape2->type";
      uVar5 = 0x33;
      goto LAB_00290380;
    }
    iVar9 = *piVar3;
    if (iVar8 != iVar9) {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "op_context.shape1->type";
      pcVar7 = "op_context.output->type";
      uVar5 = 0x34;
      goto LAB_00290380;
    }
    iVar8 = **(int **)(piVar1 + 4);
    if (iVar8 == 1) {
      iVar8 = **(int **)(piVar2 + 4);
      if (iVar8 == 1) {
        lVar4 = FUN_00443298(1);
        iVar8 = *(int *)(*(long *)(piVar2 + 4) + 4);
        if (*(int *)(*(long *)(piVar2 + 4) + 4) <= *(int *)(*(long *)(piVar1 + 4) + 4)) {
          iVar8 = *(int *)(*(long *)(piVar1 + 4) + 4);
        }
        *(int *)(lVar4 + 4) = iVar8;
                    /* WARNING: Could not recover jumptable at 0x00290320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(param_1 + 0x20))(param_1,piVar3,lVar4);
        return uVar5;
      }
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "NumDimensions(op_context.shape2)";
      uVar5 = 0x38;
    }
    else {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "NumDimensions(op_context.shape1)";
      uVar5 = 0x37;
    }
  }
  pcVar7 = "1";
  iVar9 = 1;
LAB_00290380:
  (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/broadcast_args.cc",uVar5,pcVar6,pcVar7,iVar8,iVar9
            );
  return 1;
}

