// rea decompile_all
// name: FUN_0030a7ec
// address: 0x30a7ec
// body: available
// range: 0x30a7ec-0x30ab2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0030a7ec(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint *puVar8;
  uint *local_38;
  uint *local_28;
  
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
          puVar8 = (uint *)param_2[5];
          iVar1 = FUN_003d9114(param_1,param_2,0,&local_28);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_003d9270(param_1,param_2,0,&local_38);
          if (iVar1 != 0) {
            return iVar1;
          }
          if (4 < **(int **)(local_28 + 4)) {
            pcVar7 = *(code **)(param_1 + 0x28);
            pcVar3 = "NumDimensions(input) <= 4";
            uVar2 = 0x35;
LAB_0030a9b8:
            (*pcVar7)(param_1,"%s:%d %s was not true.",
                      "third_party/tensorflow/lite/kernels/l2norm.cc",uVar2,pcVar3);
            return 1;
          }
          uVar5 = *local_38;
          if ((9 < uVar5) || ((1 << (ulong)(uVar5 & 0x1f) & 0x20aU) == 0)) {
            pcVar7 = *(code **)(param_1 + 0x28);
            pcVar3 = 
            "output->type == kTfLiteFloat32 || output->type == kTfLiteUInt8 || output->type == kTfLiteInt8"
            ;
            uVar2 = 0x39;
            goto LAB_0030a9b8;
          }
          if (*local_28 != uVar5) {
            pcVar7 = *(code **)(param_1 + 0x28);
            uVar2 = FUN_004436ec(*local_28);
            uVar6 = FUN_004436ec(*local_38);
            (*pcVar7)(param_1,"%s:%d %s != %s (%s != %s)",
                      "third_party/tensorflow/lite/kernels/l2norm.cc",0x3a,"input->type",
                      "output->type",uVar2,uVar6);
            return 1;
          }
          if ((uVar5 == 9) || (uVar5 == 3)) {
            if ((float)local_38[6] != 0.0078125) {
              (**(code **)(param_1 + 0x28))
                        ((double)(float)local_38[6],0x3f80000000000000,param_1,
                         "%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/l2norm.cc"
                         ,0x3d,"output->params.scale","(1. / 128.)");
              return 1;
            }
            if (uVar5 != 9) {
              if ((uVar5 == 3) && (uVar5 = local_38[7], uVar5 != 0x80)) {
                pcVar7 = *(code **)(param_1 + 0x28);
                pcVar3 = "output->params.zero_point";
                pcVar4 = "128";
                uVar2 = 0x3f;
                uVar6 = 0x80;
                goto LAB_0030ab04;
              }
              goto LAB_0030aacc;
            }
            uVar5 = local_38[7];
            if (uVar5 == 0) goto LAB_0030aacc;
            pcVar7 = *(code **)(param_1 + 0x28);
            pcVar3 = "output->params.zero_point";
            pcVar4 = "0";
            uVar2 = 0x42;
          }
          else {
LAB_0030aacc:
            uVar5 = *puVar8;
            if (uVar5 == 0) {
              uVar2 = FUN_004432c0();
              iVar1 = (**(code **)(param_1 + 0x20))(param_1,local_38,uVar2);
              return iVar1;
            }
            pcVar7 = *(code **)(param_1 + 0x28);
            pcVar3 = "params->activation";
            pcVar4 = "kTfLiteActNone";
            uVar2 = 0x48;
          }
          uVar6 = 0;
LAB_0030ab04:
          (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)",
                    "third_party/tensorflow/lite/kernels/l2norm.cc",uVar2,pcVar3,pcVar4,uVar5,uVar6)
          ;
          return 1;
        }
      }
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar3 = "NumOutputs(node)";
      uVar2 = 0x2d;
      goto LAB_0030a970;
    }
  }
  pcVar7 = *(code **)(param_1 + 0x28);
  pcVar3 = "NumInputs(node)";
  uVar2 = 0x2c;
LAB_0030a970:
  (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/l2norm.cc",
            uVar2,pcVar3,&DAT_00132fdb,iVar1,1);
  return 1;
}

