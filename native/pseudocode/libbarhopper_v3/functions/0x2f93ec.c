// rea decompile_all
// name: FUN_002f93ec
// address: 0x2f93ec
// body: available
// range: 0x2f93ec-0x2f98a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002f93ec(long param_1,uint *param_2,int *param_3,int *param_4,uint *param_5,long param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  char *pcVar12;
  code *pcVar13;
  
  iVar1 = *param_3;
  if ((iVar1 == 9) || (iVar1 == 3)) {
    bVar4 = *param_2 == 1;
    bVar5 = *(int *)(param_6 + 4) == 1;
    if (param_4 != (int *)0x0) goto LAB_002f942c;
LAB_002f945c:
    bVar6 = true;
    bVar7 = true;
  }
  else {
    bVar4 = false;
    bVar5 = false;
    if (param_4 == (int *)0x0) goto LAB_002f945c;
LAB_002f942c:
    iVar2 = *param_4;
    bVar6 = iVar2 == 1;
    if (iVar2 == 2) {
      bVar7 = true;
    }
    else {
      bVar7 = iVar2 == 4;
    }
  }
  if ((iVar1 == 9) || (iVar1 == 3)) {
    uVar3 = *param_2;
    if (bVar5) {
      if (uVar3 == 3) {
        if (iVar1 == 3) {
          if (*param_5 == 7) {
            if (bVar7 != false) {
              return 0;
            }
            pcVar13 = *(code **)(param_1 + 0x28);
            uVar9 = 0x96;
            goto LAB_002f9744;
          }
          pcVar13 = *(code **)(param_1 + 0x28);
          uVar9 = FUN_004436ec();
          uVar8 = FUN_004436ec(7);
          pcVar11 = "output->type";
          pcVar12 = "kTfLiteInt16";
          uVar10 = 0x95;
        }
        else {
          pcVar13 = *(code **)(param_1 + 0x28);
          uVar9 = FUN_004436ec(iVar1);
          uVar8 = FUN_004436ec(3);
          pcVar11 = "filter->type";
          pcVar12 = "kTfLiteUInt8";
          uVar10 = 0x94;
        }
      }
      else {
        pcVar13 = *(code **)(param_1 + 0x28);
        uVar9 = FUN_004436ec();
        uVar8 = FUN_004436ec(3);
        pcVar11 = "input->type";
        pcVar12 = "kTfLiteUInt8";
        uVar10 = 0x93;
      }
      (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
                 "third_party/tensorflow/lite/kernels/fully_connected.cc",uVar10,pcVar11,pcVar12,
                 uVar9,uVar8);
      return 1;
    }
    if (!bVar4) {
      if ((uVar3 < 10) && ((1 << (ulong)(uVar3 & 0x1f) & 0x288U) != 0)) {
        if ((*param_5 < 10) && ((1 << (ulong)(*param_5 & 0x1f) & 0x288U) != 0)) {
          if (bVar7 != false) {
            return 0;
          }
          pcVar13 = *(code **)(param_1 + 0x28);
          uVar9 = 0xa2;
LAB_002f9744:
          (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                     "third_party/tensorflow/lite/kernels/fully_connected.cc",uVar9,
                     "is_optional_bias_int",&DAT_0012e99f,bVar7,1);
          return 1;
        }
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar11 = 
        "output->type == kTfLiteUInt8 || output->type == kTfLiteInt8 || output->type == kTfLiteInt16"
        ;
        uVar9 = 0xa1;
      }
      else {
        pcVar13 = *(code **)(param_1 + 0x28);
        pcVar11 = 
        "input->type == kTfLiteUInt8 || input->type == kTfLiteInt8 || input->type == kTfLiteInt16";
        uVar9 = 0x9e;
      }
      (*pcVar13)(param_1,"%s:%d %s was not true.",
                 "third_party/tensorflow/lite/kernels/fully_connected.cc",uVar9,pcVar11);
      return 1;
    }
    if (uVar3 == 1) {
      if (*param_5 == 1) {
        if (bVar6) {
          return 0;
        }
        pcVar13 = *(code **)(param_1 + 0x28);
        uVar9 = 0x9a;
        goto LAB_002f9570;
      }
      pcVar13 = *(code **)(param_1 + 0x28);
      uVar9 = FUN_004436ec();
      uVar8 = FUN_004436ec(1);
      pcVar11 = "output->type";
      uVar10 = 0x99;
    }
    else {
      pcVar13 = *(code **)(param_1 + 0x28);
      uVar9 = FUN_004436ec();
      uVar8 = FUN_004436ec(1);
      pcVar11 = "input->type";
      uVar10 = 0x98;
    }
  }
  else if (*param_2 == 1) {
    if (*param_5 == 1) {
      if (iVar1 == 1) {
        if (bVar6) {
          return 0;
        }
        pcVar13 = *(code **)(param_1 + 0x28);
        uVar9 = 0xa9;
LAB_002f9570:
        (*pcVar13)(param_1,"%s:%d %s != %s (%d != %d)",
                   "third_party/tensorflow/lite/kernels/fully_connected.cc",uVar9,
                   "is_optional_bias_float",&DAT_0012e99f,0,1);
        return 1;
      }
      pcVar13 = *(code **)(param_1 + 0x28);
      uVar9 = FUN_004436ec(iVar1);
      uVar8 = FUN_004436ec(1);
      pcVar11 = "filter->type";
      uVar10 = 0xa8;
    }
    else {
      pcVar13 = *(code **)(param_1 + 0x28);
      uVar9 = FUN_004436ec();
      uVar8 = FUN_004436ec(1);
      pcVar11 = "output->type";
      uVar10 = 0xa7;
    }
  }
  else {
    pcVar13 = *(code **)(param_1 + 0x28);
    uVar9 = FUN_004436ec();
    uVar8 = FUN_004436ec(1);
    pcVar11 = "input->type";
    uVar10 = 0xa6;
  }
  (*pcVar13)(param_1,"%s:%d %s != %s (%s != %s)",
             "third_party/tensorflow/lite/kernels/fully_connected.cc",uVar10,pcVar11,
             "kTfLiteFloat32",uVar9,uVar8);
  return 1;
}

