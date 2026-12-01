// rea decompile_all
// name: FUN_002c512c
// address: 0x2c512c
// body: available
// range: 0x2c512c-0x2c53f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c512c(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  code *pcVar11;
  int *piVar12;
  undefined8 uVar13;
  int *local_40;
  int *local_38;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)*param_2;
    if (iVar4 == 1) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)param_2[1];
        if (iVar4 == 1) {
          piVar12 = (int *)param_2[5];
          iVar4 = FUN_003d9114(param_1,param_2,0,&local_38);
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = FUN_003d9270(param_1,param_2,0,&local_40);
          if (iVar4 != 0) {
            return iVar4;
          }
          piVar10 = *(int **)(local_38 + 4);
          iVar4 = *piVar10;
          if (iVar4 != 4) {
            pcVar11 = *(code **)(param_1 + 0x28);
            pcVar7 = "NumDimensions(input)";
            pcVar8 = "4";
            uVar13 = 0x36;
            iVar9 = 4;
LAB_002c5304:
            (*pcVar11)(param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/depth_to_space.cc",uVar13,pcVar7,pcVar8,
                       iVar4,iVar9);
            return 1;
          }
          iVar4 = *local_40;
          if ((iVar4 - 1U < 4) || (iVar4 == 9)) {
            if (*local_38 != iVar4) {
              pcVar11 = *(code **)(param_1 + 0x28);
              uVar13 = FUN_004436ec();
              uVar6 = FUN_004436ec(*local_40);
              (*pcVar11)(param_1,"%s:%d %s != %s (%s != %s)",
                         "third_party/tensorflow/lite/kernels/depth_to_space.cc",0x3d,"input->type",
                         "output->type",uVar13,uVar6);
              return 1;
            }
            iVar1 = *piVar12;
            if (0 < iVar1) {
              iVar4 = piVar10[4];
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar9 = iVar4 / iVar1;
              }
              iVar3 = 0;
              if (iVar1 != 0) {
                iVar3 = iVar9 / iVar1;
              }
              iVar9 = iVar1 * iVar1 * iVar3;
              if (iVar4 == iVar9) {
                uVar13 = *(undefined8 *)(piVar10 + 2);
                lVar5 = FUN_00443298(4);
                uVar2 = *(undefined4 *)(*(long *)(local_38 + 4) + 4);
                *(ulong *)(lVar5 + 8) =
                     CONCAT44((int)((ulong)uVar13 >> 0x20) * iVar1,(int)uVar13 * iVar1);
                *(int *)(lVar5 + 0x10) = iVar3;
                *(undefined4 *)(lVar5 + 4) = uVar2;
                iVar4 = (**(code **)(param_1 + 0x20))(param_1,local_40,lVar5);
                return iVar4;
              }
              pcVar11 = *(code **)(param_1 + 0x28);
              pcVar7 = "input_channels";
              pcVar8 = "output_channels * block_size * block_size";
              uVar13 = 0x4b;
              goto LAB_002c5304;
            }
            pcVar11 = *(code **)(param_1 + 0x28);
            pcVar7 = "block_size > 0";
            uVar13 = 0x40;
          }
          else {
            pcVar11 = *(code **)(param_1 + 0x28);
            pcVar7 = 
            "data_type == kTfLiteFloat32 || data_type == kTfLiteUInt8 || data_type == kTfLiteInt8 || data_type == kTfLiteInt32 || data_type == kTfLiteInt64"
            ;
            uVar13 = 0x3c;
          }
          (*pcVar11)(param_1,"%s:%d %s was not true.",
                     "third_party/tensorflow/lite/kernels/depth_to_space.cc",uVar13,pcVar7);
          return 1;
        }
      }
      pcVar11 = *(code **)(param_1 + 0x28);
      pcVar7 = "NumOutputs(node)";
      uVar13 = 0x2e;
      goto LAB_002c52ac;
    }
  }
  pcVar11 = *(code **)(param_1 + 0x28);
  pcVar7 = "NumInputs(node)";
  uVar13 = 0x2d;
LAB_002c52ac:
  (*pcVar11)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/depth_to_space.cc",uVar13,pcVar7,&DAT_00132fdb,
             iVar4,1);
  return 1;
}

