// rea decompile_all
// name: FUN_0036c8c8
// address: 0x36c8c8
// body: available
// range: 0x36c8c8-0x36ca73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0036c8c8(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  code *pcVar6;
  int *local_30;
  int *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)*param_2;
    if (iVar1 == 1) {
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
          if (*local_28 == 5) {
            iVar1 = FUN_003d9270(param_1,param_2,0,&local_30);
            if (iVar1 != 0) {
              return iVar1;
            }
            if (*local_30 == 5) {
              return 0;
            }
            pcVar6 = *(code **)(param_1 + 0x28);
            uVar2 = FUN_004436ec();
            uVar3 = FUN_004436ec(5);
            pcVar5 = "output_tensor->type";
            uVar4 = 0x39;
          }
          else {
            pcVar6 = *(code **)(param_1 + 0x28);
            uVar2 = FUN_004436ec();
            uVar3 = FUN_004436ec(5);
            pcVar5 = "input_tensor->type";
            uVar4 = 0x36;
          }
          (*pcVar6)(param_1,"%s:%d %s != %s (%s != %s)",
                    "third_party/tensorflow/lite/kernels/skip_gram.cc",uVar4,pcVar5,"kTfLiteString",
                    uVar2,uVar3);
          return 1;
        }
      }
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar5 = "NumOutputs(node)";
      uVar2 = 0x32;
      goto LAB_0036c9c0;
    }
  }
  pcVar6 = *(code **)(param_1 + 0x28);
  pcVar5 = "NumInputs(node)";
  uVar2 = 0x31;
LAB_0036c9c0:
  (*pcVar6)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/skip_gram.cc",
            uVar2,pcVar5,&DAT_00132fdb,iVar1,1);
  return 1;
}

