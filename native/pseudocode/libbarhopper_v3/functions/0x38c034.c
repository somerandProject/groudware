// rea decompile_all
// name: FUN_0038c034
// address: 0x38c034
// body: available
// range: 0x38c034-0x38c297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0038c034(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  code *pcVar7;
  long local_48;
  long local_40;
  int *local_38;
  int *local_30;
  int *piStack_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)*param_2;
    if (iVar6 == 2) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)param_2[1];
        if (iVar6 == 2) {
          uVar1 = FUN_003d9114(param_1,param_2,0,&piStack_28);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          uVar1 = FUN_003d9270(param_1,param_2,0,&local_30);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          if (*piStack_28 == *local_30) {
            uVar1 = FUN_003d9114(param_1,param_2,1,&local_38);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            if (*local_38 == 2) {
              if (local_38[8] == 1) {
                uVar1 = FUN_0038c298(param_1,param_2);
                if ((int)uVar1 == 0) {
                  return 0;
                }
                return uVar1;
              }
              uVar1 = FUN_003d9270(param_1,param_2,1,&local_40);
              if ((int)uVar1 != 0) {
                return uVar1;
              }
              uVar1 = FUN_003d9270(param_1,param_2,0,&local_48);
              if ((int)uVar1 != 0) {
                return uVar1;
              }
              if (*(int *)(local_40 + 0x20) != 4) {
                *(undefined4 *)(local_40 + 0x20) = 4;
                *(undefined8 *)(local_40 + 8) = 0;
              }
              if (*(int *)(local_48 + 0x20) == 4) {
                return 0;
              }
              *(undefined4 *)(local_48 + 0x20) = 4;
              *(undefined8 *)(local_48 + 8) = 0;
              return 0;
            }
            pcVar7 = *(code **)(param_1 + 0x28);
            uVar1 = FUN_004436ec();
            uVar2 = FUN_004436ec(2);
            pcVar4 = "top_k->type";
            pcVar5 = "kTfLiteInt32";
            uVar3 = 0xd5;
          }
          else {
            pcVar7 = *(code **)(param_1 + 0x28);
            uVar1 = FUN_004436ec();
            uVar2 = FUN_004436ec(*local_30);
            pcVar4 = "input->type";
            pcVar5 = "output_values->type";
            uVar3 = 0xd1;
          }
          (*pcVar7)(param_1,"%s:%d %s != %s (%s != %s)",
                    "third_party/tensorflow/lite/kernels/topk_v2.cc",uVar3,pcVar4,pcVar5,uVar1,uVar2
                   );
          return 1;
        }
      }
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumOutputs(node)";
      uVar1 = 0xca;
      goto LAB_0038c10c;
    }
  }
  pcVar7 = *(code **)(param_1 + 0x28);
  pcVar4 = "NumInputs(node)";
  uVar1 = 0xc9;
LAB_0038c10c:
  (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/topk_v2.cc",
            uVar1,pcVar4,&DAT_001300c6,iVar6,2);
  return 1;
}

