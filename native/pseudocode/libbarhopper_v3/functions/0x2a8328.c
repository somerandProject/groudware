// rea decompile_all
// name: FUN_002a8328
// address: 0x2a8328
// body: available
// range: 0x2a8328-0x2a8523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a8328(long param_1,undefined8 *param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  int iVar7;
  code *pcVar8;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)*param_2;
    if (iVar7 == 1) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)param_2[1];
        if (iVar7 == 1) {
          puVar1 = (uint *)FUN_003d90c8(param_1,param_2,0);
          if ((*puVar1 | 4) != 0xc) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s was not true.",
                       "third_party/tensorflow/lite/kernels/complex_support.cc",0x26,
                       "input->type == kTfLiteComplex64 || input->type == kTfLiteComplex128");
            return 1;
          }
          piVar2 = (int *)FUN_003d9224(param_1,param_2,0);
          if (*puVar1 == 8) {
            if (*piVar2 == 1) {
LAB_002a84a8:
              uVar3 = FUN_004432c0(*(undefined8 *)(puVar1 + 4));
                    /* WARNING: Could not recover jumptable at 0x002a84c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar3 = (**(code **)(param_1 + 0x20))(param_1,piVar2,uVar3);
              return uVar3;
            }
            pcVar8 = *(code **)(param_1 + 0x28);
            uVar3 = FUN_004436ec();
            uVar4 = FUN_004436ec(1);
            pcVar6 = "kTfLiteFloat32";
            uVar5 = 0x2b;
          }
          else {
            if (*piVar2 == 0xb) goto LAB_002a84a8;
            pcVar8 = *(code **)(param_1 + 0x28);
            uVar3 = FUN_004436ec();
            uVar4 = FUN_004436ec(0xb);
            pcVar6 = "kTfLiteFloat64";
            uVar5 = 0x2d;
          }
          (*pcVar8)(param_1,"%s:%d %s != %s (%s != %s)",
                    "third_party/tensorflow/lite/kernels/complex_support.cc",uVar5,"output->type",
                    pcVar6,uVar3,uVar4);
          return 1;
        }
      }
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar6 = "NumOutputs(node)";
      uVar3 = 0x21;
      goto LAB_002a844c;
    }
  }
  pcVar8 = *(code **)(param_1 + 0x28);
  pcVar6 = "NumInputs(node)";
  uVar3 = 0x20;
LAB_002a844c:
  (*pcVar8)(param_1,"%s:%d %s != %s (%d != %d)",
            "third_party/tensorflow/lite/kernels/complex_support.cc",uVar3,pcVar6,&DAT_00132fdb,
            iVar7,1);
  return 1;
}

