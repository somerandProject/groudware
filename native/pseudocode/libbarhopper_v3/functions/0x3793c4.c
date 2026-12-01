// rea decompile_all
// name: FUN_003793c4
// address: 0x3793c4
// body: available
// range: 0x3793c4-0x3796c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003793c4(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  uint *local_48;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)*param_2;
    if (iVar12 == 3) {
      piVar11 = (int *)param_2[5];
      puVar3 = (uint *)FUN_003d90c8(param_1,param_2,0);
      lVar4 = FUN_003d90c8(param_1,param_2,1);
      lVar5 = FUN_003d90c8(param_1,param_2,2);
      piVar9 = (int *)param_2[1];
      if (piVar9 == (int *)0x0) {
        iVar2 = *piVar11;
        if (iVar2 == 0) goto LAB_003794dc;
        iVar12 = 0;
      }
      else {
        iVar12 = *piVar9;
        iVar2 = *piVar11;
        if (iVar12 == iVar2) {
LAB_003794dc:
          uVar1 = *puVar3;
          if ((9 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x29eU) == 0)) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s was not true.",
                       "third_party/tensorflow/lite/kernels/split_v.cc",0x8c,
                       "input_type == kTfLiteFloat32 || input_type == kTfLiteUInt8 || input_type == kTfLiteInt16 || input_type == kTfLiteInt32 || input_type == kTfLiteInt64 || input_type == kTfLiteInt8"
                      );
            return 1;
          }
          iVar12 = 0;
          if (piVar9 == (int *)0x0) goto LAB_00379514;
          while (iVar12 < *piVar9) {
            while( true ) {
              iVar2 = FUN_003d9270(param_1,param_2,iVar12,&local_48);
              if (iVar2 != 0) {
                return iVar2;
              }
              iVar12 = iVar12 + 1;
              *local_48 = uVar1;
              piVar9 = (int *)param_2[1];
              if (piVar9 != (int *)0x0) break;
LAB_00379514:
              if (-1 < iVar12) goto LAB_00379550;
            }
          }
LAB_00379550:
          piVar11 = *(int **)(lVar4 + 0x10);
          if (*piVar11 != 1) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/split_v.cc",0x94,
                       "NumDimensions(size_splits)",&DAT_00132fdb,*piVar11,1);
            return 1;
          }
          if (piVar9 == (int *)0x0) {
            iVar12 = 0;
          }
          else {
            iVar12 = *piVar9;
          }
          if (iVar12 != piVar11[1]) {
            if (piVar9 == (int *)0x0) {
              iVar12 = 0;
            }
            else {
              iVar12 = *piVar9;
            }
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/split_v.cc",0x95,"NumOutputs(node)",
                       "NumElements(size_splits)",iVar12,(long)piVar11[1]);
            return 1;
          }
          if ((*(int *)(lVar4 + 0x20) == 1) && (*(int *)(lVar5 + 0x20) == 1)) {
            iVar2 = FUN_00378de4(param_1,param_2,puVar3,lVar4,lVar5);
          }
          else {
            iVar12 = 0;
            while( true ) {
              iVar2 = 0;
              if (piVar9 != (int *)0x0) {
                iVar2 = *piVar9;
              }
              if (iVar2 <= iVar12) {
                return 0;
              }
              iVar2 = FUN_003d9270(param_1,param_2,iVar12,&local_48);
              if (iVar2 != 0) break;
              if (local_48[8] != 4) {
                local_48[8] = 4;
                local_48[2] = 0;
                local_48[3] = 0;
              }
              piVar9 = (int *)param_2[1];
              iVar12 = iVar12 + 1;
            }
          }
          return iVar2;
        }
      }
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar7 = "NumOutputs(node)";
      pcVar8 = "op_context.params->num_splits";
      uVar6 = 0x86;
      goto LAB_0037947c;
    }
  }
  pcVar10 = *(code **)(param_1 + 0x28);
  pcVar7 = "NumInputs(node)";
  pcVar8 = "3";
  uVar6 = 0x82;
  iVar2 = 3;
LAB_0037947c:
  (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/split_v.cc",
             uVar6,pcVar7,pcVar8,iVar12,iVar2);
  return 1;
}

