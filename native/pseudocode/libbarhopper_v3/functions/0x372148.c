// rea decompile_all
// name: FUN_00372148
// address: 0x372148
// body: available
// range: 0x372148-0x372447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00372148(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  code *pcVar13;
  int *piVar14;
  int *local_38;
  int *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)*param_2;
    if (iVar5 == 1) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)param_2[1];
        if (iVar5 == 1) {
          piVar14 = (int *)param_2[5];
          iVar5 = FUN_003d9114(param_1,param_2,0,&local_28);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = FUN_003d9270(param_1,param_2,0,&local_38);
          if (iVar5 != 0) {
            return iVar5;
          }
          piVar12 = *(int **)(local_28 + 4);
          iVar5 = *piVar12;
          if (iVar5 != 4) {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar9 = "NumDimensions(input)";
            pcVar10 = "4";
            uVar8 = 0x36;
            iVar11 = 4;
LAB_0037232c:
            (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/space_to_depth.cc",uVar8,pcVar9,pcVar10,
                       iVar5,iVar11);
            return 1;
          }
          iVar5 = *local_38;
          if ((iVar5 - 1U < 4) || (iVar5 == 9)) {
            if (*local_28 != iVar5) {
              pcVar13 = *(code **)(param_1 + 0x28);
              uVar8 = FUN_004436ec();
              uVar7 = FUN_004436ec(*local_38);
              (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                         "third_party/tensorflow/lite/kernels/space_to_depth.cc",0x3d,"input->type",
                         "output->type",uVar8,uVar7);
              return 1;
            }
            iVar1 = *piVar14;
            if (0 < iVar1) {
              iVar5 = piVar12[2];
              iVar3 = 0;
              if (iVar1 != 0) {
                iVar3 = iVar5 / iVar1;
              }
              iVar11 = iVar3 * iVar1;
              if (iVar5 == iVar11) {
                iVar5 = piVar12[3];
                iVar4 = 0;
                if (iVar1 != 0) {
                  iVar4 = iVar5 / iVar1;
                }
                iVar11 = iVar4 * iVar1;
                if (iVar5 == iVar11) {
                  lVar6 = FUN_00443298(4);
                  uVar2 = *(undefined4 *)(*(long *)(local_28 + 4) + 4);
                  *(int *)(lVar6 + 8) = iVar3;
                  *(int *)(lVar6 + 0xc) = iVar4;
                  *(undefined4 *)(lVar6 + 4) = uVar2;
                  *(int *)(lVar6 + 0x10) = iVar1 * iVar1 * *(int *)(*(long *)(local_28 + 4) + 0x10);
                  iVar5 = (**(code **)(param_1 + 0x20))(param_1,local_38,lVar6);
                  return iVar5;
                }
                pcVar13 = *(code **)(param_1 + 0x28);
                pcVar9 = "input_width";
                pcVar10 = "output_width * block_size";
                uVar8 = 0x47;
              }
              else {
                pcVar13 = *(code **)(param_1 + 0x28);
                pcVar9 = "input_height";
                pcVar10 = "output_height * block_size";
                uVar8 = 0x46;
              }
              goto LAB_0037232c;
            }
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar9 = "block_size > 0";
            uVar8 = 0x40;
          }
          else {
            pcVar13 = *(code **)(param_1 + 0x28);
            pcVar9 = 
            "data_type == kTfLiteFloat32 || data_type == kTfLiteUInt8 || data_type == kTfLiteInt8 || data_type == kTfLiteInt32 || data_type == kTfLiteInt64"
            ;
            uVar8 = 0x3c;
          }
          (*pcVar13)(param_1,"%s:%d %s was not true.",
                     "third_party/tensorflow/lite/kernels/space_to_depth.cc",uVar8,pcVar9);
          return 1;
        }
      }
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar9 = "NumOutputs(node)";
      uVar8 = 0x2e;
      goto LAB_003722d8;
    }
  }
  pcVar13 = *(code **)(param_1 + 0x28);
  pcVar9 = "NumInputs(node)";
  uVar8 = 0x2d;
LAB_003722d8:
  (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/space_to_depth.cc",uVar8,pcVar9,&DAT_00132fdb,
             iVar5,1);
  return 1;
}

